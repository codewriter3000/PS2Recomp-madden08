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

// Function: sub_001C0E00
// Address: 0x1c0e00 - 0x1c0e10
void sub_001C0E00_0x1c0e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C0E00_0x1c0e00");
#endif

    ctx->pc = 0x1c0e00u;

    // 0x1c0e00: 0x3e00008  jr          $ra
    ctx->pc = 0x1C0E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C0E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0E00u;
        // 0x1c0e04: 0xaf84d77c  sw          $a0, -0x2884($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294956924), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0E08u;
    // 0x1c0e08: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1c0e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c0e0c: 0x0  nop
    ctx->pc = 0x1c0e0cu;
    // NOP
}
