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

// Function: sub_007D9320
// Address: 0x7d9320 - 0x7d9340
void sub_007D9320_0x7d9320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D9320_0x7d9320");
#endif

    ctx->pc = 0x7d9320u;

    // 0x7d9320: 0x8c830084  lw          $v1, 0x84($a0)
    ctx->pc = 0x7d9320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 132)));
    // 0x7d9324: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x7d9324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7d9328: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7d9328u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7d932c: 0x304200bf  andi        $v0, $v0, 0xBF
    ctx->pc = 0x7d932cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)191);
    // 0x7d9330: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x7d9330u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7d9334: 0x3e00008  jr          $ra
    ctx->pc = 0x7D9334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D9334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D933Cu;
    // 0x7d933c: 0x0  nop
    ctx->pc = 0x7d933cu;
    // NOP
}
