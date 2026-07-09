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

// Function: sub_007D65E8
// Address: 0x7d65e8 - 0x7d6610
void sub_007D65E8_0x7d65e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D65E8_0x7d65e8");
#endif

    ctx->pc = 0x7d65e8u;

    // 0x7d65e8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D65E8u;
    {
        const bool branch_taken_0x7d65e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D65ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D65E8u;
        // 0x7d65ec: 0x8f821e18  lw          $v0, 0x1E18($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d65e8) {
            ctx->pc = 0x7D65FCu;
            goto label_7d65fc;
        }
    }
    ctx->pc = 0x7D65F0u;
    // 0x7d65f0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7d65f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7d65f4: 0x4430001  bgezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x7D65F4u;
    {
        const bool branch_taken_0x7d65f4 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x7d65f4) {
            ctx->pc = 0x7D65F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D65F4u;
            // 0x7d65f8: 0xaf821e18  sw          $v0, 0x1E18($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 7704), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D65FCu;
            goto label_7d65fc;
        }
    }
    ctx->pc = 0x7D65FCu;
label_7d65fc:
    // 0x7d65fc: 0x3e00008  jr          $ra
    ctx->pc = 0x7D65FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D6600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D65FCu;
        // 0x7d6600: 0x8f821e18  lw          $v0, 0x1E18($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7704)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D65FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D6604u;
    // 0x7d6604: 0x0  nop
    ctx->pc = 0x7d6604u;
    // NOP
    // 0x7d6608: 0xaf85c010  sw          $a1, -0x3FF0($gp)
    ctx->pc = 0x7d6608u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950928), GPR_U32(ctx, 5));
    // 0x7d660c: 0x0  nop
    ctx->pc = 0x7d660cu;
    // NOP
}
