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

// Function: sub_0044E710
// Address: 0x44e710 - 0x44e730
void sub_0044E710_0x44e710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0044E710_0x44e710");
#endif

    ctx->pc = 0x44e710u;

    // 0x44e710: 0x2403003b  addiu       $v1, $zero, 0x3B
    ctx->pc = 0x44e710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x44e714: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x44e714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x44e718: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x44e718u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x44e71c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x44e71cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x44e720: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x44e720u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x44e724: 0x3e00008  jr          $ra
    ctx->pc = 0x44E724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44E728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E724u;
        // 0x44e728: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44E72Cu;
    // 0x44e72c: 0x0  nop
    ctx->pc = 0x44e72cu;
    // NOP
}
