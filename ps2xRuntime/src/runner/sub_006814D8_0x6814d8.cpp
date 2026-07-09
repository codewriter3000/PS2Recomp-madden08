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

// Function: sub_006814D8
// Address: 0x6814d8 - 0x6814f0
void sub_006814D8_0x6814d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006814D8_0x6814d8");
#endif

    ctx->pc = 0x6814d8u;

    // 0x6814d8: 0x8f83a63c  lw          $v1, -0x59C4($gp)
    ctx->pc = 0x6814d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x6814dc: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x6814dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x6814e0: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x6814e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x6814e4: 0x3e00008  jr          $ra
    ctx->pc = 0x6814E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6814E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6814E4u;
        // 0x6814e8: 0x2c420003  sltiu       $v0, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6814E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6814ECu;
    // 0x6814ec: 0x0  nop
    ctx->pc = 0x6814ecu;
    // NOP
}
