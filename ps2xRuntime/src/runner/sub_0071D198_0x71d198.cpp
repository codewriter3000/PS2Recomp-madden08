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

// Function: sub_0071D198
// Address: 0x71d198 - 0x71d1b0
void sub_0071D198_0x71d198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0071D198_0x71d198");
#endif

    ctx->pc = 0x71d198u;

    // 0x71d198: 0x8f82cc24  lw          $v0, -0x33DC($gp)
    ctx->pc = 0x71d198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954020)));
    // 0x71d19c: 0x42027  nor         $a0, $zero, $a0
    ctx->pc = 0x71d19cu;
    SET_GPR_U64(ctx, 4, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 4)));
    // 0x71d1a0: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x71d1a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x71d1a4: 0x3e00008  jr          $ra
    ctx->pc = 0x71D1A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71D1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D1A4u;
        // 0x71d1a8: 0xaf82cc24  sw          $v0, -0x33DC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954020), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71D1A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71D1ACu;
    // 0x71d1ac: 0x0  nop
    ctx->pc = 0x71d1acu;
    // NOP
}
