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

// Function: FUN_00230bc8
// Address: 0x230bc8 - 0x230bd0
void FUN_00230bc8_0x230bc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00230bc8_0x230bc8");
#endif

    ctx->pc = 0x230bc8u;

    // 0x230bc8: 0x3e00008  jr          $ra
    ctx->pc = 0x230BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x230BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230BC8u;
        // 0x230bcc: 0xa384dcaa  sb          $a0, -0x2356($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294958250), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230BC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x230BD0u;
}
