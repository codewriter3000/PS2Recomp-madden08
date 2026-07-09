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

// Function: sub_0043DA88
// Address: 0x43da88 - 0x43daa0
void sub_0043DA88_0x43da88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043DA88_0x43da88");
#endif

    ctx->pc = 0x43da88u;

    // 0x43da88: 0x8f830d94  lw          $v1, 0xD94($gp)
    ctx->pc = 0x43da88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43da8c: 0x8c64008c  lw          $a0, 0x8C($v1)
    ctx->pc = 0x43da8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
    // 0x43da90: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x43da90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
    // 0x43da94: 0x3e00008  jr          $ra
    ctx->pc = 0x43DA94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43DA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43DA94u;
        // 0x43da98: 0x441021  addu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43DA94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43DA9Cu;
    // 0x43da9c: 0x0  nop
    ctx->pc = 0x43da9cu;
    // NOP
}
