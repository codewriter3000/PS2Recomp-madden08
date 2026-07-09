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

// Function: sub_007EE108
// Address: 0x7ee108 - 0x7ee128
void sub_007EE108_0x7ee108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EE108_0x7ee108");
#endif

    ctx->pc = 0x7ee108u;

    // 0x7ee108: 0x93821fb4  lbu         $v0, 0x1FB4($gp)
    ctx->pc = 0x7ee108u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 8116)));
    // 0x7ee10c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7EE10Cu;
    {
        const bool branch_taken_0x7ee10c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EE110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE10Cu;
        // 0x7ee110: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ee10c) {
            ctx->pc = 0x7EE11Cu;
            goto label_7ee11c;
        }
    }
    ctx->pc = 0x7EE114u;
    // 0x7ee114: 0x3e00008  jr          $ra
    ctx->pc = 0x7EE114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EE118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE114u;
        // 0x7ee118: 0x8f821fac  lw          $v0, 0x1FAC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8108)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EE114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EE11Cu;
label_7ee11c:
    // 0x7ee11c: 0x3e00008  jr          $ra
    ctx->pc = 0x7EE11Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EE11Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EE124u;
    // 0x7ee124: 0x0  nop
    ctx->pc = 0x7ee124u;
    // NOP
}
