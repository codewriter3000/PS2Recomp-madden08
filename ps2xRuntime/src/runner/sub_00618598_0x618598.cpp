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

// Function: sub_00618598
// Address: 0x618598 - 0x6187e0
void sub_00618598_0x618598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00618598_0x618598");
#endif

    ctx->pc = 0x618598u;

    // 0x618598: 0xc4a40000  lwc1        $f4, 0x0($a1)
    ctx->pc = 0x618598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x61859c: 0x24830b98  addiu       $v1, $a0, 0xB98
    ctx->pc = 0x61859cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 2968));
    // 0x6185a0: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x6185a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x6185a4: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x6185a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x6185a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6185a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6185ac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6185acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6185b0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6185b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6185b4: 0x46002102  mul.s       $f4, $f4, $f0
    ctx->pc = 0x6185b4u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x6185b8: 0x84620006  lh          $v0, 0x6($v1)
    ctx->pc = 0x6185b8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x6185bc: 0x84650002  lh          $a1, 0x2($v1)
    ctx->pc = 0x6185bcu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x6185c0: 0x84660008  lh          $a2, 0x8($v1)
    ctx->pc = 0x6185c0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6185c4: 0x44825800  mtc1        $v0, $f11
    ctx->pc = 0x6185c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[11], &bits, sizeof(bits)); }
    // 0x6185c8: 0x0  nop
    ctx->pc = 0x6185c8u;
    // NOP
    // 0x6185cc: 0x46805ae0  cvt.s.w     $f11, $f11
    ctx->pc = 0x6185ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[11], sizeof(tmp)); ctx->f[11] = FPU_CVT_S_W(tmp); }
    // 0x6185d0: 0x46040901  sub.s       $f4, $f1, $f4
    ctx->pc = 0x6185d0u;
    ctx->f[4] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x6185d4: 0x8462000c  lh          $v0, 0xC($v1)
    ctx->pc = 0x6185d4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x6185d8: 0x44853800  mtc1        $a1, $f7
    ctx->pc = 0x6185d8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x6185dc: 0x0  nop
    ctx->pc = 0x6185dcu;
    // NOP
    // 0x6185e0: 0x468039e0  cvt.s.w     $f7, $f7
    ctx->pc = 0x6185e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[7], sizeof(tmp)); ctx->f[7] = FPU_CVT_S_W(tmp); }
    // 0x6185e4: 0x84670016  lh          $a3, 0x16($v1)
    ctx->pc = 0x6185e4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 22)));
    // 0x6185e8: 0x44864000  mtc1        $a2, $f8
    ctx->pc = 0x6185e8u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x6185ec: 0x0  nop
    ctx->pc = 0x6185ecu;
    // NOP
    // 0x6185f0: 0x46804220  cvt.s.w     $f8, $f8
    ctx->pc = 0x6185f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[8], sizeof(tmp)); ctx->f[8] = FPU_CVT_S_W(tmp); }
    // 0x6185f4: 0x8468000a  lh          $t0, 0xA($v1)
    ctx->pc = 0x6185f4u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x6185f8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x6185f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6185fc: 0x0  nop
    ctx->pc = 0x6185fcu;
    // NOP
    // 0x618600: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x618600u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x618604: 0x8466001a  lh          $a2, 0x1A($v1)
    ctx->pc = 0x618604u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 26)));
    // 0x618608: 0x46045ac2  mul.s       $f11, $f11, $f4
    ctx->pc = 0x618608u;
    ctx->f[11] = FPU_MUL_S(ctx->f[11], ctx->f[4]);
    // 0x61860c: 0x8465001c  lh          $a1, 0x1C($v1)
    ctx->pc = 0x61860cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x618610: 0x84690024  lh          $t1, 0x24($v1)
    ctx->pc = 0x618610u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x618614: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x618614u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x618618: 0x0  nop
    ctx->pc = 0x618618u;
    // NOP
    // 0x61861c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x61861cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x618620: 0x846a0012  lh          $t2, 0x12($v1)
    ctx->pc = 0x618620u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x618624: 0x460439c2  mul.s       $f7, $f7, $f4
    ctx->pc = 0x618624u;
    ctx->f[7] = FPU_MUL_S(ctx->f[7], ctx->f[4]);
    // 0x618628: 0x84620004  lh          $v0, 0x4($v1)
    ctx->pc = 0x618628u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x61862c: 0x46044202  mul.s       $f8, $f8, $f4
    ctx->pc = 0x61862cu;
    ctx->f[8] = FPU_MUL_S(ctx->f[8], ctx->f[4]);
    // 0x618630: 0x44881800  mtc1        $t0, $f3
    ctx->pc = 0x618630u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x618634: 0x0  nop
    ctx->pc = 0x618634u;
    // NOP
    // 0x618638: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x618638u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x61863c: 0x46015ae8  max.s       $f11, $f11, $f1
    ctx->pc = 0x61863cu;
    ctx->f[11] = std::max(ctx->f[11], ctx->f[1]);
    // 0x618640: 0x44864800  mtc1        $a2, $f9
    ctx->pc = 0x618640u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x618644: 0x0  nop
    ctx->pc = 0x618644u;
    // NOP
    // 0x618648: 0x46804a60  cvt.s.w     $f9, $f9
    ctx->pc = 0x618648u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[9], sizeof(tmp)); ctx->f[9] = FPU_CVT_S_W(tmp); }
    // 0x61864c: 0x460139e8  max.s       $f7, $f7, $f1
    ctx->pc = 0x61864cu;
    ctx->f[7] = std::max(ctx->f[7], ctx->f[1]);
    // 0x618650: 0x44855000  mtc1        $a1, $f10
    ctx->pc = 0x618650u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[10], &bits, sizeof(bits)); }
    // 0x618654: 0x0  nop
    ctx->pc = 0x618654u;
    // NOP
    // 0x618658: 0x468052a0  cvt.s.w     $f10, $f10
    ctx->pc = 0x618658u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[10], sizeof(tmp)); ctx->f[10] = FPU_CVT_S_W(tmp); }
    // 0x61865c: 0x46014228  max.s       $f8, $f8, $f1
    ctx->pc = 0x61865cu;
    ctx->f[8] = std::max(ctx->f[8], ctx->f[1]);
    // 0x618660: 0x44892800  mtc1        $t1, $f5
    ctx->pc = 0x618660u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x618664: 0x0  nop
    ctx->pc = 0x618664u;
    // NOP
    // 0x618668: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x618668u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x61866c: 0x448a3000  mtc1        $t2, $f6
    ctx->pc = 0x61866cu;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x618670: 0x0  nop
    ctx->pc = 0x618670u;
    // NOP
    // 0x618674: 0x468031a0  cvt.s.w     $f6, $f6
    ctx->pc = 0x618674u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[6], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
    // 0x618678: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x618678u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x61867c: 0x0  nop
    ctx->pc = 0x61867cu;
    // NOP
    // 0x618680: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x618680u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x618684: 0x46005b64  .word       0x46005B64                   # cvt.w.s     $f13, $f11 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x618684u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[11]); std::memcpy(&ctx->f[13], &tmp, sizeof(tmp)); }
    // 0x618688: 0x44026800  mfc1        $v0, $f13
    ctx->pc = 0x618688u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[13], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x61868c: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x61868cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x618690: 0x46003ae4  .word       0x46003AE4                   # cvt.w.s     $f11, $f7 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x618690u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[7]); std::memcpy(&ctx->f[11], &tmp, sizeof(tmp)); }
    // 0x618694: 0x44055800  mfc1        $a1, $f11
    ctx->pc = 0x618694u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[11], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x618698: 0x460041e4  .word       0x460041E4                   # cvt.w.s     $f7, $f8 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x618698u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[8]); std::memcpy(&ctx->f[7], &tmp, sizeof(tmp)); }
    // 0x61869c: 0x44063800  mfc1        $a2, $f7
    ctx->pc = 0x61869cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[7], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x6186a0: 0xa4620006  sh          $v0, 0x6($v1)
    ctx->pc = 0x6186a0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x6186a4: 0x46041082  mul.s       $f2, $f2, $f4
    ctx->pc = 0x6186a4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x6186a8: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x6186a8u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x6186ac: 0x460418c2  mul.s       $f3, $f3, $f4
    ctx->pc = 0x6186acu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[4]);
    // 0x6186b0: 0xa4650002  sh          $a1, 0x2($v1)
    ctx->pc = 0x6186b0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x6186b4: 0x46042942  mul.s       $f5, $f5, $f4
    ctx->pc = 0x6186b4u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[4]);
    // 0x6186b8: 0xa4660008  sh          $a2, 0x8($v1)
    ctx->pc = 0x6186b8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 6));
    // 0x6186bc: 0x46043182  mul.s       $f6, $f6, $f4
    ctx->pc = 0x6186bcu;
    ctx->f[6] = FPU_MUL_S(ctx->f[6], ctx->f[4]);
    // 0x6186c0: 0x460110a8  max.s       $f2, $f2, $f1
    ctx->pc = 0x6186c0u;
    ctx->f[2] = std::max(ctx->f[2], ctx->f[1]);
    // 0x6186c4: 0x46044a42  mul.s       $f9, $f9, $f4
    ctx->pc = 0x6186c4u;
    ctx->f[9] = FPU_MUL_S(ctx->f[9], ctx->f[4]);
    // 0x6186c8: 0x460118e8  max.s       $f3, $f3, $f1
    ctx->pc = 0x6186c8u;
    ctx->f[3] = std::max(ctx->f[3], ctx->f[1]);
    // 0x6186cc: 0x46045282  mul.s       $f10, $f10, $f4
    ctx->pc = 0x6186ccu;
    ctx->f[10] = FPU_MUL_S(ctx->f[10], ctx->f[4]);
    // 0x6186d0: 0x46012968  max.s       $f5, $f5, $f1
    ctx->pc = 0x6186d0u;
    ctx->f[5] = std::max(ctx->f[5], ctx->f[1]);
    // 0x6186d4: 0x460001e4  .word       0x460001E4                   # cvt.w.s     $f7, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6186d4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[7], &tmp, sizeof(tmp)); }
    // 0x6186d8: 0x44073800  mfc1        $a3, $f7
    ctx->pc = 0x6186d8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[7], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x6186dc: 0x460131a8  max.s       $f6, $f6, $f1
    ctx->pc = 0x6186dcu;
    ctx->f[6] = std::max(ctx->f[6], ctx->f[1]);
    // 0x6186e0: 0x46046302  mul.s       $f12, $f12, $f4
    ctx->pc = 0x6186e0u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[4]);
    // 0x6186e4: 0x46014a68  max.s       $f9, $f9, $f1
    ctx->pc = 0x6186e4u;
    ctx->f[9] = std::max(ctx->f[9], ctx->f[1]);
    // 0x6186e8: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6186e8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x6186ec: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x6186ecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x6186f0: 0x460152a8  max.s       $f10, $f10, $f1
    ctx->pc = 0x6186f0u;
    ctx->f[10] = std::max(ctx->f[10], ctx->f[1]);
    // 0x6186f4: 0x46001824  .word       0x46001824                   # cvt.w.s     $f0, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6186f4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x6186f8: 0x44090000  mfc1        $t1, $f0
    ctx->pc = 0x6186f8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 9, bits); }
    // 0x6186fc: 0xa4670016  sh          $a3, 0x16($v1)
    ctx->pc = 0x6186fcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 22), (uint16_t)GPR_U32(ctx, 7));
    // 0x618700: 0x46004824  .word       0x46004824                   # cvt.w.s     $f0, $f9 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x618700u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[9]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x618704: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x618704u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x618708: 0x46016328  max.s       $f12, $f12, $f1
    ctx->pc = 0x618708u;
    ctx->f[12] = std::max(ctx->f[12], ctx->f[1]);
    // 0x61870c: 0x46002824  .word       0x46002824                   # cvt.w.s     $f0, $f5 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x61870cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[5]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x618710: 0x440a0000  mfc1        $t2, $f0
    ctx->pc = 0x618710u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 10, bits); }
    // 0x618714: 0xa468000c  sh          $t0, 0xC($v1)
    ctx->pc = 0x618714u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 8));
    // 0x618718: 0x46003024  .word       0x46003024                   # cvt.w.s     $f0, $f6 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x618718u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[6]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x61871c: 0x440b0000  mfc1        $t3, $f0
    ctx->pc = 0x61871cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x618720: 0xa469000a  sh          $t1, 0xA($v1)
    ctx->pc = 0x618720u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 9));
    // 0x618724: 0x46005024  .word       0x46005024                   # cvt.w.s     $f0, $f10 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x618724u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[10]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x618728: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x618728u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x61872c: 0xa466001a  sh          $a2, 0x1A($v1)
    ctx->pc = 0x61872cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 26), (uint16_t)GPR_U32(ctx, 6));
    // 0x618730: 0x46006024  .word       0x46006024                   # cvt.w.s     $f0, $f12 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x618730u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[12]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x618734: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x618734u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x618738: 0xa46a0024  sh          $t2, 0x24($v1)
    ctx->pc = 0x618738u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 36), (uint16_t)GPR_U32(ctx, 10));
    // 0x61873c: 0xa46b0012  sh          $t3, 0x12($v1)
    ctx->pc = 0x61873cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 18), (uint16_t)GPR_U32(ctx, 11));
    // 0x618740: 0xa462001c  sh          $v0, 0x1C($v1)
    ctx->pc = 0x618740u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x618744: 0xa4650004  sh          $a1, 0x4($v1)
    ctx->pc = 0x618744u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x618748: 0x84820b98  lh          $v0, 0xB98($a0)
    ctx->pc = 0x618748u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2968)));
    // 0x61874c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x61874cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x618750: 0x0  nop
    ctx->pc = 0x618750u;
    // NOP
    // 0x618754: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x618754u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x618758: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x618758u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x61875c: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x61875cu;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x618760: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x618760u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x618764: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x618764u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x618768: 0xa4820b98  sh          $v0, 0xB98($a0)
    ctx->pc = 0x618768u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2968), (uint16_t)GPR_U32(ctx, 2));
    // 0x61876c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x61876cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x618770: 0x8462000e  lh          $v0, 0xE($v1)
    ctx->pc = 0x618770u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x618774: 0x84650010  lh          $a1, 0x10($v1)
    ctx->pc = 0x618774u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x618778: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x618778u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61877c: 0x0  nop
    ctx->pc = 0x61877cu;
    // NOP
    // 0x618780: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x618780u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x618784: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x618784u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x618788: 0x0  nop
    ctx->pc = 0x618788u;
    // NOP
    // 0x61878c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x61878cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x618790: 0x44851800  mtc1        $a1, $f3
    ctx->pc = 0x618790u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x618794: 0x0  nop
    ctx->pc = 0x618794u;
    // NOP
    // 0x618798: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x618798u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x61879c: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x61879cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x6187a0: 0x46041082  mul.s       $f2, $f2, $f4
    ctx->pc = 0x6187a0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x6187a4: 0x460418c2  mul.s       $f3, $f3, $f4
    ctx->pc = 0x6187a4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[4]);
    // 0x6187a8: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x6187a8u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x6187ac: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6187acu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x6187b0: 0x44052000  mfc1        $a1, $f4
    ctx->pc = 0x6187b0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x6187b4: 0x460110a8  max.s       $f2, $f2, $f1
    ctx->pc = 0x6187b4u;
    ctx->f[2] = std::max(ctx->f[2], ctx->f[1]);
    // 0x6187b8: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6187b8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x6187bc: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x6187bcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x6187c0: 0x460118e8  max.s       $f3, $f3, $f1
    ctx->pc = 0x6187c0u;
    ctx->f[3] = std::max(ctx->f[3], ctx->f[1]);
    // 0x6187c4: 0x46001824  .word       0x46001824                   # cvt.w.s     $f0, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6187c4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x6187c8: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x6187c8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x6187cc: 0xa4650018  sh          $a1, 0x18($v1)
    ctx->pc = 0x6187ccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 24), (uint16_t)GPR_U32(ctx, 5));
    // 0x6187d0: 0xa462000e  sh          $v0, 0xE($v1)
    ctx->pc = 0x6187d0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 14), (uint16_t)GPR_U32(ctx, 2));
    // 0x6187d4: 0x3e00008  jr          $ra
    ctx->pc = 0x6187D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6187D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6187D4u;
        // 0x6187d8: 0xa4640010  sh          $a0, 0x10($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 16), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6187D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6187DCu;
    // 0x6187dc: 0x0  nop
    ctx->pc = 0x6187dcu;
    // NOP
}
