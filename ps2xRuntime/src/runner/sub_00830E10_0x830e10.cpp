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

// Function: sub_00830E10
// Address: 0x830e10 - 0x830e30
void sub_00830E10_0x830e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00830E10_0x830e10");
#endif

    ctx->pc = 0x830e10u;

    // 0x830e10: 0x4003c800  mfc0        $v1, Reserved25
    ctx->pc = 0x830e10u;
    SET_GPR_S32(ctx, 3, (int32_t)ctx->cop0_perf);
    // 0x830e14: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x830e14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x830e18: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x830e18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x830e1c: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x830e1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x830e20: 0x4083c800  mtc0        $v1, Reserved25
    ctx->pc = 0x830e20u;
    ctx->cop0_perf = GPR_U32(ctx, 3);
    // 0x830e24: 0x3e00008  jr          $ra
    ctx->pc = 0x830E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x830E24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x830E2Cu;
    // 0x830e2c: 0x0  nop
    ctx->pc = 0x830e2cu;
    // NOP
}
