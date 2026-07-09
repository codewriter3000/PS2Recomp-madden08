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

// Function: FUN_00591138
// Address: 0x591138 - 0x591160
void FUN_00591138_0x591138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00591138_0x591138");
#endif

    ctx->pc = 0x591138u;

    // 0x591138: 0xa080027c  sb          $zero, 0x27C($a0)
    ctx->pc = 0x591138u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 636), (uint8_t)GPR_U32(ctx, 0));
    // 0x59113c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x59113cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x591140: 0xa080027d  sb          $zero, 0x27D($a0)
    ctx->pc = 0x591140u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 637), (uint8_t)GPR_U32(ctx, 0));
    // 0x591144: 0xac830268  sw          $v1, 0x268($a0)
    ctx->pc = 0x591144u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 616), GPR_U32(ctx, 3));
    // 0x591148: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x591148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x59114c: 0x8c422810  lw          $v0, 0x2810($v0)
    ctx->pc = 0x59114cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912810u));
    // 0x591150: 0xac800264  sw          $zero, 0x264($a0)
    ctx->pc = 0x591150u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 612), GPR_U32(ctx, 0));
    // 0x591154: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x591154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x591158: 0x3e00008  jr          $ra
    ctx->pc = 0x591158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59115Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591158u;
        // 0x59115c: 0xaf8250a0  sw          $v0, 0x50A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 20640), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x591158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x591160u;
}
