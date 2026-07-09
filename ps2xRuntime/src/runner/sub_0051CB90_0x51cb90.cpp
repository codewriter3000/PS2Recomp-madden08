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

// Function: sub_0051CB90
// Address: 0x51cb90 - 0x51cba0
void sub_0051CB90_0x51cb90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051CB90_0x51cb90");
#endif

    ctx->pc = 0x51cb90u;

    // 0x51cb90: 0x8f838d10  lw          $v1, -0x72F0($gp)
    ctx->pc = 0x51cb90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
    // 0x51cb94: 0x3e00008  jr          $ra
    ctx->pc = 0x51CB94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51CB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51CB94u;
        // 0x51cb98: 0x90620001  lbu         $v0, 0x1($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51CB94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51CB9Cu;
    // 0x51cb9c: 0x0  nop
    ctx->pc = 0x51cb9cu;
    // NOP
}
