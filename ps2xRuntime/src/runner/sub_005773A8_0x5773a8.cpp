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

// Function: sub_005773A8
// Address: 0x5773a8 - 0x5773d8
void sub_005773A8_0x5773a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005773A8_0x5773a8");
#endif

    ctx->pc = 0x5773a8u;

    // 0x5773a8: 0x90a60001  lbu         $a2, 0x1($a1)
    ctx->pc = 0x5773a8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x5773ac: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x5773acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5773b0: 0x90a20002  lbu         $v0, 0x2($a1)
    ctx->pc = 0x5773b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x5773b4: 0x24030084  addiu       $v1, $zero, 0x84
    ctx->pc = 0x5773b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x5773b8: 0xc33018  mult        $a2, $a2, $v1
    ctx->pc = 0x5773b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x5773bc: 0x8c850010  lw          $a1, 0x10($a0)
    ctx->pc = 0x5773bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x5773c0: 0x471018  mult        $v0, $v0, $a3
    ctx->pc = 0x5773c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5773c4: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x5773c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x5773c8: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x5773c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x5773cc: 0x3e00008  jr          $ra
    ctx->pc = 0x5773CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5773D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5773CCu;
        // 0x5773d0: 0x8ca20008  lw          $v0, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5773CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5773D4u;
    // 0x5773d4: 0x0  nop
    ctx->pc = 0x5773d4u;
    // NOP
}
