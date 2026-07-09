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

// Function: FUN_004bf210
// Address: 0x4bf210 - 0x4bf260
void FUN_004bf210_0x4bf210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004bf210_0x4bf210");
#endif

    ctx->pc = 0x4bf210u;

    // 0x4bf210: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4bf210u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4bf214: 0xc4239ff4  lwc1        $f3, -0x600C($at)
    ctx->pc = 0x4bf214u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4bf218: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4bf218u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4bf21c: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4bf21cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4bf220: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4bf220u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4bf224: 0xc48201cc  lwc1        $f2, 0x1CC($a0)
    ctx->pc = 0x4bf224u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4bf228: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x4bf228u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x4bf22c: 0x3c013cd5  lui         $at, 0x3CD5
    ctx->pc = 0x4bf22cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15573 << 16));
    // 0x4bf230: 0x3421200c  ori         $at, $at, 0x200C
    ctx->pc = 0x4bf230u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8204);
    // 0x4bf234: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bf234u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bf238: 0x0  nop
    ctx->pc = 0x4bf238u;
    // NOP
    // 0x4bf23c: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x4bf23cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x4bf240: 0x46011083  div.s       $f2, $f2, $f1
    ctx->pc = 0x4bf240u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[2] = ctx->f[2] / ctx->f[1];
    // 0x4bf244: 0x46021834  c.lt.s      $f3, $f2
    ctx->pc = 0x4bf244u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bf248: 0x0  nop
    ctx->pc = 0x4bf248u;
    // NOP
    // 0x4bf24c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4BF24Cu;
    {
        const bool branch_taken_0x4bf24c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BF250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BF24Cu;
        // 0x4bf250: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bf24c) {
            ctx->pc = 0x4BF258u;
            goto label_4bf258;
        }
    }
    ctx->pc = 0x4BF254u;
    // 0x4bf254: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4bf254u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4bf258:
    // 0x4bf258: 0x3e00008  jr          $ra
    ctx->pc = 0x4BF258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BF258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BF260u;
}
