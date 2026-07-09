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

// Function: sub_00338D00
// Address: 0x338d00 - 0x338d10
void sub_00338D00_0x338d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00338D00_0x338d00");
#endif

    ctx->pc = 0x338d00u;

    // 0x338d00: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x338d00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x338d04: 0x3e00008  jr          $ra
    ctx->pc = 0x338D04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x338D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338D04u;
        // 0x338d08: 0xac4430c8  sw          $a0, 0x30C8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 12488), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x338D04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x338D0Cu;
    // 0x338d0c: 0x0  nop
    ctx->pc = 0x338d0cu;
    // NOP
}
