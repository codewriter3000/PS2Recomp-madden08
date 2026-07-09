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

// Function: FUN_008112f8
// Address: 0x8112f8 - 0x811310
void FUN_008112f8_0x8112f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008112f8_0x8112f8");
#endif

    ctx->pc = 0x8112f8u;

    // 0x8112f8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x8112f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x8112fc: 0x2442d6a0  addiu       $v0, $v0, -0x2960
    ctx->pc = 0x8112fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956704));
    // 0x811300: 0xd8530000  lqc2        $vf19, 0x0($v0)
    ctx->pc = 0x811300u;
    ctx->vu0_vf[19] = _mm_castsi128_ps(FAST_READ128(0x88D6A0u));
    // 0x811304: 0xd8520010  lqc2        $vf18, 0x10($v0)
    ctx->pc = 0x811304u;
    ctx->vu0_vf[18] = _mm_castsi128_ps(FAST_READ128(0x88D6B0u));
    // 0x811308: 0x3e00008  jr          $ra
    ctx->pc = 0x811308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x811308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x811310u;
}
