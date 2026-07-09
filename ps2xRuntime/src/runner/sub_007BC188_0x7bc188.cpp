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

// Function: sub_007BC188
// Address: 0x7bc188 - 0x7bc198
void sub_007BC188_0x7bc188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BC188_0x7bc188");
#endif

    ctx->pc = 0x7bc188u;

    // 0x7bc188: 0x3e00008  jr          $ra
    ctx->pc = 0x7BC188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BC18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC188u;
        // 0x7bc18c: 0xa3841b90  sb          $a0, 0x1B90($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7056), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BC188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BC190u;
    // 0x7bc190: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x7bc190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x7bc194: 0x0  nop
    ctx->pc = 0x7bc194u;
    // NOP
}
