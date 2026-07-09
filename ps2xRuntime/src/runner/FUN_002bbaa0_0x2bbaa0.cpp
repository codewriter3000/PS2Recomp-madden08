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

// Function: FUN_002bbaa0
// Address: 0x2bbaa0 - 0x2bbac8
void FUN_002bbaa0_0x2bbaa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002bbaa0_0x2bbaa0");
#endif

    ctx->pc = 0x2bbaa0u;

    // 0x2bbaa0: 0x2482fff6  addiu       $v0, $a0, -0xA
    ctx->pc = 0x2bbaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967286));
    // 0x2bbaa4: 0x2c420009  sltiu       $v0, $v0, 0x9
    ctx->pc = 0x2bbaa4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x2bbaa8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BBAA8u;
    {
        const bool branch_taken_0x2bbaa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BBAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBAA8u;
        // 0x2bbaac: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bbaa8) {
            ctx->pc = 0x2BBAB8u;
            goto label_2bbab8;
        }
    }
    ctx->pc = 0x2BBAB0u;
    // 0x2bbab0: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BBAB0u;
    {
        const bool branch_taken_0x2bbab0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2bbab0) {
            ctx->pc = 0x2BBAC0u;
            goto label_2bbac0;
        }
    }
    ctx->pc = 0x2BBAB8u;
label_2bbab8:
    // 0x2bbab8: 0x3e00008  jr          $ra
    ctx->pc = 0x2BBAB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BBABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBAB8u;
        // 0x2bbabc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BBAB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BBAC0u;
label_2bbac0:
    // 0x2bbac0: 0x3e00008  jr          $ra
    ctx->pc = 0x2BBAC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BBAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBAC0u;
        // 0x2bbac4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BBAC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BBAC8u;
}
