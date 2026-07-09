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

// Function: sub_006929A0
// Address: 0x6929a0 - 0x6929d0
void sub_006929A0_0x6929a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006929A0_0x6929a0");
#endif

    ctx->pc = 0x6929a0u;

    // 0x6929a0: 0x3c050093  lui         $a1, 0x93
    ctx->pc = 0x6929a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
    // 0x6929a4: 0x24a53100  addiu       $a1, $a1, 0x3100
    ctx->pc = 0x6929a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12544));
    // 0x6929a8: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x6929a8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x93310Cu));
    // 0x6929ac: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x6929acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x6929b0: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x6929b0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x933114u));
    // 0x6929b4: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x6929b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x6929b8: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x6929b8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x933110u));
    // 0x6929bc: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x6929bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x6929c0: 0x8ca30018  lw          $v1, 0x18($a1)
    ctx->pc = 0x6929c0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x933118u));
    // 0x6929c4: 0x3e00008  jr          $ra
    ctx->pc = 0x6929C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6929C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6929C4u;
        // 0x6929c8: 0xac83000c  sw          $v1, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6929C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6929CCu;
    // 0x6929cc: 0x0  nop
    ctx->pc = 0x6929ccu;
    // NOP
}
