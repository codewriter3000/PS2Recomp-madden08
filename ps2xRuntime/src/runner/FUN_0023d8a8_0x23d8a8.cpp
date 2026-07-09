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

// Function: FUN_0023d8a8
// Address: 0x23d8a8 - 0x23d8c8
void FUN_0023d8a8_0x23d8a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023d8a8_0x23d8a8");
#endif

    ctx->pc = 0x23d8a8u;

    // 0x23d8a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23d8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23d8ac: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23D8ACu;
    {
        const bool branch_taken_0x23d8ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D8ACu;
        // 0x23d8b0: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d8ac) {
            ctx->pc = 0x23D8C0u;
            goto label_23d8c0;
        }
    }
    ctx->pc = 0x23D8B4u;
    // 0x23d8b4: 0x8f82df0c  lw          $v0, -0x20F4($gp)
    ctx->pc = 0x23d8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958860)));
    // 0x23d8b8: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x23d8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x23d8bc: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x23d8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_23d8c0:
    // 0x23d8c0: 0x3e00008  jr          $ra
    ctx->pc = 0x23D8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D8C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23D8C8u;
}
