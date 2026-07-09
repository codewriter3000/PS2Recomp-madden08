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

// Function: FUN_005933f0
// Address: 0x5933f0 - 0x593428
void FUN_005933f0_0x5933f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005933f0_0x5933f0");
#endif

    ctx->pc = 0x5933f0u;

    // 0x5933f0: 0x8f8896b4  lw          $t0, -0x694C($gp)
    ctx->pc = 0x5933f0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940340)));
    // 0x5933f4: 0x3c070086  lui         $a3, 0x86
    ctx->pc = 0x5933f4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
    // 0x5933f8: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x5933f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x5933fc: 0x24e74b08  addiu       $a3, $a3, 0x4B08
    ctx->pc = 0x5933fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 19208));
    // 0x593400: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x593400u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x593404: 0x81880  sll         $v1, $t0, 2
    ctx->pc = 0x593404u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x593408: 0x24c64ae0  addiu       $a2, $a2, 0x4AE0
    ctx->pc = 0x593408u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 19168));
    // 0x59340c: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x59340cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x593410: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x593410u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x593414: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x593414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x593418: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x593418u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x59341c: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x59341cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x593420: 0x3e00008  jr          $ra
    ctx->pc = 0x593420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x593424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x593420u;
        // 0x593424: 0xaf8896b4  sw          $t0, -0x694C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294940340), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x593420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x593428u;
}
