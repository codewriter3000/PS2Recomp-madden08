#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: FUN_003aa0f0
// Address: 0x3aa0f0 - 0x3aa114
void FUN_003aa0f0_0x3aa0f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003aa0f0_0x3aa0f0");
#endif

    switch (ctx->pc) {
        case 0x3aa108u: goto label_3aa108;
        default: break;
    }

    ctx->pc = 0x3aa0f0u;

    // 0x3aa0f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3aa0f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3aa0f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3aa0f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3aa0f8: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3aa0f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3aa0fc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3aa0fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa100: 0xc0e60b8  jal         func_3982E0
    ctx->pc = 0x3AA100u;
    SET_GPR_U32(ctx, 31, 0x3AA108u);
    ctx->pc = 0x3AA104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA100u;
    // 0x3aa104: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3AA100u, 0x3AA108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA108u;
label_3aa108:
    // 0x3aa108: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3aa108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3aa10c: 0x3e00008  jr          $ra
    ctx->pc = 0x3AA10Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AA110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA10Cu;
        // 0x3aa110: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AA10Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AA114u;
}
