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

// Function: FUN_00592f38
// Address: 0x592f38 - 0x592f70
void FUN_00592f38_0x592f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00592f38_0x592f38");
#endif

    ctx->pc = 0x592f38u;

    // 0x592f38: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x592f38u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x592f3c: 0xaf8496b0  sw          $a0, -0x6950($gp)
    ctx->pc = 0x592f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940336), GPR_U32(ctx, 4));
    // 0x592f40: 0x24c64a90  addiu       $a2, $a2, 0x4A90
    ctx->pc = 0x592f40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 19088));
    // 0x592f44: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x592f44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x592f48: 0x8cc30020  lw          $v1, 0x20($a2)
    ctx->pc = 0x592f48u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x864AB0u));
    // 0x592f4c: 0x24844ab8  addiu       $a0, $a0, 0x4AB8
    ctx->pc = 0x592f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19128));
    // 0x592f50: 0xa0650030  sb          $a1, 0x30($v1)
    ctx->pc = 0x592f50u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 48), (uint8_t)GPR_U32(ctx, 5));
    // 0x592f54: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x592f54u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x864AD8u));
    // 0x592f58: 0xa0450030  sb          $a1, 0x30($v0)
    ctx->pc = 0x592f58u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 48), (uint8_t)GPR_U32(ctx, 5));
    // 0x592f5c: 0x8cc30020  lw          $v1, 0x20($a2)
    ctx->pc = 0x592f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x864AB0u));
    // 0x592f60: 0xa0600033  sb          $zero, 0x33($v1)
    ctx->pc = 0x592f60u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 51), (uint8_t)GPR_U32(ctx, 0));
    // 0x592f64: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x592f64u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x864AD8u));
    // 0x592f68: 0x3e00008  jr          $ra
    ctx->pc = 0x592F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x592F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x592F68u;
        // 0x592f6c: 0xa0400033  sb          $zero, 0x33($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 51), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x592F68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x592F70u;
}
