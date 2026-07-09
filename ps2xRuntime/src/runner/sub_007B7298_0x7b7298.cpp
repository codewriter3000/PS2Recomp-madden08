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

// Function: sub_007B7298
// Address: 0x7b7298 - 0x7b72a8
void sub_007B7298_0x7b7298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B7298_0x7b7298");
#endif

    ctx->pc = 0x7b7298u;

    // 0x7b7298: 0xaf841af8  sw          $a0, 0x1AF8($gp)
    ctx->pc = 0x7b7298u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 6904), GPR_U32(ctx, 4));
    // 0x7b729c: 0x3e00008  jr          $ra
    ctx->pc = 0x7B729Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B72A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B729Cu;
        // 0x7b72a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B729Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B72A4u;
    // 0x7b72a4: 0x0  nop
    ctx->pc = 0x7b72a4u;
    // NOP
}
