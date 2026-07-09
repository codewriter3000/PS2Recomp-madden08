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

// Function: sub_004361A8
// Address: 0x4361a8 - 0x4361d0
void sub_004361A8_0x4361a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004361A8_0x4361a8");
#endif

    ctx->pc = 0x4361a8u;

    // 0x4361a8: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x4361a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4361ac: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4361acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x4361b0: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x4361b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4361b4: 0x244288e0  addiu       $v0, $v0, -0x7720
    ctx->pc = 0x4361b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936800));
    // 0x4361b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4361b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4361bc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4361bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4361c0: 0x3e00008  jr          $ra
    ctx->pc = 0x4361C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4361C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4361C0u;
        // 0x4361c4: 0xac43001c  sw          $v1, 0x1C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4361C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4361C8u;
    // 0x4361c8: 0xac820018  sw          $v0, 0x18($a0)
    ctx->pc = 0x4361c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 2));
    // 0x4361cc: 0x0  nop
    ctx->pc = 0x4361ccu;
    // NOP
}
