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

// Function: sub_0067DDC0
// Address: 0x67ddc0 - 0x67dde0
void sub_0067DDC0_0x67ddc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067DDC0_0x67ddc0");
#endif

    ctx->pc = 0x67ddc0u;

    // 0x67ddc0: 0x24030094  addiu       $v1, $zero, 0x94
    ctx->pc = 0x67ddc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    // 0x67ddc4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x67ddc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x67ddc8: 0x8c4228e0  lw          $v0, 0x28E0($v0)
    ctx->pc = 0x67ddc8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9128E0u));
    // 0x67ddcc: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x67ddccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x67ddd0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x67ddd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x67ddd4: 0x3e00008  jr          $ra
    ctx->pc = 0x67DDD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67DDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67DDD4u;
        // 0x67ddd8: 0xac450010  sw          $a1, 0x10($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67DDD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67DDDCu;
    // 0x67dddc: 0x0  nop
    ctx->pc = 0x67dddcu;
    // NOP
}
