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

// Function: sub_007412E0
// Address: 0x7412e0 - 0x741300
void sub_007412E0_0x7412e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007412E0_0x7412e0");
#endif

    ctx->pc = 0x7412e0u;

    // 0x7412e0: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x7412e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x7412e4: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7412E4u;
    {
        const bool branch_taken_0x7412e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7412E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7412E4u;
        // 0x7412e8: 0x8f825590  lw          $v0, 0x5590($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21904)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7412e4) {
            ctx->pc = 0x7412F4u;
            goto label_7412f4;
        }
    }
    ctx->pc = 0x7412ECu;
    // 0x7412ec: 0x3e00008  jr          $ra
    ctx->pc = 0x7412ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7412F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7412ECu;
        // 0x7412f0: 0x8f825594  lw          $v0, 0x5594($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21908)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7412ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7412F4u;
label_7412f4:
    // 0x7412f4: 0x3e00008  jr          $ra
    ctx->pc = 0x7412F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7412F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7412FCu;
    // 0x7412fc: 0x0  nop
    ctx->pc = 0x7412fcu;
    // NOP
}
