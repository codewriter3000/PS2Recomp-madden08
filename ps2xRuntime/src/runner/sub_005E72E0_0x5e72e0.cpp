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

// Function: sub_005E72E0
// Address: 0x5e72e0 - 0x5e7300
void sub_005E72E0_0x5e72e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E72E0_0x5e72e0");
#endif

    ctx->pc = 0x5e72e0u;

    // 0x5e72e0: 0x8f829a30  lw          $v0, -0x65D0($gp)
    ctx->pc = 0x5e72e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941232)));
    // 0x5e72e4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E72E4u;
    {
        const bool branch_taken_0x5e72e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e72e4) {
            ctx->pc = 0x5E72F4u;
            goto label_5e72f4;
        }
    }
    ctx->pc = 0x5E72ECu;
    // 0x5e72ec: 0x3e00008  jr          $ra
    ctx->pc = 0x5E72ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E72F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E72ECu;
        // 0x5e72f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E72ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E72F4u;
label_5e72f4:
    // 0x5e72f4: 0x3e00008  jr          $ra
    ctx->pc = 0x5E72F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E72F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E72F4u;
        // 0x5e72f8: 0x90420028  lbu         $v0, 0x28($v0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E72F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E72FCu;
    // 0x5e72fc: 0x0  nop
    ctx->pc = 0x5e72fcu;
    // NOP
}
