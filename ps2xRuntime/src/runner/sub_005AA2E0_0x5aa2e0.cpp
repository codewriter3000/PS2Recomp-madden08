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

// Function: sub_005AA2E0
// Address: 0x5aa2e0 - 0x5aa318
void sub_005AA2E0_0x5aa2e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005AA2E0_0x5aa2e0");
#endif

    ctx->pc = 0x5aa2e0u;

    // 0x5aa2e0: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5aa2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5aa2e4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5aa2e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5aa2e8: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5aa2e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5aa2ec: 0x240617f4  addiu       $a2, $zero, 0x17F4
    ctx->pc = 0x5aa2ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6132));
    // 0x5aa2f0: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x5aa2f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5aa2f4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5aa2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5aa2f8: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5aa2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5aa2fc: 0xa61018  mult        $v0, $a1, $a2
    ctx->pc = 0x5aa2fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5aa300: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x5aa300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x5aa304: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5aa304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5aa308: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5aa308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5aa30c: 0x3e00008  jr          $ra
    ctx->pc = 0x5AA30Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AA310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA30Cu;
        // 0x5aa310: 0x24425de0  addiu       $v0, $v0, 0x5DE0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24032));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AA30Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AA314u;
    // 0x5aa314: 0x0  nop
    ctx->pc = 0x5aa314u;
    // NOP
}
