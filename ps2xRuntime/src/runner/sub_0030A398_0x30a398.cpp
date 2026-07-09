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

// Function: sub_0030A398
// Address: 0x30a398 - 0x30a3a8
void sub_0030A398_0x30a398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030A398_0x30a398");
#endif

    ctx->pc = 0x30a398u;

    // 0x30a398: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x30a398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x30a39c: 0x3e00008  jr          $ra
    ctx->pc = 0x30A39Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30A3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A39Cu;
        // 0x30a3a0: 0xac403374  sw          $zero, 0x3374($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 13172), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30A39Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30A3A4u;
    // 0x30a3a4: 0x0  nop
    ctx->pc = 0x30a3a4u;
    // NOP
}
