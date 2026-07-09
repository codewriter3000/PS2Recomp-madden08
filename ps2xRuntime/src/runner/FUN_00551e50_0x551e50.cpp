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

// Function: FUN_00551e50
// Address: 0x551e50 - 0x551e7c
void FUN_00551e50_0x551e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00551e50_0x551e50");
#endif

    switch (ctx->pc) {
        case 0x551e6cu: goto label_551e6c;
        default: break;
    }

    ctx->pc = 0x551e50u;

    // 0x551e50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x551e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x551e54: 0x8f828f2c  lw          $v0, -0x70D4($gp)
    ctx->pc = 0x551e54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938412)));
    // 0x551e58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x551e58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x551e5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x551e5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551e60: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x551e60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x551e64: 0xc1ecdd4  jal         func_7B3750
    ctx->pc = 0x551E64u;
    SET_GPR_U32(ctx, 31, 0x551E6Cu);
    ctx->pc = 0x551E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551E64u;
    // 0x551e68: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3750u, 0x551E64u, 0x551E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551E6Cu;
label_551e6c:
    // 0x551e6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x551e6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x551e70: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x551e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x551e74: 0x3e00008  jr          $ra
    ctx->pc = 0x551E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x551E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551E74u;
        // 0x551e78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x551E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x551E7Cu;
}
