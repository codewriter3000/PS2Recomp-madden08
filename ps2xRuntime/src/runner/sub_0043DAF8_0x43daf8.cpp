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

// Function: sub_0043DAF8
// Address: 0x43daf8 - 0x43db10
void sub_0043DAF8_0x43daf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043DAF8_0x43daf8");
#endif

    ctx->pc = 0x43daf8u;

    // 0x43daf8: 0x8f830d94  lw          $v1, 0xD94($gp)
    ctx->pc = 0x43daf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43dafc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x43dafcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x43db00: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x43db00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x43db04: 0x3e00008  jr          $ra
    ctx->pc = 0x43DB04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43DB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DB04u;
        // 0x43db08: 0x8c620084  lw          $v0, 0x84($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43DB04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43DB0Cu;
    // 0x43db0c: 0x0  nop
    ctx->pc = 0x43db0cu;
    // NOP
}
