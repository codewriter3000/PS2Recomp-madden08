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

// Function: FUN_00551ce0
// Address: 0x551ce0 - 0x551d00
void FUN_00551ce0_0x551ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00551ce0_0x551ce0");
#endif

    switch (ctx->pc) {
        case 0x551cf0u: goto label_551cf0;
        default: break;
    }

    ctx->pc = 0x551ce0u;

    // 0x551ce0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x551ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x551ce4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x551ce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x551ce8: 0xc1ece44  jal         func_7B3910
    ctx->pc = 0x551CE8u;
    SET_GPR_U32(ctx, 31, 0x551CF0u);
    ctx->pc = 0x551CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551CE8u;
    // 0x551cec: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3910u, 0x551CE8u, 0x551CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551CF0u;
label_551cf0:
    // 0x551cf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x551cf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x551cf4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x551cf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551cf8: 0x3e00008  jr          $ra
    ctx->pc = 0x551CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x551CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551CF8u;
        // 0x551cfc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x551CF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x551D00u;
}
