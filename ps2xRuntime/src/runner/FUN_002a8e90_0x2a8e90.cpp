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

// Function: FUN_002a8e90
// Address: 0x2a8e90 - 0x2a8eb0
void FUN_002a8e90_0x2a8e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a8e90_0x2a8e90");
#endif

    ctx->pc = 0x2a8e90u;

    // 0x2a8e90: 0x8f82ffe8  lw          $v0, -0x18($gp)
    ctx->pc = 0x2a8e90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967272)));
    // 0x2a8e94: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2a8e94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2a8e98: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A8E98u;
    {
        const bool branch_taken_0x2a8e98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8E98u;
        // 0x2a8e9c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8e98) {
            ctx->pc = 0x2A8EA8u;
            goto label_2a8ea8;
        }
    }
    ctx->pc = 0x2A8EA0u;
    // 0x2a8ea0: 0x3e00008  jr          $ra
    ctx->pc = 0x2A8EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A8EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8EA0u;
        // 0x2a8ea4: 0xaf84ffec  sw          $a0, -0x14($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294967276), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A8EA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A8EA8u;
label_2a8ea8:
    // 0x2a8ea8: 0x3e00008  jr          $ra
    ctx->pc = 0x2A8EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A8EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8EA8u;
        // 0x2a8eac: 0xaf82ffec  sw          $v0, -0x14($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294967276), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A8EA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A8EB0u;
}
