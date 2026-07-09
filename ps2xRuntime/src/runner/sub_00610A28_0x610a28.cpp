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

// Function: sub_00610A28
// Address: 0x610a28 - 0x610a98
void sub_00610A28_0x610a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00610A28_0x610a28");
#endif

    ctx->pc = 0x610a28u;

    // 0x610a28: 0xc48301d4  lwc1        $f3, 0x1D4($a0)
    ctx->pc = 0x610a28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 468)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x610a2c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x610a2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x610a30: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x610a30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x610a34: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x610a34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x610a38: 0x46001832  c.eq.s      $f3, $f0
    ctx->pc = 0x610a38u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x610a3c: 0x0  nop
    ctx->pc = 0x610a3cu;
    // NOP
    // 0x610a40: 0x45010012  bc1t        . + 4 + (0x12 << 2)
    ctx->pc = 0x610A40u;
    {
        const bool branch_taken_0x610a40 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x610a40) {
            ctx->pc = 0x610A8Cu;
            goto label_610a8c;
        }
    }
    ctx->pc = 0x610A48u;
    // 0x610a48: 0xc4a101cc  lwc1        $f1, 0x1CC($a1)
    ctx->pc = 0x610a48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x610a4c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x610a4cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x610a50: 0x0  nop
    ctx->pc = 0x610a50u;
    // NOP
    // 0x610a54: 0x4501000d  bc1t        . + 4 + (0xD << 2)
    ctx->pc = 0x610A54u;
    {
        const bool branch_taken_0x610a54 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x610a54) {
            ctx->pc = 0x610A8Cu;
            goto label_610a8c;
        }
    }
    ctx->pc = 0x610A5Cu;
    // 0x610a5c: 0x0  nop
    ctx->pc = 0x610a5cu;
    // NOP
    // 0x610a60: 0x0  nop
    ctx->pc = 0x610a60u;
    // NOP
    // 0x610a64: 0x46030883  div.s       $f2, $f1, $f3
    ctx->pc = 0x610a64u;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[2] = ctx->f[1] / ctx->f[3];
    // 0x610a68: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x610a68u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x610a6c: 0x0  nop
    ctx->pc = 0x610a6cu;
    // NOP
    // 0x610a70: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x610A70u;
    {
        const bool branch_taken_0x610a70 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x610a70) {
            ctx->pc = 0x610A74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x610A70u;
            // 0x610a74: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
            ctx->f[2] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x610A8Cu;
            goto label_610a8c;
        }
    }
    ctx->pc = 0x610A78u;
    // 0x610a78: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x610a78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x610a7c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x610a7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x610a80: 0x0  nop
    ctx->pc = 0x610a80u;
    // NOP
    // 0x610a84: 0x46001029  min.s       $f0, $f2, $f0
    ctx->pc = 0x610a84u;
    ctx->f[0] = std::min(ctx->f[2], ctx->f[0]);
    // 0x610a88: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x610a88u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
label_610a8c:
    // 0x610a8c: 0x3e00008  jr          $ra
    ctx->pc = 0x610A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x610A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x610A8Cu;
        // 0x610a90: 0x46001006  mov.s       $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x610A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x610A94u;
    // 0x610a94: 0x0  nop
    ctx->pc = 0x610a94u;
    // NOP
}
