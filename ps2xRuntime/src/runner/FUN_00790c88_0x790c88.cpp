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

// Function: FUN_00790c88
// Address: 0x790c88 - 0x790cb0
void FUN_00790c88_0x790c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00790c88_0x790c88");
#endif

    switch (ctx->pc) {
        case 0x790ca4u: goto label_790ca4;
        default: break;
    }

    ctx->pc = 0x790c88u;

    // 0x790c88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x790c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x790c8c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x790c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x790c90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x790c90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x790c94: 0x24425600  addiu       $v0, $v0, 0x5600
    ctx->pc = 0x790c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22016));
    // 0x790c98: 0x8c441b10  lw          $a0, 0x1B10($v0)
    ctx->pc = 0x790c98u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x947110u));
    // 0x790c9c: 0xc207dec  jal         func_81F7B0
    ctx->pc = 0x790C9Cu;
    SET_GPR_U32(ctx, 31, 0x790CA4u);
    ctx->pc = 0x81F7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7B0u, 0x790C9Cu, 0x790CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x790CA4u;
label_790ca4:
    // 0x790ca4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x790ca4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x790ca8: 0x3e00008  jr          $ra
    ctx->pc = 0x790CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x790CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790CA8u;
        // 0x790cac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x790CA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x790CB0u;
}
