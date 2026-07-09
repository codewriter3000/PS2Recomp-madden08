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

// Function: sub_005718F8
// Address: 0x5718f8 - 0x571918
void sub_005718F8_0x5718f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005718F8_0x5718f8");
#endif

    ctx->pc = 0x5718f8u;

    // 0x5718f8: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x5718f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5718fc: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5718fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x571900: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x571900u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x571904: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x571904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x571908: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x571908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x57190c: 0x3e00008  jr          $ra
    ctx->pc = 0x57190Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x571910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57190Cu;
        // 0x571910: 0x8c620104  lw          $v0, 0x104($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 260)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57190Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x571914u;
    // 0x571914: 0x0  nop
    ctx->pc = 0x571914u;
    // NOP
}
