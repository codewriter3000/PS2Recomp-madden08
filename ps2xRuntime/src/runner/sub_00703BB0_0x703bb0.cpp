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

// Function: sub_00703BB0
// Address: 0x703bb0 - 0x703bc0
void sub_00703BB0_0x703bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00703BB0_0x703bb0");
#endif

    ctx->pc = 0x703bb0u;

    // 0x703bb0: 0x3e00008  jr          $ra
    ctx->pc = 0x703BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x703BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703BB0u;
        // 0x703bb4: 0xa380c87a  sb          $zero, -0x3786($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294953082), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x703BB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x703BB8u;
    // 0x703bb8: 0xa382c000  sb          $v0, -0x4000($gp)
    ctx->pc = 0x703bb8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294950912), (uint8_t)GPR_U32(ctx, 2));
    // 0x703bbc: 0x0  nop
    ctx->pc = 0x703bbcu;
    // NOP
}
