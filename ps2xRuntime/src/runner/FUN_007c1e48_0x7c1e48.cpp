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

// Function: FUN_007c1e48
// Address: 0x7c1e48 - 0x7c1e60
void FUN_007c1e48_0x7c1e48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c1e48_0x7c1e48");
#endif

    ctx->pc = 0x7c1e48u;

    // 0x7c1e48: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7c1e48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c1e4c: 0x48a00001  qmtc2.i     $zero, $vf0
    ctx->pc = 0x7c1e4cu;
    ctx->vu0_vf[0] = _mm_castsi128_ps(GPR_VEC(ctx, 0));
    // 0x7c1e50: 0x4a0020f0  viadd       $vi3, $vi4, $vi0
    ctx->pc = 0x7c1e50u;
    ctx->vi[3] = ctx->vi[4] + ctx->vi[0];
    // 0x7c1e54: 0x4a000170  viadd       $vi5, $vi0, $vi0
    ctx->pc = 0x7c1e54u;
    ctx->vi[5] = ctx->vi[0] + ctx->vi[0];
    // 0x7c1e58: 0x3e00008  jr          $ra
    ctx->pc = 0x7C1E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C1E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C1E60u;
}
