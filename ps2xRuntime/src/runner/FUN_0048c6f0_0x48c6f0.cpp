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

// Function: FUN_0048c6f0
// Address: 0x48c6f0 - 0x48c710
void FUN_0048c6f0_0x48c6f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048c6f0_0x48c6f0");
#endif

    switch (ctx->pc) {
        case 0x48c704u: goto label_48c704;
        default: break;
    }

    ctx->pc = 0x48c6f0u;

    // 0x48c6f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48c6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48c6f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x48c6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48c6f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48c6f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48c6fc: 0xc122fae  jal         func_48BEB8
    ctx->pc = 0x48C6FCu;
    SET_GPR_U32(ctx, 31, 0x48C704u);
    ctx->pc = 0x48C700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48C6FCu;
    // 0x48c700: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x48BEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48BEB8u, 0x48C6FCu, 0x48C704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48C704u;
label_48c704:
    // 0x48c704: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48c704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48c708: 0x3e00008  jr          $ra
    ctx->pc = 0x48C708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48C70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48C708u;
        // 0x48c70c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48C708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48C710u;
}
