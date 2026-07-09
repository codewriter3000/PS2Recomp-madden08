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

// Function: sub_007C3818
// Address: 0x7c3818 - 0x7c38b8
void sub_007C3818_0x7c3818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C3818_0x7c3818");
#endif

    ctx->pc = 0x7c3818u;

    // 0x7c3818: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x7c3818u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x7c381c: 0x3c013400  lui         $at, 0x3400
    ctx->pc = 0x7c381cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13312 << 16));
    // 0x7c3820: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7c3820u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7c3824: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7c3824u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7c3828: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7c3828u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x7c382c: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x7c382cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x7c3830: 0x246285d0  addiu       $v0, $v1, -0x7A30
    ctx->pc = 0x7c3830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936016));
    // 0x7c3834: 0x42203  sra         $a0, $a0, 8
    ctx->pc = 0x7c3834u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 8));
    // 0x7c3838: 0xc46f85d0  lwc1        $f15, -0x7A30($v1)
    ctx->pc = 0x7c3838u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294936016)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x7c383c: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x7c383cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7c3840: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7c3840u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7c3844: 0xc44d0004  lwc1        $f13, 0x4($v0)
    ctx->pc = 0x7c3844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x7c3848: 0xc44e0008  lwc1        $f14, 0x8($v0)
    ctx->pc = 0x7c3848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x7c384c: 0xc44a000c  lwc1        $f10, 0xC($v0)
    ctx->pc = 0x7c384cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x7c3850: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x7c3850u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x7c3854: 0xc44b0010  lwc1        $f11, 0x10($v0)
    ctx->pc = 0x7c3854u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x7c3858: 0xc44c0014  lwc1        $f12, 0x14($v0)
    ctx->pc = 0x7c3858u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7c385c: 0xc4480018  lwc1        $f8, 0x18($v0)
    ctx->pc = 0x7c385cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x7c3860: 0x46010802  mul.s       $f0, $f1, $f1
    ctx->pc = 0x7c3860u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
    // 0x7c3864: 0xc449001c  lwc1        $f9, 0x1C($v0)
    ctx->pc = 0x7c3864u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x7c3868: 0x46000882  mul.s       $f2, $f1, $f0
    ctx->pc = 0x7c3868u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x7c386c: 0x460010c2  mul.s       $f3, $f2, $f0
    ctx->pc = 0x7c386cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x7c3870: 0x46001902  mul.s       $f4, $f3, $f0
    ctx->pc = 0x7c3870u;
    ctx->f[4] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x7c3874: 0x46002142  mul.s       $f5, $f4, $f0
    ctx->pc = 0x7c3874u;
    ctx->f[5] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x7c3878: 0x46002982  mul.s       $f6, $f5, $f0
    ctx->pc = 0x7c3878u;
    ctx->f[6] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x7c387c: 0x460031c2  mul.s       $f7, $f6, $f0
    ctx->pc = 0x7c387cu;
    ctx->f[7] = FPU_MUL_S(ctx->f[6], ctx->f[0]);
    // 0x7c3880: 0x46003802  mul.s       $f0, $f7, $f0
    ctx->pc = 0x7c3880u;
    ctx->f[0] = FPU_MUL_S(ctx->f[7], ctx->f[0]);
    // 0x7c3884: 0x4609081a  mula.s      $f1, $f9
    ctx->pc = 0x7c3884u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[9]));
    // 0x7c3888: 0x460f101e  madda.s     $f2, $f15
    ctx->pc = 0x7c3888u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[15])));
    // 0x7c388c: 0x460d181e  madda.s     $f3, $f13
    ctx->pc = 0x7c388cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[13])));
    // 0x7c3890: 0x460e201e  madda.s     $f4, $f14
    ctx->pc = 0x7c3890u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[14])));
    // 0x7c3894: 0x460a281e  madda.s     $f5, $f10
    ctx->pc = 0x7c3894u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[10])));
    // 0x7c3898: 0x460b301e  madda.s     $f6, $f11
    ctx->pc = 0x7c3898u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[11])));
    // 0x7c389c: 0x460c381e  madda.s     $f7, $f12
    ctx->pc = 0x7c389cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[12])));
    // 0x7c38a0: 0x4608001c  madd.s      $f0, $f0, $f8
    ctx->pc = 0x7c38a0u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[8]));
    // 0x7c38a4: 0x3e00008  jr          $ra
    ctx->pc = 0x7C38A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C38A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C38ACu;
    // 0x7c38ac: 0x0  nop
    ctx->pc = 0x7c38acu;
    // NOP
    // 0x7c38b0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7c38b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7c38b4: 0x0  nop
    ctx->pc = 0x7c38b4u;
    // NOP
}
