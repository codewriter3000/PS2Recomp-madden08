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

// Function: FUN_00709298
// Address: 0x709298 - 0x7092b8
void FUN_00709298_0x709298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00709298_0x709298");
#endif

    ctx->pc = 0x709298u;

    // 0x709298: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x709298u;
    {
        const bool branch_taken_0x709298 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x70929Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709298u;
        // 0x70929c: 0x8f82ca60  lw          $v0, -0x35A0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953568)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x709298) {
            ctx->pc = 0x7092A4u;
            goto label_7092a4;
        }
    }
    ctx->pc = 0x7092A0u;
    // 0x7092a0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x7092a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_7092a4:
    // 0x7092a4: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x7092A4u;
    {
        const bool branch_taken_0x7092a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7092A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7092A4u;
        // 0x7092a8: 0x8f82ca64  lw          $v0, -0x359C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953572)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7092a4) {
            ctx->pc = 0x7092B0u;
            goto label_7092b0;
        }
    }
    ctx->pc = 0x7092ACu;
    // 0x7092ac: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x7092acu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_7092b0:
    // 0x7092b0: 0x3e00008  jr          $ra
    ctx->pc = 0x7092B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7092B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7092B8u;
}
