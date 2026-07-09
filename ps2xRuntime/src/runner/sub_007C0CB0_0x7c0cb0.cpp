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

// Function: sub_007C0CB0
// Address: 0x7c0cb0 - 0x7c0cc8
void sub_007C0CB0_0x7c0cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C0CB0_0x7c0cb0");
#endif

    ctx->pc = 0x7c0cb0u;

    // 0x7c0cb0: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x7c0cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x7c0cb4: 0x8f821c44  lw          $v0, 0x1C44($gp)
    ctx->pc = 0x7c0cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7236)));
    // 0x7c0cb8: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x7c0cb8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7c0cbc: 0x3e00008  jr          $ra
    ctx->pc = 0x7C0CBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C0CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0CBCu;
        // 0x7c0cc0: 0x441021  addu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C0CBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C0CC4u;
    // 0x7c0cc4: 0x0  nop
    ctx->pc = 0x7c0cc4u;
    // NOP
}
