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

// Function: sub_00262368
// Address: 0x262368 - 0x262390
void sub_00262368_0x262368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00262368_0x262368");
#endif

    ctx->pc = 0x262368u;

    // 0x262368: 0xaf85eb90  sw          $a1, -0x1470($gp)
    ctx->pc = 0x262368u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962064), GPR_U32(ctx, 5));
    // 0x26236c: 0xaf86eb94  sw          $a2, -0x146C($gp)
    ctx->pc = 0x26236cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962068), GPR_U32(ctx, 6));
    // 0x262370: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x262370u;
    {
        const bool branch_taken_0x262370 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x262374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262370u;
        // 0x262374: 0xaf84eb8c  sw          $a0, -0x1474($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294962060), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262370) {
            ctx->pc = 0x262384u;
            goto label_262384;
        }
    }
    ctx->pc = 0x262378u;
    // 0x262378: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x262378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26237c: 0x3e00008  jr          $ra
    ctx->pc = 0x26237Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26237Cu;
        // 0x262380: 0xa382ebad  sb          $v0, -0x1453($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294962093), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26237Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x262384u;
label_262384:
    // 0x262384: 0x3e00008  jr          $ra
    ctx->pc = 0x262384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262384u;
        // 0x262388: 0xa380ebad  sb          $zero, -0x1453($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294962093), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26238Cu;
    // 0x26238c: 0x0  nop
    ctx->pc = 0x26238cu;
    // NOP
}
