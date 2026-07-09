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

// Function: FUN_00381770
// Address: 0x381770 - 0x381790
void FUN_00381770_0x381770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00381770_0x381770");
#endif

    switch (ctx->pc) {
        case 0x381780u: goto label_381780;
        default: break;
    }

    ctx->pc = 0x381770u;

    // 0x381770: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x381770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x381774: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x381774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x381778: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x381778u;
    SET_GPR_U32(ctx, 31, 0x381780u);
    ctx->pc = 0x38177Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381778u;
    // 0x38177c: 0x2484001c  addiu       $a0, $a0, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x381778u, 0x381780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381780u;
label_381780:
    // 0x381780: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x381780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x381784: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x381784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x381788: 0x3e00008  jr          $ra
    ctx->pc = 0x381788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38178Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381788u;
        // 0x38178c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x381790u;
}
