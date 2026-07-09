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

// Function: FUN_007c3cd0
// Address: 0x7c3cd0 - 0x7c3cf8
void FUN_007c3cd0_0x7c3cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c3cd0_0x7c3cd0");
#endif

    ctx->pc = 0x7c3cd0u;

    // 0x7c3cd0: 0xc78080b4  lwc1        $f0, -0x7F4C($gp)
    ctx->pc = 0x7c3cd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934708)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7c3cd4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x7c3cd4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7c3cd8: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x7c3cd8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7c3cdc: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x7C3CDCu;
    {
        const bool branch_taken_0x7c3cdc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7c3cdc) {
            ctx->pc = 0x7C3CF0u;
            goto label_7c3cf0;
        }
    }
    ctx->pc = 0x7C3CE4u;
    // 0x7c3ce4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7c3ce4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7c3ce8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7c3ce8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7c3cec: 0x460c0043  div.s       $f1, $f0, $f12
    ctx->pc = 0x7c3cecu;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[1] = ctx->f[0] / ctx->f[12];
label_7c3cf0:
    // 0x7c3cf0: 0x3e00008  jr          $ra
    ctx->pc = 0x7C3CF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C3CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3CF0u;
        // 0x7c3cf4: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C3CF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C3CF8u;
}
