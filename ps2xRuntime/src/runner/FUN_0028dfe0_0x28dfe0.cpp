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

// Function: FUN_0028dfe0
// Address: 0x28dfe0 - 0x28e000
void FUN_0028dfe0_0x28dfe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028dfe0_0x28dfe0");
#endif

    ctx->pc = 0x28dfe0u;

    // 0x28dfe0: 0x9783f8c0  lhu         $v1, -0x740($gp)
    ctx->pc = 0x28dfe0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965440)));
    // 0x28dfe4: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x28dfe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x28dfe8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28DFE8u;
    {
        const bool branch_taken_0x28dfe8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x28DFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DFE8u;
        // 0x28dfec: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28dfe8) {
            ctx->pc = 0x28DFF8u;
            goto label_28dff8;
        }
    }
    ctx->pc = 0x28DFF0u;
    // 0x28dff0: 0xaf80f8c4  sw          $zero, -0x73C($gp)
    ctx->pc = 0x28dff0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965444), GPR_U32(ctx, 0));
    // 0x28dff4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x28dff4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_28dff8:
    // 0x28dff8: 0x3e00008  jr          $ra
    ctx->pc = 0x28DFF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28DFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DFF8u;
        // 0x28dffc: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28DFF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28E000u;
}
