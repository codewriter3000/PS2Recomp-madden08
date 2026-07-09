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

// Function: sub_005925B8
// Address: 0x5925b8 - 0x5925c8
void sub_005925B8_0x5925b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005925B8_0x5925b8");
#endif

    ctx->pc = 0x5925b8u;

    // 0x5925b8: 0xa38496ac  sb          $a0, -0x6954($gp)
    ctx->pc = 0x5925b8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294940332), (uint8_t)GPR_U32(ctx, 4));
    // 0x5925bc: 0x3e00008  jr          $ra
    ctx->pc = 0x5925BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5925C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5925BCu;
        // 0x5925c0: 0xa38596ad  sb          $a1, -0x6953($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294940333), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5925BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5925C4u;
    // 0x5925c4: 0x0  nop
    ctx->pc = 0x5925c4u;
    // NOP
}
