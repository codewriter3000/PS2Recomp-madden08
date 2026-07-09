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

// Function: FUN_00681490
// Address: 0x681490 - 0x6814b0
void FUN_00681490_0x681490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00681490_0x681490");
#endif

    ctx->pc = 0x681490u;

    // 0x681490: 0x8f83a63c  lw          $v1, -0x59C4($gp)
    ctx->pc = 0x681490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x681494: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x681494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x681498: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x681498u;
    {
        const bool branch_taken_0x681498 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x68149Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681498u;
        // 0x68149c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681498) {
            ctx->pc = 0x6814A8u;
            goto label_6814a8;
        }
    }
    ctx->pc = 0x6814A0u;
    // 0x6814a0: 0x3e00008  jr          $ra
    ctx->pc = 0x6814A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6814A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6814A0u;
        // 0x6814a4: 0x90620044  lbu         $v0, 0x44($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6814A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6814A8u;
label_6814a8:
    // 0x6814a8: 0x3e00008  jr          $ra
    ctx->pc = 0x6814A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6814A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6814B0u;
}
