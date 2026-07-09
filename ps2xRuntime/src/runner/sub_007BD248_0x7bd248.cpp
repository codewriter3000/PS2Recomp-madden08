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

// Function: sub_007BD248
// Address: 0x7bd248 - 0x7bd318
void sub_007BD248_0x7bd248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BD248_0x7bd248");
#endif

    ctx->pc = 0x7bd248u;

    // 0x7bd248: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x7bd248u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7bd24c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7bd24cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7bd250: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x7bd250u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x7bd254: 0xe4a00020  swc1        $f0, 0x20($a1)
    ctx->pc = 0x7bd254u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 32), bits); }
    // 0x7bd258: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x7bd258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x7bd25c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x7bd25cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7bd260: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7bd260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7bd264: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7bd264u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7bd268: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7bd268u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7bd26c: 0xe4a00010  swc1        $f0, 0x10($a1)
    ctx->pc = 0x7bd26cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 16), bits); }
    // 0x7bd270: 0xe4a00030  swc1        $f0, 0x30($a1)
    ctx->pc = 0x7bd270u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 48), bits); }
    // 0x7bd274: 0xc4c10004  lwc1        $f1, 0x4($a2)
    ctx->pc = 0x7bd274u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7bd278: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7bd278u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7bd27c: 0xe4a10004  swc1        $f1, 0x4($a1)
    ctx->pc = 0x7bd27cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x7bd280: 0xe4a10014  swc1        $f1, 0x14($a1)
    ctx->pc = 0x7bd280u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 20), bits); }
    // 0x7bd284: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x7bd284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x7bd288: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x7bd288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x7bd28c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7bd28cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7bd290: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7bd290u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7bd294: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7bd294u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7bd298: 0xe4a00024  swc1        $f0, 0x24($a1)
    ctx->pc = 0x7bd298u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 36), bits); }
    // 0x7bd29c: 0xe4a00034  swc1        $f0, 0x34($a1)
    ctx->pc = 0x7bd29cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 52), bits); }
    // 0x7bd2a0: 0x94c20010  lhu         $v0, 0x10($a2)
    ctx->pc = 0x7bd2a0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x7bd2a4: 0x94c70012  lhu         $a3, 0x12($a2)
    ctx->pc = 0x7bd2a4u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 18)));
    // 0x7bd2a8: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x7bd2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x7bd2ac: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x7bd2acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x7bd2b0: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x7bd2b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x7bd2b4: 0x8cc80008  lw          $t0, 0x8($a2)
    ctx->pc = 0x7bd2b4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x7bd2b8: 0x44872000  mtc1        $a3, $f4
    ctx->pc = 0x7bd2b8u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x7bd2bc: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x7bd2bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x7bd2c0: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x7bd2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x7bd2c4: 0xc4850020  lwc1        $f5, 0x20($a0)
    ctx->pc = 0x7bd2c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x7bd2c8: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x7bd2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x7bd2cc: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x7bd2ccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7bd2d0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x7bd2d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x7bd2d4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x7bd2d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7bd2d8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7bd2d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7bd2dc: 0xc480001c  lwc1        $f0, 0x1C($a0)
    ctx->pc = 0x7bd2dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7bd2e0: 0x46052102  mul.s       $f4, $f4, $f5
    ctx->pc = 0x7bd2e0u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[5]);
    // 0x7bd2e4: 0x46051082  mul.s       $f2, $f2, $f5
    ctx->pc = 0x7bd2e4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[5]);
    // 0x7bd2e8: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x7bd2e8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x7bd2ec: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x7bd2ecu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x7bd2f0: 0xe4a40044  swc1        $f4, 0x44($a1)
    ctx->pc = 0x7bd2f0u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 68), bits); }
    // 0x7bd2f4: 0xe4a20064  swc1        $f2, 0x64($a1)
    ctx->pc = 0x7bd2f4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 100), bits); }
    // 0x7bd2f8: 0xe4a10050  swc1        $f1, 0x50($a1)
    ctx->pc = 0x7bd2f8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 80), bits); }
    // 0x7bd2fc: 0xe4a30040  swc1        $f3, 0x40($a1)
    ctx->pc = 0x7bd2fcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 64), bits); }
    // 0x7bd300: 0xe4a30060  swc1        $f3, 0x60($a1)
    ctx->pc = 0x7bd300u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 96), bits); }
    // 0x7bd304: 0xe4a10070  swc1        $f1, 0x70($a1)
    ctx->pc = 0x7bd304u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 112), bits); }
    // 0x7bd308: 0xe4a40054  swc1        $f4, 0x54($a1)
    ctx->pc = 0x7bd308u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 84), bits); }
    // 0x7bd30c: 0x3e00008  jr          $ra
    ctx->pc = 0x7BD30Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BD310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD30Cu;
        // 0x7bd310: 0xe4a20074  swc1        $f2, 0x74($a1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 116), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BD30Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BD314u;
    // 0x7bd314: 0x0  nop
    ctx->pc = 0x7bd314u;
    // NOP
}
