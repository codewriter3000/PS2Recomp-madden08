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

// Function: sub_00747658
// Address: 0x747658 - 0x747690
void sub_00747658_0x747658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00747658_0x747658");
#endif

    ctx->pc = 0x747658u;

    // 0x747658: 0x14a0000a  bnez        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x747658u;
    {
        const bool branch_taken_0x747658 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x74765Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747658u;
        // 0x74765c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747658) {
            ctx->pc = 0x747684u;
            goto label_747684;
        }
    }
    ctx->pc = 0x747660u;
    // 0x747660: 0x8f83cd9c  lw          $v1, -0x3264($gp)
    ctx->pc = 0x747660u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
    // 0x747664: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x747664u;
    {
        const bool branch_taken_0x747664 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x747668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747664u;
        // 0x747668: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747664) {
            ctx->pc = 0x747674u;
            goto label_747674;
        }
    }
    ctx->pc = 0x74766Cu;
    // 0x74766c: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x74766cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x747670: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x747670u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_747674:
    // 0x747674: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x747674u;
    {
        const bool branch_taken_0x747674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x747678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747674u;
        // 0x747678: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747674) {
            ctx->pc = 0x747684u;
            goto label_747684;
        }
    }
    ctx->pc = 0x74767Cu;
    // 0x74767c: 0x3e00008  jr          $ra
    ctx->pc = 0x74767Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x747680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74767Cu;
        // 0x747680: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74767Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x747684u;
label_747684:
    // 0x747684: 0x3e00008  jr          $ra
    ctx->pc = 0x747684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x747688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747684u;
        // 0x747688: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x747684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74768Cu;
    // 0x74768c: 0x0  nop
    ctx->pc = 0x74768cu;
    // NOP
}
