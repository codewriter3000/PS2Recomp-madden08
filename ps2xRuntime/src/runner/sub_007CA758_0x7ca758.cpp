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

// Function: sub_007CA758
// Address: 0x7ca758 - 0x7ca768
void sub_007CA758_0x7ca758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CA758_0x7ca758");
#endif

    ctx->pc = 0x7ca758u;

    // 0x7ca758: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7ca758u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x7ca75c: 0x3e00008  jr          $ra
    ctx->pc = 0x7CA75Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CA760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA75Cu;
        // 0x7ca760: 0x8c628764  lw          $v0, -0x789C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294936420)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CA75Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CA764u;
    // 0x7ca764: 0x0  nop
    ctx->pc = 0x7ca764u;
    // NOP
}
