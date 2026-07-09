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

// Function: sub_00612750
// Address: 0x612750 - 0x612868
void sub_00612750_0x612750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00612750_0x612750");
#endif

    ctx->pc = 0x612750u;

    // 0x612750: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x612750u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x612754: 0x0  nop
    ctx->pc = 0x612754u;
    // NOP
    // 0x612758: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x612758u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61275c: 0x0  nop
    ctx->pc = 0x61275cu;
    // NOP
    // 0x612760: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x612760u;
    {
        const bool branch_taken_0x612760 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x612764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612760u;
        // 0x612764: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x612760) {
            ctx->pc = 0x612778u;
            goto label_612778;
        }
    }
    ctx->pc = 0x612768u;
    // 0x612768: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x612768u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x61276c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61276cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x612770: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x612770u;
    {
        const bool branch_taken_0x612770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x612774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612770u;
        // 0x612774: 0x46006329  min.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = std::min(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x612770) {
            ctx->pc = 0x61277Cu;
            goto label_61277c;
        }
    }
    ctx->pc = 0x612778u;
label_612778:
    // 0x612778: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x612778u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_61277c:
    // 0x61277c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x61277cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x612780: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x612780u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x612784: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x612784u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x612788: 0x460c0841  sub.s       $f1, $f1, $f12
    ctx->pc = 0x612788u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[12]);
    // 0x61278c: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x61278cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x612790: 0x460360c2  mul.s       $f3, $f12, $f3
    ctx->pc = 0x612790u;
    ctx->f[3] = FPU_MUL_S(ctx->f[12], ctx->f[3]);
    // 0x612794: 0xc4c40004  lwc1        $f4, 0x4($a2)
    ctx->pc = 0x612794u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x612798: 0x90c20008  lbu         $v0, 0x8($a2)
    ctx->pc = 0x612798u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x61279c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x61279cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x6127a0: 0x90c30009  lbu         $v1, 0x9($a2)
    ctx->pc = 0x6127a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 9)));
    // 0x6127a4: 0x46040902  mul.s       $f4, $f1, $f4
    ctx->pc = 0x6127a4u;
    ctx->f[4] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x6127a8: 0x90c4000a  lbu         $a0, 0xA($a2)
    ctx->pc = 0x6127a8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x6127ac: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x6127acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6127b0: 0x0  nop
    ctx->pc = 0x6127b0u;
    // NOP
    // 0x6127b4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x6127b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x6127b8: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x6127b8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x6127bc: 0x44832800  mtc1        $v1, $f5
    ctx->pc = 0x6127bcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x6127c0: 0x0  nop
    ctx->pc = 0x6127c0u;
    // NOP
    // 0x6127c4: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x6127c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x6127c8: 0x46020882  mul.s       $f2, $f1, $f2
    ctx->pc = 0x6127c8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x6127cc: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x6127ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x6127d0: 0x44841800  mtc1        $a0, $f3
    ctx->pc = 0x6127d0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x6127d4: 0x0  nop
    ctx->pc = 0x6127d4u;
    // NOP
    // 0x6127d8: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x6127d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x6127dc: 0x46050942  mul.s       $f5, $f1, $f5
    ctx->pc = 0x6127dcu;
    ctx->f[5] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x6127e0: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x6127e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6127e4: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x6127e4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x6127e8: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x6127e8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x6127ec: 0x46002100  add.s       $f4, $f4, $f0
    ctx->pc = 0x6127ecu;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
    // 0x6127f0: 0xe4c40004  swc1        $f4, 0x4($a2)
    ctx->pc = 0x6127f0u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x6127f4: 0x90a20008  lbu         $v0, 0x8($a1)
    ctx->pc = 0x6127f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x6127f8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6127f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6127fc: 0x0  nop
    ctx->pc = 0x6127fcu;
    // NOP
    // 0x612800: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x612800u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x612804: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x612804u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x612808: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x612808u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x61280c: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x61280cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x612810: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x612810u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x612814: 0xa0c20008  sb          $v0, 0x8($a2)
    ctx->pc = 0x612814u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x612818: 0x90a30009  lbu         $v1, 0x9($a1)
    ctx->pc = 0x612818u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 9)));
    // 0x61281c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x61281cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x612820: 0x0  nop
    ctx->pc = 0x612820u;
    // NOP
    // 0x612824: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x612824u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x612828: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x612828u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x61282c: 0x46002940  add.s       $f5, $f5, $f0
    ctx->pc = 0x61282cu;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[0]);
    // 0x612830: 0x46002824  .word       0x46002824                   # cvt.w.s     $f0, $f5 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x612830u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[5]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x612834: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x612834u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x612838: 0xa0c20009  sb          $v0, 0x9($a2)
    ctx->pc = 0x612838u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x61283c: 0x90a3000a  lbu         $v1, 0xA($a1)
    ctx->pc = 0x61283cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x612840: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x612840u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x612844: 0x0  nop
    ctx->pc = 0x612844u;
    // NOP
    // 0x612848: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x612848u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x61284c: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x61284cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x612850: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x612850u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x612854: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x612854u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x612858: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x612858u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x61285c: 0x3e00008  jr          $ra
    ctx->pc = 0x61285Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x612860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61285Cu;
        // 0x612860: 0xa0c2000a  sb          $v0, 0xA($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 10), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61285Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x612864u;
    // 0x612864: 0x0  nop
    ctx->pc = 0x612864u;
    // NOP
}
