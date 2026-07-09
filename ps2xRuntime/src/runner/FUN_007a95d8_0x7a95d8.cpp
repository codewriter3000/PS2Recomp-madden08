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

// Function: FUN_007a95d8
// Address: 0x7a95d8 - 0x7a9620
void FUN_007a95d8_0x7a95d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a95d8_0x7a95d8");
#endif

    ctx->pc = 0x7a95d8u;

    // 0x7a95d8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7a95d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7a95dc: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x7a95dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7a95e0: 0x46001032  c.eq.s      $f2, $f0
    ctx->pc = 0x7a95e0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7a95e4: 0x0  nop
    ctx->pc = 0x7a95e4u;
    // NOP
    // 0x7a95e8: 0x4503000a  bc1tl       . + 4 + (0xA << 2)
    ctx->pc = 0x7A95E8u;
    {
        const bool branch_taken_0x7a95e8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7a95e8) {
            ctx->pc = 0x7A95ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A95E8u;
            // 0x7a95ec: 0xe4800008  swc1        $f0, 0x8($a0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A9614u;
            goto label_7a9614;
        }
    }
    ctx->pc = 0x7A95F0u;
    // 0x7a95f0: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x7a95f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7a95f4: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x7a95f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7a95f8: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x7a95f8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x7a95fc: 0x460c0842  mul.s       $f1, $f1, $f12
    ctx->pc = 0x7a95fcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x7a9600: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x7a9600u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[2];
    // 0x7a9604: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x7a9604u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[2];
    // 0x7a9608: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x7a9608u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x7a960c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7A960Cu;
    {
        const bool branch_taken_0x7a960c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A9610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A960Cu;
        // 0x7a9610: 0xe4810008  swc1        $f1, 0x8($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a960c) {
            ctx->pc = 0x7A9618u;
            goto label_7a9618;
        }
    }
    ctx->pc = 0x7A9614u;
label_7a9614:
    // 0x7a9614: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x7a9614u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
label_7a9618:
    // 0x7a9618: 0x3e00008  jr          $ra
    ctx->pc = 0x7A9618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A961Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9618u;
        // 0x7a961c: 0xe48c0004  swc1        $f12, 0x4($a0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A9618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A9620u;
}
