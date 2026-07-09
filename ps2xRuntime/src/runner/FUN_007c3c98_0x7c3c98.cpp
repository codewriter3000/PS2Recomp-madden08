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

// Function: FUN_007c3c98
// Address: 0x7c3c98 - 0x7c3cd0
void FUN_007c3c98_0x7c3c98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c3c98_0x7c3c98");
#endif

    ctx->pc = 0x7c3c98u;

    // 0x7c3c98: 0x460c0304  c1          0xC0304
    ctx->pc = 0x7c3c98u;
    ctx->f[12] = FPU_SQRT_S(ctx->f[0]);
    // 0x7c3c9c: 0xc78080b0  lwc1        $f0, -0x7F50($gp)
    ctx->pc = 0x7c3c9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934704)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7c3ca0: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x7c3ca0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7c3ca4: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x7C3CA4u;
    {
        const bool branch_taken_0x7c3ca4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7c3ca4) {
            ctx->pc = 0x7C3CC0u;
            goto label_7c3cc0;
        }
    }
    ctx->pc = 0x7C3CACu;
    // 0x7c3cac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7c3cacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7c3cb0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7c3cb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7c3cb4: 0x460c0303  div.s       $f12, $f0, $f12
    ctx->pc = 0x7c3cb4u;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[12] = ctx->f[0] / ctx->f[12];
    // 0x7c3cb8: 0x3e00008  jr          $ra
    ctx->pc = 0x7C3CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C3CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3CB8u;
        // 0x7c3cbc: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C3CB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C3CC0u;
label_7c3cc0:
    // 0x7c3cc0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x7c3cc0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x7c3cc4: 0x46006006  mov.s       $f0, $f12
    ctx->pc = 0x7c3cc4u;
    ctx->f[0] = FPU_MOV_S(ctx->f[12]);
    // 0x7c3cc8: 0x3e00008  jr          $ra
    ctx->pc = 0x7C3CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C3CC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C3CD0u;
}
