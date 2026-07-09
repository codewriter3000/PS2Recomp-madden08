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

// Function: sub_004B9B78
// Address: 0x4b9b78 - 0x4b9ba0
void sub_004B9B78_0x4b9b78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B9B78_0x4b9b78");
#endif

    ctx->pc = 0x4b9b78u;

    // 0x4b9b78: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x4b9b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x4b9b7c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x4b9b7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4b9b80: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x4b9b80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4b9b84: 0x8f838bd4  lw          $v1, -0x742C($gp)
    ctx->pc = 0x4b9b84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937556)));
    // 0x4b9b88: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4b9b88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b9b8c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x4b9b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x4b9b90: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x4b9b90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4b9b94: 0x3e00008  jr          $ra
    ctx->pc = 0x4B9B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B9B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B9B94u;
        // 0x4b9b98: 0xa0850074  sb          $a1, 0x74($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 116), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B9B94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B9B9Cu;
    // 0x4b9b9c: 0x0  nop
    ctx->pc = 0x4b9b9cu;
    // NOP
}
