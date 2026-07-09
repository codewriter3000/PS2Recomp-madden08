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

// Function: sub_007EB038
// Address: 0x7eb038 - 0x7eb050
void sub_007EB038_0x7eb038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EB038_0x7eb038");
#endif

    ctx->pc = 0x7eb038u;

    // 0x7eb038: 0x3e00008  jr          $ra
    ctx->pc = 0x7EB038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EB03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB038u;
        // 0x7eb03c: 0x93821f71  lbu         $v0, 0x1F71($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 8049)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EB038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EB040u;
    // 0x7eb040: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x7eb040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x7eb044: 0x0  nop
    ctx->pc = 0x7eb044u;
    // NOP
    // 0x7eb048: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x7eb048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x7eb04c: 0x0  nop
    ctx->pc = 0x7eb04cu;
    // NOP
}
