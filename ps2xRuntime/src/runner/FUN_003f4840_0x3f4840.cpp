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

// Function: FUN_003f4840
// Address: 0x3f4840 - 0x3f4870
void FUN_003f4840_0x3f4840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f4840_0x3f4840");
#endif

    ctx->pc = 0x3f4840u;

    // 0x3f4840: 0x9082018f  lbu         $v0, 0x18F($a0)
    ctx->pc = 0x3f4840u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 399)));
    // 0x3f4844: 0x9083018e  lbu         $v1, 0x18E($a0)
    ctx->pc = 0x3f4844u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 398)));
    // 0x3f4848: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3f4848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x3f484c: 0xa082018f  sb          $v0, 0x18F($a0)
    ctx->pc = 0x3f484cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 399), (uint8_t)GPR_U32(ctx, 2));
    // 0x3f4850: 0xa0a30001  sb          $v1, 0x1($a1)
    ctx->pc = 0x3f4850u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x3f4854: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x3f4854u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3f4858: 0x9083018f  lbu         $v1, 0x18F($a0)
    ctx->pc = 0x3f4858u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 399)));
    // 0x3f485c: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x3F485Cu;
    {
        const bool branch_taken_0x3f485c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F4860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F485Cu;
        // 0x3f4860: 0xa082018e  sb          $v0, 0x18E($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 398), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f485c) {
            ctx->pc = 0x3F4868u;
            goto label_3f4868;
        }
    }
    ctx->pc = 0x3F4864u;
    // 0x3f4864: 0xa080018d  sb          $zero, 0x18D($a0)
    ctx->pc = 0x3f4864u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 397), (uint8_t)GPR_U32(ctx, 0));
label_3f4868:
    // 0x3f4868: 0x3e00008  jr          $ra
    ctx->pc = 0x3F4868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F4868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F4870u;
}
