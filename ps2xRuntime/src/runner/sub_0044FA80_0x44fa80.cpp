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

// Function: sub_0044FA80
// Address: 0x44fa80 - 0x44fab8
void sub_0044FA80_0x44fa80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0044FA80_0x44fa80");
#endif

    switch (ctx->pc) {
        case 0x44fa98u: goto label_44fa98;
        case 0x44faa0u: goto label_44faa0;
        case 0x44faa8u: goto label_44faa8;
        default: break;
    }

    ctx->pc = 0x44fa80u;

    // 0x44fa80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44fa80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x44fa84: 0x24050400  addiu       $a1, $zero, 0x400
    ctx->pc = 0x44fa84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x44fa88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44fa88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44fa8c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x44fa8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44fa90: 0xc1f2022  jal         func_7C8088
    ctx->pc = 0x44FA90u;
    SET_GPR_U32(ctx, 31, 0x44FA98u);
    ctx->pc = 0x44FA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FA90u;
    // 0x44fa94: 0x24041470  addiu       $a0, $zero, 0x1470 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8088u, 0x44FA90u, 0x44FA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FA98u;
label_44fa98:
    // 0x44fa98: 0xc113ebc  jal         func_44FAF0
    ctx->pc = 0x44FA98u;
    SET_GPR_U32(ctx, 31, 0x44FAA0u);
    ctx->pc = 0x44FA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FA98u;
    // 0x44fa9c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44FAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44FAF0u, 0x44FA98u, 0x44FAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FAA0u;
label_44faa0:
    // 0x44faa0: 0xc1d2134  jal         func_7484D0
    ctx->pc = 0x44FAA0u;
    SET_GPR_U32(ctx, 31, 0x44FAA8u);
    ctx->pc = 0x44FAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FAA0u;
    // 0x44faa4: 0x8f84146c  lw          $a0, 0x146C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7484D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7484D0u, 0x44FAA0u, 0x44FAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FAA8u;
label_44faa8:
    // 0x44faa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44faa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44faac: 0x3e00008  jr          $ra
    ctx->pc = 0x44FAACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44FAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FAACu;
        // 0x44fab0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44FAACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44FAB4u;
    // 0x44fab4: 0x0  nop
    ctx->pc = 0x44fab4u;
    // NOP
}
