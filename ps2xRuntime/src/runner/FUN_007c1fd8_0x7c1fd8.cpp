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

// Function: FUN_007c1fd8
// Address: 0x7c1fd8 - 0x7c1fe8
void FUN_007c1fd8_0x7c1fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c1fd8_0x7c1fd8");
#endif

    ctx->pc = 0x7c1fd8u;

    // 0x7c1fd8: 0x48a00001  qmtc2.i     $zero, $vf0
    ctx->pc = 0x7c1fd8u;
    ctx->vu0_vf[0] = _mm_castsi128_ps(GPR_VEC(ctx, 0));
    // 0x7c1fdc: 0x48c45800  ctc2.ni     $a0, $vi11
    ctx->pc = 0x7c1fdcu;
    ctx->vu0_cmsar1 = GPR_U32(ctx, 4);
    // 0x7c1fe0: 0x3e00008  jr          $ra
    ctx->pc = 0x7C1FE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C1FE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C1FE8u;
}
