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

// Function: FUN_00592fd8
// Address: 0x592fd8 - 0x592ff8
void FUN_00592fd8_0x592fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00592fd8_0x592fd8");
#endif

    ctx->pc = 0x592fd8u;

    // 0x592fd8: 0x8f8496a8  lw          $a0, -0x6958($gp)
    ctx->pc = 0x592fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940328)));
    // 0x592fdc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x592fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x592fe0: 0x3463ffdf  ori         $v1, $v1, 0xFFDF
    ctx->pc = 0x592fe0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65503);
    // 0x592fe4: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x592fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x592fe8: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x592fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x592fec: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x592fecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x592ff0: 0x3e00008  jr          $ra
    ctx->pc = 0x592FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x592FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x592FF0u;
        // 0x592ff4: 0xac820028  sw          $v0, 0x28($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x592FF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x592FF8u;
}
