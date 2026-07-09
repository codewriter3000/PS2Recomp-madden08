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

// Function: sub_00406370
// Address: 0x406370 - 0x406380
void sub_00406370_0x406370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00406370_0x406370");
#endif

    ctx->pc = 0x406370u;

    // 0x406370: 0xac860980  sw          $a2, 0x980($a0)
    ctx->pc = 0x406370u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 2432), GPR_U32(ctx, 6));
    // 0x406374: 0x3e00008  jr          $ra
    ctx->pc = 0x406374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x406378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x406374u;
        // 0x406378: 0xac85097c  sw          $a1, 0x97C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 2428), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x406374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40637Cu;
    // 0x40637c: 0x0  nop
    ctx->pc = 0x40637cu;
    // NOP
}
