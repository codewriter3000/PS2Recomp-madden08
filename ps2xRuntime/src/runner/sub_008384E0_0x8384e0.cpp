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

// Function: sub_008384E0
// Address: 0x8384e0 - 0x838508
void sub_008384E0_0x8384e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008384E0_0x8384e0");
#endif

    ctx->pc = 0x8384e0u;

    // 0x8384e0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x8384e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x8384e4: 0x8c624328  lw          $v0, 0x4328($v1)
    ctx->pc = 0x8384e4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x894328u));
    // 0x8384e8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x8384e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x8384ec: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8384ECu;
    {
        const bool branch_taken_0x8384ec = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x8384F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8384ECu;
        // 0x8384f0: 0xac624328  sw          $v0, 0x4328($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 17192), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8384ec) {
            ctx->pc = 0x8384FCu;
            goto label_8384fc;
        }
    }
    ctx->pc = 0x8384F4u;
    // 0x8384f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8384f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8384f8: 0xac624328  sw          $v0, 0x4328($v1)
    ctx->pc = 0x8384f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 17192), GPR_U32(ctx, 2));
label_8384fc:
    // 0x8384fc: 0x3e00008  jr          $ra
    ctx->pc = 0x8384FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x838500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8384FCu;
        // 0x838500: 0x8c624328  lw          $v0, 0x4328($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17192)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8384FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x838504u;
    // 0x838504: 0x0  nop
    ctx->pc = 0x838504u;
    // NOP
}
