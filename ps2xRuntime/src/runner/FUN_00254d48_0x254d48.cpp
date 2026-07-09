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

// Function: FUN_00254d48
// Address: 0x254d48 - 0x254d70
void FUN_00254d48_0x254d48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00254d48_0x254d48");
#endif

    ctx->pc = 0x254d48u;

    // 0x254d48: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x254D48u;
    {
        const bool branch_taken_0x254d48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x254D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254D48u;
        // 0x254d4c: 0x8f82e6dc  lw          $v0, -0x1924($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960860)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254d48) {
            ctx->pc = 0x254D58u;
            goto label_254d58;
        }
    }
    ctx->pc = 0x254D50u;
    // 0x254d50: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x254d50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x254d54: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x254d54u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_254d58:
    // 0x254d58: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x254D58u;
    {
        const bool branch_taken_0x254d58 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x254D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254D58u;
        // 0x254d5c: 0x8f82e6dc  lw          $v0, -0x1924($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960860)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254d58) {
            ctx->pc = 0x254D68u;
            goto label_254d68;
        }
    }
    ctx->pc = 0x254D60u;
    // 0x254d60: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x254d60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x254d64: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x254d64u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_254d68:
    // 0x254d68: 0x3e00008  jr          $ra
    ctx->pc = 0x254D68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x254D68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x254D70u;
}
