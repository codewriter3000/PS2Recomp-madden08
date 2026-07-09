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

// Function: sub_00557EB0
// Address: 0x557eb0 - 0x557ec0
void sub_00557EB0_0x557eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00557EB0_0x557eb0");
#endif

    ctx->pc = 0x557eb0u;

    // 0x557eb0: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x557eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x557eb4: 0x3e00008  jr          $ra
    ctx->pc = 0x557EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x557EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557EB4u;
        // 0x557eb8: 0x8c62cdc8  lw          $v0, -0x3238($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294954440)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x557EB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x557EBCu;
    // 0x557ebc: 0x0  nop
    ctx->pc = 0x557ebcu;
    // NOP
}
