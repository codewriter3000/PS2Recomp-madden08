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

// Function: FUN_00369b98
// Address: 0x369b98 - 0x369bc4
void FUN_00369b98_0x369b98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00369b98_0x369b98");
#endif

    switch (ctx->pc) {
        case 0x369bb8u: goto label_369bb8;
        default: break;
    }

    ctx->pc = 0x369b98u;

    // 0x369b98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x369b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x369b9c: 0x8f8620f0  lw          $a2, 0x20F0($gp)
    ctx->pc = 0x369b9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x369ba0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x369ba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x369ba4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x369ba4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x369ba8: 0x8cc20018  lw          $v0, 0x18($a2)
    ctx->pc = 0x369ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x369bac: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x369bacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x369bb0: 0xc0dae6a  jal         func_36B9A8
    ctx->pc = 0x369BB0u;
    SET_GPR_U32(ctx, 31, 0x369BB8u);
    ctx->pc = 0x369BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369BB0u;
    // 0x369bb4: 0x8c640018  lw          $a0, 0x18($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36B9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36B9A8u, 0x369BB0u, 0x369BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369BB8u;
label_369bb8:
    // 0x369bb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x369bb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x369bbc: 0x3e00008  jr          $ra
    ctx->pc = 0x369BBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x369BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369BBCu;
        // 0x369bc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369BBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x369BC4u;
}
