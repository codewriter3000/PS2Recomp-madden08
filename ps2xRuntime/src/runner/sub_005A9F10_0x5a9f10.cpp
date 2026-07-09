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

// Function: sub_005A9F10
// Address: 0x5a9f10 - 0x5a9f30
void sub_005A9F10_0x5a9f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A9F10_0x5a9f10");
#endif

    ctx->pc = 0x5a9f10u;

    // 0x5a9f10: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x5a9f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x5a9f14: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5a9f14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a9f18: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x5a9f18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5a9f1c: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5a9f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5a9f20: 0x2442d2e4  addiu       $v0, $v0, -0x2D1C
    ctx->pc = 0x5a9f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955748));
    // 0x5a9f24: 0x3e00008  jr          $ra
    ctx->pc = 0x5A9F24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A9F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9F24u;
        // 0x5a9f28: 0x821021  addu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A9F24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A9F2Cu;
    // 0x5a9f2c: 0x0  nop
    ctx->pc = 0x5a9f2cu;
    // NOP
}
