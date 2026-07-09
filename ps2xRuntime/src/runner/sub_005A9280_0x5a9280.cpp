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

// Function: sub_005A9280
// Address: 0x5a9280 - 0x5a92a8
void sub_005A9280_0x5a9280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A9280_0x5a9280");
#endif

    ctx->pc = 0x5a9280u;

    // 0x5a9280: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x5a9280u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x5a9284: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x5a9284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a9288: 0x34632044  ori         $v1, $v1, 0x2044
    ctx->pc = 0x5a9288u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8260);
    // 0x5a928c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5a928cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5a9290: 0x8c842828  lw          $a0, 0x2828($a0)
    ctx->pc = 0x5a9290u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912828u));
    // 0x5a9294: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x5a9294u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5a9298: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5a9298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5a929c: 0x3e00008  jr          $ra
    ctx->pc = 0x5A929Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A92A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A929Cu;
        // 0x5a92a0: 0x24423028  addiu       $v0, $v0, 0x3028 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12328));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A929Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A92A4u;
    // 0x5a92a4: 0x0  nop
    ctx->pc = 0x5a92a4u;
    // NOP
}
