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

// Function: sub_007F4AB8
// Address: 0x7f4ab8 - 0x7f4ad0
void sub_007F4AB8_0x7f4ab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F4AB8_0x7f4ab8");
#endif

    ctx->pc = 0x7f4ab8u;

    // 0x7f4ab8: 0xa0860045  sb          $a2, 0x45($a0)
    ctx->pc = 0x7f4ab8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 69), (uint8_t)GPR_U32(ctx, 6));
    // 0x7f4abc: 0x3e00008  jr          $ra
    ctx->pc = 0x7F4ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F4AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4ABCu;
        // 0x7f4ac0: 0xac850048  sw          $a1, 0x48($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F4ABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F4AC4u;
    // 0x7f4ac4: 0x0  nop
    ctx->pc = 0x7f4ac4u;
    // NOP
    // 0x7f4ac8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x7f4ac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x7f4acc: 0x0  nop
    ctx->pc = 0x7f4accu;
    // NOP
}
