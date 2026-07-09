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

// Function: sub_00201A08
// Address: 0x201a08 - 0x201a28
void sub_00201A08_0x201a08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00201A08_0x201a08");
#endif

    ctx->pc = 0x201a08u;

    // 0x201a08: 0xaf80d8b0  sw          $zero, -0x2750($gp)
    ctx->pc = 0x201a08u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957232), GPR_U32(ctx, 0));
    // 0x201a0c: 0xaf80d8b4  sw          $zero, -0x274C($gp)
    ctx->pc = 0x201a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957236), GPR_U32(ctx, 0));
    // 0x201a10: 0xaf80d8b8  sw          $zero, -0x2748($gp)
    ctx->pc = 0x201a10u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957240), GPR_U32(ctx, 0));
    // 0x201a14: 0xaf80d8c4  sw          $zero, -0x273C($gp)
    ctx->pc = 0x201a14u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957252), GPR_U32(ctx, 0));
    // 0x201a18: 0xaf80d8bc  sw          $zero, -0x2744($gp)
    ctx->pc = 0x201a18u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957244), GPR_U32(ctx, 0));
    // 0x201a1c: 0x3e00008  jr          $ra
    ctx->pc = 0x201A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x201A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201A1Cu;
        // 0x201a20: 0xaf80d8c0  sw          $zero, -0x2740($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294957248), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x201A1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x201A24u;
    // 0x201a24: 0x0  nop
    ctx->pc = 0x201a24u;
    // NOP
}
