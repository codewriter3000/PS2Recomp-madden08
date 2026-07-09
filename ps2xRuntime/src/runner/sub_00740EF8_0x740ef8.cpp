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

// Function: sub_00740EF8
// Address: 0x740ef8 - 0x740f08
void sub_00740EF8_0x740ef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00740EF8_0x740ef8");
#endif

    ctx->pc = 0x740ef8u;

    // 0x740ef8: 0xa380cd50  sb          $zero, -0x32B0($gp)
    ctx->pc = 0x740ef8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954320), (uint8_t)GPR_U32(ctx, 0));
    // 0x740efc: 0x3e00008  jr          $ra
    ctx->pc = 0x740EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x740F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740EFCu;
        // 0x740f00: 0xa380cd51  sb          $zero, -0x32AF($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954321), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x740EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x740F04u;
    // 0x740f04: 0x0  nop
    ctx->pc = 0x740f04u;
    // NOP
}
