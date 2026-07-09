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

// Function: sub_005E7758
// Address: 0x5e7758 - 0x5e7788
void sub_005E7758_0x5e7758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E7758_0x5e7758");
#endif

    ctx->pc = 0x5e7758u;

    // 0x5e7758: 0x8f829a3c  lw          $v0, -0x65C4($gp)
    ctx->pc = 0x5e7758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941244)));
    // 0x5e775c: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x5e775cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5e7760: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5E7760u;
    {
        const bool branch_taken_0x5e7760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E7764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7760u;
        // 0x5e7764: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e7760) {
            ctx->pc = 0x5E777Cu;
            goto label_5e777c;
        }
    }
    ctx->pc = 0x5E7768u;
    // 0x5e7768: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x5e7768u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x5e776c: 0x24426860  addiu       $v0, $v0, 0x6860
    ctx->pc = 0x5e776cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26720));
    // 0x5e7770: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5e7770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5e7774: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5e7774u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5e7778: 0xa08001a4  sb          $zero, 0x1A4($a0)
    ctx->pc = 0x5e7778u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 420), (uint8_t)GPR_U32(ctx, 0));
label_5e777c:
    // 0x5e777c: 0x3e00008  jr          $ra
    ctx->pc = 0x5E777Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E777Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E7784u;
    // 0x5e7784: 0x0  nop
    ctx->pc = 0x5e7784u;
    // NOP
}
