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

// Function: sub_007A5608
// Address: 0x7a5608 - 0x7a5618
void sub_007A5608_0x7a5608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A5608_0x7a5608");
#endif

    ctx->pc = 0x7a5608u;

    // 0x7a5608: 0xaf841a04  sw          $a0, 0x1A04($gp)
    ctx->pc = 0x7a5608u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 6660), GPR_U32(ctx, 4));
    // 0x7a560c: 0x3e00008  jr          $ra
    ctx->pc = 0x7A560Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A5610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A560Cu;
        // 0x7a5610: 0xaf851a08  sw          $a1, 0x1A08($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 6664), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A560Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A5614u;
    // 0x7a5614: 0x0  nop
    ctx->pc = 0x7a5614u;
    // NOP
}
