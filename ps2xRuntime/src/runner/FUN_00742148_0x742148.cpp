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

// Function: FUN_00742148
// Address: 0x742148 - 0x742168
void FUN_00742148_0x742148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00742148_0x742148");
#endif

    ctx->pc = 0x742148u;

    // 0x742148: 0x3c065241  lui         $a2, 0x5241
    ctx->pc = 0x742148u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21057 << 16));
    // 0x74214c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x74214cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x742150: 0x34c64e44  ori         $a2, $a2, 0x4E44
    ctx->pc = 0x742150u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20036);
    // 0x742154: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x742154u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x742158: 0x8f83cd6c  lw          $v1, -0x3294($gp)
    ctx->pc = 0x742158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954348)));
    // 0x74215c: 0x2463000c  addiu       $v1, $v1, 0xC
    ctx->pc = 0x74215cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x742160: 0x3e00008  jr          $ra
    ctx->pc = 0x742160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x742164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742160u;
        // 0x742164: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x742160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x742168u;
}
