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

// Function: sub_005DB410
// Address: 0x5db410 - 0x5db430
void sub_005DB410_0x5db410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DB410_0x5db410");
#endif

    ctx->pc = 0x5db410u;

    // 0x5db410: 0x8f8299f4  lw          $v0, -0x660C($gp)
    ctx->pc = 0x5db410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941172)));
    // 0x5db414: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x5db414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5db418: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5DB418u;
    {
        const bool branch_taken_0x5db418 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DB41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB418u;
        // 0x5db41c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db418) {
            ctx->pc = 0x5DB424u;
            goto label_5db424;
        }
    }
    ctx->pc = 0x5DB420u;
    // 0x5db420: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x5db420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_5db424:
    // 0x5db424: 0x3e00008  jr          $ra
    ctx->pc = 0x5DB424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DB428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB424u;
        // 0x5db428: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DB424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DB42Cu;
    // 0x5db42c: 0x0  nop
    ctx->pc = 0x5db42cu;
    // NOP
}
