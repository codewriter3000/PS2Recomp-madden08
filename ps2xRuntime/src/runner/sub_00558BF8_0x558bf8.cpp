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

// Function: sub_00558BF8
// Address: 0x558bf8 - 0x558c08
void sub_00558BF8_0x558bf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00558BF8_0x558bf8");
#endif

    ctx->pc = 0x558bf8u;

    // 0x558bf8: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x558bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x558bfc: 0x3e00008  jr          $ra
    ctx->pc = 0x558BFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x558C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558BFCu;
        // 0x558c00: 0x8c62cdcc  lw          $v0, -0x3234($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294954444)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x558BFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x558C04u;
    // 0x558c04: 0x0  nop
    ctx->pc = 0x558c04u;
    // NOP
}
