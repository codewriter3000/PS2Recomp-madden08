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

// Function: sub_00642500
// Address: 0x642500 - 0x642520
void sub_00642500_0x642500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00642500_0x642500");
#endif

    ctx->pc = 0x642500u;

    // 0x642500: 0xaca0000c  sw          $zero, 0xC($a1)
    ctx->pc = 0x642500u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 0));
    // 0x642504: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x642504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x642508: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x642508u;
    {
        const bool branch_taken_0x642508 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64250Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642508u;
        // 0x64250c: 0xaca20010  sw          $v0, 0x10($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642508) {
            ctx->pc = 0x642514u;
            goto label_642514;
        }
    }
    ctx->pc = 0x642510u;
    // 0x642510: 0xac45000c  sw          $a1, 0xC($v0)
    ctx->pc = 0x642510u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 5));
label_642514:
    // 0x642514: 0x3e00008  jr          $ra
    ctx->pc = 0x642514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x642518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642514u;
        // 0x642518: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x642514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64251Cu;
    // 0x64251c: 0x0  nop
    ctx->pc = 0x64251cu;
    // NOP
}
