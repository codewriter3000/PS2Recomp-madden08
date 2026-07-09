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

// Function: sub_002C7020
// Address: 0x2c7020 - 0x2c7030
void sub_002C7020_0x2c7020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C7020_0x2c7020");
#endif

    ctx->pc = 0x2c7020u;

    // 0x2c7020: 0xaf8006f4  sw          $zero, 0x6F4($gp)
    ctx->pc = 0x2c7020u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 1780), GPR_U32(ctx, 0));
    // 0x2c7024: 0x3e00008  jr          $ra
    ctx->pc = 0x2C7024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7024u;
        // 0x2c7028: 0xa38006f1  sb          $zero, 0x6F1($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 1777), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C702Cu;
    // 0x2c702c: 0x0  nop
    ctx->pc = 0x2c702cu;
    // NOP
}
