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

// Function: FUN_006632e0
// Address: 0x6632e0 - 0x663318
void FUN_006632e0_0x6632e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006632e0_0x6632e0");
#endif

    ctx->pc = 0x6632e0u;

    // 0x6632e0: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6632e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x6632e4: 0x24632d88  addiu       $v1, $v1, 0x2D88
    ctx->pc = 0x6632e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11656));
    // 0x6632e8: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x6632e8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x932DACu));
    // 0x6632ec: 0x8c650028  lw          $a1, 0x28($v1)
    ctx->pc = 0x6632ecu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x932DB0u));
    // 0x6632f0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x6632f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x6632f4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6632f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6632f8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x6632f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6632fc: 0xac440030  sw          $a0, 0x30($v0)
    ctx->pc = 0x6632fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 4));
    // 0x663300: 0x8c640024  lw          $a0, 0x24($v1)
    ctx->pc = 0x663300u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x663304: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x663304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x663308: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x663308u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x66330c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x66330cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x663310: 0x3e00008  jr          $ra
    ctx->pc = 0x663310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x663314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x663310u;
        // 0x663314: 0xa0600070  sb          $zero, 0x70($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 112), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x663310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x663318u;
}
