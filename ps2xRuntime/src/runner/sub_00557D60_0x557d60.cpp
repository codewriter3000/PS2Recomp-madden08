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

// Function: sub_00557D60
// Address: 0x557d60 - 0x557d70
void sub_00557D60_0x557d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00557D60_0x557d60");
#endif

    ctx->pc = 0x557d60u;

    // 0x557d60: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x557d60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x557d64: 0x3e00008  jr          $ra
    ctx->pc = 0x557D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x557D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557D64u;
        // 0x557d68: 0xa040cddd  sb          $zero, -0x3223($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4294954461), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x557D64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x557D6Cu;
    // 0x557d6c: 0x0  nop
    ctx->pc = 0x557d6cu;
    // NOP
}
