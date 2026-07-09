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

// Function: sub_0057B100
// Address: 0x57b100 - 0x57b118
void sub_0057B100_0x57b100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057B100_0x57b100");
#endif

    ctx->pc = 0x57b100u;

    // 0x57b100: 0x8f829344  lw          $v0, -0x6CBC($gp)
    ctx->pc = 0x57b100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939460)));
    // 0x57b104: 0x3e00008  jr          $ra
    ctx->pc = 0x57B104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57B108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57B104u;
        // 0x57b108: 0xa0445f19  sb          $a0, 0x5F19($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 24345), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57B104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57B10Cu;
    // 0x57b10c: 0x0  nop
    ctx->pc = 0x57b10cu;
    // NOP
    // 0x57b110: 0x90625f19  lbu         $v0, 0x5F19($v1)
    ctx->pc = 0x57b110u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 24345)));
    // 0x57b114: 0x0  nop
    ctx->pc = 0x57b114u;
    // NOP
}
