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

// Function: sub_00334118
// Address: 0x334118 - 0x334128
void sub_00334118_0x334118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00334118_0x334118");
#endif

    ctx->pc = 0x334118u;

    // 0x334118: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x334118u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x33411c: 0x3e00008  jr          $ra
    ctx->pc = 0x33411Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x334120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33411Cu;
        // 0x334120: 0xac443020  sw          $a0, 0x3020($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 12320), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33411Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x334124u;
    // 0x334124: 0x0  nop
    ctx->pc = 0x334124u;
    // NOP
}
