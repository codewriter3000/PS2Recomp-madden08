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

// Function: FUN_00619c80
// Address: 0x619c80 - 0x619ca0
void FUN_00619c80_0x619c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00619c80_0x619c80");
#endif

    switch (ctx->pc) {
        case 0x619c94u: goto label_619c94;
        default: break;
    }

    ctx->pc = 0x619c80u;

    // 0x619c80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x619c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x619c84: 0x8f849c8c  lw          $a0, -0x6374($gp)
    ctx->pc = 0x619c84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941836)));
    // 0x619c88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x619c88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x619c8c: 0xc186692  jal         func_619A48
    ctx->pc = 0x619C8Cu;
    SET_GPR_U32(ctx, 31, 0x619C94u);
    ctx->pc = 0x619A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619A48u, 0x619C8Cu, 0x619C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619C94u;
label_619c94:
    // 0x619c94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x619c94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x619c98: 0x3e00008  jr          $ra
    ctx->pc = 0x619C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x619C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619C98u;
        // 0x619c9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x619C98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x619CA0u;
}
