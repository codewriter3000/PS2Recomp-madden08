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

// Function: sub_007CA648
// Address: 0x7ca648 - 0x7ca670
void sub_007CA648_0x7ca648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CA648_0x7ca648");
#endif

    ctx->pc = 0x7ca648u;

    // 0x7ca648: 0x93821d28  lbu         $v0, 0x1D28($gp)
    ctx->pc = 0x7ca648u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7464)));
    // 0x7ca64c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7CA64Cu;
    {
        const bool branch_taken_0x7ca64c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CA650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA64Cu;
        // 0x7ca650: 0x8f831d24  lw          $v1, 0x1D24($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7460)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca64c) {
            ctx->pc = 0x7CA65Cu;
            goto label_7ca65c;
        }
    }
    ctx->pc = 0x7CA654u;
    // 0x7ca654: 0x3e00008  jr          $ra
    ctx->pc = 0x7CA654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CA658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA654u;
        // 0x7ca658: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CA654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CA65Cu;
label_7ca65c:
    // 0x7ca65c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7ca65cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ca660: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x7ca660u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x7ca664: 0x3e00008  jr          $ra
    ctx->pc = 0x7CA664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CA668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA664u;
        // 0x7ca668: 0xa3801d28  sb          $zero, 0x1D28($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7464), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CA664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CA66Cu;
    // 0x7ca66c: 0x0  nop
    ctx->pc = 0x7ca66cu;
    // NOP
}
