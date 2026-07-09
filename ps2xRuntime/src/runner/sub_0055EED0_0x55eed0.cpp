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

// Function: sub_0055EED0
// Address: 0x55eed0 - 0x55eef0
void sub_0055EED0_0x55eed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055EED0_0x55eed0");
#endif

    ctx->pc = 0x55eed0u;

    // 0x55eed0: 0x8f828ffc  lw          $v0, -0x7004($gp)
    ctx->pc = 0x55eed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55eed4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x55EED4u;
    {
        const bool branch_taken_0x55eed4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55eed4) {
            ctx->pc = 0x55EEE4u;
            goto label_55eee4;
        }
    }
    ctx->pc = 0x55EEDCu;
    // 0x55eedc: 0x3e00008  jr          $ra
    ctx->pc = 0x55EEDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55EEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55EEDCu;
        // 0x55eee0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55EEDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55EEE4u;
label_55eee4:
    // 0x55eee4: 0x3e00008  jr          $ra
    ctx->pc = 0x55EEE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55EEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55EEE4u;
        // 0x55eee8: 0x90420052  lbu         $v0, 0x52($v0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 82)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55EEE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55EEECu;
    // 0x55eeec: 0x0  nop
    ctx->pc = 0x55eeecu;
    // NOP
}
