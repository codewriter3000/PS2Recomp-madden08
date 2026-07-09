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

// Function: FUN_007f5380
// Address: 0x7f5380 - 0x7f5398
void FUN_007f5380_0x7f5380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f5380_0x7f5380");
#endif

    ctx->pc = 0x7f5380u;

    // 0x7f5380: 0x8f822020  lw          $v0, 0x2020($gp)
    ctx->pc = 0x7f5380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8224)));
    // 0x7f5384: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x7f5384u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7f5388: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7F5388u;
    {
        const bool branch_taken_0x7f5388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f5388) {
            ctx->pc = 0x7F538Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F5388u;
            // 0x7f538c: 0xaf842020  sw          $a0, 0x2020($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 8224), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F5390u;
            goto label_7f5390;
        }
    }
    ctx->pc = 0x7F5390u;
label_7f5390:
    // 0x7f5390: 0x3e00008  jr          $ra
    ctx->pc = 0x7F5390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F5390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F5398u;
}
