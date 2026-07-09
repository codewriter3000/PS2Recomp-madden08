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

// Function: sub_00227150
// Address: 0x227150 - 0x227170
void sub_00227150_0x227150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00227150_0x227150");
#endif

    ctx->pc = 0x227150u;

    // 0x227150: 0x8f82d9c0  lw          $v0, -0x2640($gp)
    ctx->pc = 0x227150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
    // 0x227154: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x227154u;
    {
        const bool branch_taken_0x227154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x227154) {
            ctx->pc = 0x227164u;
            goto label_227164;
        }
    }
    ctx->pc = 0x22715Cu;
    // 0x22715c: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x22715cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x227160: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x227160u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_227164:
    // 0x227164: 0x3e00008  jr          $ra
    ctx->pc = 0x227164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x227168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227164u;
        // 0x227168: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22716Cu;
    // 0x22716c: 0x0  nop
    ctx->pc = 0x22716cu;
    // NOP
}
