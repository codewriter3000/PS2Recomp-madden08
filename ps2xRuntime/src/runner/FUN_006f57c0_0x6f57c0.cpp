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

// Function: FUN_006f57c0
// Address: 0x6f57c0 - 0x6f57f0
void FUN_006f57c0_0x6f57c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f57c0_0x6f57c0");
#endif

    ctx->pc = 0x6f57c0u;

    // 0x6f57c0: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x6f57c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x6f57c4: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6f57c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6f57c8: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x6f57c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6f57cc: 0x24427ff0  addiu       $v0, $v0, 0x7FF0
    ctx->pc = 0x6f57ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32752));
    // 0x6f57d0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6f57d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6f57d4: 0xac830018  sw          $v1, 0x18($a0)
    ctx->pc = 0x6f57d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 3));
    // 0x6f57d8: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x6f57d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x6f57dc: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x6f57dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x6f57e0: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x6f57e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x6f57e4: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x6f57e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x6f57e8: 0x3e00008  jr          $ra
    ctx->pc = 0x6F57E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F57ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F57E8u;
        // 0x6f57ec: 0xac800008  sw          $zero, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F57E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F57F0u;
}
