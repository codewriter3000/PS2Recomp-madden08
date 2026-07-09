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

// Function: sub_005E7728
// Address: 0x5e7728 - 0x5e7758
void sub_005E7728_0x5e7728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E7728_0x5e7728");
#endif

    ctx->pc = 0x5e7728u;

    // 0x5e7728: 0x8f829a3c  lw          $v0, -0x65C4($gp)
    ctx->pc = 0x5e7728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941244)));
    // 0x5e772c: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x5e772cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5e7730: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E7730u;
    {
        const bool branch_taken_0x5e7730 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E7734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7730u;
        // 0x5e7734: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e7730) {
            ctx->pc = 0x5E7740u;
            goto label_5e7740;
        }
    }
    ctx->pc = 0x5E7738u;
    // 0x5e7738: 0x3e00008  jr          $ra
    ctx->pc = 0x5E7738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E773Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7738u;
        // 0x5e773c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E7738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E7740u;
label_5e7740:
    // 0x5e7740: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x5e7740u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x5e7744: 0x24426860  addiu       $v0, $v0, 0x6860
    ctx->pc = 0x5e7744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26720));
    // 0x5e7748: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5e7748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5e774c: 0x3e00008  jr          $ra
    ctx->pc = 0x5E774Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E7750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E774Cu;
        // 0x5e7750: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E774Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E7754u;
    // 0x5e7754: 0x0  nop
    ctx->pc = 0x5e7754u;
    // NOP
}
