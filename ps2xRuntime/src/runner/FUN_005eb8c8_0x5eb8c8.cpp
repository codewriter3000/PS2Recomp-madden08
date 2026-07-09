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

// Function: FUN_005eb8c8
// Address: 0x5eb8c8 - 0x5eb900
void FUN_005eb8c8_0x5eb8c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005eb8c8_0x5eb8c8");
#endif

    ctx->pc = 0x5eb8c8u;

    // 0x5eb8c8: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x5eb8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x5eb8cc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x5eb8ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x5eb8d0: 0x246302c8  addiu       $v1, $v1, 0x2C8
    ctx->pc = 0x5eb8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 712));
    // 0x5eb8d4: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x5eb8d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x5eb8d8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x5eb8d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5eb8dc: 0x24a568e8  addiu       $a1, $a1, 0x68E8
    ctx->pc = 0x5eb8dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26856));
    // 0x5eb8e0: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x5eb8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x5eb8e4: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x5eb8e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x5eb8e8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x5eb8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x5eb8ec: 0xa3809a91  sb          $zero, -0x656F($gp)
    ctx->pc = 0x5eb8ecu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941329), (uint8_t)GPR_U32(ctx, 0));
    // 0x5eb8f0: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x5eb8f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x5eb8f4: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x5eb8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x5eb8f8: 0x3e00008  jr          $ra
    ctx->pc = 0x5EB8F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EB8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EB8F8u;
        // 0x5eb8fc: 0xaf839a94  sw          $v1, -0x656C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941332), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EB8F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EB900u;
}
