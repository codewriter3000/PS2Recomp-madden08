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

// Function: sub_0066D660
// Address: 0x66d660 - 0x66d670
void sub_0066D660_0x66d660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066D660_0x66d660");
#endif

    ctx->pc = 0x66d660u;

    // 0x66d660: 0xaf84a430  sw          $a0, -0x5BD0($gp)
    ctx->pc = 0x66d660u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943792), GPR_U32(ctx, 4));
    // 0x66d664: 0x3e00008  jr          $ra
    ctx->pc = 0x66D664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66D668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D664u;
        // 0x66d668: 0xaf85a438  sw          $a1, -0x5BC8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943800), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66D664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66D66Cu;
    // 0x66d66c: 0x0  nop
    ctx->pc = 0x66d66cu;
    // NOP
}
