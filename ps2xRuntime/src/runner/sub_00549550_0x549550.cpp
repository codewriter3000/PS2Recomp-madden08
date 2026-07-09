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

// Function: sub_00549550
// Address: 0x549550 - 0x549570
void sub_00549550_0x549550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00549550_0x549550");
#endif

    ctx->pc = 0x549550u;

    // 0x549550: 0x8c820c28  lw          $v0, 0xC28($a0)
    ctx->pc = 0x549550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3112)));
    // 0x549554: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x549554u;
    {
        const bool branch_taken_0x549554 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x549554) {
            ctx->pc = 0x549564u;
            goto label_549564;
        }
    }
    ctx->pc = 0x54955Cu;
    // 0x54955c: 0x3e00008  jr          $ra
    ctx->pc = 0x54955Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x549560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54955Cu;
        // 0x549560: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54955Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x549564u;
label_549564:
    // 0x549564: 0x3e00008  jr          $ra
    ctx->pc = 0x549564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x549568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549564u;
        // 0x549568: 0x90420003  lbu         $v0, 0x3($v0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x549564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54956Cu;
    // 0x54956c: 0x0  nop
    ctx->pc = 0x54956cu;
    // NOP
}
