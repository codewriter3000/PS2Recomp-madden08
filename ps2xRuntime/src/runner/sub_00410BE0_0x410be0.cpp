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

// Function: sub_00410BE0
// Address: 0x410be0 - 0x410bf0
void sub_00410BE0_0x410be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00410BE0_0x410be0");
#endif

    ctx->pc = 0x410be0u;

    // 0x410be0: 0x8f830918  lw          $v1, 0x918($gp)
    ctx->pc = 0x410be0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
    // 0x410be4: 0x3e00008  jr          $ra
    ctx->pc = 0x410BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x410BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x410BE4u;
        // 0x410be8: 0x90620050  lbu         $v0, 0x50($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x410BE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x410BECu;
    // 0x410bec: 0x0  nop
    ctx->pc = 0x410becu;
    // NOP
}
