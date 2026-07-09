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

// Function: sub_007C3748
// Address: 0x7c3748 - 0x7c37d8
void sub_007C3748_0x7c3748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C3748_0x7c3748");
#endif

    ctx->pc = 0x7c3748u;

    // 0x7c3748: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x7c3748u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x7c374c: 0x3c013400  lui         $at, 0x3400
    ctx->pc = 0x7c374cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13312 << 16));
    // 0x7c3750: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7c3750u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7c3754: 0x42203  sra         $a0, $a0, 8
    ctx->pc = 0x7c3754u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 8));
    // 0x7c3758: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7c3758u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x7c375c: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x7c375cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7c3760: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7c3760u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7c3764: 0x246285d0  addiu       $v0, $v1, -0x7A30
    ctx->pc = 0x7c3764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936016));
    // 0x7c3768: 0xc46f85d0  lwc1        $f15, -0x7A30($v1)
    ctx->pc = 0x7c3768u;
    { uint32_t bits = FAST_READ32(0x9585D0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x7c376c: 0xc44c0004  lwc1        $f12, 0x4($v0)
    ctx->pc = 0x7c376cu;
    { uint32_t bits = FAST_READ32(0x9585D4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7c3770: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x7c3770u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x7c3774: 0xc44d0008  lwc1        $f13, 0x8($v0)
    ctx->pc = 0x7c3774u;
    { uint32_t bits = FAST_READ32(0x9585D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x7c3778: 0xc44e000c  lwc1        $f14, 0xC($v0)
    ctx->pc = 0x7c3778u;
    { uint32_t bits = FAST_READ32(0x9585DCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x7c377c: 0xc4480010  lwc1        $f8, 0x10($v0)
    ctx->pc = 0x7c377cu;
    { uint32_t bits = FAST_READ32(0x9585E0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x7c3780: 0x46010802  mul.s       $f0, $f1, $f1
    ctx->pc = 0x7c3780u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
    // 0x7c3784: 0xc4490014  lwc1        $f9, 0x14($v0)
    ctx->pc = 0x7c3784u;
    { uint32_t bits = FAST_READ32(0x9585E4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x7c3788: 0xc44a0018  lwc1        $f10, 0x18($v0)
    ctx->pc = 0x7c3788u;
    { uint32_t bits = FAST_READ32(0x9585E8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x7c378c: 0xc44b001c  lwc1        $f11, 0x1C($v0)
    ctx->pc = 0x7c378cu;
    { uint32_t bits = FAST_READ32(0x9585ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x7c3790: 0x46000882  mul.s       $f2, $f1, $f0
    ctx->pc = 0x7c3790u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x7c3794: 0x460010c2  mul.s       $f3, $f2, $f0
    ctx->pc = 0x7c3794u;
    ctx->f[3] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x7c3798: 0x46001902  mul.s       $f4, $f3, $f0
    ctx->pc = 0x7c3798u;
    ctx->f[4] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x7c379c: 0x46002142  mul.s       $f5, $f4, $f0
    ctx->pc = 0x7c379cu;
    ctx->f[5] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x7c37a0: 0x46002982  mul.s       $f6, $f5, $f0
    ctx->pc = 0x7c37a0u;
    ctx->f[6] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x7c37a4: 0x460031c2  mul.s       $f7, $f6, $f0
    ctx->pc = 0x7c37a4u;
    ctx->f[7] = FPU_MUL_S(ctx->f[6], ctx->f[0]);
    // 0x7c37a8: 0x46003802  mul.s       $f0, $f7, $f0
    ctx->pc = 0x7c37a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[7], ctx->f[0]);
    // 0x7c37ac: 0x460b081a  mula.s      $f1, $f11
    ctx->pc = 0x7c37acu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[11]));
    // 0x7c37b0: 0x460f101e  madda.s     $f2, $f15
    ctx->pc = 0x7c37b0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[15])));
    // 0x7c37b4: 0x460c181e  madda.s     $f3, $f12
    ctx->pc = 0x7c37b4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[12])));
    // 0x7c37b8: 0x460d201e  madda.s     $f4, $f13
    ctx->pc = 0x7c37b8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[13])));
    // 0x7c37bc: 0x460e281e  madda.s     $f5, $f14
    ctx->pc = 0x7c37bcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[14])));
    // 0x7c37c0: 0x4608301e  madda.s     $f6, $f8
    ctx->pc = 0x7c37c0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[8])));
    // 0x7c37c4: 0x4609381e  madda.s     $f7, $f9
    ctx->pc = 0x7c37c4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[9])));
    // 0x7c37c8: 0x460a001c  madd.s      $f0, $f0, $f10
    ctx->pc = 0x7c37c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[10]));
    // 0x7c37cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7C37CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C37CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C37D4u;
    // 0x7c37d4: 0x0  nop
    ctx->pc = 0x7c37d4u;
    // NOP
}
