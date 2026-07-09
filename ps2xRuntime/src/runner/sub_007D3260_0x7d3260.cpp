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

// Function: sub_007D3260
// Address: 0x7d3260 - 0x7d3348
void sub_007D3260_0x7d3260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D3260_0x7d3260");
#endif

    ctx->pc = 0x7d3260u;

    // 0x7d3260: 0xc4c20000  lwc1        $f2, 0x0($a2)
    ctx->pc = 0x7d3260u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7d3264: 0xc4c10004  lwc1        $f1, 0x4($a2)
    ctx->pc = 0x7d3264u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7d3268: 0xc4c00008  lwc1        $f0, 0x8($a2)
    ctx->pc = 0x7d3268u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d326c: 0x460210c0  add.s       $f3, $f2, $f2
    ctx->pc = 0x7d326cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
    // 0x7d3270: 0x460109c0  add.s       $f7, $f1, $f1
    ctx->pc = 0x7d3270u;
    ctx->f[7] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x7d3274: 0xc4c9000c  lwc1        $f9, 0xC($a2)
    ctx->pc = 0x7d3274u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x7d3278: 0x46000100  add.s       $f4, $f0, $f0
    ctx->pc = 0x7d3278u;
    ctx->f[4] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x7d327c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7d327cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7d3280: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x7d3280u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x7d3284: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x7d3284u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x7d3288: 0xc4a60000  lwc1        $f6, 0x0($a1)
    ctx->pc = 0x7d3288u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x7d328c: 0x46013c42  mul.s       $f17, $f7, $f1
    ctx->pc = 0x7d328cu;
    ctx->f[17] = FPU_MUL_S(ctx->f[7], ctx->f[1]);
    // 0x7d3290: 0xc4aa0004  lwc1        $f10, 0x4($a1)
    ctx->pc = 0x7d3290u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x7d3294: 0x46092402  mul.s       $f16, $f4, $f9
    ctx->pc = 0x7d3294u;
    ctx->f[16] = FPU_MUL_S(ctx->f[4], ctx->f[9]);
    // 0x7d3298: 0xc4ab0008  lwc1        $f11, 0x8($a1)
    ctx->pc = 0x7d3298u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x7d329c: 0x46091c82  mul.s       $f18, $f3, $f9
    ctx->pc = 0x7d329cu;
    ctx->f[18] = FPU_MUL_S(ctx->f[3], ctx->f[9]);
    // 0x7d32a0: 0xc48e0000  lwc1        $f14, 0x0($a0)
    ctx->pc = 0x7d32a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x7d32a4: 0x46022881  sub.s       $f2, $f5, $f2
    ctx->pc = 0x7d32a4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[5], ctx->f[2]);
    // 0x7d32a8: 0xc48d0004  lwc1        $f13, 0x4($a0)
    ctx->pc = 0x7d32a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x7d32ac: 0x46093a42  mul.s       $f9, $f7, $f9
    ctx->pc = 0x7d32acu;
    ctx->f[9] = FPU_MUL_S(ctx->f[7], ctx->f[9]);
    // 0x7d32b0: 0xc48c0008  lwc1        $f12, 0x8($a0)
    ctx->pc = 0x7d32b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7d32b4: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x7d32b4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x7d32b8: 0x46002102  mul.s       $f4, $f4, $f0
    ctx->pc = 0x7d32b8u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x7d32bc: 0x460039c2  mul.s       $f7, $f7, $f0
    ctx->pc = 0x7d32bcu;
    ctx->f[7] = FPU_MUL_S(ctx->f[7], ctx->f[0]);
    // 0x7d32c0: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x7d32c0u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x7d32c4: 0x46112941  sub.s       $f5, $f5, $f17
    ctx->pc = 0x7d32c4u;
    ctx->f[5] = FPU_SUB_S(ctx->f[5], ctx->f[17]);
    // 0x7d32c8: 0x46100bc0  add.s       $f15, $f1, $f16
    ctx->pc = 0x7d32c8u;
    ctx->f[15] = FPU_ADD_S(ctx->f[1], ctx->f[16]);
    // 0x7d32cc: 0x46091801  sub.s       $f0, $f3, $f9
    ctx->pc = 0x7d32ccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[9]);
    // 0x7d32d0: 0x46123a00  add.s       $f8, $f7, $f18
    ctx->pc = 0x7d32d0u;
    ctx->f[8] = FPU_ADD_S(ctx->f[7], ctx->f[18]);
    // 0x7d32d4: 0x46042941  sub.s       $f5, $f5, $f4
    ctx->pc = 0x7d32d4u;
    ctx->f[5] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x7d32d8: 0x46100841  sub.s       $f1, $f1, $f16
    ctx->pc = 0x7d32d8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[16]);
    // 0x7d32dc: 0x46041101  sub.s       $f4, $f2, $f4
    ctx->pc = 0x7d32dcu;
    ctx->f[4] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
    // 0x7d32e0: 0x46003002  mul.s       $f0, $f6, $f0
    ctx->pc = 0x7d32e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[6], ctx->f[0]);
    // 0x7d32e4: 0x46085202  mul.s       $f8, $f10, $f8
    ctx->pc = 0x7d32e4u;
    ctx->f[8] = FPU_MUL_S(ctx->f[10], ctx->f[8]);
    // 0x7d32e8: 0x46053142  mul.s       $f5, $f6, $f5
    ctx->pc = 0x7d32e8u;
    ctx->f[5] = FPU_MUL_S(ctx->f[6], ctx->f[5]);
    // 0x7d32ec: 0x46015042  mul.s       $f1, $f10, $f1
    ctx->pc = 0x7d32ecu;
    ctx->f[1] = FPU_MUL_S(ctx->f[10], ctx->f[1]);
    // 0x7d32f0: 0x46111081  sub.s       $f2, $f2, $f17
    ctx->pc = 0x7d32f0u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[17]);
    // 0x7d32f4: 0x460918c0  add.s       $f3, $f3, $f9
    ctx->pc = 0x7d32f4u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[9]);
    // 0x7d32f8: 0x460f3182  mul.s       $f6, $f6, $f15
    ctx->pc = 0x7d32f8u;
    ctx->f[6] = FPU_MUL_S(ctx->f[6], ctx->f[15]);
    // 0x7d32fc: 0x46045282  mul.s       $f10, $f10, $f4
    ctx->pc = 0x7d32fcu;
    ctx->f[10] = FPU_MUL_S(ctx->f[10], ctx->f[4]);
    // 0x7d3300: 0x461239c1  sub.s       $f7, $f7, $f18
    ctx->pc = 0x7d3300u;
    ctx->f[7] = FPU_SUB_S(ctx->f[7], ctx->f[18]);
    // 0x7d3304: 0x46025882  mul.s       $f2, $f11, $f2
    ctx->pc = 0x7d3304u;
    ctx->f[2] = FPU_MUL_S(ctx->f[11], ctx->f[2]);
    // 0x7d3308: 0x460358c2  mul.s       $f3, $f11, $f3
    ctx->pc = 0x7d3308u;
    ctx->f[3] = FPU_MUL_S(ctx->f[11], ctx->f[3]);
    // 0x7d330c: 0x46012940  add.s       $f5, $f5, $f1
    ctx->pc = 0x7d330cu;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[1]);
    // 0x7d3310: 0x460a3180  add.s       $f6, $f6, $f10
    ctx->pc = 0x7d3310u;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[10]);
    // 0x7d3314: 0x46080000  add.s       $f0, $f0, $f8
    ctx->pc = 0x7d3314u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[8]);
    // 0x7d3318: 0x46075ac2  mul.s       $f11, $f11, $f7
    ctx->pc = 0x7d3318u;
    ctx->f[11] = FPU_MUL_S(ctx->f[11], ctx->f[7]);
    // 0x7d331c: 0x46032940  add.s       $f5, $f5, $f3
    ctx->pc = 0x7d331cu;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[3]);
    // 0x7d3320: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x7d3320u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x7d3324: 0x460b3180  add.s       $f6, $f6, $f11
    ctx->pc = 0x7d3324u;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[11]);
    // 0x7d3328: 0x46057380  add.s       $f14, $f14, $f5
    ctx->pc = 0x7d3328u;
    ctx->f[14] = FPU_ADD_S(ctx->f[14], ctx->f[5]);
    // 0x7d332c: 0x46006300  add.s       $f12, $f12, $f0
    ctx->pc = 0x7d332cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x7d3330: 0x46066b40  add.s       $f13, $f13, $f6
    ctx->pc = 0x7d3330u;
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[6]);
    // 0x7d3334: 0xe48e0000  swc1        $f14, 0x0($a0)
    ctx->pc = 0x7d3334u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x7d3338: 0xe48c0008  swc1        $f12, 0x8($a0)
    ctx->pc = 0x7d3338u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x7d333c: 0x3e00008  jr          $ra
    ctx->pc = 0x7D333Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D3340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D333Cu;
        // 0x7d3340: 0xe48d0004  swc1        $f13, 0x4($a0) (Delay Slot)
        { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D333Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D3344u;
    // 0x7d3344: 0x0  nop
    ctx->pc = 0x7d3344u;
    // NOP
}
