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

// Function: sub_00492370
// Address: 0x492370 - 0x492380
void sub_00492370_0x492370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00492370_0x492370");
#endif

    ctx->pc = 0x492370u;

    // 0x492370: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x492370u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x492374: 0x3e00008  jr          $ra
    ctx->pc = 0x492374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x492378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492374u;
        // 0x492378: 0xac444e00  sw          $a0, 0x4E00($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 19968), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x492374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49237Cu;
    // 0x49237c: 0x0  nop
    ctx->pc = 0x49237cu;
    // NOP
}
