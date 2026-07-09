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

// Function: FUN_007b0f68
// Address: 0x7b0f68 - 0x7b0f88
void FUN_007b0f68_0x7b0f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b0f68_0x7b0f68");
#endif

    ctx->pc = 0x7b0f68u;

    // 0x7b0f68: 0x460d6001  sub.s       $f0, $f12, $f13
    ctx->pc = 0x7b0f68u;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[13]);
    // 0x7b0f6c: 0x460e0382  mul.s       $f14, $f0, $f14
    ctx->pc = 0x7b0f6cu;
    ctx->f[14] = FPU_MUL_S(ctx->f[0], ctx->f[14]);
    // 0x7b0f70: 0x460f7380  add.s       $f14, $f14, $f15
    ctx->pc = 0x7b0f70u;
    ctx->f[14] = FPU_ADD_S(ctx->f[14], ctx->f[15]);
    // 0x7b0f74: 0x460e0382  mul.s       $f14, $f0, $f14
    ctx->pc = 0x7b0f74u;
    ctx->f[14] = FPU_MUL_S(ctx->f[0], ctx->f[14]);
    // 0x7b0f78: 0x46107380  add.s       $f14, $f14, $f16
    ctx->pc = 0x7b0f78u;
    ctx->f[14] = FPU_ADD_S(ctx->f[14], ctx->f[16]);
    // 0x7b0f7c: 0x460e0002  mul.s       $f0, $f0, $f14
    ctx->pc = 0x7b0f7cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[14]);
    // 0x7b0f80: 0x3e00008  jr          $ra
    ctx->pc = 0x7B0F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B0F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0F80u;
        // 0x7b0f84: 0x46110000  add.s       $f0, $f0, $f17 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[17]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B0F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B0F88u;
}
