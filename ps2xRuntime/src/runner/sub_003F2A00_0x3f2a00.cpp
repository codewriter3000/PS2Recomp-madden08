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

// Function: sub_003F2A00
// Address: 0x3f2a00 - 0x3f2a10
void sub_003F2A00_0x3f2a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F2A00_0x3f2a00");
#endif

    ctx->pc = 0x3f2a00u;

    // 0x3f2a00: 0xac865470  sw          $a2, 0x5470($a0)
    ctx->pc = 0x3f2a00u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 21616), GPR_U32(ctx, 6));
    // 0x3f2a04: 0x3e00008  jr          $ra
    ctx->pc = 0x3F2A04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F2A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2A04u;
        // 0x3f2a08: 0xac85546c  sw          $a1, 0x546C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 21612), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F2A04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F2A0Cu;
    // 0x3f2a0c: 0x0  nop
    ctx->pc = 0x3f2a0cu;
    // NOP
}
