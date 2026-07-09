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

// Function: sub_00592F70
// Address: 0x592f70 - 0x592fb0
void sub_00592F70_0x592f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00592F70_0x592f70");
#endif

    ctx->pc = 0x592f70u;

    // 0x592f70: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x592f70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x592f74: 0xaf8096b0  sw          $zero, -0x6950($gp)
    ctx->pc = 0x592f74u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940336), GPR_U32(ctx, 0));
    // 0x592f78: 0x24a54a90  addiu       $a1, $a1, 0x4A90
    ctx->pc = 0x592f78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19088));
    // 0x592f7c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x592f7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x592f80: 0x8ca30020  lw          $v1, 0x20($a1)
    ctx->pc = 0x592f80u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x864AB0u));
    // 0x592f84: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x592f84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x592f88: 0x24844ab8  addiu       $a0, $a0, 0x4AB8
    ctx->pc = 0x592f88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19128));
    // 0x592f8c: 0xa0660030  sb          $a2, 0x30($v1)
    ctx->pc = 0x592f8cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 48), (uint8_t)GPR_U32(ctx, 6));
    // 0x592f90: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x592f90u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x864AD8u));
    // 0x592f94: 0xa0460030  sb          $a2, 0x30($v0)
    ctx->pc = 0x592f94u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 48), (uint8_t)GPR_U32(ctx, 6));
    // 0x592f98: 0x8ca30020  lw          $v1, 0x20($a1)
    ctx->pc = 0x592f98u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x864AB0u));
    // 0x592f9c: 0xa0600033  sb          $zero, 0x33($v1)
    ctx->pc = 0x592f9cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 51), (uint8_t)GPR_U32(ctx, 0));
    // 0x592fa0: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x592fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x864AD8u));
    // 0x592fa4: 0x3e00008  jr          $ra
    ctx->pc = 0x592FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x592FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x592FA4u;
        // 0x592fa8: 0xa0400033  sb          $zero, 0x33($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 51), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x592FA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x592FACu;
    // 0x592fac: 0x0  nop
    ctx->pc = 0x592facu;
    // NOP
}
