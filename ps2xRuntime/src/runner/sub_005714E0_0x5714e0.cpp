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

// Function: sub_005714E0
// Address: 0x5714e0 - 0x571508
void sub_005714E0_0x5714e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005714E0_0x5714e0");
#endif

    ctx->pc = 0x5714e0u;

    // 0x5714e0: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x5714e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x5714e4: 0x9462025a  lhu         $v0, 0x25A($v1)
    ctx->pc = 0x5714e4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 602)));
    // 0x5714e8: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x5714e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x5714ec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5714ECu;
    {
        const bool branch_taken_0x5714ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5714ec) {
            ctx->pc = 0x5714FCu;
            goto label_5714fc;
        }
    }
    ctx->pc = 0x5714F4u;
    // 0x5714f4: 0x3e00008  jr          $ra
    ctx->pc = 0x5714F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5714F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5714F4u;
        // 0x5714f8: 0x9462025a  lhu         $v0, 0x25A($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 602)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5714F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5714FCu;
label_5714fc:
    // 0x5714fc: 0x3e00008  jr          $ra
    ctx->pc = 0x5714FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x571500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5714FCu;
        // 0x571500: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5714FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x571504u;
    // 0x571504: 0x0  nop
    ctx->pc = 0x571504u;
    // NOP
}
