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

// Function: sub_00781B10
// Address: 0x781b10 - 0x781ba0
void sub_00781B10_0x781b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00781B10_0x781b10");
#endif

    ctx->pc = 0x781b10u;

    // 0x781b10: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x781b10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x781b14: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x781b14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x781b18: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x781b18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x781b1c: 0x0  nop
    ctx->pc = 0x781b1cu;
    // NOP
    // 0x781b20: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x781b20u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[1] = ctx->f[2] / ctx->f[1];
    // 0x781b24: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x781b24u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x781b28: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x781b28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x781b2c: 0x0  nop
    ctx->pc = 0x781b2cu;
    // NOP
    // 0x781b30: 0x46001003  div.s       $f0, $f2, $f0
    ctx->pc = 0x781b30u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[0] = ctx->f[2] / ctx->f[0];
    // 0x781b34: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x781b34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x781b38: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x781b38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x781b3c: 0xe482000c  swc1        $f2, 0xC($a0)
    ctx->pc = 0x781b3cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x781b40: 0x0  nop
    ctx->pc = 0x781b40u;
    // NOP
    // 0x781b44: 0x0  nop
    ctx->pc = 0x781b44u;
    // NOP
    // 0x781b48: 0x46011083  div.s       $f2, $f2, $f1
    ctx->pc = 0x781b48u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[2] = ctx->f[2] / ctx->f[1];
    // 0x781b4c: 0xe4820008  swc1        $f2, 0x8($a0)
    ctx->pc = 0x781b4cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x781b50: 0xc4a00010  lwc1        $f0, 0x10($a1)
    ctx->pc = 0x781b50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x781b54: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x781b54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x781b58: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x781b58u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x781b5c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x781b5cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x781b60: 0xe4800010  swc1        $f0, 0x10($a0)
    ctx->pc = 0x781b60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
    // 0x781b64: 0xc4a10014  lwc1        $f1, 0x14($a1)
    ctx->pc = 0x781b64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x781b68: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x781b68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x781b6c: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x781b6cu;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x781b70: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x781b70u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x781b74: 0xe4810014  swc1        $f1, 0x14($a0)
    ctx->pc = 0x781b74u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
    // 0x781b78: 0xc4a00018  lwc1        $f0, 0x18($a1)
    ctx->pc = 0x781b78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x781b7c: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x781b7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x781b80: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x781b80u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x781b84: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x781b84u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x781b88: 0x0  nop
    ctx->pc = 0x781b88u;
    // NOP
    // 0x781b8c: 0x0  nop
    ctx->pc = 0x781b8cu;
    // NOP
    // 0x781b90: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x781b90u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x781b94: 0x3e00008  jr          $ra
    ctx->pc = 0x781B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x781B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x781B94u;
        // 0x781b98: 0xe4800018  swc1        $f0, 0x18($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 24), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x781B94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x781B9Cu;
    // 0x781b9c: 0x0  nop
    ctx->pc = 0x781b9cu;
    // NOP
}
