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

// Function: sub_003E97F0
// Address: 0x3e97f0 - 0x3e9818
void sub_003E97F0_0x3e97f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E97F0_0x3e97f0");
#endif

    ctx->pc = 0x3e97f0u;

    // 0x3e97f0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E97F0u;
    {
        const bool branch_taken_0x3e97f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e97f0) {
            ctx->pc = 0x3E9804u;
            goto label_3e9804;
        }
    }
    ctx->pc = 0x3E97F8u;
    // 0x3e97f8: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x3e97f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3e97fc: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E97FCu;
    {
        const bool branch_taken_0x3e97fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e97fc) {
            ctx->pc = 0x3E980Cu;
            goto label_3e980c;
        }
    }
    ctx->pc = 0x3E9804u;
label_3e9804:
    // 0x3e9804: 0x3e00008  jr          $ra
    ctx->pc = 0x3E9804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E9808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9804u;
        // 0x3e9808: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E9804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E980Cu;
label_3e980c:
    // 0x3e980c: 0x3e00008  jr          $ra
    ctx->pc = 0x3E980Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E9810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E980Cu;
        // 0x3e9810: 0x808200e2  lb          $v0, 0xE2($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 226)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E980Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E9814u;
    // 0x3e9814: 0x0  nop
    ctx->pc = 0x3e9814u;
    // NOP
}
