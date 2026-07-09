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

// Function: sub_0057B118
// Address: 0x57b118 - 0x57b140
void sub_0057B118_0x57b118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057B118_0x57b118");
#endif

    ctx->pc = 0x57b118u;

    // 0x57b118: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x57b118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x57b11c: 0x8f829344  lw          $v0, -0x6CBC($gp)
    ctx->pc = 0x57b11cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939460)));
    // 0x57b120: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x57b120u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x57b124: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x57b124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x57b128: 0x3e00008  jr          $ra
    ctx->pc = 0x57B128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57B12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57B128u;
        // 0x57b12c: 0xa0450014  sb          $a1, 0x14($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 20), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57B128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57B130u;
    // 0x57b130: 0xa0445f18  sb          $a0, 0x5F18($v0)
    ctx->pc = 0x57b130u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 24344), (uint8_t)GPR_U32(ctx, 4));
    // 0x57b134: 0x0  nop
    ctx->pc = 0x57b134u;
    // NOP
    // 0x57b138: 0x90625f18  lbu         $v0, 0x5F18($v1)
    ctx->pc = 0x57b138u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 24344)));
    // 0x57b13c: 0x0  nop
    ctx->pc = 0x57b13cu;
    // NOP
}
