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

// Function: sub_007C4530
// Address: 0x7c4530 - 0x7c4548
void sub_007C4530_0x7c4530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C4530_0x7c4530");
#endif

    ctx->pc = 0x7c4530u;

    // 0x7c4530: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x7c4530u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7c4534: 0xd8850010  lqc2        $vf5, 0x10($a0)
    ctx->pc = 0x7c4534u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x7c4538: 0xd8860020  lqc2        $vf6, 0x20($a0)
    ctx->pc = 0x7c4538u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x7c453c: 0x3e00008  jr          $ra
    ctx->pc = 0x7C453Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C453Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C4544u;
    // 0x7c4544: 0x0  nop
    ctx->pc = 0x7c4544u;
    // NOP
}
