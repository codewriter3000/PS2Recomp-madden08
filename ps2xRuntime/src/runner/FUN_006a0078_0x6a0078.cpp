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

// Function: FUN_006a0078
// Address: 0x6a0078 - 0x6a0080
void FUN_006a0078_0x6a0078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a0078_0x6a0078");
#endif

    ctx->pc = 0x6a0078u;

    // 0x6a0078: 0x3e00008  jr          $ra
    ctx->pc = 0x6A0078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A007Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0078u;
        // 0x6a007c: 0xa384b350  sb          $a0, -0x4CB0($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294947664), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A0078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A0080u;
}
