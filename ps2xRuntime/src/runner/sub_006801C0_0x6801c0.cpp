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

// Function: sub_006801C0
// Address: 0x6801c0 - 0x6801d8
void sub_006801C0_0x6801c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006801C0_0x6801c0");
#endif

    ctx->pc = 0x6801c0u;

    // 0x6801c0: 0xaf80a628  sw          $zero, -0x59D8($gp)
    ctx->pc = 0x6801c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944296), GPR_U32(ctx, 0));
    // 0x6801c4: 0xaf80a62c  sw          $zero, -0x59D4($gp)
    ctx->pc = 0x6801c4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944300), GPR_U32(ctx, 0));
    // 0x6801c8: 0xa380a630  sb          $zero, -0x59D0($gp)
    ctx->pc = 0x6801c8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944304), (uint8_t)GPR_U32(ctx, 0));
    // 0x6801cc: 0x3e00008  jr          $ra
    ctx->pc = 0x6801CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6801D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6801CCu;
        // 0x6801d0: 0xa380a631  sb          $zero, -0x59CF($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294944305), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6801CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6801D4u;
    // 0x6801d4: 0x0  nop
    ctx->pc = 0x6801d4u;
    // NOP
}
