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

// Function: sub_0074ED18
// Address: 0x74ed18 - 0x74ed28
void sub_0074ED18_0x74ed18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0074ED18_0x74ed18");
#endif

    ctx->pc = 0x74ed18u;

    // 0x74ed18: 0xaf84cef8  sw          $a0, -0x3108($gp)
    ctx->pc = 0x74ed18u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954744), GPR_U32(ctx, 4));
    // 0x74ed1c: 0x3e00008  jr          $ra
    ctx->pc = 0x74ED1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74ED20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74ED1Cu;
        // 0x74ed20: 0xaf85cefc  sw          $a1, -0x3104($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954748), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74ED1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74ED24u;
    // 0x74ed24: 0x0  nop
    ctx->pc = 0x74ed24u;
    // NOP
}
