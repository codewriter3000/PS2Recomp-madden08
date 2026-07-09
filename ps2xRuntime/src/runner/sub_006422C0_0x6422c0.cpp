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

// Function: sub_006422C0
// Address: 0x6422c0 - 0x6422d0
void sub_006422C0_0x6422c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006422C0_0x6422c0");
#endif

    ctx->pc = 0x6422c0u;

    // 0x6422c0: 0xaf80a03c  sw          $zero, -0x5FC4($gp)
    ctx->pc = 0x6422c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942780), GPR_U32(ctx, 0));
    // 0x6422c4: 0x3e00008  jr          $ra
    ctx->pc = 0x6422C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6422C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6422C4u;
        // 0x6422c8: 0xaf80a040  sw          $zero, -0x5FC0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942784), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6422C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6422CCu;
    // 0x6422cc: 0x0  nop
    ctx->pc = 0x6422ccu;
    // NOP
}
