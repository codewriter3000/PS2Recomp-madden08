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

// Function: sub_00537D50
// Address: 0x537d50 - 0x537d70
void sub_00537D50_0x537d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00537D50_0x537d50");
#endif

    ctx->pc = 0x537d50u;

    // 0x537d50: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x537D50u;
    {
        const bool branch_taken_0x537d50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x537d50) {
            ctx->pc = 0x537D64u;
            goto label_537d64;
        }
    }
    ctx->pc = 0x537D58u;
    // 0x537d58: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x537d58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x537d5c: 0x3e00008  jr          $ra
    ctx->pc = 0x537D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x537D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x537D5Cu;
        // 0x537d60: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x537D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x537D64u;
label_537d64:
    // 0x537d64: 0x3e00008  jr          $ra
    ctx->pc = 0x537D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x537D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x537D64u;
        // 0x537d68: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x537D64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x537D6Cu;
    // 0x537d6c: 0x0  nop
    ctx->pc = 0x537d6cu;
    // NOP
}
