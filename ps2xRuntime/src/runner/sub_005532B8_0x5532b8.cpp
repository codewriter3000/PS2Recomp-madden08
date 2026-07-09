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

// Function: sub_005532B8
// Address: 0x5532b8 - 0x5532f0
void sub_005532B8_0x5532b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005532B8_0x5532b8");
#endif

    ctx->pc = 0x5532b8u;

    // 0x5532b8: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x5532b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5532bc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x5532bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x5532c0: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x5532c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5532c4: 0x2442d068  addiu       $v0, $v0, -0x2F98
    ctx->pc = 0x5532c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955112));
    // 0x5532c8: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x5532c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5532cc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5532ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5532d0: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x5532d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x5532d4: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x5532d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x5532d8: 0xa060000b  sb          $zero, 0xB($v1)
    ctx->pc = 0x5532d8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x5532dc: 0xa0600008  sb          $zero, 0x8($v1)
    ctx->pc = 0x5532dcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x5532e0: 0xa0600009  sb          $zero, 0x9($v1)
    ctx->pc = 0x5532e0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x5532e4: 0x3e00008  jr          $ra
    ctx->pc = 0x5532E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5532E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5532E4u;
        // 0x5532e8: 0xa060000a  sb          $zero, 0xA($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 10), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5532E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5532ECu;
    // 0x5532ec: 0x0  nop
    ctx->pc = 0x5532ecu;
    // NOP
}
