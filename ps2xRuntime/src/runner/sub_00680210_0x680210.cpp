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

// Function: sub_00680210
// Address: 0x680210 - 0x680220
void sub_00680210_0x680210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00680210_0x680210");
#endif

    ctx->pc = 0x680210u;

    // 0x680210: 0xaf80a62c  sw          $zero, -0x59D4($gp)
    ctx->pc = 0x680210u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944300), GPR_U32(ctx, 0));
    // 0x680214: 0x3e00008  jr          $ra
    ctx->pc = 0x680214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x680218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680214u;
        // 0x680218: 0xaf80a628  sw          $zero, -0x59D8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294944296), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x680214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68021Cu;
    // 0x68021c: 0x0  nop
    ctx->pc = 0x68021cu;
    // NOP
}
