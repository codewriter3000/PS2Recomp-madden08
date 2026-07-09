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

// Function: sub_0053A460
// Address: 0x53a460 - 0x53a480
void sub_0053A460_0x53a460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053A460_0x53a460");
#endif

    ctx->pc = 0x53a460u;

    // 0x53a460: 0x8f828df4  lw          $v0, -0x720C($gp)
    ctx->pc = 0x53a460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938100)));
    // 0x53a464: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x53A464u;
    {
        const bool branch_taken_0x53a464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x53a464) {
            ctx->pc = 0x53A474u;
            goto label_53a474;
        }
    }
    ctx->pc = 0x53A46Cu;
    // 0x53a46c: 0x3e00008  jr          $ra
    ctx->pc = 0x53A46Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53A470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A46Cu;
        // 0x53a470: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53A46Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53A474u;
label_53a474:
    // 0x53a474: 0x3e00008  jr          $ra
    ctx->pc = 0x53A474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53A478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A474u;
        // 0x53a478: 0x94420004  lhu         $v0, 0x4($v0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53A474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53A47Cu;
    // 0x53a47c: 0x0  nop
    ctx->pc = 0x53a47cu;
    // NOP
}
