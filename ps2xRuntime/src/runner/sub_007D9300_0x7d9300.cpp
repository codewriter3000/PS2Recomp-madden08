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

// Function: sub_007D9300
// Address: 0x7d9300 - 0x7d9320
void sub_007D9300_0x7d9300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D9300_0x7d9300");
#endif

    ctx->pc = 0x7d9300u;

    // 0x7d9300: 0x8c830084  lw          $v1, 0x84($a0)
    ctx->pc = 0x7d9300u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 132)));
    // 0x7d9304: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x7d9304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7d9308: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7d9308u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7d930c: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x7d930cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x7d9310: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x7d9310u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7d9314: 0x3e00008  jr          $ra
    ctx->pc = 0x7D9314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D9314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D931Cu;
    // 0x7d931c: 0x0  nop
    ctx->pc = 0x7d931cu;
    // NOP
}
