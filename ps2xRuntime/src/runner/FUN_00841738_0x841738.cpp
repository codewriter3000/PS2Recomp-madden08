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

// Function: FUN_00841738
// Address: 0x841738 - 0x8419a0
void FUN_00841738_0x841738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00841738_0x841738");
#endif

    switch (ctx->pc) {
        case 0x8417b8u: goto label_8417b8;
        case 0x8417d0u: goto label_8417d0;
        case 0x8418d8u: goto label_8418d8;
        case 0x841910u: goto label_841910;
        default: break;
    }

    ctx->pc = 0x841738u;

    // 0x841738: 0x27bdfda0  addiu       $sp, $sp, -0x260
    ctx->pc = 0x841738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966688));
    // 0x84173c: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x84173cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x841740: 0x7fb00250  sq          $s0, 0x250($sp)
    ctx->pc = 0x841740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 16));
    // 0x841744: 0x27b90110  addiu       $t9, $sp, 0x110
    ctx->pc = 0x841744u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x841748: 0x7fb10240  sq          $s1, 0x240($sp)
    ctx->pc = 0x841748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 17));
    // 0x84174c: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x84174cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x841750: 0x7fb20230  sq          $s2, 0x230($sp)
    ctx->pc = 0x841750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 18));
    // 0x841754: 0x320882d  daddu       $s1, $t9, $zero
    ctx->pc = 0x841754u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
    // 0x841758: 0x7fb30220  sq          $s3, 0x220($sp)
    ctx->pc = 0x841758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 19));
    // 0x84175c: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x84175cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x841760: 0x7fb40210  sq          $s4, 0x210($sp)
    ctx->pc = 0x841760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 20));
    // 0x841764: 0x2453b510  addiu       $s3, $v0, -0x4AF0
    ctx->pc = 0x841764u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948112));
    // 0x841768: 0xc78e8160  lwc1        $f14, -0x7EA0($gp)
    ctx->pc = 0x841768u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934880)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x84176c: 0x80c02d  daddu       $t8, $a0, $zero
    ctx->pc = 0x84176cu;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x841770: 0xc78d8164  lwc1        $f13, -0x7E9C($gp)
    ctx->pc = 0x841770u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934884)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x841774: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x841774u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x841778: 0xc78c8168  lwc1        $f12, -0x7E98($gp)
    ctx->pc = 0x841778u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934888)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x84177c: 0x63200  sll         $a2, $a2, 8
    ctx->pc = 0x84177cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x841780: 0xc78b816c  lwc1        $f11, -0x7E94($gp)
    ctx->pc = 0x841780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934892)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x841784: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x841784u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x841788: 0xc78a8170  lwc1        $f10, -0x7E90($gp)
    ctx->pc = 0x841788u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934896)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x84178c: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x84178cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x841790: 0x3c013f5b  lui         $at, 0x3F5B
    ctx->pc = 0x841790u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16219 << 16));
    // 0x841794: 0x44814800  mtc1        $at, $f9
    ctx->pc = 0x841794u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x841798: 0x3c014184  lui         $at, 0x4184
    ctx->pc = 0x841798u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16772 << 16));
    // 0x84179c: 0x44814000  mtc1        $at, $f8
    ctx->pc = 0x84179cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x8417a0: 0x3c014300  lui         $at, 0x4300
    ctx->pc = 0x8417a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17152 << 16));
    // 0x8417a4: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x8417a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x8417a8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x8417a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x8417ac: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x8417acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x8417b0: 0x3c013f60  lui         $at, 0x3F60
    ctx->pc = 0x8417b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16224 << 16));
    // 0x8417b4: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x8417b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
label_8417b8:
    // 0x8417b8: 0x1f16021  addu        $t4, $t7, $s1
    ctx->pc = 0x8417b8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x8417bc: 0x1f25821  addu        $t3, $t7, $s2
    ctx->pc = 0x8417bcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x8417c0: 0xd35021  addu        $t2, $a2, $s3
    ctx->pc = 0x8417c0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 19)));
    // 0x8417c4: 0x300482d  daddu       $t1, $t8, $zero
    ctx->pc = 0x8417c4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8417c8: 0x240d0007  addiu       $t5, $zero, 0x7
    ctx->pc = 0x8417c8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x8417cc: 0x0  nop
    ctx->pc = 0x8417ccu;
    // NOP
label_8417d0:
    // 0x8417d0: 0x89220003  lwl         $v0, 0x3($t1)
    ctx->pc = 0x8417d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x8417d4: 0x99220000  lwr         $v0, 0x0($t1)
    ctx->pc = 0x8417d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x8417d8: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x8417d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x8417dc: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x8417dcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x8417e0: 0xbba20000  swr         $v0, 0x0($sp)
    ctx->pc = 0x8417e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x8417e4: 0x93a40001  lbu         $a0, 0x1($sp)
    ctx->pc = 0x8417e4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x8417e8: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x8417e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x8417ec: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x8417ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x8417f0: 0x44841800  mtc1        $a0, $f3
    ctx->pc = 0x8417f0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x8417f4: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x8417f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x8417f8: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x8417f8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8417fc: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x8417fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x841800: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x841800u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x841804: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x841804u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x841808: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x841808u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x84180c: 0x460368c2  mul.s       $f3, $f13, $f3
    ctx->pc = 0x84180cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[13], ctx->f[3]);
    // 0x841810: 0x46027002  mul.s       $f0, $f14, $f2
    ctx->pc = 0x841810u;
    ctx->f[0] = FPU_MUL_S(ctx->f[14], ctx->f[2]);
    // 0x841814: 0x46016102  mul.s       $f4, $f12, $f1
    ctx->pc = 0x841814u;
    ctx->f[4] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x841818: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x841818u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x84181c: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x84181cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x841820: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x841820u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x841824: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x841824u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x841828: 0x46090002  mul.s       $f0, $f0, $f9
    ctx->pc = 0x841828u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[9]);
    // 0x84182c: 0x46015842  mul.s       $f1, $f11, $f1
    ctx->pc = 0x84182cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[11], ctx->f[1]);
    // 0x841830: 0x46025082  mul.s       $f2, $f10, $f2
    ctx->pc = 0x841830u;
    ctx->f[2] = FPU_MUL_S(ctx->f[10], ctx->f[2]);
    // 0x841834: 0x46080000  add.s       $f0, $f0, $f8
    ctx->pc = 0x841834u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[8]);
    // 0x841838: 0x46060842  mul.s       $f1, $f1, $f6
    ctx->pc = 0x841838u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[6]);
    // 0x84183c: 0x46061082  mul.s       $f2, $f2, $f6
    ctx->pc = 0x84183cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[6]);
    // 0x841840: 0x46070001  sub.s       $f0, $f0, $f7
    ctx->pc = 0x841840u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[7]);
    // 0x841844: 0x46050840  add.s       $f1, $f1, $f5
    ctx->pc = 0x841844u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[5]);
    // 0x841848: 0x46051080  add.s       $f2, $f2, $f5
    ctx->pc = 0x841848u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[5]);
    // 0x84184c: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x84184cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x841850: 0x460008e4  .word       0x460008E4                   # cvt.w.s     $f3, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x841850u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x841854: 0x44021800  mfc1        $v0, $f3
    ctx->pc = 0x841854u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x841858: 0x46001064  .word       0x46001064                   # cvt.w.s     $f1, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x841858u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x84185c: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x84185cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x841860: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x841860u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x841864: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x841864u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x841868: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x841868u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x84186c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x84186cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x841870: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x841870u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x841874: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x841874u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x841878: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x841878u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x84187c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x84187cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x841880: 0xe5610000  swc1        $f1, 0x0($t3)
    ctx->pc = 0x841880u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 0), bits); }
    // 0x841884: 0xe5800000  swc1        $f0, 0x0($t4)
    ctx->pc = 0x841884u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 0), bits); }
    // 0x841888: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x841888u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x84188c: 0xe5420000  swc1        $f2, 0x0($t2)
    ctx->pc = 0x84188cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x841890: 0x258c0004  addiu       $t4, $t4, 0x4
    ctx->pc = 0x841890u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
    // 0x841894: 0x5a1ffce  bgez        $t5, . + 4 + (-0x32 << 2)
    ctx->pc = 0x841894u;
    {
        const bool branch_taken_0x841894 = (GPR_S32(ctx, 13) >= 0);
        ctx->pc = 0x841898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841894u;
        // 0x841898: 0x254a0004  addiu       $t2, $t2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841894) {
            ctx->pc = 0x8417D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8417d0;
        }
    }
    ctx->pc = 0x84189Cu;
    // 0x84189c: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x84189cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x8418a0: 0x305c021  addu        $t8, $t8, $a1
    ctx->pc = 0x8418a0u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 5)));
    // 0x8418a4: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x8418a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x8418a8: 0x29c20008  slti        $v0, $t6, 0x8
    ctx->pc = 0x8418a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x8418ac: 0x1440ffc2  bnez        $v0, . + 4 + (-0x3E << 2)
    ctx->pc = 0x8418ACu;
    {
        const bool branch_taken_0x8418ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8418B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8418ACu;
        // 0x8418b0: 0x25ef0020  addiu       $t7, $t7, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8418ac) {
            ctx->pc = 0x8417B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8417b8;
        }
    }
    ctx->pc = 0x8418B4u;
    // 0x8418b4: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x8418b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x8418b8: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x8418b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x8418bc: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x8418bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x8418c0: 0x244cb510  addiu       $t4, $v0, -0x4AF0
    ctx->pc = 0x8418c0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948112));
    // 0x8418c4: 0x200582d  daddu       $t3, $s0, $zero
    ctx->pc = 0x8418c4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8418c8: 0x320502d  daddu       $t2, $t9, $zero
    ctx->pc = 0x8418c8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 25) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8418cc: 0x84080  sll         $t0, $t0, 2
    ctx->pc = 0x8418ccu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x8418d0: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x8418d0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8418d4: 0xee1021  addu        $v0, $a3, $t6
    ctx->pc = 0x8418d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 14)));
label_8418d8:
    // 0x8418d8: 0xe1980  sll         $v1, $t6, 6
    ctx->pc = 0x8418d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 14), 6));
    // 0x8418dc: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x8418dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x8418e0: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x8418e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x8418e4: 0xe2180  sll         $a0, $t6, 6
    ctx->pc = 0x8418e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 14), 6));
    // 0x8418e8: 0x24420500  addiu       $v0, $v0, 0x500
    ctx->pc = 0x8418e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1280));
    // 0x8418ec: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x8418ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x8418f0: 0x6b3021  addu        $a2, $v1, $t3
    ctx->pc = 0x8418f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x8418f4: 0x8b2821  addu        $a1, $a0, $t3
    ctx->pc = 0x8418f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
    // 0x8418f8: 0x4c1021  addu        $v0, $v0, $t4
    ctx->pc = 0x8418f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x8418fc: 0x25c90001  addiu       $t1, $t6, 0x1
    ctx->pc = 0x8418fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x841900: 0x6a1821  addu        $v1, $v1, $t2
    ctx->pc = 0x841900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x841904: 0x8a2021  addu        $a0, $a0, $t2
    ctx->pc = 0x841904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x841908: 0x240d0003  addiu       $t5, $zero, 0x3
    ctx->pc = 0x841908u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x84190c: 0x0  nop
    ctx->pc = 0x84190cu;
    // NOP
label_841910:
    // 0x841910: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x841910u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x841914: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x841914u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x841918: 0xc4830004  lwc1        $f3, 0x4($a0)
    ctx->pc = 0x841918u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x84191c: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x84191cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x841920: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x841920u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x841924: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x841924u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x841928: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x841928u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x84192c: 0xc4c40000  lwc1        $f4, 0x0($a2)
    ctx->pc = 0x84192cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x841930: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x841930u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x841934: 0xc4620000  lwc1        $f2, 0x0($v1)
    ctx->pc = 0x841934u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x841938: 0xc4c30004  lwc1        $f3, 0x4($a2)
    ctx->pc = 0x841938u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x84193c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x84193cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x841940: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x841940u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x841944: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x841944u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x841948: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x841948u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x84194c: 0xc4640004  lwc1        $f4, 0x4($v1)
    ctx->pc = 0x84194cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x841950: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x841950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x841954: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x841954u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x841958: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x841958u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x84195c: 0x46050842  mul.s       $f1, $f1, $f5
    ctx->pc = 0x84195cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x841960: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x841960u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x841964: 0xe441ff00  swc1        $f1, -0x100($v0)
    ctx->pc = 0x841964u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4294967040), bits); }
    // 0x841968: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x841968u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x84196c: 0x5a1ffe8  bgez        $t5, . + 4 + (-0x18 << 2)
    ctx->pc = 0x84196Cu;
    {
        const bool branch_taken_0x84196c = (GPR_S32(ctx, 13) >= 0);
        ctx->pc = 0x841970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84196Cu;
        // 0x841970: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84196c) {
            ctx->pc = 0x841910u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_841910;
        }
    }
    ctx->pc = 0x841974u;
    // 0x841974: 0x120702d  daddu       $t6, $t1, $zero
    ctx->pc = 0x841974u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x841978: 0x29c20004  slti        $v0, $t6, 0x4
    ctx->pc = 0x841978u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x84197c: 0x5440ffd6  bnel        $v0, $zero, . + 4 + (-0x2A << 2)
    ctx->pc = 0x84197Cu;
    {
        const bool branch_taken_0x84197c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x84197c) {
            ctx->pc = 0x841980u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x84197Cu;
            // 0x841980: 0xee1021  addu        $v0, $a3, $t6 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 14)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8418D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8418d8;
        }
    }
    ctx->pc = 0x841984u;
    // 0x841984: 0x7bb00250  lq          $s0, 0x250($sp)
    ctx->pc = 0x841984u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x841988: 0x7bb10240  lq          $s1, 0x240($sp)
    ctx->pc = 0x841988u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x84198c: 0x7bb20230  lq          $s2, 0x230($sp)
    ctx->pc = 0x84198cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x841990: 0x7bb30220  lq          $s3, 0x220($sp)
    ctx->pc = 0x841990u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x841994: 0x7bb40210  lq          $s4, 0x210($sp)
    ctx->pc = 0x841994u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x841998: 0x3e00008  jr          $ra
    ctx->pc = 0x841998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x84199Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841998u;
        // 0x84199c: 0x27bd0260  addiu       $sp, $sp, 0x260 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x841998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8419A0u;
}
