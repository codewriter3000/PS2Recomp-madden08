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

// Function: FUN_0049a2b0
// Address: 0x49a2b0 - 0x49a2e0
void FUN_0049a2b0_0x49a2b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049a2b0_0x49a2b0");
#endif

    ctx->pc = 0x49a2b0u;

    // 0x49a2b0: 0x8f828a60  lw          $v0, -0x75A0($gp)
    ctx->pc = 0x49a2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937184)));
    // 0x49a2b4: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x49A2B4u;
    {
        const bool branch_taken_0x49a2b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x49A2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A2B4u;
        // 0x49a2b8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a2b4) {
            ctx->pc = 0x49A2C4u;
            goto label_49a2c4;
        }
    }
    ctx->pc = 0x49A2BCu;
    // 0x49a2bc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x49A2BCu;
    {
        const bool branch_taken_0x49a2bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49A2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A2BCu;
        // 0x49a2c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a2bc) {
            ctx->pc = 0x49A2D8u;
            goto label_49a2d8;
        }
    }
    ctx->pc = 0x49A2C4u;
label_49a2c4:
    // 0x49a2c4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x49a2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x49a2c8: 0x8c4261d4  lw          $v0, 0x61D4($v0)
    ctx->pc = 0x49a2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9061D4u));
    // 0x49a2cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x49a2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49a2d0: 0x821026  xor         $v0, $a0, $v0
    ctx->pc = 0x49a2d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 2));
    // 0x49a2d4: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x49a2d4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
label_49a2d8:
    // 0x49a2d8: 0x3e00008  jr          $ra
    ctx->pc = 0x49A2D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49A2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A2D8u;
        // 0x49a2dc: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49A2D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49A2E0u;
}
