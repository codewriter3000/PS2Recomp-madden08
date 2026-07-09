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

// Function: FUN_006939b8
// Address: 0x6939b8 - 0x6939e8
void FUN_006939b8_0x6939b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006939b8_0x6939b8");
#endif

    ctx->pc = 0x6939b8u;

    // 0x6939b8: 0x8f84b064  lw          $a0, -0x4F9C($gp)
    ctx->pc = 0x6939b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946916)));
    // 0x6939bc: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x6939bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6939c0: 0x8f83b060  lw          $v1, -0x4FA0($gp)
    ctx->pc = 0x6939c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946912)));
    // 0x6939c4: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x6939c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6939c8: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x6939c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x6939cc: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x6939ccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x6939d0: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x6939d0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x6939d4: 0x28440003  slti        $a0, $v0, 0x3
    ctx->pc = 0x6939d4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6939d8: 0xc4100a  movz        $v0, $a2, $a0
    ctx->pc = 0x6939d8u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
    // 0x6939dc: 0xa2282a  slt         $a1, $a1, $v0
    ctx->pc = 0x6939dcu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6939e0: 0x3e00008  jr          $ra
    ctx->pc = 0x6939E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6939E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6939E0u;
        // 0x6939e4: 0x5100a  movz        $v0, $zero, $a1 (Delay Slot)
        if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6939E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6939E8u;
}
