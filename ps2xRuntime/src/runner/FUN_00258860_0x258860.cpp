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

// Function: FUN_00258860
// Address: 0x258860 - 0x258878
void FUN_00258860_0x258860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00258860_0x258860");
#endif

    ctx->pc = 0x258860u;

    // 0x258860: 0x8f83e75c  lw          $v1, -0x18A4($gp)
    ctx->pc = 0x258860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960988)));
    // 0x258864: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x258864u;
    {
        const bool branch_taken_0x258864 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x258868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258864u;
        // 0x258868: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258864) {
            ctx->pc = 0x258870u;
            goto label_258870;
        }
    }
    ctx->pc = 0x25886Cu;
    // 0x25886c: 0x906202bf  lbu         $v0, 0x2BF($v1)
    ctx->pc = 0x25886cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 703)));
label_258870:
    // 0x258870: 0x3e00008  jr          $ra
    ctx->pc = 0x258870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258878u;
}
