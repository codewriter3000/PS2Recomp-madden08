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

// Function: FUN_007ca430
// Address: 0x7ca430 - 0x7ca460
void FUN_007ca430_0x7ca430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ca430_0x7ca430");
#endif

    switch (ctx->pc) {
        case 0x7ca454u: goto label_7ca454;
        default: break;
    }

    ctx->pc = 0x7ca430u;

    // 0x7ca430: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x7ca430u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ca434: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ca434u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7ca438: 0x3c050096  lui         $a1, 0x96
    ctx->pc = 0x7ca438u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)150 << 16));
    // 0x7ca43c: 0x8f845960  lw          $a0, 0x5960($gp)
    ctx->pc = 0x7ca43cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22880)));
    // 0x7ca440: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ca440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ca444: 0x24a587fa  addiu       $a1, $a1, -0x7806
    ctx->pc = 0x7ca444u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936570));
    // 0x7ca448: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x7ca448u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7ca44c: 0xc1f2366  jal         func_7C8D98
    ctx->pc = 0x7CA44Cu;
    SET_GPR_U32(ctx, 31, 0x7CA454u);
    ctx->pc = 0x7CA450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CA44Cu;
    // 0x7ca450: 0x24070200  addiu       $a3, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8D98u, 0x7CA44Cu, 0x7CA454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CA454u;
label_7ca454:
    // 0x7ca454: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ca454u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ca458: 0x3e00008  jr          $ra
    ctx->pc = 0x7CA458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CA45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA458u;
        // 0x7ca45c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CA458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CA460u;
}
