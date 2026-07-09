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

// Function: sub_003ED320
// Address: 0x3ed320 - 0x3ed338
void sub_003ED320_0x3ed320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003ED320_0x3ed320");
#endif

    ctx->pc = 0x3ed320u;

    // 0x3ed320: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3ed320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3ed324: 0xac85006c  sw          $a1, 0x6C($a0)
    ctx->pc = 0x3ed324u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 108), GPR_U32(ctx, 5));
    // 0x3ed328: 0xac820068  sw          $v0, 0x68($a0)
    ctx->pc = 0x3ed328u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 104), GPR_U32(ctx, 2));
    // 0x3ed32c: 0x3e00008  jr          $ra
    ctx->pc = 0x3ED32Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ED330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED32Cu;
        // 0x3ed330: 0xa0800a6d  sb          $zero, 0xA6D($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 2669), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ED32Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ED334u;
    // 0x3ed334: 0x0  nop
    ctx->pc = 0x3ed334u;
    // NOP
}
