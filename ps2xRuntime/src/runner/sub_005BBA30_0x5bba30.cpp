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

// Function: sub_005BBA30
// Address: 0x5bba30 - 0x5bba48
void sub_005BBA30_0x5bba30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005BBA30_0x5bba30");
#endif

    ctx->pc = 0x5bba30u;

    // 0x5bba30: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x5bba30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x5bba34: 0x8c62e3c4  lw          $v0, -0x1C3C($v1)
    ctx->pc = 0x5bba34u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x92E3C4u));
    // 0x5bba38: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x5bba38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x5bba3c: 0x3e00008  jr          $ra
    ctx->pc = 0x5BBA3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BBA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BBA3Cu;
        // 0x5bba40: 0x2c420002  sltiu       $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BBA3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BBA44u;
    // 0x5bba44: 0x0  nop
    ctx->pc = 0x5bba44u;
    // NOP
}
