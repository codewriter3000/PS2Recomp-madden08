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

// Function: sub_00704E88
// Address: 0x704e88 - 0x704ea8
void sub_00704E88_0x704e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00704E88_0x704e88");
#endif

    ctx->pc = 0x704e88u;

    // 0x704e88: 0x8f83c8a4  lw          $v1, -0x375C($gp)
    ctx->pc = 0x704e88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953124)));
    // 0x704e8c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x704e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x704e90: 0x24428460  addiu       $v0, $v0, -0x7BA0
    ctx->pc = 0x704e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935648));
    // 0x704e94: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x704e94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x704e98: 0xaf80c8a4  sw          $zero, -0x375C($gp)
    ctx->pc = 0x704e98u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953124), GPR_U32(ctx, 0));
    // 0x704e9c: 0x3e00008  jr          $ra
    ctx->pc = 0x704E9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x704EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704E9Cu;
        // 0x704ea0: 0xa380c8a0  sb          $zero, -0x3760($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294953120), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x704E9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x704EA4u;
    // 0x704ea4: 0x0  nop
    ctx->pc = 0x704ea4u;
    // NOP
}
