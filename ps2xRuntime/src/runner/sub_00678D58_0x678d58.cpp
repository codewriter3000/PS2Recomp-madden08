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

// Function: sub_00678D58
// Address: 0x678d58 - 0x678d68
void sub_00678D58_0x678d58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00678D58_0x678d58");
#endif

    ctx->pc = 0x678d58u;

    // 0x678d58: 0xaf84a590  sw          $a0, -0x5A70($gp)
    ctx->pc = 0x678d58u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944144), GPR_U32(ctx, 4));
    // 0x678d5c: 0x3e00008  jr          $ra
    ctx->pc = 0x678D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x678D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678D5Cu;
        // 0x678d60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x678D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x678D64u;
    // 0x678d64: 0x0  nop
    ctx->pc = 0x678d64u;
    // NOP
}
