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

// Function: sub_004BF818
// Address: 0x4bf818 - 0x4bf838
void sub_004BF818_0x4bf818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004BF818_0x4bf818");
#endif

    ctx->pc = 0x4bf818u;

    // 0x4bf818: 0x90830155  lbu         $v1, 0x155($a0)
    ctx->pc = 0x4bf818u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 341)));
    // 0x4bf81c: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x4bf81cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x4bf820: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4BF820u;
    {
        const bool branch_taken_0x4bf820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BF824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF820u;
        // 0x4bf824: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf820) {
            ctx->pc = 0x4BF82Cu;
            goto label_4bf82c;
        }
    }
    ctx->pc = 0x4BF828u;
    // 0x4bf828: 0x3202b  sltu        $a0, $zero, $v1
    ctx->pc = 0x4bf828u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_4bf82c:
    // 0x4bf82c: 0x3e00008  jr          $ra
    ctx->pc = 0x4BF82Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BF830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF82Cu;
        // 0x4bf830: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BF82Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BF834u;
    // 0x4bf834: 0x0  nop
    ctx->pc = 0x4bf834u;
    // NOP
}
