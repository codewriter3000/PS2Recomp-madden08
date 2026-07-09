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

// Function: FUN_004cdf68
// Address: 0x4cdf68 - 0x4cdf90
void FUN_004cdf68_0x4cdf68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004cdf68_0x4cdf68");
#endif

    ctx->pc = 0x4cdf68u;

    // 0x4cdf68: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x4cdf68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cdf6c: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x4cdf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x4cdf70: 0x8ca3031c  lw          $v1, 0x31C($a1)
    ctx->pc = 0x4cdf70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x4cdf74: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x4cdf74u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4cdf78: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4CDF78u;
    {
        const bool branch_taken_0x4cdf78 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4CDF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CDF78u;
        // 0x4cdf7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cdf78) {
            ctx->pc = 0x4CDF88u;
            goto label_4cdf88;
        }
    }
    ctx->pc = 0x4CDF80u;
    // 0x4cdf80: 0x3e00008  jr          $ra
    ctx->pc = 0x4CDF80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CDF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CDF80u;
        // 0x4cdf84: 0x90a20182  lbu         $v0, 0x182($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 386)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CDF80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CDF88u;
label_4cdf88:
    // 0x4cdf88: 0x3e00008  jr          $ra
    ctx->pc = 0x4CDF88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CDF88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CDF90u;
}
