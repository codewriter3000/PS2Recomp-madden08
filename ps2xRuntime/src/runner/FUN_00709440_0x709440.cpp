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

// Function: FUN_00709440
// Address: 0x709440 - 0x709460
void FUN_00709440_0x709440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00709440_0x709440");
#endif

    ctx->pc = 0x709440u;

    // 0x709440: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x709440u;
    {
        const bool branch_taken_0x709440 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x709444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709440u;
        // 0x709444: 0x8f82ca68  lw          $v0, -0x3598($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x709440) {
            ctx->pc = 0x70944Cu;
            goto label_70944c;
        }
    }
    ctx->pc = 0x709448u;
    // 0x709448: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x709448u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_70944c:
    // 0x70944c: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x70944Cu;
    {
        const bool branch_taken_0x70944c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x709450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70944Cu;
        // 0x709450: 0x8f82ca6c  lw          $v0, -0x3594($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953580)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70944c) {
            ctx->pc = 0x709458u;
            goto label_709458;
        }
    }
    ctx->pc = 0x709454u;
    // 0x709454: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x709454u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_709458:
    // 0x709458: 0x3e00008  jr          $ra
    ctx->pc = 0x709458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709460u;
}
