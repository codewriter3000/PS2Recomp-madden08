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

// Function: sub_007CA790
// Address: 0x7ca790 - 0x7ca7a8
void sub_007CA790_0x7ca790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CA790_0x7ca790");
#endif

    ctx->pc = 0x7ca790u;

    // 0x7ca790: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7ca790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7ca794: 0x3e00008  jr          $ra
    ctx->pc = 0x7CA794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CA798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA794u;
        // 0x7ca798: 0xac4487a8  sw          $a0, -0x7858($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294936488), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CA794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CA79Cu;
    // 0x7ca79c: 0x0  nop
    ctx->pc = 0x7ca79cu;
    // NOP
    // 0x7ca7a0: 0x0  nop
    ctx->pc = 0x7ca7a0u;
    // NOP
    // 0x7ca7a4: 0x0  nop
    ctx->pc = 0x7ca7a4u;
    // NOP
}
