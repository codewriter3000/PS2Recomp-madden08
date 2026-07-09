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

// Function: sub_007EE130
// Address: 0x7ee130 - 0x7ee150
void sub_007EE130_0x7ee130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EE130_0x7ee130");
#endif

    ctx->pc = 0x7ee130u;

    // 0x7ee130: 0x93821fb5  lbu         $v0, 0x1FB5($gp)
    ctx->pc = 0x7ee130u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 8117)));
    // 0x7ee134: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7EE134u;
    {
        const bool branch_taken_0x7ee134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EE138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE134u;
        // 0x7ee138: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ee134) {
            ctx->pc = 0x7EE144u;
            goto label_7ee144;
        }
    }
    ctx->pc = 0x7EE13Cu;
    // 0x7ee13c: 0x3e00008  jr          $ra
    ctx->pc = 0x7EE13Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EE140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE13Cu;
        // 0x7ee140: 0x8f821fb0  lw          $v0, 0x1FB0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8112)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EE13Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EE144u;
label_7ee144:
    // 0x7ee144: 0x3e00008  jr          $ra
    ctx->pc = 0x7EE144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EE144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EE14Cu;
    // 0x7ee14c: 0x0  nop
    ctx->pc = 0x7ee14cu;
    // NOP
}
