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

// Function: FUN_0047d1d8
// Address: 0x47d1d8 - 0x47d1f0
void FUN_0047d1d8_0x47d1d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0047d1d8_0x47d1d8");
#endif

    ctx->pc = 0x47d1d8u;

    // 0x47d1d8: 0x8f828374  lw          $v0, -0x7C8C($gp)
    ctx->pc = 0x47d1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935412)));
    // 0x47d1dc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x47D1DCu;
    {
        const bool branch_taken_0x47d1dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47D1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D1DCu;
        // 0x47d1e0: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47d1dc) {
            ctx->pc = 0x47D1E8u;
            goto label_47d1e8;
        }
    }
    ctx->pc = 0x47D1E4u;
    // 0x47d1e4: 0xa04400a4  sb          $a0, 0xA4($v0)
    ctx->pc = 0x47d1e4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 164), (uint8_t)GPR_U32(ctx, 4));
label_47d1e8:
    // 0x47d1e8: 0x3e00008  jr          $ra
    ctx->pc = 0x47D1E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47D1E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47D1F0u;
}
