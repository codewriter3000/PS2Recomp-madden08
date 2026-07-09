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

// Function: sub_0054FE00
// Address: 0x54fe00 - 0x54fe98
void sub_0054FE00_0x54fe00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054FE00_0x54fe00");
#endif

    ctx->pc = 0x54fe00u;

    // 0x54fe00: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x54fe00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54fe04: 0xc482000c  lwc1        $f2, 0xC($a0)
    ctx->pc = 0x54fe04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x54fe08: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x54fe08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x54fe0c: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x54fe0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x54fe10: 0x0  nop
    ctx->pc = 0x54fe10u;
    // NOP
    // 0x54fe14: 0x0  nop
    ctx->pc = 0x54fe14u;
    // NOP
    // 0x54fe18: 0x46001083  div.s       $f2, $f2, $f0
    ctx->pc = 0x54fe18u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[2] = ctx->f[2] / ctx->f[0];
    // 0x54fe1c: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x54fe1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x54fe20: 0x46066040  add.s       $f1, $f12, $f6
    ctx->pc = 0x54fe20u;
    ctx->f[1] = FPU_ADD_S(ctx->f[12], ctx->f[6]);
    // 0x54fe24: 0xc4a40000  lwc1        $f4, 0x0($a1)
    ctx->pc = 0x54fe24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x54fe28: 0x3c0143a7  lui         $at, 0x43A7
    ctx->pc = 0x54fe28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17319 << 16));
    // 0x54fe2c: 0x3421b3ad  ori         $at, $at, 0xB3AD
    ctx->pc = 0x54fe2cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)45997);
    // 0x54fe30: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x54fe30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x54fe34: 0x46041941  sub.s       $f5, $f3, $f4
    ctx->pc = 0x54fe34u;
    ctx->f[5] = FPU_SUB_S(ctx->f[3], ctx->f[4]);
    // 0x54fe38: 0x46012042  mul.s       $f1, $f4, $f1
    ctx->pc = 0x54fe38u;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x54fe3c: 0x460c1001  sub.s       $f0, $f2, $f12
    ctx->pc = 0x54fe3cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[12]);
    // 0x54fe40: 0x46061080  add.s       $f2, $f2, $f6
    ctx->pc = 0x54fe40u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[6]);
    // 0x54fe44: 0x46056302  mul.s       $f12, $f12, $f5
    ctx->pc = 0x54fe44u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[5]);
    // 0x54fe48: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x54fe48u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x54fe4c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x54fe4cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x54fe50: 0x0  nop
    ctx->pc = 0x54fe50u;
    // NOP
    // 0x54fe54: 0x0  nop
    ctx->pc = 0x54fe54u;
    // NOP
    // 0x54fe58: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x54fe58u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[2];
    // 0x54fe5c: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x54fe5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x54fe60: 0x460c0300  add.s       $f12, $f0, $f12
    ctx->pc = 0x54fe60u;
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    // 0x54fe64: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x54fe64u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x54fe68: 0xe4ac0004  swc1        $f12, 0x4($a1)
    ctx->pc = 0x54fe68u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x54fe6c: 0x46070002  mul.s       $f0, $f0, $f7
    ctx->pc = 0x54fe6cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[7]);
    // 0x54fe70: 0xc481000c  lwc1        $f1, 0xC($a0)
    ctx->pc = 0x54fe70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54fe74: 0x46046301  sub.s       $f12, $f12, $f4
    ctx->pc = 0x54fe74u;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[4]);
    // 0x54fe78: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x54fe78u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x54fe7c: 0x46076302  mul.s       $f12, $f12, $f7
    ctx->pc = 0x54fe7cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[7]);
    // 0x54fe80: 0xe4810008  swc1        $f1, 0x8($a0)
    ctx->pc = 0x54fe80u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x54fe84: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x54fe84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54fe88: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x54fe88u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x54fe8c: 0x3e00008  jr          $ra
    ctx->pc = 0x54FE8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54FE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54FE8Cu;
        // 0x54fe90: 0xe4a00008  swc1        $f0, 0x8($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54FE8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54FE94u;
    // 0x54fe94: 0x0  nop
    ctx->pc = 0x54fe94u;
    // NOP
}
