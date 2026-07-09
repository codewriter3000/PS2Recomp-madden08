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

// Function: sub_00703BC8
// Address: 0x703bc8 - 0x703bd8
void sub_00703BC8_0x703bc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00703BC8_0x703bc8");
#endif

    ctx->pc = 0x703bc8u;

    // 0x703bc8: 0x9382c87b  lbu         $v0, -0x3785($gp)
    ctx->pc = 0x703bc8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953083)));
    // 0x703bcc: 0x3e00008  jr          $ra
    ctx->pc = 0x703BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x703BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703BCCu;
        // 0x703bd0: 0xa380c87b  sb          $zero, -0x3785($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294953083), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x703BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x703BD4u;
    // 0x703bd4: 0x0  nop
    ctx->pc = 0x703bd4u;
    // NOP
}
