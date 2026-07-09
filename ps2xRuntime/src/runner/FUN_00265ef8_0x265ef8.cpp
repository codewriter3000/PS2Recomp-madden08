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

// Function: FUN_00265ef8
// Address: 0x265ef8 - 0x265f00
void FUN_00265ef8_0x265ef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00265ef8_0x265ef8");
#endif

    ctx->pc = 0x265ef8u;

    // 0x265ef8: 0x3e00008  jr          $ra
    ctx->pc = 0x265EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x265EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265EF8u;
        // 0x265efc: 0xa384ed60  sb          $a0, -0x12A0($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294962528), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265EF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x265F00u;
}
