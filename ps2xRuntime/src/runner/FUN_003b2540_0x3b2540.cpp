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

// Function: FUN_003b2540
// Address: 0x3b2540 - 0x3b2560
void FUN_003b2540_0x3b2540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b2540_0x3b2540");
#endif

    ctx->pc = 0x3b2540u;

    // 0x3b2540: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x3b2540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x3b2544: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3B2544u;
    {
        const bool branch_taken_0x3b2544 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3b2544) {
            ctx->pc = 0x3B2558u;
            goto label_3b2558;
        }
    }
    ctx->pc = 0x3B254Cu;
    // 0x3b254c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3b254cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x3b2550: 0x3e00008  jr          $ra
    ctx->pc = 0x3B2550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B2554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2550u;
        // 0x3b2554: 0x24421c80  addiu       $v0, $v0, 0x1C80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7296));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2558u;
label_3b2558:
    // 0x3b2558: 0x3e00008  jr          $ra
    ctx->pc = 0x3B2558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B255Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2558u;
        // 0x3b255c: 0x24420110  addiu       $v0, $v0, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2560u;
}
