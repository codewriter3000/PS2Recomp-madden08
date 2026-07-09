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

// Function: FUN_004857a0
// Address: 0x4857a0 - 0x4857c0
void FUN_004857a0_0x4857a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004857a0_0x4857a0");
#endif

    switch (ctx->pc) {
        case 0x4857b0u: goto label_4857b0;
        default: break;
    }

    ctx->pc = 0x4857a0u;

    // 0x4857a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4857a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4857a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4857a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4857a8: 0xc11d8b2  jal         func_4762C8
    ctx->pc = 0x4857A8u;
    SET_GPR_U32(ctx, 31, 0x4857B0u);
    ctx->pc = 0x4762C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4762C8u, 0x4857A8u, 0x4857B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4857B0u;
label_4857b0:
    // 0x4857b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4857b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4857b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4857b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4857b8: 0x3e00008  jr          $ra
    ctx->pc = 0x4857B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4857BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4857B8u;
        // 0x4857bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4857B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4857C0u;
}
