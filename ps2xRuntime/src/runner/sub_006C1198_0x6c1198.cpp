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

// Function: sub_006C1198
// Address: 0x6c1198 - 0x6c11a8
void sub_006C1198_0x6c1198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C1198_0x6c1198");
#endif

    ctx->pc = 0x6c1198u;

    // 0x6c1198: 0x3e00008  jr          $ra
    ctx->pc = 0x6C1198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C119Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1198u;
        // 0x6c119c: 0x9382bae9  lbu         $v0, -0x4517($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294949609)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C1198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C11A0u;
    // 0x6c11a0: 0xa382c000  sb          $v0, -0x4000($gp)
    ctx->pc = 0x6c11a0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294950912), (uint8_t)GPR_U32(ctx, 2));
    // 0x6c11a4: 0x0  nop
    ctx->pc = 0x6c11a4u;
    // NOP
}
