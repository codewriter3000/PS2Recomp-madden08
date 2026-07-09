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

// Function: sub_00262008
// Address: 0x262008 - 0x262018
void sub_00262008_0x262008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00262008_0x262008");
#endif

    ctx->pc = 0x262008u;

    // 0x262008: 0xa784eb98  sh          $a0, -0x1468($gp)
    ctx->pc = 0x262008u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294962072), (uint16_t)GPR_U32(ctx, 4));
    // 0x26200c: 0x3e00008  jr          $ra
    ctx->pc = 0x26200Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26200Cu;
        // 0x262010: 0xa785eb9a  sh          $a1, -0x1466($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294962074), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26200Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x262014u;
    // 0x262014: 0x0  nop
    ctx->pc = 0x262014u;
    // NOP
}
