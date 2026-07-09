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

// Function: sub_007C0418
// Address: 0x7c0418 - 0x7c0428
void sub_007C0418_0x7c0418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C0418_0x7c0418");
#endif

    ctx->pc = 0x7c0418u;

    // 0x7c0418: 0x3e00008  jr          $ra
    ctx->pc = 0x7C0418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C041Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0418u;
        // 0x7c041c: 0xa3841c0c  sb          $a0, 0x1C0C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7180), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C0418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C0420u;
    // 0x7c0420: 0xa785c03a  sh          $a1, -0x3FC6($gp)
    ctx->pc = 0x7c0420u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294950970), (uint16_t)GPR_U32(ctx, 5));
    // 0x7c0424: 0x0  nop
    ctx->pc = 0x7c0424u;
    // NOP
}
