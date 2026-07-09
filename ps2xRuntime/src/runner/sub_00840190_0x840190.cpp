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

// Function: sub_00840190
// Address: 0x840190 - 0x841738
void sub_00840190_0x840190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00840190_0x840190");
#endif

    switch (ctx->pc) {
        case 0x8415e8u: goto label_8415e8;
        default: break;
    }

    ctx->pc = 0x840190u;

    // 0x840190: 0x27bdfbd0  addiu       $sp, $sp, -0x430
    ctx->pc = 0x840190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966224));
    // 0x840194: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x840194u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x840198: 0x7fb003c0  sq          $s0, 0x3C0($sp)
    ctx->pc = 0x840198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 960), GPR_VEC(ctx, 16));
    // 0x84019c: 0x24830004  addiu       $v1, $a0, 0x4
    ctx->pc = 0x84019cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x8401a0: 0x7fb103b0  sq          $s1, 0x3B0($sp)
    ctx->pc = 0x8401a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 944), GPR_VEC(ctx, 17));
    // 0x8401a4: 0x24860008  addiu       $a2, $a0, 0x8
    ctx->pc = 0x8401a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x8401a8: 0x7fb203a0  sq          $s2, 0x3A0($sp)
    ctx->pc = 0x8401a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 928), GPR_VEC(ctx, 18));
    // 0x8401ac: 0x2487000c  addiu       $a3, $a0, 0xC
    ctx->pc = 0x8401acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x8401b0: 0x7fb30390  sq          $s3, 0x390($sp)
    ctx->pc = 0x8401b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 912), GPR_VEC(ctx, 19));
    // 0x8401b4: 0x24880010  addiu       $t0, $a0, 0x10
    ctx->pc = 0x8401b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x8401b8: 0x7fb40380  sq          $s4, 0x380($sp)
    ctx->pc = 0x8401b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 896), GPR_VEC(ctx, 20));
    // 0x8401bc: 0x24890014  addiu       $t1, $a0, 0x14
    ctx->pc = 0x8401bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x8401c0: 0xe7bf0428  swc1        $f31, 0x428($sp)
    ctx->pc = 0x8401c0u;
    { float f = ctx->f[31]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1064), bits); }
    // 0x8401c4: 0x248a0018  addiu       $t2, $a0, 0x18
    ctx->pc = 0x8401c4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x8401c8: 0xe7be0420  swc1        $f30, 0x420($sp)
    ctx->pc = 0x8401c8u;
    { float f = ctx->f[30]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1056), bits); }
    // 0x8401cc: 0x248b001c  addiu       $t3, $a0, 0x1C
    ctx->pc = 0x8401ccu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
    // 0x8401d0: 0xe7bd0418  swc1        $f29, 0x418($sp)
    ctx->pc = 0x8401d0u;
    { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1048), bits); }
    // 0x8401d4: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x8401d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x8401d8: 0xe7bc0410  swc1        $f28, 0x410($sp)
    ctx->pc = 0x8401d8u;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1040), bits); }
    // 0x8401dc: 0x244cc110  addiu       $t4, $v0, -0x3EF0
    ctx->pc = 0x8401dcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951184));
    // 0x8401e0: 0xe7bb0408  swc1        $f27, 0x408($sp)
    ctx->pc = 0x8401e0u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1032), bits); }
    // 0x8401e4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x8401e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8401e8: 0xe7ba0400  swc1        $f26, 0x400($sp)
    ctx->pc = 0x8401e8u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1024), bits); }
    // 0x8401ec: 0x27b20114  addiu       $s2, $sp, 0x114
    ctx->pc = 0x8401ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x8401f0: 0xe7b903f8  swc1        $f25, 0x3F8($sp)
    ctx->pc = 0x8401f0u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1016), bits); }
    // 0x8401f4: 0x27b90110  addiu       $t9, $sp, 0x110
    ctx->pc = 0x8401f4u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x8401f8: 0xe7b803f0  swc1        $f24, 0x3F0($sp)
    ctx->pc = 0x8401f8u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1008), bits); }
    // 0x8401fc: 0x27b0010c  addiu       $s0, $sp, 0x10C
    ctx->pc = 0x8401fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x840200: 0xe7b703e8  swc1        $f23, 0x3E8($sp)
    ctx->pc = 0x840200u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1000), bits); }
    // 0x840204: 0x27b10108  addiu       $s1, $sp, 0x108
    ctx->pc = 0x840204u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x840208: 0xe7b603e0  swc1        $f22, 0x3E0($sp)
    ctx->pc = 0x840208u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 992), bits); }
    // 0x84020c: 0x27ae0104  addiu       $t6, $sp, 0x104
    ctx->pc = 0x84020cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x840210: 0xe7b503d8  swc1        $f21, 0x3D8($sp)
    ctx->pc = 0x840210u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 984), bits); }
    // 0x840214: 0x27af0100  addiu       $t7, $sp, 0x100
    ctx->pc = 0x840214u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x840218: 0xe7b403d0  swc1        $f20, 0x3D0($sp)
    ctx->pc = 0x840218u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 976), bits); }
    // 0x84021c: 0x27b8011c  addiu       $t8, $sp, 0x11C
    ctx->pc = 0x84021cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
    // 0x840220: 0x25930018  addiu       $s3, $t4, 0x18
    ctx->pc = 0x840220u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 12), 24));
    // 0x840224: 0x27ad0118  addiu       $t5, $sp, 0x118
    ctx->pc = 0x840224u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x840228: 0xc48000e0  lwc1        $f0, 0xE0($a0)
    ctx->pc = 0x840228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x84022c: 0xc4880020  lwc1        $f8, 0x20($a0)
    ctx->pc = 0x84022cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x840230: 0xc48700c0  lwc1        $f7, 0xC0($a0)
    ctx->pc = 0x840230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x840234: 0x46001bc0  add.s       $f15, $f3, $f0
    ctx->pc = 0x840234u;
    ctx->f[15] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x840238: 0xc4820040  lwc1        $f2, 0x40($a0)
    ctx->pc = 0x840238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x84023c: 0xc48100a0  lwc1        $f1, 0xA0($a0)
    ctx->pc = 0x84023cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x840240: 0x46074400  add.s       $f16, $f8, $f7
    ctx->pc = 0x840240u;
    ctx->f[16] = FPU_ADD_S(ctx->f[8], ctx->f[7]);
    // 0x840244: 0xc4850060  lwc1        $f5, 0x60($a0)
    ctx->pc = 0x840244u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x840248: 0xc4840080  lwc1        $f4, 0x80($a0)
    ctx->pc = 0x840248u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x84024c: 0x46011380  add.s       $f14, $f2, $f1
    ctx->pc = 0x84024cu;
    ctx->f[14] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x840250: 0xc4890004  lwc1        $f9, 0x4($a0)
    ctx->pc = 0x840250u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x840254: 0x46042c40  add.s       $f17, $f5, $f4
    ctx->pc = 0x840254u;
    ctx->f[17] = FPU_ADD_S(ctx->f[5], ctx->f[4]);
    // 0x840258: 0x460e8480  add.s       $f18, $f16, $f14
    ctx->pc = 0x840258u;
    ctx->f[18] = FPU_ADD_S(ctx->f[16], ctx->f[14]);
    // 0x84025c: 0x460e8401  sub.s       $f16, $f16, $f14
    ctx->pc = 0x84025cu;
    ctx->f[16] = FPU_SUB_S(ctx->f[16], ctx->f[14]);
    // 0x840260: 0x46117b40  add.s       $f13, $f15, $f17
    ctx->pc = 0x840260u;
    ctx->f[13] = FPU_ADD_S(ctx->f[15], ctx->f[17]);
    // 0x840264: 0x46117bc1  sub.s       $f15, $f15, $f17
    ctx->pc = 0x840264u;
    ctx->f[15] = FPU_SUB_S(ctx->f[15], ctx->f[17]);
    // 0x840268: 0x46001c41  sub.s       $f17, $f3, $f0
    ctx->pc = 0x840268u;
    ctx->f[17] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x84026c: 0x46126801  sub.s       $f0, $f13, $f18
    ctx->pc = 0x84026cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[13], ctx->f[18]);
    // 0x840270: 0x46126b40  add.s       $f13, $f13, $f18
    ctx->pc = 0x840270u;
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[18]);
    // 0x840274: 0xe7a00204  swc1        $f0, 0x204($sp)
    ctx->pc = 0x840274u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 516), bits); }
    // 0x840278: 0x46107800  add.s       $f0, $f15, $f16
    ctx->pc = 0x840278u;
    ctx->f[0] = FPU_ADD_S(ctx->f[15], ctx->f[16]);
    // 0x84027c: 0xe7ad0000  swc1        $f13, 0x0($sp)
    ctx->pc = 0x84027cu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x840280: 0x46011401  sub.s       $f16, $f2, $f1
    ctx->pc = 0x840280u;
    ctx->f[16] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x840284: 0xe7ad0200  swc1        $f13, 0x200($sp)
    ctx->pc = 0x840284u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 512), bits); }
    // 0x840288: 0xc7825af8  lwc1        $f2, 0x5AF8($gp)
    ctx->pc = 0x840288u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x84028c: 0xc7a10204  lwc1        $f1, 0x204($sp)
    ctx->pc = 0x84028cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 516)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x840290: 0x46001382  mul.s       $f14, $f2, $f0
    ctx->pc = 0x840290u;
    ctx->f[14] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x840294: 0xe7a10080  swc1        $f1, 0x80($sp)
    ctx->pc = 0x840294u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x840298: 0x460e78c1  sub.s       $f3, $f15, $f14
    ctx->pc = 0x840298u;
    ctx->f[3] = FPU_SUB_S(ctx->f[15], ctx->f[14]);
    // 0x84029c: 0x460e7bc0  add.s       $f15, $f15, $f14
    ctx->pc = 0x84029cu;
    ctx->f[15] = FPU_ADD_S(ctx->f[15], ctx->f[14]);
    // 0x8402a0: 0x46074381  sub.s       $f14, $f8, $f7
    ctx->pc = 0x8402a0u;
    ctx->f[14] = FPU_SUB_S(ctx->f[8], ctx->f[7]);
    // 0x8402a4: 0xe7a3020c  swc1        $f3, 0x20C($sp)
    ctx->pc = 0x8402a4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 524), bits); }
    // 0x8402a8: 0xe7af0208  swc1        $f15, 0x208($sp)
    ctx->pc = 0x8402a8u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 520), bits); }
    // 0x8402ac: 0x46042bc1  sub.s       $f15, $f5, $f4
    ctx->pc = 0x8402acu;
    ctx->f[15] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x8402b0: 0xc78a5b00  lwc1        $f10, 0x5B00($gp)
    ctx->pc = 0x8402b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x8402b4: 0xc78b5b04  lwc1        $f11, 0x5B04($gp)
    ctx->pc = 0x8402b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23300)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x8402b8: 0xc7855afc  lwc1        $f5, 0x5AFC($gp)
    ctx->pc = 0x8402b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x8402bc: 0x46107bc0  add.s       $f15, $f15, $f16
    ctx->pc = 0x8402bcu;
    ctx->f[15] = FPU_ADD_S(ctx->f[15], ctx->f[16]);
    // 0x8402c0: 0xc7865af8  lwc1        $f6, 0x5AF8($gp)
    ctx->pc = 0x8402c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x8402c4: 0x460e8400  add.s       $f16, $f16, $f14
    ctx->pc = 0x8402c4u;
    ctx->f[16] = FPU_ADD_S(ctx->f[16], ctx->f[14]);
    // 0x8402c8: 0xc7a40208  lwc1        $f4, 0x208($sp)
    ctx->pc = 0x8402c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x8402cc: 0x46117380  add.s       $f14, $f14, $f17
    ctx->pc = 0x8402ccu;
    ctx->f[14] = FPU_ADD_S(ctx->f[14], ctx->f[17]);
    // 0x8402d0: 0xe7a300c0  swc1        $f3, 0xC0($sp)
    ctx->pc = 0x8402d0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x8402d4: 0x460f2882  mul.s       $f2, $f5, $f15
    ctx->pc = 0x8402d4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[5], ctx->f[15]);
    // 0x8402d8: 0xe7a40040  swc1        $f4, 0x40($sp)
    ctx->pc = 0x8402d8u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x8402dc: 0x46068402  mul.s       $f16, $f16, $f6
    ctx->pc = 0x8402dcu;
    ctx->f[16] = FPU_MUL_S(ctx->f[16], ctx->f[6]);
    // 0x8402e0: 0x460e7801  sub.s       $f0, $f15, $f14
    ctx->pc = 0x8402e0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[15], ctx->f[14]);
    // 0x8402e4: 0x460e5042  mul.s       $f1, $f10, $f14
    ctx->pc = 0x8402e4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[10], ctx->f[14]);
    // 0x8402e8: 0x46005b42  mul.s       $f13, $f11, $f0
    ctx->pc = 0x8402e8u;
    ctx->f[13] = FPU_MUL_S(ctx->f[11], ctx->f[0]);
    // 0x8402ec: 0x460d0b80  add.s       $f14, $f1, $f13
    ctx->pc = 0x8402ecu;
    ctx->f[14] = FPU_ADD_S(ctx->f[1], ctx->f[13]);
    // 0x8402f0: 0x460d13c0  add.s       $f15, $f2, $f13
    ctx->pc = 0x8402f0u;
    ctx->f[15] = FPU_ADD_S(ctx->f[2], ctx->f[13]);
    // 0x8402f4: 0x46118340  add.s       $f13, $f16, $f17
    ctx->pc = 0x8402f4u;
    ctx->f[13] = FPU_ADD_S(ctx->f[16], ctx->f[17]);
    // 0x8402f8: 0x46108c41  sub.s       $f17, $f17, $f16
    ctx->pc = 0x8402f8u;
    ctx->f[17] = FPU_SUB_S(ctx->f[17], ctx->f[16]);
    // 0x8402fc: 0x460e6c81  sub.s       $f18, $f13, $f14
    ctx->pc = 0x8402fcu;
    ctx->f[18] = FPU_SUB_S(ctx->f[13], ctx->f[14]);
    // 0x840300: 0x460f8801  sub.s       $f0, $f17, $f15
    ctx->pc = 0x840300u;
    ctx->f[0] = FPU_SUB_S(ctx->f[17], ctx->f[15]);
    // 0x840304: 0x460f8c40  add.s       $f17, $f17, $f15
    ctx->pc = 0x840304u;
    ctx->f[17] = FPU_ADD_S(ctx->f[17], ctx->f[15]);
    // 0x840308: 0x460e6b40  add.s       $f13, $f13, $f14
    ctx->pc = 0x840308u;
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[14]);
    // 0x84030c: 0xe7b200e0  swc1        $f18, 0xE0($sp)
    ctx->pc = 0x84030cu;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x840310: 0xe7b20218  swc1        $f18, 0x218($sp)
    ctx->pc = 0x840310u;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 536), bits); }
    // 0x840314: 0x46008846  mov.s       $f1, $f17
    ctx->pc = 0x840314u;
    ctx->f[1] = FPU_MOV_S(ctx->f[17]);
    // 0x840318: 0xe7b10210  swc1        $f17, 0x210($sp)
    ctx->pc = 0x840318u;
    { float f = ctx->f[17]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 528), bits); }
    // 0x84031c: 0xe7ad0020  swc1        $f13, 0x20($sp)
    ctx->pc = 0x84031cu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x840320: 0xe7ad0214  swc1        $f13, 0x214($sp)
    ctx->pc = 0x840320u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 532), bits); }
    // 0x840324: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x840324u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x840328: 0xe7a100a0  swc1        $f1, 0xA0($sp)
    ctx->pc = 0x840328u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x84032c: 0xe7a0021c  swc1        $f0, 0x21C($sp)
    ctx->pc = 0x84032cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 540), bits); }
    // 0x840330: 0xc46000e0  lwc1        $f0, 0xE0($v1)
    ctx->pc = 0x840330u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x840334: 0xc46200c0  lwc1        $f2, 0xC0($v1)
    ctx->pc = 0x840334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x840338: 0x46004b40  add.s       $f13, $f9, $f0
    ctx->pc = 0x840338u;
    ctx->f[13] = FPU_ADD_S(ctx->f[9], ctx->f[0]);
    // 0x84033c: 0xc4650040  lwc1        $f5, 0x40($v1)
    ctx->pc = 0x84033cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x840340: 0xc4610060  lwc1        $f1, 0x60($v1)
    ctx->pc = 0x840340u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x840344: 0xc4600080  lwc1        $f0, 0x80($v1)
    ctx->pc = 0x840344u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x840348: 0xc4640020  lwc1        $f4, 0x20($v1)
    ctx->pc = 0x840348u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x84034c: 0xc46300a0  lwc1        $f3, 0xA0($v1)
    ctx->pc = 0x84034cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x840350: 0x46000a00  add.s       $f8, $f1, $f0
    ctx->pc = 0x840350u;
    ctx->f[8] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x840354: 0x46022100  add.s       $f4, $f4, $f2
    ctx->pc = 0x840354u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[2]);
    // 0x840358: 0x460328c0  add.s       $f3, $f5, $f3
    ctx->pc = 0x840358u;
    ctx->f[3] = FPU_ADD_S(ctx->f[5], ctx->f[3]);
    // 0x84035c: 0x460869c0  add.s       $f7, $f13, $f8
    ctx->pc = 0x84035cu;
    ctx->f[7] = FPU_ADD_S(ctx->f[13], ctx->f[8]);
    // 0x840360: 0x46086b41  sub.s       $f13, $f13, $f8
    ctx->pc = 0x840360u;
    ctx->f[13] = FPU_SUB_S(ctx->f[13], ctx->f[8]);
    // 0x840364: 0x46032040  add.s       $f1, $f4, $f3
    ctx->pc = 0x840364u;
    ctx->f[1] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
    // 0x840368: 0x46032101  sub.s       $f4, $f4, $f3
    ctx->pc = 0x840368u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x84036c: 0x46013881  sub.s       $f2, $f7, $f1
    ctx->pc = 0x84036cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[7], ctx->f[1]);
    // 0x840370: 0x46046800  add.s       $f0, $f13, $f4
    ctx->pc = 0x840370u;
    ctx->f[0] = FPU_ADD_S(ctx->f[13], ctx->f[4]);
    // 0x840374: 0x460139c0  add.s       $f7, $f7, $f1
    ctx->pc = 0x840374u;
    ctx->f[7] = FPU_ADD_S(ctx->f[7], ctx->f[1]);
    // 0x840378: 0xe7a20084  swc1        $f2, 0x84($sp)
    ctx->pc = 0x840378u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x84037c: 0x460030c2  mul.s       $f3, $f6, $f0
    ctx->pc = 0x84037cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[6], ctx->f[0]);
    // 0x840380: 0xe7a20224  swc1        $f2, 0x224($sp)
    ctx->pc = 0x840380u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 548), bits); }
    // 0x840384: 0x46003906  mov.s       $f4, $f7
    ctx->pc = 0x840384u;
    ctx->f[4] = FPU_MOV_S(ctx->f[7]);
    // 0x840388: 0xe7a70220  swc1        $f7, 0x220($sp)
    ctx->pc = 0x840388u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 544), bits); }
    // 0x84038c: 0xe7a40004  swc1        $f4, 0x4($sp)
    ctx->pc = 0x84038cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x840390: 0x46036941  sub.s       $f5, $f13, $f3
    ctx->pc = 0x840390u;
    ctx->f[5] = FPU_SUB_S(ctx->f[13], ctx->f[3]);
    // 0x840394: 0xc7865afc  lwc1        $f6, 0x5AFC($gp)
    ctx->pc = 0x840394u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x840398: 0x46036b40  add.s       $f13, $f13, $f3
    ctx->pc = 0x840398u;
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[3]);
    // 0x84039c: 0xe7a500c4  swc1        $f5, 0xC4($sp)
    ctx->pc = 0x84039cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 196), bits); }
    // 0x8403a0: 0xe7ad0044  swc1        $f13, 0x44($sp)
    ctx->pc = 0x8403a0u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x8403a4: 0xe7a5022c  swc1        $f5, 0x22C($sp)
    ctx->pc = 0x8403a4u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 556), bits); }
    // 0x8403a8: 0xe7ad0228  swc1        $f13, 0x228($sp)
    ctx->pc = 0x8403a8u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 552), bits); }
    // 0x8403ac: 0xc4610060  lwc1        $f1, 0x60($v1)
    ctx->pc = 0x8403acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x8403b0: 0xc4600080  lwc1        $f0, 0x80($v1)
    ctx->pc = 0x8403b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8403b4: 0xc46200a0  lwc1        $f2, 0xA0($v1)
    ctx->pc = 0x8403b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x8403b8: 0xc4640040  lwc1        $f4, 0x40($v1)
    ctx->pc = 0x8403b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x8403bc: 0x46000b41  sub.s       $f13, $f1, $f0
    ctx->pc = 0x8403bcu;
    ctx->f[13] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x8403c0: 0xc46100c0  lwc1        $f1, 0xC0($v1)
    ctx->pc = 0x8403c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x8403c4: 0xc4630020  lwc1        $f3, 0x20($v1)
    ctx->pc = 0x8403c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x8403c8: 0x46022101  sub.s       $f4, $f4, $f2
    ctx->pc = 0x8403c8u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[2]);
    // 0x8403cc: 0xc46000e0  lwc1        $f0, 0xE0($v1)
    ctx->pc = 0x8403ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8403d0: 0x460118c1  sub.s       $f3, $f3, $f1
    ctx->pc = 0x8403d0u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x8403d4: 0x46004a01  sub.s       $f8, $f9, $f0
    ctx->pc = 0x8403d4u;
    ctx->f[8] = FPU_SUB_S(ctx->f[9], ctx->f[0]);
    // 0x8403d8: 0x46046b40  add.s       $f13, $f13, $f4
    ctx->pc = 0x8403d8u;
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[4]);
    // 0x8403dc: 0xc7895af8  lwc1        $f9, 0x5AF8($gp)
    ctx->pc = 0x8403dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x8403e0: 0x46032100  add.s       $f4, $f4, $f3
    ctx->pc = 0x8403e0u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
    // 0x8403e4: 0x460818c0  add.s       $f3, $f3, $f8
    ctx->pc = 0x8403e4u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[8]);
    // 0x8403e8: 0x460d3082  mul.s       $f2, $f6, $f13
    ctx->pc = 0x8403e8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[6], ctx->f[13]);
    // 0x8403ec: 0x46092102  mul.s       $f4, $f4, $f9
    ctx->pc = 0x8403ecu;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[9]);
    // 0x8403f0: 0x46036801  sub.s       $f0, $f13, $f3
    ctx->pc = 0x8403f0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[13], ctx->f[3]);
    // 0x8403f4: 0x46035042  mul.s       $f1, $f10, $f3
    ctx->pc = 0x8403f4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[10], ctx->f[3]);
    // 0x8403f8: 0x460059c2  mul.s       $f7, $f11, $f0
    ctx->pc = 0x8403f8u;
    ctx->f[7] = FPU_MUL_S(ctx->f[11], ctx->f[0]);
    // 0x8403fc: 0x460708c0  add.s       $f3, $f1, $f7
    ctx->pc = 0x8403fcu;
    ctx->f[3] = FPU_ADD_S(ctx->f[1], ctx->f[7]);
    // 0x840400: 0x46071340  add.s       $f13, $f2, $f7
    ctx->pc = 0x840400u;
    ctx->f[13] = FPU_ADD_S(ctx->f[2], ctx->f[7]);
    // 0x840404: 0x460821c0  add.s       $f7, $f4, $f8
    ctx->pc = 0x840404u;
    ctx->f[7] = FPU_ADD_S(ctx->f[4], ctx->f[8]);
    // 0x840408: 0x46044201  sub.s       $f8, $f8, $f4
    ctx->pc = 0x840408u;
    ctx->f[8] = FPU_SUB_S(ctx->f[8], ctx->f[4]);
    // 0x84040c: 0x46033a81  sub.s       $f10, $f7, $f3
    ctx->pc = 0x84040cu;
    ctx->f[10] = FPU_SUB_S(ctx->f[7], ctx->f[3]);
    // 0x840410: 0x460d42c0  add.s       $f11, $f8, $f13
    ctx->pc = 0x840410u;
    ctx->f[11] = FPU_ADD_S(ctx->f[8], ctx->f[13]);
    // 0x840414: 0x460d4201  sub.s       $f8, $f8, $f13
    ctx->pc = 0x840414u;
    ctx->f[8] = FPU_SUB_S(ctx->f[8], ctx->f[13]);
    // 0x840418: 0x460339c0  add.s       $f7, $f7, $f3
    ctx->pc = 0x840418u;
    ctx->f[7] = FPU_ADD_S(ctx->f[7], ctx->f[3]);
    // 0x84041c: 0xe7aa0238  swc1        $f10, 0x238($sp)
    ctx->pc = 0x84041cu;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 568), bits); }
    // 0x840420: 0xe7ab00a4  swc1        $f11, 0xA4($sp)
    ctx->pc = 0x840420u;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 164), bits); }
    // 0x840424: 0x46004486  mov.s       $f18, $f8
    ctx->pc = 0x840424u;
    ctx->f[18] = FPU_MOV_S(ctx->f[8]);
    // 0x840428: 0xe7aa00e4  swc1        $f10, 0xE4($sp)
    ctx->pc = 0x840428u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x84042c: 0x46003b46  mov.s       $f13, $f7
    ctx->pc = 0x84042cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[7]);
    // 0x840430: 0xe7b20064  swc1        $f18, 0x64($sp)
    ctx->pc = 0x840430u;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x840434: 0xe7ad0024  swc1        $f13, 0x24($sp)
    ctx->pc = 0x840434u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x840438: 0xe7ab0230  swc1        $f11, 0x230($sp)
    ctx->pc = 0x840438u;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 560), bits); }
    // 0x84043c: 0xe7a8023c  swc1        $f8, 0x23C($sp)
    ctx->pc = 0x84043cu;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 572), bits); }
    // 0x840440: 0xe7a70234  swc1        $f7, 0x234($sp)
    ctx->pc = 0x840440u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 564), bits); }
    // 0x840444: 0xc4870008  lwc1        $f7, 0x8($a0)
    ctx->pc = 0x840444u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x840448: 0xc4c000e0  lwc1        $f0, 0xE0($a2)
    ctx->pc = 0x840448u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x84044c: 0xc4c100c0  lwc1        $f1, 0xC0($a2)
    ctx->pc = 0x84044cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x840450: 0xc4c40020  lwc1        $f4, 0x20($a2)
    ctx->pc = 0x840450u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x840454: 0x46003b40  add.s       $f13, $f7, $f0
    ctx->pc = 0x840454u;
    ctx->f[13] = FPU_ADD_S(ctx->f[7], ctx->f[0]);
    // 0x840458: 0xc4c50040  lwc1        $f5, 0x40($a2)
    ctx->pc = 0x840458u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x84045c: 0xc4c200a0  lwc1        $f2, 0xA0($a2)
    ctx->pc = 0x84045cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x840460: 0x46012100  add.s       $f4, $f4, $f1
    ctx->pc = 0x840460u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[1]);
    // 0x840464: 0xc4c00080  lwc1        $f0, 0x80($a2)
    ctx->pc = 0x840464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x840468: 0xc4c30060  lwc1        $f3, 0x60($a2)
    ctx->pc = 0x840468u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x84046c: 0x46022840  add.s       $f1, $f5, $f2
    ctx->pc = 0x84046cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[5], ctx->f[2]);
    // 0x840470: 0xc488000c  lwc1        $f8, 0xC($a0)
    ctx->pc = 0x840470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x840474: 0x460018c0  add.s       $f3, $f3, $f0
    ctx->pc = 0x840474u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x840478: 0xc78a5b04  lwc1        $f10, 0x5B04($gp)
    ctx->pc = 0x840478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23300)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x84047c: 0x46012080  add.s       $f2, $f4, $f1
    ctx->pc = 0x84047cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[4], ctx->f[1]);
    // 0x840480: 0xc7855af8  lwc1        $f5, 0x5AF8($gp)
    ctx->pc = 0x840480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x840484: 0x46012101  sub.s       $f4, $f4, $f1
    ctx->pc = 0x840484u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[1]);
    // 0x840488: 0x46036a40  add.s       $f9, $f13, $f3
    ctx->pc = 0x840488u;
    ctx->f[9] = FPU_ADD_S(ctx->f[13], ctx->f[3]);
    // 0x84048c: 0x46036b41  sub.s       $f13, $f13, $f3
    ctx->pc = 0x84048cu;
    ctx->f[13] = FPU_SUB_S(ctx->f[13], ctx->f[3]);
    // 0x840490: 0x46024801  sub.s       $f0, $f9, $f2
    ctx->pc = 0x840490u;
    ctx->f[0] = FPU_SUB_S(ctx->f[9], ctx->f[2]);
    // 0x840494: 0x46024a40  add.s       $f9, $f9, $f2
    ctx->pc = 0x840494u;
    ctx->f[9] = FPU_ADD_S(ctx->f[9], ctx->f[2]);
    // 0x840498: 0xc7825af8  lwc1        $f2, 0x5AF8($gp)
    ctx->pc = 0x840498u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x84049c: 0xe7a00244  swc1        $f0, 0x244($sp)
    ctx->pc = 0x84049cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 580), bits); }
    // 0x8404a0: 0x46046800  add.s       $f0, $f13, $f4
    ctx->pc = 0x8404a0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[13], ctx->f[4]);
    // 0x8404a4: 0xe7a90008  swc1        $f9, 0x8($sp)
    ctx->pc = 0x8404a4u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x8404a8: 0xc7a10244  lwc1        $f1, 0x244($sp)
    ctx->pc = 0x8404a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 580)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x8404ac: 0xe7a90240  swc1        $f9, 0x240($sp)
    ctx->pc = 0x8404acu;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 576), bits); }
    // 0x8404b0: 0xe7a10088  swc1        $f1, 0x88($sp)
    ctx->pc = 0x8404b0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x8404b4: 0x46001042  mul.s       $f1, $f2, $f0
    ctx->pc = 0x8404b4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x8404b8: 0x460168c1  sub.s       $f3, $f13, $f1
    ctx->pc = 0x8404b8u;
    ctx->f[3] = FPU_SUB_S(ctx->f[13], ctx->f[1]);
    // 0x8404bc: 0x46016b40  add.s       $f13, $f13, $f1
    ctx->pc = 0x8404bcu;
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[1]);
    // 0x8404c0: 0xe7a300c8  swc1        $f3, 0xC8($sp)
    ctx->pc = 0x8404c0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x8404c4: 0xe7ad0048  swc1        $f13, 0x48($sp)
    ctx->pc = 0x8404c4u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x8404c8: 0xe7ad0248  swc1        $f13, 0x248($sp)
    ctx->pc = 0x8404c8u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 584), bits); }
    // 0x8404cc: 0xe7a3024c  swc1        $f3, 0x24C($sp)
    ctx->pc = 0x8404ccu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 588), bits); }
    // 0x8404d0: 0xc4c30020  lwc1        $f3, 0x20($a2)
    ctx->pc = 0x8404d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x8404d4: 0xc4c10060  lwc1        $f1, 0x60($a2)
    ctx->pc = 0x8404d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x8404d8: 0xc4c00080  lwc1        $f0, 0x80($a2)
    ctx->pc = 0x8404d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8404dc: 0xc4c200a0  lwc1        $f2, 0xA0($a2)
    ctx->pc = 0x8404dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x8404e0: 0xc4c40040  lwc1        $f4, 0x40($a2)
    ctx->pc = 0x8404e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x8404e4: 0x46000b41  sub.s       $f13, $f1, $f0
    ctx->pc = 0x8404e4u;
    ctx->f[13] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x8404e8: 0xc4c100c0  lwc1        $f1, 0xC0($a2)
    ctx->pc = 0x8404e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x8404ec: 0xc4c000e0  lwc1        $f0, 0xE0($a2)
    ctx->pc = 0x8404ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8404f0: 0x46022101  sub.s       $f4, $f4, $f2
    ctx->pc = 0x8404f0u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[2]);
    // 0x8404f4: 0x46011841  sub.s       $f1, $f3, $f1
    ctx->pc = 0x8404f4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x8404f8: 0x460038c1  sub.s       $f3, $f7, $f0
    ctx->pc = 0x8404f8u;
    ctx->f[3] = FPU_SUB_S(ctx->f[7], ctx->f[0]);
    // 0x8404fc: 0x46046b40  add.s       $f13, $f13, $f4
    ctx->pc = 0x8404fcu;
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[4]);
    // 0x840500: 0x46012100  add.s       $f4, $f4, $f1
    ctx->pc = 0x840500u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[1]);
    // 0x840504: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x840504u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x840508: 0x460d3082  mul.s       $f2, $f6, $f13
    ctx->pc = 0x840508u;
    ctx->f[2] = FPU_MUL_S(ctx->f[6], ctx->f[13]);
    // 0x84050c: 0xc7865b00  lwc1        $f6, 0x5B00($gp)
    ctx->pc = 0x84050cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x840510: 0x46052102  mul.s       $f4, $f4, $f5
    ctx->pc = 0x840510u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[5]);
    // 0x840514: 0x46016801  sub.s       $f0, $f13, $f1
    ctx->pc = 0x840514u;
    ctx->f[0] = FPU_SUB_S(ctx->f[13], ctx->f[1]);
    // 0x840518: 0x46013042  mul.s       $f1, $f6, $f1
    ctx->pc = 0x840518u;
    ctx->f[1] = FPU_MUL_S(ctx->f[6], ctx->f[1]);
    // 0x84051c: 0x46005242  mul.s       $f9, $f10, $f0
    ctx->pc = 0x84051cu;
    ctx->f[9] = FPU_MUL_S(ctx->f[10], ctx->f[0]);
    // 0x840520: 0x46091340  add.s       $f13, $f2, $f9
    ctx->pc = 0x840520u;
    ctx->f[13] = FPU_ADD_S(ctx->f[2], ctx->f[9]);
    // 0x840524: 0x46090840  add.s       $f1, $f1, $f9
    ctx->pc = 0x840524u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[9]);
    // 0x840528: 0x46032240  add.s       $f9, $f4, $f3
    ctx->pc = 0x840528u;
    ctx->f[9] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
    // 0x84052c: 0x460418c1  sub.s       $f3, $f3, $f4
    ctx->pc = 0x84052cu;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[4]);
    // 0x840530: 0x46014ac1  sub.s       $f11, $f9, $f1
    ctx->pc = 0x840530u;
    ctx->f[11] = FPU_SUB_S(ctx->f[9], ctx->f[1]);
    // 0x840534: 0x460d1c81  sub.s       $f18, $f3, $f13
    ctx->pc = 0x840534u;
    ctx->f[18] = FPU_SUB_S(ctx->f[3], ctx->f[13]);
    // 0x840538: 0x460d18c0  add.s       $f3, $f3, $f13
    ctx->pc = 0x840538u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[13]);
    // 0x84053c: 0x46014a40  add.s       $f9, $f9, $f1
    ctx->pc = 0x84053cu;
    ctx->f[9] = FPU_ADD_S(ctx->f[9], ctx->f[1]);
    // 0x840540: 0xe7ab0258  swc1        $f11, 0x258($sp)
    ctx->pc = 0x840540u;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 600), bits); }
    // 0x840544: 0xe7ab00e8  swc1        $f11, 0xE8($sp)
    ctx->pc = 0x840544u;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x840548: 0xe7b20068  swc1        $f18, 0x68($sp)
    ctx->pc = 0x840548u;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x84054c: 0xe7a90028  swc1        $f9, 0x28($sp)
    ctx->pc = 0x84054cu;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x840550: 0xe7b2025c  swc1        $f18, 0x25C($sp)
    ctx->pc = 0x840550u;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 604), bits); }
    // 0x840554: 0xe7a90254  swc1        $f9, 0x254($sp)
    ctx->pc = 0x840554u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 596), bits); }
    // 0x840558: 0xe7a300a8  swc1        $f3, 0xA8($sp)
    ctx->pc = 0x840558u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x84055c: 0xe7a30250  swc1        $f3, 0x250($sp)
    ctx->pc = 0x84055cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 592), bits); }
    // 0x840560: 0xc4e300a0  lwc1        $f3, 0xA0($a3)
    ctx->pc = 0x840560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x840564: 0xc4e000e0  lwc1        $f0, 0xE0($a3)
    ctx->pc = 0x840564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x840568: 0xc4e200c0  lwc1        $f2, 0xC0($a3)
    ctx->pc = 0x840568u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x84056c: 0x46004380  add.s       $f14, $f8, $f0
    ctx->pc = 0x84056cu;
    ctx->f[14] = FPU_ADD_S(ctx->f[8], ctx->f[0]);
    // 0x840570: 0xc4e50040  lwc1        $f5, 0x40($a3)
    ctx->pc = 0x840570u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x840574: 0xc4e10060  lwc1        $f1, 0x60($a3)
    ctx->pc = 0x840574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x840578: 0xc4e00080  lwc1        $f0, 0x80($a3)
    ctx->pc = 0x840578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x84057c: 0x460328c0  add.s       $f3, $f5, $f3
    ctx->pc = 0x84057cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[5], ctx->f[3]);
    // 0x840580: 0xc4e40020  lwc1        $f4, 0x20($a3)
    ctx->pc = 0x840580u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x840584: 0x46000b40  add.s       $f13, $f1, $f0
    ctx->pc = 0x840584u;
    ctx->f[13] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x840588: 0xc7865afc  lwc1        $f6, 0x5AFC($gp)
    ctx->pc = 0x840588u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x84058c: 0x46022100  add.s       $f4, $f4, $f2
    ctx->pc = 0x84058cu;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[2]);
    // 0x840590: 0xc78a5b00  lwc1        $f10, 0x5B00($gp)
    ctx->pc = 0x840590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x840594: 0xc7825af8  lwc1        $f2, 0x5AF8($gp)
    ctx->pc = 0x840594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x840598: 0x460d7240  add.s       $f9, $f14, $f13
    ctx->pc = 0x840598u;
    ctx->f[9] = FPU_ADD_S(ctx->f[14], ctx->f[13]);
    // 0x84059c: 0xc78b5b04  lwc1        $f11, 0x5B04($gp)
    ctx->pc = 0x84059cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23300)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x8405a0: 0x46032040  add.s       $f1, $f4, $f3
    ctx->pc = 0x8405a0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
    // 0x8405a4: 0x460d7381  sub.s       $f14, $f14, $f13
    ctx->pc = 0x8405a4u;
    ctx->f[14] = FPU_SUB_S(ctx->f[14], ctx->f[13]);
    // 0x8405a8: 0x46032101  sub.s       $f4, $f4, $f3
    ctx->pc = 0x8405a8u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x8405ac: 0x46014800  add.s       $f0, $f9, $f1
    ctx->pc = 0x8405acu;
    ctx->f[0] = FPU_ADD_S(ctx->f[9], ctx->f[1]);
    // 0x8405b0: 0x46014a41  sub.s       $f9, $f9, $f1
    ctx->pc = 0x8405b0u;
    ctx->f[9] = FPU_SUB_S(ctx->f[9], ctx->f[1]);
    // 0x8405b4: 0xe7a00260  swc1        $f0, 0x260($sp)
    ctx->pc = 0x8405b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 608), bits); }
    // 0x8405b8: 0x46047000  add.s       $f0, $f14, $f4
    ctx->pc = 0x8405b8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[14], ctx->f[4]);
    // 0x8405bc: 0xe7a90264  swc1        $f9, 0x264($sp)
    ctx->pc = 0x8405bcu;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 612), bits); }
    // 0x8405c0: 0xc7a10260  lwc1        $f1, 0x260($sp)
    ctx->pc = 0x8405c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 608)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x8405c4: 0x460010c2  mul.s       $f3, $f2, $f0
    ctx->pc = 0x8405c4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x8405c8: 0xe7a1000c  swc1        $f1, 0xC($sp)
    ctx->pc = 0x8405c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x8405cc: 0xc4870010  lwc1        $f7, 0x10($a0)
    ctx->pc = 0x8405ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x8405d0: 0xe7a9008c  swc1        $f9, 0x8C($sp)
    ctx->pc = 0x8405d0u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 140), bits); }
    // 0x8405d4: 0x46037101  sub.s       $f4, $f14, $f3
    ctx->pc = 0x8405d4u;
    ctx->f[4] = FPU_SUB_S(ctx->f[14], ctx->f[3]);
    // 0x8405d8: 0xc7895af8  lwc1        $f9, 0x5AF8($gp)
    ctx->pc = 0x8405d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x8405dc: 0x46037380  add.s       $f14, $f14, $f3
    ctx->pc = 0x8405dcu;
    ctx->f[14] = FPU_ADD_S(ctx->f[14], ctx->f[3]);
    // 0x8405e0: 0xe7a400cc  swc1        $f4, 0xCC($sp)
    ctx->pc = 0x8405e0u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 204), bits); }
    // 0x8405e4: 0x46007146  mov.s       $f5, $f14
    ctx->pc = 0x8405e4u;
    ctx->f[5] = FPU_MOV_S(ctx->f[14]);
    // 0x8405e8: 0xe7ae0268  swc1        $f14, 0x268($sp)
    ctx->pc = 0x8405e8u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 616), bits); }
    // 0x8405ec: 0xe7a5004c  swc1        $f5, 0x4C($sp)
    ctx->pc = 0x8405ecu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x8405f0: 0xe7a4026c  swc1        $f4, 0x26C($sp)
    ctx->pc = 0x8405f0u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 620), bits); }
    // 0x8405f4: 0xc4e40040  lwc1        $f4, 0x40($a3)
    ctx->pc = 0x8405f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x8405f8: 0xc4e10060  lwc1        $f1, 0x60($a3)
    ctx->pc = 0x8405f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x8405fc: 0xc4e00080  lwc1        $f0, 0x80($a3)
    ctx->pc = 0x8405fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x840600: 0xc4e200a0  lwc1        $f2, 0xA0($a3)
    ctx->pc = 0x840600u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x840604: 0x46000b81  sub.s       $f14, $f1, $f0
    ctx->pc = 0x840604u;
    ctx->f[14] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x840608: 0xc4e30020  lwc1        $f3, 0x20($a3)
    ctx->pc = 0x840608u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x84060c: 0xc4e100c0  lwc1        $f1, 0xC0($a3)
    ctx->pc = 0x84060cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x840610: 0x46022101  sub.s       $f4, $f4, $f2
    ctx->pc = 0x840610u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[2]);
    // 0x840614: 0xc4e000e0  lwc1        $f0, 0xE0($a3)
    ctx->pc = 0x840614u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x840618: 0x460118c1  sub.s       $f3, $f3, $f1
    ctx->pc = 0x840618u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x84061c: 0x46004341  sub.s       $f13, $f8, $f0
    ctx->pc = 0x84061cu;
    ctx->f[13] = FPU_SUB_S(ctx->f[8], ctx->f[0]);
    // 0x840620: 0x46047380  add.s       $f14, $f14, $f4
    ctx->pc = 0x840620u;
    ctx->f[14] = FPU_ADD_S(ctx->f[14], ctx->f[4]);
    // 0x840624: 0x46032100  add.s       $f4, $f4, $f3
    ctx->pc = 0x840624u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
    // 0x840628: 0x460d18c0  add.s       $f3, $f3, $f13
    ctx->pc = 0x840628u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[13]);
    // 0x84062c: 0x460e3082  mul.s       $f2, $f6, $f14
    ctx->pc = 0x84062cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[6], ctx->f[14]);
    // 0x840630: 0x46092102  mul.s       $f4, $f4, $f9
    ctx->pc = 0x840630u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[9]);
    // 0x840634: 0x46037001  sub.s       $f0, $f14, $f3
    ctx->pc = 0x840634u;
    ctx->f[0] = FPU_SUB_S(ctx->f[14], ctx->f[3]);
    // 0x840638: 0x46035042  mul.s       $f1, $f10, $f3
    ctx->pc = 0x840638u;
    ctx->f[1] = FPU_MUL_S(ctx->f[10], ctx->f[3]);
    // 0x84063c: 0x46005a42  mul.s       $f9, $f11, $f0
    ctx->pc = 0x84063cu;
    ctx->f[9] = FPU_MUL_S(ctx->f[11], ctx->f[0]);
    // 0x840640: 0x460908c0  add.s       $f3, $f1, $f9
    ctx->pc = 0x840640u;
    ctx->f[3] = FPU_ADD_S(ctx->f[1], ctx->f[9]);
    // 0x840644: 0x46091380  add.s       $f14, $f2, $f9
    ctx->pc = 0x840644u;
    ctx->f[14] = FPU_ADD_S(ctx->f[2], ctx->f[9]);
    // 0x840648: 0x460d2240  add.s       $f9, $f4, $f13
    ctx->pc = 0x840648u;
    ctx->f[9] = FPU_ADD_S(ctx->f[4], ctx->f[13]);
    // 0x84064c: 0x46046b41  sub.s       $f13, $f13, $f4
    ctx->pc = 0x84064cu;
    ctx->f[13] = FPU_SUB_S(ctx->f[13], ctx->f[4]);
    // 0x840650: 0x46034c81  sub.s       $f18, $f9, $f3
    ctx->pc = 0x840650u;
    ctx->f[18] = FPU_SUB_S(ctx->f[9], ctx->f[3]);
    // 0x840654: 0x460e6801  sub.s       $f0, $f13, $f14
    ctx->pc = 0x840654u;
    ctx->f[0] = FPU_SUB_S(ctx->f[13], ctx->f[14]);
    // 0x840658: 0x460e6b40  add.s       $f13, $f13, $f14
    ctx->pc = 0x840658u;
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[14]);
    // 0x84065c: 0x46034a40  add.s       $f9, $f9, $f3
    ctx->pc = 0x84065cu;
    ctx->f[9] = FPU_ADD_S(ctx->f[9], ctx->f[3]);
    // 0x840660: 0xe7b20278  swc1        $f18, 0x278($sp)
    ctx->pc = 0x840660u;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 632), bits); }
    // 0x840664: 0xe7b200ec  swc1        $f18, 0xEC($sp)
    ctx->pc = 0x840664u;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 236), bits); }
    // 0x840668: 0xe7ad00ac  swc1        $f13, 0xAC($sp)
    ctx->pc = 0x840668u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 172), bits); }
    // 0x84066c: 0xe7a9002c  swc1        $f9, 0x2C($sp)
    ctx->pc = 0x84066cu;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x840670: 0xe7ad0270  swc1        $f13, 0x270($sp)
    ctx->pc = 0x840670u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 624), bits); }
    // 0x840674: 0xe7a90274  swc1        $f9, 0x274($sp)
    ctx->pc = 0x840674u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 628), bits); }
    // 0x840678: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x840678u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x84067c: 0xe7a0027c  swc1        $f0, 0x27C($sp)
    ctx->pc = 0x84067cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 636), bits); }
    // 0x840680: 0xc50000e0  lwc1        $f0, 0xE0($t0)
    ctx->pc = 0x840680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x840684: 0xc50200c0  lwc1        $f2, 0xC0($t0)
    ctx->pc = 0x840684u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x840688: 0x46003b40  add.s       $f13, $f7, $f0
    ctx->pc = 0x840688u;
    ctx->f[13] = FPU_ADD_S(ctx->f[7], ctx->f[0]);
    // 0x84068c: 0xc5050040  lwc1        $f5, 0x40($t0)
    ctx->pc = 0x84068cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x840690: 0xc5010060  lwc1        $f1, 0x60($t0)
    ctx->pc = 0x840690u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x840694: 0xc5000080  lwc1        $f0, 0x80($t0)
    ctx->pc = 0x840694u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x840698: 0xc5040020  lwc1        $f4, 0x20($t0)
    ctx->pc = 0x840698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x84069c: 0xc50300a0  lwc1        $f3, 0xA0($t0)
    ctx->pc = 0x84069cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x8406a0: 0x46000a40  add.s       $f9, $f1, $f0
    ctx->pc = 0x8406a0u;
    ctx->f[9] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x8406a4: 0x46022100  add.s       $f4, $f4, $f2
    ctx->pc = 0x8406a4u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[2]);
    // 0x8406a8: 0xc7a60260  lwc1        $f6, 0x260($sp)
    ctx->pc = 0x8406a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 608)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x8406ac: 0x460328c0  add.s       $f3, $f5, $f3
    ctx->pc = 0x8406acu;
    ctx->f[3] = FPU_ADD_S(ctx->f[5], ctx->f[3]);
    // 0x8406b0: 0xc7aa026c  lwc1        $f10, 0x26C($sp)
    ctx->pc = 0x8406b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 620)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x8406b4: 0x46096a00  add.s       $f8, $f13, $f9
    ctx->pc = 0x8406b4u;
    ctx->f[8] = FPU_ADD_S(ctx->f[13], ctx->f[9]);
    // 0x8406b8: 0xc7ab0268  lwc1        $f11, 0x268($sp)
    ctx->pc = 0x8406b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 616)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x8406bc: 0x46096b41  sub.s       $f13, $f13, $f9
    ctx->pc = 0x8406bcu;
    ctx->f[13] = FPU_SUB_S(ctx->f[13], ctx->f[9]);
    // 0x8406c0: 0xc7925afc  lwc1        $f18, 0x5AFC($gp)
    ctx->pc = 0x8406c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x8406c4: 0x46032040  add.s       $f1, $f4, $f3
    ctx->pc = 0x8406c4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
    // 0x8406c8: 0x46032101  sub.s       $f4, $f4, $f3
    ctx->pc = 0x8406c8u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x8406cc: 0xc7a30264  lwc1        $f3, 0x264($sp)
    ctx->pc = 0x8406ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 612)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x8406d0: 0x46014081  sub.s       $f2, $f8, $f1
    ctx->pc = 0x8406d0u;
    ctx->f[2] = FPU_SUB_S(ctx->f[8], ctx->f[1]);
    // 0x8406d4: 0x46046800  add.s       $f0, $f13, $f4
    ctx->pc = 0x8406d4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[13], ctx->f[4]);
    // 0x8406d8: 0xc7845af8  lwc1        $f4, 0x5AF8($gp)
    ctx->pc = 0x8406d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x8406dc: 0x46014200  add.s       $f8, $f8, $f1
    ctx->pc = 0x8406dcu;
    ctx->f[8] = FPU_ADD_S(ctx->f[8], ctx->f[1]);
    // 0x8406e0: 0x460218c0  add.s       $f3, $f3, $f2
    ctx->pc = 0x8406e0u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x8406e4: 0xe7a20090  swc1        $f2, 0x90($sp)
    ctx->pc = 0x8406e4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x8406e8: 0xe7a20288  swc1        $f2, 0x288($sp)
    ctx->pc = 0x8406e8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 648), bits); }
    // 0x8406ec: 0x46004146  mov.s       $f5, $f8
    ctx->pc = 0x8406ecu;
    ctx->f[5] = FPU_MOV_S(ctx->f[8]);
    // 0x8406f0: 0xe7a80284  swc1        $f8, 0x284($sp)
    ctx->pc = 0x8406f0u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 644), bits); }
    // 0x8406f4: 0xe7a30328  swc1        $f3, 0x328($sp)
    ctx->pc = 0x8406f4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 808), bits); }
    // 0x8406f8: 0x46053180  add.s       $f6, $f6, $f5
    ctx->pc = 0x8406f8u;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[5]);
    // 0x8406fc: 0x460020c2  mul.s       $f3, $f4, $f0
    ctx->pc = 0x8406fcu;
    ctx->f[3] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x840700: 0xe7a50010  swc1        $f5, 0x10($sp)
    ctx->pc = 0x840700u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x840704: 0xc7855b00  lwc1        $f5, 0x5B00($gp)
    ctx->pc = 0x840704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x840708: 0xe7a602e8  swc1        $f6, 0x2E8($sp)
    ctx->pc = 0x840708u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 744), bits); }
    // 0x84070c: 0x46036a41  sub.s       $f9, $f13, $f3
    ctx->pc = 0x84070cu;
    ctx->f[9] = FPU_SUB_S(ctx->f[13], ctx->f[3]);
    // 0x840710: 0xc7865b04  lwc1        $f6, 0x5B04($gp)
    ctx->pc = 0x840710u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23300)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x840714: 0x46036b40  add.s       $f13, $f13, $f3
    ctx->pc = 0x840714u;
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[3]);
    // 0x840718: 0x46095280  add.s       $f10, $f10, $f9
    ctx->pc = 0x840718u;
    ctx->f[10] = FPU_ADD_S(ctx->f[10], ctx->f[9]);
    // 0x84071c: 0xe7a900d0  swc1        $f9, 0xD0($sp)
    ctx->pc = 0x84071cu;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x840720: 0x460d5ac0  add.s       $f11, $f11, $f13
    ctx->pc = 0x840720u;
    ctx->f[11] = FPU_ADD_S(ctx->f[11], ctx->f[13]);
    // 0x840724: 0xe7ad0050  swc1        $f13, 0x50($sp)
    ctx->pc = 0x840724u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x840728: 0xe7a90290  swc1        $f9, 0x290($sp)
    ctx->pc = 0x840728u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 656), bits); }
    // 0x84072c: 0xe7ad028c  swc1        $f13, 0x28C($sp)
    ctx->pc = 0x84072cu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 652), bits); }
    // 0x840730: 0xe7aa034c  swc1        $f10, 0x34C($sp)
    ctx->pc = 0x840730u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 844), bits); }
    // 0x840734: 0xe7ab0308  swc1        $f11, 0x308($sp)
    ctx->pc = 0x840734u;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 776), bits); }
    // 0x840738: 0xc5010060  lwc1        $f1, 0x60($t0)
    ctx->pc = 0x840738u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x84073c: 0xc5000080  lwc1        $f0, 0x80($t0)
    ctx->pc = 0x84073cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x840740: 0xc50200a0  lwc1        $f2, 0xA0($t0)
    ctx->pc = 0x840740u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x840744: 0xc5040040  lwc1        $f4, 0x40($t0)
    ctx->pc = 0x840744u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x840748: 0x46000b41  sub.s       $f13, $f1, $f0
    ctx->pc = 0x840748u;
    ctx->f[13] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x84074c: 0xc50100c0  lwc1        $f1, 0xC0($t0)
    ctx->pc = 0x84074cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x840750: 0xc5030020  lwc1        $f3, 0x20($t0)
    ctx->pc = 0x840750u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x840754: 0x46022101  sub.s       $f4, $f4, $f2
    ctx->pc = 0x840754u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[2]);
    // 0x840758: 0xc50000e0  lwc1        $f0, 0xE0($t0)
    ctx->pc = 0x840758u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x84075c: 0x460118c1  sub.s       $f3, $f3, $f1
    ctx->pc = 0x84075cu;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x840760: 0x46003a41  sub.s       $f9, $f7, $f0
    ctx->pc = 0x840760u;
    ctx->f[9] = FPU_SUB_S(ctx->f[7], ctx->f[0]);
    // 0x840764: 0x46046b40  add.s       $f13, $f13, $f4
    ctx->pc = 0x840764u;
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[4]);
    // 0x840768: 0xc7805af8  lwc1        $f0, 0x5AF8($gp)
    ctx->pc = 0x840768u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x84076c: 0x46032100  add.s       $f4, $f4, $f3
    ctx->pc = 0x84076cu;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
    // 0x840770: 0x460918c0  add.s       $f3, $f3, $f9
    ctx->pc = 0x840770u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[9]);
    // 0x840774: 0x460d9082  mul.s       $f2, $f18, $f13
    ctx->pc = 0x840774u;
    ctx->f[2] = FPU_MUL_S(ctx->f[18], ctx->f[13]);
    // 0x840778: 0x46002102  mul.s       $f4, $f4, $f0
    ctx->pc = 0x840778u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x84077c: 0x46036801  sub.s       $f0, $f13, $f3
    ctx->pc = 0x84077cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[13], ctx->f[3]);
    // 0x840780: 0x46032842  mul.s       $f1, $f5, $f3
    ctx->pc = 0x840780u;
    ctx->f[1] = FPU_MUL_S(ctx->f[5], ctx->f[3]);
    // 0x840784: 0x46003202  mul.s       $f8, $f6, $f0
    ctx->pc = 0x840784u;
    ctx->f[8] = FPU_MUL_S(ctx->f[6], ctx->f[0]);
    // 0x840788: 0x460808c0  add.s       $f3, $f1, $f8
    ctx->pc = 0x840788u;
    ctx->f[3] = FPU_ADD_S(ctx->f[1], ctx->f[8]);
    // 0x84078c: 0x46081340  add.s       $f13, $f2, $f8
    ctx->pc = 0x84078cu;
    ctx->f[13] = FPU_ADD_S(ctx->f[2], ctx->f[8]);
    // 0x840790: 0x46092200  add.s       $f8, $f4, $f9
    ctx->pc = 0x840790u;
    ctx->f[8] = FPU_ADD_S(ctx->f[4], ctx->f[9]);
    // 0x840794: 0x46044a41  sub.s       $f9, $f9, $f4
    ctx->pc = 0x840794u;
    ctx->f[9] = FPU_SUB_S(ctx->f[9], ctx->f[4]);
    // 0x840798: 0x46034281  sub.s       $f10, $f8, $f3
    ctx->pc = 0x840798u;
    ctx->f[10] = FPU_SUB_S(ctx->f[8], ctx->f[3]);
    // 0x84079c: 0x460d4ac0  add.s       $f11, $f9, $f13
    ctx->pc = 0x84079cu;
    ctx->f[11] = FPU_ADD_S(ctx->f[9], ctx->f[13]);
    // 0x8407a0: 0x46034200  add.s       $f8, $f8, $f3
    ctx->pc = 0x8407a0u;
    ctx->f[8] = FPU_ADD_S(ctx->f[8], ctx->f[3]);
    // 0x8407a4: 0xe7aa029c  swc1        $f10, 0x29C($sp)
    ctx->pc = 0x8407a4u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 668), bits); }
    // 0x8407a8: 0x460d4a41  sub.s       $f9, $f9, $f13
    ctx->pc = 0x8407a8u;
    ctx->f[9] = FPU_SUB_S(ctx->f[9], ctx->f[13]);
    // 0x8407ac: 0xc7ad0270  lwc1        $f13, 0x270($sp)
    ctx->pc = 0x8407acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 624)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x8407b0: 0xc7b2027c  lwc1        $f18, 0x27C($sp)
    ctx->pc = 0x8407b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 636)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x8407b4: 0x46004006  mov.s       $f0, $f8
    ctx->pc = 0x8407b4u;
    ctx->f[0] = FPU_MOV_S(ctx->f[8]);
    // 0x8407b8: 0xc7a10274  lwc1        $f1, 0x274($sp)
    ctx->pc = 0x8407b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 628)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x8407bc: 0x460b6b40  add.s       $f13, $f13, $f11
    ctx->pc = 0x8407bcu;
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[11]);
    // 0x8407c0: 0xc7a20278  lwc1        $f2, 0x278($sp)
    ctx->pc = 0x8407c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 632)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x8407c4: 0x46099480  add.s       $f18, $f18, $f9
    ctx->pc = 0x8407c4u;
    ctx->f[18] = FPU_ADD_S(ctx->f[18], ctx->f[9]);
    // 0x8407c8: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x8407c8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x8407cc: 0xe7ab00b0  swc1        $f11, 0xB0($sp)
    ctx->pc = 0x8407ccu;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x8407d0: 0x460a1080  add.s       $f2, $f2, $f10
    ctx->pc = 0x8407d0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[10]);
    // 0x8407d4: 0xe7aa00f0  swc1        $f10, 0xF0($sp)
    ctx->pc = 0x8407d4u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x8407d8: 0xe7a90070  swc1        $f9, 0x70($sp)
    ctx->pc = 0x8407d8u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x8407dc: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x8407dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x8407e0: 0xe7ab0294  swc1        $f11, 0x294($sp)
    ctx->pc = 0x8407e0u;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 660), bits); }
    // 0x8407e4: 0xe7a902a0  swc1        $f9, 0x2A0($sp)
    ctx->pc = 0x8407e4u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 672), bits); }
    // 0x8407e8: 0xe7ad0338  swc1        $f13, 0x338($sp)
    ctx->pc = 0x8407e8u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 824), bits); }
    // 0x8407ec: 0xe7b20318  swc1        $f18, 0x318($sp)
    ctx->pc = 0x8407ecu;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 792), bits); }
    // 0x8407f0: 0xe7a80298  swc1        $f8, 0x298($sp)
    ctx->pc = 0x8407f0u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 664), bits); }
    // 0x8407f4: 0xe7a102f8  swc1        $f1, 0x2F8($sp)
    ctx->pc = 0x8407f4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 760), bits); }
    // 0x8407f8: 0xe7a2035c  swc1        $f2, 0x35C($sp)
    ctx->pc = 0x8407f8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 860), bits); }
    // 0x8407fc: 0xc52200a0  lwc1        $f2, 0xA0($t1)
    ctx->pc = 0x8407fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x840800: 0xc52000e0  lwc1        $f0, 0xE0($t1)
    ctx->pc = 0x840800u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x840804: 0xc4870014  lwc1        $f7, 0x14($a0)
    ctx->pc = 0x840804u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x840808: 0xc52100c0  lwc1        $f1, 0xC0($t1)
    ctx->pc = 0x840808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x84080c: 0xc5240020  lwc1        $f4, 0x20($t1)
    ctx->pc = 0x84080cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x840810: 0x46003b40  add.s       $f13, $f7, $f0
    ctx->pc = 0x840810u;
    ctx->f[13] = FPU_ADD_S(ctx->f[7], ctx->f[0]);
    // 0x840814: 0xc5250040  lwc1        $f5, 0x40($t1)
    ctx->pc = 0x840814u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x840818: 0xc5200080  lwc1        $f0, 0x80($t1)
    ctx->pc = 0x840818u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x84081c: 0x46012100  add.s       $f4, $f4, $f1
    ctx->pc = 0x84081cu;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[1]);
    // 0x840820: 0xc5230060  lwc1        $f3, 0x60($t1)
    ctx->pc = 0x840820u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x840824: 0x46022840  add.s       $f1, $f5, $f2
    ctx->pc = 0x840824u;
    ctx->f[1] = FPU_ADD_S(ctx->f[5], ctx->f[2]);
    // 0x840828: 0xc78b5af8  lwc1        $f11, 0x5AF8($gp)
    ctx->pc = 0x840828u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x84082c: 0x460018c0  add.s       $f3, $f3, $f0
    ctx->pc = 0x84082cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x840830: 0xc4880018  lwc1        $f8, 0x18($a0)
    ctx->pc = 0x840830u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x840834: 0x46012140  add.s       $f5, $f4, $f1
    ctx->pc = 0x840834u;
    ctx->f[5] = FPU_ADD_S(ctx->f[4], ctx->f[1]);
    // 0x840838: 0x46012101  sub.s       $f4, $f4, $f1
    ctx->pc = 0x840838u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[1]);
    // 0x84083c: 0x46036a40  add.s       $f9, $f13, $f3
    ctx->pc = 0x84083cu;
    ctx->f[9] = FPU_ADD_S(ctx->f[13], ctx->f[3]);
    // 0x840840: 0x46036b41  sub.s       $f13, $f13, $f3
    ctx->pc = 0x840840u;
    ctx->f[13] = FPU_SUB_S(ctx->f[13], ctx->f[3]);
    // 0x840844: 0x46054981  sub.s       $f6, $f9, $f5
    ctx->pc = 0x840844u;
    ctx->f[6] = FPU_SUB_S(ctx->f[9], ctx->f[5]);
    // 0x840848: 0x46046800  add.s       $f0, $f13, $f4
    ctx->pc = 0x840848u;
    ctx->f[0] = FPU_ADD_S(ctx->f[13], ctx->f[4]);
    // 0x84084c: 0x46054a40  add.s       $f9, $f9, $f5
    ctx->pc = 0x84084cu;
    ctx->f[9] = FPU_ADD_S(ctx->f[9], ctx->f[5]);
    // 0x840850: 0xe7a60094  swc1        $f6, 0x94($sp)
    ctx->pc = 0x840850u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
    // 0x840854: 0x46003286  mov.s       $f10, $f6
    ctx->pc = 0x840854u;
    ctx->f[10] = FPU_MOV_S(ctx->f[6]);
    // 0x840858: 0x46005842  mul.s       $f1, $f11, $f0
    ctx->pc = 0x840858u;
    ctx->f[1] = FPU_MUL_S(ctx->f[11], ctx->f[0]);
    // 0x84085c: 0xe7a602ac  swc1        $f6, 0x2AC($sp)
    ctx->pc = 0x84085cu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 684), bits); }
    // 0x840860: 0xe7a902a8  swc1        $f9, 0x2A8($sp)
    ctx->pc = 0x840860u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 680), bits); }
    // 0x840864: 0xc7a90244  lwc1        $f9, 0x244($sp)
    ctx->pc = 0x840864u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 580)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x840868: 0x46016881  sub.s       $f2, $f13, $f1
    ctx->pc = 0x840868u;
    ctx->f[2] = FPU_SUB_S(ctx->f[13], ctx->f[1]);
    // 0x84086c: 0xc7b202a8  lwc1        $f18, 0x2A8($sp)
    ctx->pc = 0x84086cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 680)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x840870: 0x46016b40  add.s       $f13, $f13, $f1
    ctx->pc = 0x840870u;
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[1]);
    // 0x840874: 0xc7a00240  lwc1        $f0, 0x240($sp)
    ctx->pc = 0x840874u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 576)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x840878: 0xe7b20014  swc1        $f18, 0x14($sp)
    ctx->pc = 0x840878u;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x84087c: 0x460a4980  add.s       $f6, $f9, $f10
    ctx->pc = 0x84087cu;
    ctx->f[6] = FPU_ADD_S(ctx->f[9], ctx->f[10]);
    // 0x840880: 0xe7a202b4  swc1        $f2, 0x2B4($sp)
    ctx->pc = 0x840880u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 692), bits); }
    // 0x840884: 0x46120700  add.s       $f28, $f0, $f18
    ctx->pc = 0x840884u;
    ctx->f[28] = FPU_ADD_S(ctx->f[0], ctx->f[18]);
    // 0x840888: 0xe7ad02b0  swc1        $f13, 0x2B0($sp)
    ctx->pc = 0x840888u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 688), bits); }
    // 0x84088c: 0xc7a3024c  lwc1        $f3, 0x24C($sp)
    ctx->pc = 0x84088cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 588)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x840890: 0xe7ad0054  swc1        $f13, 0x54($sp)
    ctx->pc = 0x840890u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x840894: 0x460218c0  add.s       $f3, $f3, $f2
    ctx->pc = 0x840894u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x840898: 0xe7a200d4  swc1        $f2, 0xD4($sp)
    ctx->pc = 0x840898u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    // 0x84089c: 0xc7a40248  lwc1        $f4, 0x248($sp)
    ctx->pc = 0x84089cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 584)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x8408a0: 0xc7895b00  lwc1        $f9, 0x5B00($gp)
    ctx->pc = 0x8408a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x8408a4: 0xe7a30348  swc1        $f3, 0x348($sp)
    ctx->pc = 0x8408a4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 840), bits); }
    // 0x8408a8: 0x460d25c0  add.s       $f23, $f4, $f13
    ctx->pc = 0x8408a8u;
    ctx->f[23] = FPU_ADD_S(ctx->f[4], ctx->f[13]);
    // 0x8408ac: 0xc5230020  lwc1        $f3, 0x20($t1)
    ctx->pc = 0x8408acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x8408b0: 0xc5210060  lwc1        $f1, 0x60($t1)
    ctx->pc = 0x8408b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x8408b4: 0xc5200080  lwc1        $f0, 0x80($t1)
    ctx->pc = 0x8408b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8408b8: 0xc52200a0  lwc1        $f2, 0xA0($t1)
    ctx->pc = 0x8408b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x8408bc: 0xc5240040  lwc1        $f4, 0x40($t1)
    ctx->pc = 0x8408bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x8408c0: 0x46000b41  sub.s       $f13, $f1, $f0
    ctx->pc = 0x8408c0u;
    ctx->f[13] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x8408c4: 0xc52100c0  lwc1        $f1, 0xC0($t1)
    ctx->pc = 0x8408c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x8408c8: 0xc52000e0  lwc1        $f0, 0xE0($t1)
    ctx->pc = 0x8408c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8408cc: 0x46022101  sub.s       $f4, $f4, $f2
    ctx->pc = 0x8408ccu;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[2]);
    // 0x8408d0: 0x46011841  sub.s       $f1, $f3, $f1
    ctx->pc = 0x8408d0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x8408d4: 0xc7855afc  lwc1        $f5, 0x5AFC($gp)
    ctx->pc = 0x8408d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x8408d8: 0x460038c1  sub.s       $f3, $f7, $f0
    ctx->pc = 0x8408d8u;
    ctx->f[3] = FPU_SUB_S(ctx->f[7], ctx->f[0]);
    // 0x8408dc: 0xc78a5b04  lwc1        $f10, 0x5B04($gp)
    ctx->pc = 0x8408dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23300)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x8408e0: 0x46046b40  add.s       $f13, $f13, $f4
    ctx->pc = 0x8408e0u;
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[4]);
    // 0x8408e4: 0x46012100  add.s       $f4, $f4, $f1
    ctx->pc = 0x8408e4u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[1]);
    // 0x8408e8: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x8408e8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x8408ec: 0x460d2882  mul.s       $f2, $f5, $f13
    ctx->pc = 0x8408ecu;
    ctx->f[2] = FPU_MUL_S(ctx->f[5], ctx->f[13]);
    // 0x8408f0: 0x460b2102  mul.s       $f4, $f4, $f11
    ctx->pc = 0x8408f0u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[11]);
    // 0x8408f4: 0x46016801  sub.s       $f0, $f13, $f1
    ctx->pc = 0x8408f4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[13], ctx->f[1]);
    // 0x8408f8: 0x46014842  mul.s       $f1, $f9, $f1
    ctx->pc = 0x8408f8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[9], ctx->f[1]);
    // 0x8408fc: 0x46005242  mul.s       $f9, $f10, $f0
    ctx->pc = 0x8408fcu;
    ctx->f[9] = FPU_MUL_S(ctx->f[10], ctx->f[0]);
    // 0x840900: 0xc7a0025c  lwc1        $f0, 0x25C($sp)
    ctx->pc = 0x840900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 604)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x840904: 0x46091340  add.s       $f13, $f2, $f9
    ctx->pc = 0x840904u;
    ctx->f[13] = FPU_ADD_S(ctx->f[2], ctx->f[9]);
    // 0x840908: 0x46090840  add.s       $f1, $f1, $f9
    ctx->pc = 0x840908u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[9]);
    // 0x84090c: 0xc7a20254  lwc1        $f2, 0x254($sp)
    ctx->pc = 0x84090cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 596)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x840910: 0x46032240  add.s       $f9, $f4, $f3
    ctx->pc = 0x840910u;
    ctx->f[9] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
    // 0x840914: 0x460418c1  sub.s       $f3, $f3, $f4
    ctx->pc = 0x840914u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[4]);
    // 0x840918: 0x46014ac1  sub.s       $f11, $f9, $f1
    ctx->pc = 0x840918u;
    ctx->f[11] = FPU_SUB_S(ctx->f[9], ctx->f[1]);
    // 0x84091c: 0x460d1c81  sub.s       $f18, $f3, $f13
    ctx->pc = 0x84091cu;
    ctx->f[18] = FPU_SUB_S(ctx->f[3], ctx->f[13]);
    // 0x840920: 0x460d18c0  add.s       $f3, $f3, $f13
    ctx->pc = 0x840920u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[13]);
    // 0x840924: 0x46014a40  add.s       $f9, $f9, $f1
    ctx->pc = 0x840924u;
    ctx->f[9] = FPU_ADD_S(ctx->f[9], ctx->f[1]);
    // 0x840928: 0xe7ab00f4  swc1        $f11, 0xF4($sp)
    ctx->pc = 0x840928u;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 244), bits); }
    // 0x84092c: 0xc7a10250  lwc1        $f1, 0x250($sp)
    ctx->pc = 0x84092cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 592)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x840930: 0x46120500  add.s       $f20, $f0, $f18
    ctx->pc = 0x840930u;
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[18]);
    // 0x840934: 0xe7a300b4  swc1        $f3, 0xB4($sp)
    ctx->pc = 0x840934u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 180), bits); }
    // 0x840938: 0xe7a302b8  swc1        $f3, 0x2B8($sp)
    ctx->pc = 0x840938u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 696), bits); }
    // 0x84093c: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x84093cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x840940: 0xc7a30258  lwc1        $f3, 0x258($sp)
    ctx->pc = 0x840940u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x840944: 0x46091540  add.s       $f21, $f2, $f9
    ctx->pc = 0x840944u;
    ctx->f[21] = FPU_ADD_S(ctx->f[2], ctx->f[9]);
    // 0x840948: 0xe7b20074  swc1        $f18, 0x74($sp)
    ctx->pc = 0x840948u;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x84094c: 0x460b18c0  add.s       $f3, $f3, $f11
    ctx->pc = 0x84094cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[11]);
    // 0x840950: 0xe7a90034  swc1        $f9, 0x34($sp)
    ctx->pc = 0x840950u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x840954: 0xe7ab02c0  swc1        $f11, 0x2C0($sp)
    ctx->pc = 0x840954u;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 704), bits); }
    // 0x840958: 0xe7b202c4  swc1        $f18, 0x2C4($sp)
    ctx->pc = 0x840958u;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 708), bits); }
    // 0x84095c: 0xe7a902bc  swc1        $f9, 0x2BC($sp)
    ctx->pc = 0x84095cu;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 700), bits); }
    // 0x840960: 0xe7a10334  swc1        $f1, 0x334($sp)
    ctx->pc = 0x840960u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 820), bits); }
    // 0x840964: 0xe7a30358  swc1        $f3, 0x358($sp)
    ctx->pc = 0x840964u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 856), bits); }
    // 0x840968: 0xc54300a0  lwc1        $f3, 0xA0($t2)
    ctx->pc = 0x840968u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x84096c: 0xc54000e0  lwc1        $f0, 0xE0($t2)
    ctx->pc = 0x84096cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x840970: 0xc54200c0  lwc1        $f2, 0xC0($t2)
    ctx->pc = 0x840970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x840974: 0x460041c0  add.s       $f7, $f8, $f0
    ctx->pc = 0x840974u;
    ctx->f[7] = FPU_ADD_S(ctx->f[8], ctx->f[0]);
    // 0x840978: 0xc5450040  lwc1        $f5, 0x40($t2)
    ctx->pc = 0x840978u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x84097c: 0xc5410060  lwc1        $f1, 0x60($t2)
    ctx->pc = 0x84097cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x840980: 0xc5400080  lwc1        $f0, 0x80($t2)
    ctx->pc = 0x840980u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x840984: 0x460328c0  add.s       $f3, $f5, $f3
    ctx->pc = 0x840984u;
    ctx->f[3] = FPU_ADD_S(ctx->f[5], ctx->f[3]);
    // 0x840988: 0xc5440020  lwc1        $f4, 0x20($t2)
    ctx->pc = 0x840988u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x84098c: 0x46000e40  add.s       $f25, $f1, $f0
    ctx->pc = 0x84098cu;
    ctx->f[25] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x840990: 0x46022100  add.s       $f4, $f4, $f2
    ctx->pc = 0x840990u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[2]);
    // 0x840994: 0x46193d80  add.s       $f22, $f7, $f25
    ctx->pc = 0x840994u;
    ctx->f[22] = FPU_ADD_S(ctx->f[7], ctx->f[25]);
    // 0x840998: 0x46032440  add.s       $f17, $f4, $f3
    ctx->pc = 0x840998u;
    ctx->f[17] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
    // 0x84099c: 0x461939c1  sub.s       $f7, $f7, $f25
    ctx->pc = 0x84099cu;
    ctx->f[7] = FPU_SUB_S(ctx->f[7], ctx->f[25]);
    // 0x8409a0: 0x46032101  sub.s       $f4, $f4, $f3
    ctx->pc = 0x8409a0u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x8409a4: 0x4611b140  add.s       $f5, $f22, $f17
    ctx->pc = 0x8409a4u;
    ctx->f[5] = FPU_ADD_S(ctx->f[22], ctx->f[17]);
    // 0x8409a8: 0x4611b441  sub.s       $f17, $f22, $f17
    ctx->pc = 0x8409a8u;
    ctx->f[17] = FPU_SUB_S(ctx->f[22], ctx->f[17]);
    // 0x8409ac: 0x46043800  add.s       $f0, $f7, $f4
    ctx->pc = 0x8409acu;
    ctx->f[0] = FPU_ADD_S(ctx->f[7], ctx->f[4]);
    // 0x8409b0: 0xe7a502c8  swc1        $f5, 0x2C8($sp)
    ctx->pc = 0x8409b0u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 712), bits); }
    // 0x8409b4: 0xc78a5af8  lwc1        $f10, 0x5AF8($gp)
    ctx->pc = 0x8409b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x8409b8: 0xc7a90220  lwc1        $f9, 0x220($sp)
    ctx->pc = 0x8409b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x8409bc: 0x460050c2  mul.s       $f3, $f10, $f0
    ctx->pc = 0x8409bcu;
    ctx->f[3] = FPU_MUL_S(ctx->f[10], ctx->f[0]);
    // 0x8409c0: 0xc7a1022c  lwc1        $f1, 0x22C($sp)
    ctx->pc = 0x8409c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x8409c4: 0x46054a40  add.s       $f9, $f9, $f5
    ctx->pc = 0x8409c4u;
    ctx->f[9] = FPU_ADD_S(ctx->f[9], ctx->f[5]);
    // 0x8409c8: 0xc7ab0224  lwc1        $f11, 0x224($sp)
    ctx->pc = 0x8409c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x8409cc: 0xe7a50018  swc1        $f5, 0x18($sp)
    ctx->pc = 0x8409ccu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x8409d0: 0x46033c81  sub.s       $f18, $f7, $f3
    ctx->pc = 0x8409d0u;
    ctx->f[18] = FPU_SUB_S(ctx->f[7], ctx->f[3]);
    // 0x8409d4: 0xc7aa0348  lwc1        $f10, 0x348($sp)
    ctx->pc = 0x8409d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 840)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x8409d8: 0xe7a902e4  swc1        $f9, 0x2E4($sp)
    ctx->pc = 0x8409d8u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 740), bits); }
    // 0x8409dc: 0x460339c0  add.s       $f7, $f7, $f3
    ctx->pc = 0x8409dcu;
    ctx->f[7] = FPU_ADD_S(ctx->f[7], ctx->f[3]);
    // 0x8409e0: 0x46115ac0  add.s       $f11, $f11, $f17
    ctx->pc = 0x8409e0u;
    ctx->f[11] = FPU_ADD_S(ctx->f[11], ctx->f[17]);
    // 0x8409e4: 0xc489001c  lwc1        $f9, 0x1C($a0)
    ctx->pc = 0x8409e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x8409e8: 0x46120840  add.s       $f1, $f1, $f18
    ctx->pc = 0x8409e8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[18]);
    // 0x8409ec: 0xc7ad02e4  lwc1        $f13, 0x2E4($sp)
    ctx->pc = 0x8409ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 740)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x8409f0: 0xc7a002e4  lwc1        $f0, 0x2E4($sp)
    ctx->pc = 0x8409f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 740)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8409f4: 0x46003886  mov.s       $f2, $f7
    ctx->pc = 0x8409f4u;
    ctx->f[2] = FPU_MOV_S(ctx->f[7]);
    // 0x8409f8: 0xc7a30228  lwc1        $f3, 0x228($sp)
    ctx->pc = 0x8409f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x8409fc: 0x461c6b40  add.s       $f13, $f13, $f28
    ctx->pc = 0x8409fcu;
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[28]);
    // 0x840a00: 0xe7a10344  swc1        $f1, 0x344($sp)
    ctx->pc = 0x840a00u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 836), bits); }
    // 0x840a04: 0x46065900  add.s       $f4, $f11, $f6
    ctx->pc = 0x840a04u;
    ctx->f[4] = FPU_ADD_S(ctx->f[11], ctx->f[6]);
    // 0x840a08: 0x461c0001  sub.s       $f0, $f0, $f28
    ctx->pc = 0x840a08u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[28]);
    // 0x840a0c: 0xe7b10098  swc1        $f17, 0x98($sp)
    ctx->pc = 0x840a0cu;
    { float f = ctx->f[17]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x840a10: 0x460218c0  add.s       $f3, $f3, $f2
    ctx->pc = 0x840a10u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x840a14: 0xc7a50344  lwc1        $f5, 0x344($sp)
    ctx->pc = 0x840a14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 836)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x840a18: 0xe7b200d8  swc1        $f18, 0xD8($sp)
    ctx->pc = 0x840a18u;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x840a1c: 0xe7a20058  swc1        $f2, 0x58($sp)
    ctx->pc = 0x840a1cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x840a20: 0x460a2940  add.s       $f5, $f5, $f10
    ctx->pc = 0x840a20u;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[10]);
    // 0x840a24: 0xe7ab0324  swc1        $f11, 0x324($sp)
    ctx->pc = 0x840a24u;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 804), bits); }
    // 0x840a28: 0xe7a30304  swc1        $f3, 0x304($sp)
    ctx->pc = 0x840a28u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 772), bits); }
    // 0x840a2c: 0x46171ac0  add.s       $f11, $f3, $f23
    ctx->pc = 0x840a2cu;
    ctx->f[11] = FPU_ADD_S(ctx->f[3], ctx->f[23]);
    // 0x840a30: 0xe7ad02f0  swc1        $f13, 0x2F0($sp)
    ctx->pc = 0x840a30u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 752), bits); }
    // 0x840a34: 0x461718c1  sub.s       $f3, $f3, $f23
    ctx->pc = 0x840a34u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[23]);
    // 0x840a38: 0xe7b202d0  swc1        $f18, 0x2D0($sp)
    ctx->pc = 0x840a38u;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 720), bits); }
    // 0x840a3c: 0xe7a702cc  swc1        $f7, 0x2CC($sp)
    ctx->pc = 0x840a3cu;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 716), bits); }
    // 0x840a40: 0xe7a002e4  swc1        $f0, 0x2E4($sp)
    ctx->pc = 0x840a40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 740), bits); }
    // 0x840a44: 0xe7a40330  swc1        $f4, 0x330($sp)
    ctx->pc = 0x840a44u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 816), bits); }
    // 0x840a48: 0xc7ad0324  lwc1        $f13, 0x324($sp)
    ctx->pc = 0x840a48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 804)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x840a4c: 0xc5410060  lwc1        $f1, 0x60($t2)
    ctx->pc = 0x840a4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x840a50: 0xe7a50354  swc1        $f5, 0x354($sp)
    ctx->pc = 0x840a50u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 852), bits); }
    // 0x840a54: 0x46066b41  sub.s       $f13, $f13, $f6
    ctx->pc = 0x840a54u;
    ctx->f[13] = FPU_SUB_S(ctx->f[13], ctx->f[6]);
    // 0x840a58: 0xc7b20344  lwc1        $f18, 0x344($sp)
    ctx->pc = 0x840a58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 836)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x840a5c: 0xc5400080  lwc1        $f0, 0x80($t2)
    ctx->pc = 0x840a5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x840a60: 0xe7ab0310  swc1        $f11, 0x310($sp)
    ctx->pc = 0x840a60u;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 784), bits); }
    // 0x840a64: 0x460a9481  sub.s       $f18, $f18, $f10
    ctx->pc = 0x840a64u;
    ctx->f[18] = FPU_SUB_S(ctx->f[18], ctx->f[10]);
    // 0x840a68: 0x460009c1  sub.s       $f7, $f1, $f0
    ctx->pc = 0x840a68u;
    ctx->f[7] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x840a6c: 0xc5440040  lwc1        $f4, 0x40($t2)
    ctx->pc = 0x840a6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x840a70: 0xe7a30304  swc1        $f3, 0x304($sp)
    ctx->pc = 0x840a70u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 772), bits); }
    // 0x840a74: 0xc5430020  lwc1        $f3, 0x20($t2)
    ctx->pc = 0x840a74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x840a78: 0xc54200a0  lwc1        $f2, 0xA0($t2)
    ctx->pc = 0x840a78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x840a7c: 0xe7ad0324  swc1        $f13, 0x324($sp)
    ctx->pc = 0x840a7cu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 804), bits); }
    // 0x840a80: 0x46022101  sub.s       $f4, $f4, $f2
    ctx->pc = 0x840a80u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[2]);
    // 0x840a84: 0xc54100c0  lwc1        $f1, 0xC0($t2)
    ctx->pc = 0x840a84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x840a88: 0xc54000e0  lwc1        $f0, 0xE0($t2)
    ctx->pc = 0x840a88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x840a8c: 0x460118c1  sub.s       $f3, $f3, $f1
    ctx->pc = 0x840a8cu;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x840a90: 0xe7b20344  swc1        $f18, 0x344($sp)
    ctx->pc = 0x840a90u;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 836), bits); }
    // 0x840a94: 0x46004641  sub.s       $f25, $f8, $f0
    ctx->pc = 0x840a94u;
    ctx->f[25] = FPU_SUB_S(ctx->f[8], ctx->f[0]);
    // 0x840a98: 0xc7815af8  lwc1        $f1, 0x5AF8($gp)
    ctx->pc = 0x840a98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x840a9c: 0x460439c0  add.s       $f7, $f7, $f4
    ctx->pc = 0x840a9cu;
    ctx->f[7] = FPU_ADD_S(ctx->f[7], ctx->f[4]);
    // 0x840aa0: 0xc7805afc  lwc1        $f0, 0x5AFC($gp)
    ctx->pc = 0x840aa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x840aa4: 0x46032100  add.s       $f4, $f4, $f3
    ctx->pc = 0x840aa4u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
    // 0x840aa8: 0xc7855b00  lwc1        $f5, 0x5B00($gp)
    ctx->pc = 0x840aa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x840aac: 0x461918c0  add.s       $f3, $f3, $f25
    ctx->pc = 0x840aacu;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[25]);
    // 0x840ab0: 0xc7865b04  lwc1        $f6, 0x5B04($gp)
    ctx->pc = 0x840ab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23300)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x840ab4: 0x46070082  mul.s       $f2, $f0, $f7
    ctx->pc = 0x840ab4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[7]);
    // 0x840ab8: 0xc7ad023c  lwc1        $f13, 0x23C($sp)
    ctx->pc = 0x840ab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 572)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x840abc: 0x46012102  mul.s       $f4, $f4, $f1
    ctx->pc = 0x840abcu;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x840ac0: 0xc7b20230  lwc1        $f18, 0x230($sp)
    ctx->pc = 0x840ac0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 560)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x840ac4: 0x46033801  sub.s       $f0, $f7, $f3
    ctx->pc = 0x840ac4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[7], ctx->f[3]);
    // 0x840ac8: 0x46032842  mul.s       $f1, $f5, $f3
    ctx->pc = 0x840ac8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[5], ctx->f[3]);
    // 0x840acc: 0x46003582  mul.s       $f22, $f6, $f0
    ctx->pc = 0x840accu;
    ctx->f[22] = FPU_MUL_S(ctx->f[6], ctx->f[0]);
    // 0x840ad0: 0xc7a00234  lwc1        $f0, 0x234($sp)
    ctx->pc = 0x840ad0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 564)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x840ad4: 0x461608c0  add.s       $f3, $f1, $f22
    ctx->pc = 0x840ad4u;
    ctx->f[3] = FPU_ADD_S(ctx->f[1], ctx->f[22]);
    // 0x840ad8: 0x461611c0  add.s       $f7, $f2, $f22
    ctx->pc = 0x840ad8u;
    ctx->f[7] = FPU_ADD_S(ctx->f[2], ctx->f[22]);
    // 0x840adc: 0xc7a10238  lwc1        $f1, 0x238($sp)
    ctx->pc = 0x840adcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 568)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x840ae0: 0x46192580  add.s       $f22, $f4, $f25
    ctx->pc = 0x840ae0u;
    ctx->f[22] = FPU_ADD_S(ctx->f[4], ctx->f[25]);
    // 0x840ae4: 0x4604ce41  sub.s       $f25, $f25, $f4
    ctx->pc = 0x840ae4u;
    ctx->f[25] = FPU_SUB_S(ctx->f[25], ctx->f[4]);
    // 0x840ae8: 0x4603b281  sub.s       $f10, $f22, $f3
    ctx->pc = 0x840ae8u;
    ctx->f[10] = FPU_SUB_S(ctx->f[22], ctx->f[3]);
    // 0x840aec: 0x4603b580  add.s       $f22, $f22, $f3
    ctx->pc = 0x840aecu;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[3]);
    // 0x840af0: 0x4607cac1  sub.s       $f11, $f25, $f7
    ctx->pc = 0x840af0u;
    ctx->f[11] = FPU_SUB_S(ctx->f[25], ctx->f[7]);
    // 0x840af4: 0x4607ce40  add.s       $f25, $f25, $f7
    ctx->pc = 0x840af4u;
    ctx->f[25] = FPU_ADD_S(ctx->f[25], ctx->f[7]);
    // 0x840af8: 0xe7aa00f8  swc1        $f10, 0xF8($sp)
    ctx->pc = 0x840af8u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    // 0x840afc: 0x46160000  add.s       $f0, $f0, $f22
    ctx->pc = 0x840afcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
    // 0x840b00: 0xe7b60038  swc1        $f22, 0x38($sp)
    ctx->pc = 0x840b00u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x840b04: 0x460b6b40  add.s       $f13, $f13, $f11
    ctx->pc = 0x840b04u;
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[11]);
    // 0x840b08: 0xe7ab0078  swc1        $f11, 0x78($sp)
    ctx->pc = 0x840b08u;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x840b0c: 0xe7b900b8  swc1        $f25, 0xB8($sp)
    ctx->pc = 0x840b0cu;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x840b10: 0xe7a002f4  swc1        $f0, 0x2F4($sp)
    ctx->pc = 0x840b10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 756), bits); }
    // 0x840b14: 0xe7ad0314  swc1        $f13, 0x314($sp)
    ctx->pc = 0x840b14u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 788), bits); }
    // 0x840b18: 0x461468c0  add.s       $f3, $f13, $f20
    ctx->pc = 0x840b18u;
    ctx->f[3] = FPU_ADD_S(ctx->f[13], ctx->f[20]);
    // 0x840b1c: 0xe7aa02d4  swc1        $f10, 0x2D4($sp)
    ctx->pc = 0x840b1cu;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 724), bits); }
    // 0x840b20: 0xe7ab02d8  swc1        $f11, 0x2D8($sp)
    ctx->pc = 0x840b20u;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 728), bits); }
    // 0x840b24: 0x46199280  add.s       $f10, $f18, $f25
    ctx->pc = 0x840b24u;
    ctx->f[10] = FPU_ADD_S(ctx->f[18], ctx->f[25]);
    // 0x840b28: 0xc7a502f4  lwc1        $f5, 0x2F4($sp)
    ctx->pc = 0x840b28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 756)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x840b2c: 0xc56000e0  lwc1        $f0, 0xE0($t3)
    ctx->pc = 0x840b2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x840b30: 0xe7a30320  swc1        $f3, 0x320($sp)
    ctx->pc = 0x840b30u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 800), bits); }
    // 0x840b34: 0x46152940  add.s       $f5, $f5, $f21
    ctx->pc = 0x840b34u;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[21]);
    // 0x840b38: 0xc7a602f4  lwc1        $f6, 0x2F4($sp)
    ctx->pc = 0x840b38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 756)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x840b3c: 0x46004b40  add.s       $f13, $f9, $f0
    ctx->pc = 0x840b3cu;
    ctx->f[13] = FPU_ADD_S(ctx->f[9], ctx->f[0]);
    // 0x840b40: 0xc5640020  lwc1        $f4, 0x20($t3)
    ctx->pc = 0x840b40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x840b44: 0xc7a202d4  lwc1        $f2, 0x2D4($sp)
    ctx->pc = 0x840b44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 724)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x840b48: 0x46153181  sub.s       $f6, $f6, $f21
    ctx->pc = 0x840b48u;
    ctx->f[6] = FPU_SUB_S(ctx->f[6], ctx->f[21]);
    // 0x840b4c: 0xe7a50300  swc1        $f5, 0x300($sp)
    ctx->pc = 0x840b4cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 768), bits); }
    // 0x840b50: 0x46020b00  add.s       $f12, $f1, $f2
    ctx->pc = 0x840b50u;
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x840b54: 0xc7ab0314  lwc1        $f11, 0x314($sp)
    ctx->pc = 0x840b54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 788)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x840b58: 0xc56100c0  lwc1        $f1, 0xC0($t3)
    ctx->pc = 0x840b58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x840b5c: 0xc5650040  lwc1        $f5, 0x40($t3)
    ctx->pc = 0x840b5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x840b60: 0x46145ac1  sub.s       $f11, $f11, $f20
    ctx->pc = 0x840b60u;
    ctx->f[11] = FPU_SUB_S(ctx->f[11], ctx->f[20]);
    // 0x840b64: 0xe7a602f4  swc1        $f6, 0x2F4($sp)
    ctx->pc = 0x840b64u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 756), bits); }
    // 0x840b68: 0x46012100  add.s       $f4, $f4, $f1
    ctx->pc = 0x840b68u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[1]);
    // 0x840b6c: 0xc7b20334  lwc1        $f18, 0x334($sp)
    ctx->pc = 0x840b6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 820)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x840b70: 0xc56200a0  lwc1        $f2, 0xA0($t3)
    ctx->pc = 0x840b70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x840b74: 0xc5630060  lwc1        $f3, 0x60($t3)
    ctx->pc = 0x840b74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x840b78: 0x46125480  add.s       $f18, $f10, $f18
    ctx->pc = 0x840b78u;
    ctx->f[18] = FPU_ADD_S(ctx->f[10], ctx->f[18]);
    // 0x840b7c: 0xe7ab0314  swc1        $f11, 0x314($sp)
    ctx->pc = 0x840b7cu;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 788), bits); }
    // 0x840b80: 0x46022840  add.s       $f1, $f5, $f2
    ctx->pc = 0x840b80u;
    ctx->f[1] = FPU_ADD_S(ctx->f[5], ctx->f[2]);
    // 0x840b84: 0xc5600080  lwc1        $f0, 0x80($t3)
    ctx->pc = 0x840b84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x840b88: 0x460121c0  add.s       $f7, $f4, $f1
    ctx->pc = 0x840b88u;
    ctx->f[7] = FPU_ADD_S(ctx->f[4], ctx->f[1]);
    // 0x840b8c: 0xe7b20340  swc1        $f18, 0x340($sp)
    ctx->pc = 0x840b8cu;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 832), bits); }
    // 0x840b90: 0x460018c0  add.s       $f3, $f3, $f0
    ctx->pc = 0x840b90u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x840b94: 0xc7a00358  lwc1        $f0, 0x358($sp)
    ctx->pc = 0x840b94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 856)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x840b98: 0x46012101  sub.s       $f4, $f4, $f1
    ctx->pc = 0x840b98u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[1]);
    // 0x840b9c: 0x46036b80  add.s       $f14, $f13, $f3
    ctx->pc = 0x840b9cu;
    ctx->f[14] = FPU_ADD_S(ctx->f[13], ctx->f[3]);
    // 0x840ba0: 0x46006000  add.s       $f0, $f12, $f0
    ctx->pc = 0x840ba0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x840ba4: 0x46036b41  sub.s       $f13, $f13, $f3
    ctx->pc = 0x840ba4u;
    ctx->f[13] = FPU_SUB_S(ctx->f[13], ctx->f[3]);
    // 0x840ba8: 0x46077041  sub.s       $f1, $f14, $f7
    ctx->pc = 0x840ba8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[14], ctx->f[7]);
    // 0x840bac: 0xe7a00364  swc1        $f0, 0x364($sp)
    ctx->pc = 0x840bacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 868), bits); }
    // 0x840bb0: 0x460771c0  add.s       $f7, $f14, $f7
    ctx->pc = 0x840bb0u;
    ctx->f[7] = FPU_ADD_S(ctx->f[14], ctx->f[7]);
    // 0x840bb4: 0x46046800  add.s       $f0, $f13, $f4
    ctx->pc = 0x840bb4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[13], ctx->f[4]);
    // 0x840bb8: 0xc7a20204  lwc1        $f2, 0x204($sp)
    ctx->pc = 0x840bb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 516)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x840bbc: 0xc7a40200  lwc1        $f4, 0x200($sp)
    ctx->pc = 0x840bbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 512)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x840bc0: 0xc7835af8  lwc1        $f3, 0x5AF8($gp)
    ctx->pc = 0x840bc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x840bc4: 0x460114c0  add.s       $f19, $f2, $f1
    ctx->pc = 0x840bc4u;
    ctx->f[19] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x840bc8: 0xe7a102dc  swc1        $f1, 0x2DC($sp)
    ctx->pc = 0x840bc8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 732), bits); }
    // 0x840bcc: 0x46072740  add.s       $f29, $f4, $f7
    ctx->pc = 0x840bccu;
    ctx->f[29] = FPU_ADD_S(ctx->f[4], ctx->f[7]);
    // 0x840bd0: 0xe7a1009c  swc1        $f1, 0x9C($sp)
    ctx->pc = 0x840bd0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 156), bits); }
    // 0x840bd4: 0x46001842  mul.s       $f1, $f3, $f0
    ctx->pc = 0x840bd4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x840bd8: 0xc7ab02e8  lwc1        $f11, 0x2E8($sp)
    ctx->pc = 0x840bd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 744)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x840bdc: 0xc7a50328  lwc1        $f5, 0x328($sp)
    ctx->pc = 0x840bdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 808)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x840be0: 0x460beac0  add.s       $f11, $f29, $f11
    ctx->pc = 0x840be0u;
    ctx->f[11] = FPU_ADD_S(ctx->f[29], ctx->f[11]);
    // 0x840be4: 0xc7b20208  lwc1        $f18, 0x208($sp)
    ctx->pc = 0x840be4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x840be8: 0x46016981  sub.s       $f6, $f13, $f1
    ctx->pc = 0x840be8u;
    ctx->f[6] = FPU_SUB_S(ctx->f[13], ctx->f[1]);
    // 0x840bec: 0xc7a2034c  lwc1        $f2, 0x34C($sp)
    ctx->pc = 0x840becu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 844)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x840bf0: 0x46016bc0  add.s       $f15, $f13, $f1
    ctx->pc = 0x840bf0u;
    ctx->f[15] = FPU_ADD_S(ctx->f[13], ctx->f[1]);
    // 0x840bf4: 0xe7a7001c  swc1        $f7, 0x1C($sp)
    ctx->pc = 0x840bf4u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x840bf8: 0xc7ad020c  lwc1        $f13, 0x20C($sp)
    ctx->pc = 0x840bf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 524)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x840bfc: 0x46059940  add.s       $f5, $f19, $f5
    ctx->pc = 0x840bfcu;
    ctx->f[5] = FPU_ADD_S(ctx->f[19], ctx->f[5]);
    // 0x840c00: 0xe7ab02ec  swc1        $f11, 0x2EC($sp)
    ctx->pc = 0x840c00u;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 748), bits); }
    // 0x840c04: 0x46066ac0  add.s       $f11, $f13, $f6
    ctx->pc = 0x840c04u;
    ctx->f[11] = FPU_ADD_S(ctx->f[13], ctx->f[6]);
    // 0x840c08: 0xe7a602e0  swc1        $f6, 0x2E0($sp)
    ctx->pc = 0x840c08u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 736), bits); }
    // 0x840c0c: 0xe7a5032c  swc1        $f5, 0x32C($sp)
    ctx->pc = 0x840c0cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 812), bits); }
    // 0x840c10: 0x460f9680  add.s       $f26, $f18, $f15
    ctx->pc = 0x840c10u;
    ctx->f[26] = FPU_ADD_S(ctx->f[18], ctx->f[15]);
    // 0x840c14: 0xe7a600dc  swc1        $f6, 0xDC($sp)
    ctx->pc = 0x840c14u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 220), bits); }
    // 0x840c18: 0xe7af005c  swc1        $f15, 0x5C($sp)
    ctx->pc = 0x840c18u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x840c1c: 0x46025880  add.s       $f2, $f11, $f2
    ctx->pc = 0x840c1cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[11], ctx->f[2]);
    // 0x840c20: 0xc7a30308  lwc1        $f3, 0x308($sp)
    ctx->pc = 0x840c20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 776)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x840c24: 0xc5610060  lwc1        $f1, 0x60($t3)
    ctx->pc = 0x840c24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x840c28: 0xc7a002e8  lwc1        $f0, 0x2E8($sp)
    ctx->pc = 0x840c28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 744)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x840c2c: 0x4603d0c0  add.s       $f3, $f26, $f3
    ctx->pc = 0x840c2cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[26], ctx->f[3]);
    // 0x840c30: 0xe7a20350  swc1        $f2, 0x350($sp)
    ctx->pc = 0x840c30u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 848), bits); }
    // 0x840c34: 0x4600ef41  sub.s       $f29, $f29, $f0
    ctx->pc = 0x840c34u;
    ctx->f[29] = FPU_SUB_S(ctx->f[29], ctx->f[0]);
    // 0x840c38: 0xc7a60328  lwc1        $f6, 0x328($sp)
    ctx->pc = 0x840c38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 808)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x840c3c: 0xc5600080  lwc1        $f0, 0x80($t3)
    ctx->pc = 0x840c3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x840c40: 0xe7a3030c  swc1        $f3, 0x30C($sp)
    ctx->pc = 0x840c40u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 780), bits); }
    // 0x840c44: 0x46069cc1  sub.s       $f19, $f19, $f6
    ctx->pc = 0x840c44u;
    ctx->f[19] = FPU_SUB_S(ctx->f[19], ctx->f[6]);
    // 0x840c48: 0x46000b41  sub.s       $f13, $f1, $f0
    ctx->pc = 0x840c48u;
    ctx->f[13] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x840c4c: 0xc5630020  lwc1        $f3, 0x20($t3)
    ctx->pc = 0x840c4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x840c50: 0xc56200a0  lwc1        $f2, 0xA0($t3)
    ctx->pc = 0x840c50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x840c54: 0xc5640040  lwc1        $f4, 0x40($t3)
    ctx->pc = 0x840c54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x840c58: 0xc56100c0  lwc1        $f1, 0xC0($t3)
    ctx->pc = 0x840c58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x840c5c: 0x46022101  sub.s       $f4, $f4, $f2
    ctx->pc = 0x840c5cu;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[2]);
    // 0x840c60: 0xc56000e0  lwc1        $f0, 0xE0($t3)
    ctx->pc = 0x840c60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x840c64: 0x46011841  sub.s       $f1, $f3, $f1
    ctx->pc = 0x840c64u;
    ctx->f[1] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x840c68: 0xc7a50308  lwc1        $f5, 0x308($sp)
    ctx->pc = 0x840c68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 776)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x840c6c: 0x460048c1  sub.s       $f3, $f9, $f0
    ctx->pc = 0x840c6cu;
    ctx->f[3] = FPU_SUB_S(ctx->f[9], ctx->f[0]);
    // 0x840c70: 0xc7865b00  lwc1        $f6, 0x5B00($gp)
    ctx->pc = 0x840c70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x840c74: 0x46046b40  add.s       $f13, $f13, $f4
    ctx->pc = 0x840c74u;
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[4]);
    // 0x840c78: 0xc7805afc  lwc1        $f0, 0x5AFC($gp)
    ctx->pc = 0x840c78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x840c7c: 0x46012100  add.s       $f4, $f4, $f1
    ctx->pc = 0x840c7cu;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[1]);
    // 0x840c80: 0xc7a90334  lwc1        $f9, 0x334($sp)
    ctx->pc = 0x840c80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 820)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x840c84: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x840c84u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x840c88: 0xc7b2034c  lwc1        $f18, 0x34C($sp)
    ctx->pc = 0x840c88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 844)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x840c8c: 0x460d0082  mul.s       $f2, $f0, $f13
    ctx->pc = 0x840c8cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[13]);
    // 0x840c90: 0x4605d681  sub.s       $f26, $f26, $f5
    ctx->pc = 0x840c90u;
    ctx->f[26] = FPU_SUB_S(ctx->f[26], ctx->f[5]);
    // 0x840c94: 0x46016801  sub.s       $f0, $f13, $f1
    ctx->pc = 0x840c94u;
    ctx->f[0] = FPU_SUB_S(ctx->f[13], ctx->f[1]);
    // 0x840c98: 0xc7855af8  lwc1        $f5, 0x5AF8($gp)
    ctx->pc = 0x840c98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x840c9c: 0xc78d5b04  lwc1        $f13, 0x5B04($gp)
    ctx->pc = 0x840c9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23300)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x840ca0: 0x46013042  mul.s       $f1, $f6, $f1
    ctx->pc = 0x840ca0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[6], ctx->f[1]);
    // 0x840ca4: 0x46052102  mul.s       $f4, $f4, $f5
    ctx->pc = 0x840ca4u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[5]);
    // 0x840ca8: 0x46006b82  mul.s       $f14, $f13, $f0
    ctx->pc = 0x840ca8u;
    ctx->f[14] = FPU_MUL_S(ctx->f[13], ctx->f[0]);
    // 0x840cac: 0xc7a50210  lwc1        $f5, 0x210($sp)
    ctx->pc = 0x840cacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 528)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x840cb0: 0x46095281  sub.s       $f10, $f10, $f9
    ctx->pc = 0x840cb0u;
    ctx->f[10] = FPU_SUB_S(ctx->f[10], ctx->f[9]);
    // 0x840cb4: 0xc7a002e4  lwc1        $f0, 0x2E4($sp)
    ctx->pc = 0x840cb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 740)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x840cb8: 0x46125ac1  sub.s       $f11, $f11, $f18
    ctx->pc = 0x840cb8u;
    ctx->f[11] = FPU_SUB_S(ctx->f[11], ctx->f[18]);
    // 0x840cbc: 0x460e0840  add.s       $f1, $f1, $f14
    ctx->pc = 0x840cbcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[14]);
    // 0x840cc0: 0xc7b20358  lwc1        $f18, 0x358($sp)
    ctx->pc = 0x840cc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 856)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x840cc4: 0x460e1340  add.s       $f13, $f2, $f14
    ctx->pc = 0x840cc4u;
    ctx->f[13] = FPU_ADD_S(ctx->f[2], ctx->f[14]);
    // 0x840cc8: 0x46032380  add.s       $f14, $f4, $f3
    ctx->pc = 0x840cc8u;
    ctx->f[14] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
    // 0x840ccc: 0xc7a20304  lwc1        $f2, 0x304($sp)
    ctx->pc = 0x840cccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 772)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x840cd0: 0x460418c1  sub.s       $f3, $f3, $f4
    ctx->pc = 0x840cd0u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[4]);
    // 0x840cd4: 0x46126301  sub.s       $f12, $f12, $f18
    ctx->pc = 0x840cd4u;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[18]);
    // 0x840cd8: 0xc7a4021c  lwc1        $f4, 0x21C($sp)
    ctx->pc = 0x840cd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 540)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x840cdc: 0x46017200  add.s       $f8, $f14, $f1
    ctx->pc = 0x840cdcu;
    ctx->f[8] = FPU_ADD_S(ctx->f[14], ctx->f[1]);
    // 0x840ce0: 0x460d1a41  sub.s       $f9, $f3, $f13
    ctx->pc = 0x840ce0u;
    ctx->f[9] = FPU_SUB_S(ctx->f[3], ctx->f[13]);
    // 0x840ce4: 0x460d1b40  add.s       $f13, $f3, $f13
    ctx->pc = 0x840ce4u;
    ctx->f[13] = FPU_ADD_S(ctx->f[3], ctx->f[13]);
    // 0x840ce8: 0xc7a30214  lwc1        $f3, 0x214($sp)
    ctx->pc = 0x840ce8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 532)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x840cec: 0x4600ec80  add.s       $f18, $f29, $f0
    ctx->pc = 0x840cecu;
    ctx->f[18] = FPU_ADD_S(ctx->f[29], ctx->f[0]);
    // 0x840cf0: 0x46017381  sub.s       $f14, $f14, $f1
    ctx->pc = 0x840cf0u;
    ctx->f[14] = FPU_SUB_S(ctx->f[14], ctx->f[1]);
    // 0x840cf4: 0xe7ad00bc  swc1        $f13, 0xBC($sp)
    ctx->pc = 0x840cf4u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 188), bits); }
    // 0x840cf8: 0x46081fc0  add.s       $f31, $f3, $f8
    ctx->pc = 0x840cf8u;
    ctx->f[31] = FPU_ADD_S(ctx->f[3], ctx->f[8]);
    // 0x840cfc: 0x46092780  add.s       $f30, $f4, $f9
    ctx->pc = 0x840cfcu;
    ctx->f[30] = FPU_ADD_S(ctx->f[4], ctx->f[9]);
    // 0x840d00: 0xc7a002f8  lwc1        $f0, 0x2F8($sp)
    ctx->pc = 0x840d00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 760)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x840d04: 0xc7a10318  lwc1        $f1, 0x318($sp)
    ctx->pc = 0x840d04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 792)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x840d08: 0x4602d400  add.s       $f16, $f26, $f2
    ctx->pc = 0x840d08u;
    ctx->f[16] = FPU_ADD_S(ctx->f[26], ctx->f[2]);
    // 0x840d0c: 0x4600f800  add.s       $f0, $f31, $f0
    ctx->pc = 0x840d0cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[31], ctx->f[0]);
    // 0x840d10: 0xc7a60218  lwc1        $f6, 0x218($sp)
    ctx->pc = 0x840d10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x840d14: 0x4601f040  add.s       $f1, $f30, $f1
    ctx->pc = 0x840d14u;
    ctx->f[1] = FPU_ADD_S(ctx->f[30], ctx->f[1]);
    // 0x840d18: 0xc7a202f8  lwc1        $f2, 0x2F8($sp)
    ctx->pc = 0x840d18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 760)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x840d1c: 0x460d2e00  add.s       $f24, $f5, $f13
    ctx->pc = 0x840d1cu;
    ctx->f[24] = FPU_ADD_S(ctx->f[5], ctx->f[13]);
    // 0x840d20: 0xc7a30318  lwc1        $f3, 0x318($sp)
    ctx->pc = 0x840d20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 792)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x840d24: 0x460e36c0  add.s       $f27, $f6, $f14
    ctx->pc = 0x840d24u;
    ctx->f[27] = FPU_ADD_S(ctx->f[6], ctx->f[14]);
    // 0x840d28: 0xe7a002fc  swc1        $f0, 0x2FC($sp)
    ctx->pc = 0x840d28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 764), bits); }
    // 0x840d2c: 0xc7a5035c  lwc1        $f5, 0x35C($sp)
    ctx->pc = 0x840d2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 860)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x840d30: 0x4602ffc1  sub.s       $f31, $f31, $f2
    ctx->pc = 0x840d30u;
    ctx->f[31] = FPU_SUB_S(ctx->f[31], ctx->f[2]);
    // 0x840d34: 0xc7a0035c  lwc1        $f0, 0x35C($sp)
    ctx->pc = 0x840d34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 860)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x840d38: 0x4603f781  sub.s       $f30, $f30, $f3
    ctx->pc = 0x840d38u;
    ctx->f[30] = FPU_SUB_S(ctx->f[30], ctx->f[3]);
    // 0x840d3c: 0xe7a1031c  swc1        $f1, 0x31C($sp)
    ctx->pc = 0x840d3cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 796), bits); }
    // 0x840d40: 0x4605d940  add.s       $f5, $f27, $f5
    ctx->pc = 0x840d40u;
    ctx->f[5] = FPU_ADD_S(ctx->f[27], ctx->f[5]);
    // 0x840d44: 0xc7a40338  lwc1        $f4, 0x338($sp)
    ctx->pc = 0x840d44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 824)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x840d48: 0x4600dec1  sub.s       $f27, $f27, $f0
    ctx->pc = 0x840d48u;
    ctx->f[27] = FPU_SUB_S(ctx->f[27], ctx->f[0]);
    // 0x840d4c: 0xc7a60338  lwc1        $f6, 0x338($sp)
    ctx->pc = 0x840d4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 824)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x840d50: 0xc7a102f4  lwc1        $f1, 0x2F4($sp)
    ctx->pc = 0x840d50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 756)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x840d54: 0x4604c100  add.s       $f4, $f24, $f4
    ctx->pc = 0x840d54u;
    ctx->f[4] = FPU_ADD_S(ctx->f[24], ctx->f[4]);
    // 0x840d58: 0xc7a20314  lwc1        $f2, 0x314($sp)
    ctx->pc = 0x840d58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 788)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x840d5c: 0x4606c601  sub.s       $f24, $f24, $f6
    ctx->pc = 0x840d5cu;
    ctx->f[24] = FPU_SUB_S(ctx->f[24], ctx->f[6]);
    // 0x840d60: 0x4601f800  add.s       $f0, $f31, $f1
    ctx->pc = 0x840d60u;
    ctx->f[0] = FPU_ADD_S(ctx->f[31], ctx->f[1]);
    // 0x840d64: 0xc7a30324  lwc1        $f3, 0x324($sp)
    ctx->pc = 0x840d64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 804)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x840d68: 0x4602f040  add.s       $f1, $f30, $f2
    ctx->pc = 0x840d68u;
    ctx->f[1] = FPU_ADD_S(ctx->f[30], ctx->f[2]);
    // 0x840d6c: 0xc7865af8  lwc1        $f6, 0x5AF8($gp)
    ctx->pc = 0x840d6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x840d70: 0x46039880  add.s       $f2, $f19, $f3
    ctx->pc = 0x840d70u;
    ctx->f[2] = FPU_ADD_S(ctx->f[19], ctx->f[3]);
    // 0x840d74: 0xe7a50360  swc1        $f5, 0x360($sp)
    ctx->pc = 0x840d74u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 864), bits); }
    // 0x840d78: 0x460ac0c0  add.s       $f3, $f24, $f10
    ctx->pc = 0x840d78u;
    ctx->f[3] = FPU_ADD_S(ctx->f[24], ctx->f[10]);
    // 0x840d7c: 0xc7a50344  lwc1        $f5, 0x344($sp)
    ctx->pc = 0x840d7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 836)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x840d80: 0xc78a5af8  lwc1        $f10, 0x5AF8($gp)
    ctx->pc = 0x840d80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x840d84: 0x46013502  mul.s       $f20, $f6, $f1
    ctx->pc = 0x840d84u;
    ctx->f[20] = FPU_MUL_S(ctx->f[6], ctx->f[1]);
    // 0x840d88: 0xe7a4033c  swc1        $f4, 0x33C($sp)
    ctx->pc = 0x840d88u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 828), bits); }
    // 0x840d8c: 0x46123702  mul.s       $f28, $f6, $f18
    ctx->pc = 0x840d8cu;
    ctx->f[28] = FPU_MUL_S(ctx->f[6], ctx->f[18]);
    // 0x840d90: 0x460350c2  mul.s       $f3, $f10, $f3
    ctx->pc = 0x840d90u;
    ctx->f[3] = FPU_MUL_S(ctx->f[10], ctx->f[3]);
    // 0x840d94: 0xc7b20240  lwc1        $f18, 0x240($sp)
    ctx->pc = 0x840d94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 576)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x840d98: 0x46055900  add.s       $f4, $f11, $f5
    ctx->pc = 0x840d98u;
    ctx->f[4] = FPU_ADD_S(ctx->f[11], ctx->f[5]);
    // 0x840d9c: 0xe7a8003c  swc1        $f8, 0x3C($sp)
    ctx->pc = 0x840d9cu;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x840da0: 0x46003542  mul.s       $f21, $f6, $f0
    ctx->pc = 0x840da0u;
    ctx->f[21] = FPU_MUL_S(ctx->f[6], ctx->f[0]);
    // 0x840da4: 0xe7ae00fc  swc1        $f14, 0xFC($sp)
    ctx->pc = 0x840da4u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 252), bits); }
    // 0x840da8: 0xe7a30334  swc1        $f3, 0x334($sp)
    ctx->pc = 0x840da8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 820), bits); }
    // 0x840dac: 0x461035c2  mul.s       $f23, $f6, $f16
    ctx->pc = 0x840dacu;
    ctx->f[23] = FPU_MUL_S(ctx->f[6], ctx->f[16]);
    // 0x840db0: 0x4614f0c1  sub.s       $f3, $f30, $f20
    ctx->pc = 0x840db0u;
    ctx->f[3] = FPU_SUB_S(ctx->f[30], ctx->f[20]);
    // 0x840db4: 0xe7a9007c  swc1        $f9, 0x7C($sp)
    ctx->pc = 0x840db4u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x840db8: 0x46045102  mul.s       $f4, $f10, $f4
    ctx->pc = 0x840db8u;
    ctx->f[4] = FPU_MUL_S(ctx->f[10], ctx->f[4]);
    // 0x840dbc: 0x460cd940  add.s       $f5, $f27, $f12
    ctx->pc = 0x840dbcu;
    ctx->f[5] = FPU_ADD_S(ctx->f[27], ctx->f[12]);
    // 0x840dc0: 0x461ce801  sub.s       $f0, $f29, $f28
    ctx->pc = 0x840dc0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[29], ctx->f[28]);
    // 0x840dc4: 0xe7a30178  swc1        $f3, 0x178($sp)
    ctx->pc = 0x840dc4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 376), bits); }
    // 0x840dc8: 0xc7a302a8  lwc1        $f3, 0x2A8($sp)
    ctx->pc = 0x840dc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 680)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x840dcc: 0x46023182  mul.s       $f6, $f6, $f2
    ctx->pc = 0x840dccu;
    ctx->f[6] = FPU_MUL_S(ctx->f[6], ctx->f[2]);
    // 0x840dd0: 0xe7a40348  swc1        $f4, 0x348($sp)
    ctx->pc = 0x840dd0u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 840), bits); }
    // 0x840dd4: 0x46055142  mul.s       $f5, $f10, $f5
    ctx->pc = 0x840dd4u;
    ctx->f[5] = FPU_MUL_S(ctx->f[10], ctx->f[5]);
    // 0x840dd8: 0x46039481  sub.s       $f18, $f18, $f3
    ctx->pc = 0x840dd8u;
    ctx->f[18] = FPU_SUB_S(ctx->f[18], ctx->f[3]);
    // 0x840ddc: 0xe7a00118  swc1        $f0, 0x118($sp)
    ctx->pc = 0x840ddcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
    // 0x840de0: 0x4615f841  sub.s       $f1, $f31, $f21
    ctx->pc = 0x840de0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[31], ctx->f[21]);
    // 0x840de4: 0x4617d081  sub.s       $f2, $f26, $f23
    ctx->pc = 0x840de4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[26], ctx->f[23]);
    // 0x840de8: 0xe7a50358  swc1        $f5, 0x358($sp)
    ctx->pc = 0x840de8u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 856), bits); }
    // 0x840dec: 0x461ce900  add.s       $f4, $f29, $f28
    ctx->pc = 0x840decu;
    ctx->f[4] = FPU_ADD_S(ctx->f[29], ctx->f[28]);
    // 0x840df0: 0xe7b202e4  swc1        $f18, 0x2E4($sp)
    ctx->pc = 0x840df0u;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 740), bits); }
    // 0x840df4: 0x4615f800  add.s       $f0, $f31, $f21
    ctx->pc = 0x840df4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[31], ctx->f[21]);
    // 0x840df8: 0xe7a10138  swc1        $f1, 0x138($sp)
    ctx->pc = 0x840df8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 312), bits); }
    // 0x840dfc: 0xe7a20158  swc1        $f2, 0x158($sp)
    ctx->pc = 0x840dfcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 344), bits); }
    // 0x840e00: 0x4617d040  add.s       $f1, $f26, $f23
    ctx->pc = 0x840e00u;
    ctx->f[1] = FPU_ADD_S(ctx->f[26], ctx->f[23]);
    // 0x840e04: 0xe7a40108  swc1        $f4, 0x108($sp)
    ctx->pc = 0x840e04u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 264), bits); }
    // 0x840e08: 0x4614f080  add.s       $f2, $f30, $f20
    ctx->pc = 0x840e08u;
    ctx->f[2] = FPU_ADD_S(ctx->f[30], ctx->f[20]);
    // 0x840e0c: 0xe7a00128  swc1        $f0, 0x128($sp)
    ctx->pc = 0x840e0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 296), bits); }
    // 0x840e10: 0xc7a502bc  lwc1        $f5, 0x2BC($sp)
    ctx->pc = 0x840e10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 700)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x840e14: 0xc7a40254  lwc1        $f4, 0x254($sp)
    ctx->pc = 0x840e14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 596)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x840e18: 0xe7a10148  swc1        $f1, 0x148($sp)
    ctx->pc = 0x840e18u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 328), bits); }
    // 0x840e1c: 0x46052101  sub.s       $f4, $f4, $f5
    ctx->pc = 0x840e1cu;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[5]);
    // 0x840e20: 0xe7a20168  swc1        $f2, 0x168($sp)
    ctx->pc = 0x840e20u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 360), bits); }
    // 0x840e24: 0xc7a102c4  lwc1        $f1, 0x2C4($sp)
    ctx->pc = 0x840e24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 708)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x840e28: 0xc7a0025c  lwc1        $f0, 0x25C($sp)
    ctx->pc = 0x840e28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 604)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x840e2c: 0xe7a402f4  swc1        $f4, 0x2F4($sp)
    ctx->pc = 0x840e2cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 756), bits); }
    // 0x840e30: 0xc7b202b0  lwc1        $f18, 0x2B0($sp)
    ctx->pc = 0x840e30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 688)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x840e34: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x840e34u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x840e38: 0xc7a20260  lwc1        $f2, 0x260($sp)
    ctx->pc = 0x840e38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 608)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x840e3c: 0xc7a30284  lwc1        $f3, 0x284($sp)
    ctx->pc = 0x840e3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 644)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x840e40: 0xc7a40274  lwc1        $f4, 0x274($sp)
    ctx->pc = 0x840e40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 628)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x840e44: 0xc7a50298  lwc1        $f5, 0x298($sp)
    ctx->pc = 0x840e44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 664)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x840e48: 0x46031741  sub.s       $f29, $f2, $f3
    ctx->pc = 0x840e48u;
    ctx->f[29] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x840e4c: 0xc7aa0248  lwc1        $f10, 0x248($sp)
    ctx->pc = 0x840e4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 584)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x840e50: 0x46069881  sub.s       $f2, $f19, $f6
    ctx->pc = 0x840e50u;
    ctx->f[2] = FPU_SUB_S(ctx->f[19], ctx->f[6]);
    // 0x840e54: 0x460527c1  sub.s       $f31, $f4, $f5
    ctx->pc = 0x840e54u;
    ctx->f[31] = FPU_SUB_S(ctx->f[4], ctx->f[5]);
    // 0x840e58: 0xc7a30334  lwc1        $f3, 0x334($sp)
    ctx->pc = 0x840e58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 820)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x840e5c: 0x46125281  sub.s       $f10, $f10, $f18
    ctx->pc = 0x840e5cu;
    ctx->f[10] = FPU_SUB_S(ctx->f[10], ctx->f[18]);
    // 0x840e60: 0xc7a40348  lwc1        $f4, 0x348($sp)
    ctx->pc = 0x840e60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 840)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x840e64: 0xe7a00314  swc1        $f0, 0x314($sp)
    ctx->pc = 0x840e64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 788), bits); }
    // 0x840e68: 0x4603c0c1  sub.s       $f3, $f24, $f3
    ctx->pc = 0x840e68u;
    ctx->f[3] = FPU_SUB_S(ctx->f[24], ctx->f[3]);
    // 0x840e6c: 0xc7a50358  lwc1        $f5, 0x358($sp)
    ctx->pc = 0x840e6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 856)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x840e70: 0x46045901  sub.s       $f4, $f11, $f4
    ctx->pc = 0x840e70u;
    ctx->f[4] = FPU_SUB_S(ctx->f[11], ctx->f[4]);
    // 0x840e74: 0xc7a0027c  lwc1        $f0, 0x27C($sp)
    ctx->pc = 0x840e74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 636)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x840e78: 0x46069cc0  add.s       $f19, $f19, $f6
    ctx->pc = 0x840e78u;
    ctx->f[19] = FPU_ADD_S(ctx->f[19], ctx->f[6]);
    // 0x840e7c: 0xc7a102a0  lwc1        $f1, 0x2A0($sp)
    ctx->pc = 0x840e7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 672)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x840e80: 0x4605d941  sub.s       $f5, $f27, $f5
    ctx->pc = 0x840e80u;
    ctx->f[5] = FPU_SUB_S(ctx->f[27], ctx->f[5]);
    // 0x840e84: 0xe7aa0304  swc1        $f10, 0x304($sp)
    ctx->pc = 0x840e84u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 772), bits); }
    // 0x840e88: 0xc7aa0268  lwc1        $f10, 0x268($sp)
    ctx->pc = 0x840e88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 616)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x840e8c: 0x46010781  sub.s       $f30, $f0, $f1
    ctx->pc = 0x840e8cu;
    ctx->f[30] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x840e90: 0xc7b2028c  lwc1        $f18, 0x28C($sp)
    ctx->pc = 0x840e90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 652)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x840e94: 0xe7a20198  swc1        $f2, 0x198($sp)
    ctx->pc = 0x840e94u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 408), bits); }
    // 0x840e98: 0x46125681  sub.s       $f26, $f10, $f18
    ctx->pc = 0x840e98u;
    ctx->f[26] = FPU_SUB_S(ctx->f[10], ctx->f[18]);
    // 0x840e9c: 0xc7a10228  lwc1        $f1, 0x228($sp)
    ctx->pc = 0x840e9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x840ea0: 0xc7a202cc  lwc1        $f2, 0x2CC($sp)
    ctx->pc = 0x840ea0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 716)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x840ea4: 0xe7a301b8  swc1        $f3, 0x1B8($sp)
    ctx->pc = 0x840ea4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 440), bits); }
    // 0x840ea8: 0xe7a401d8  swc1        $f4, 0x1D8($sp)
    ctx->pc = 0x840ea8u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 472), bits); }
    // 0x840eac: 0x46020dc1  sub.s       $f23, $f1, $f2
    ctx->pc = 0x840eacu;
    ctx->f[23] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x840eb0: 0xc7aa0220  lwc1        $f10, 0x220($sp)
    ctx->pc = 0x840eb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x840eb4: 0xc7b202c8  lwc1        $f18, 0x2C8($sp)
    ctx->pc = 0x840eb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 712)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x840eb8: 0xc7a00234  lwc1        $f0, 0x234($sp)
    ctx->pc = 0x840eb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 564)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x840ebc: 0xc7a3023c  lwc1        $f3, 0x23C($sp)
    ctx->pc = 0x840ebcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 572)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x840ec0: 0x46125701  sub.s       $f28, $f10, $f18
    ctx->pc = 0x840ec0u;
    ctx->f[28] = FPU_SUB_S(ctx->f[10], ctx->f[18]);
    // 0x840ec4: 0xc7a402d8  lwc1        $f4, 0x2D8($sp)
    ctx->pc = 0x840ec4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 728)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x840ec8: 0x46160541  sub.s       $f21, $f0, $f22
    ctx->pc = 0x840ec8u;
    ctx->f[21] = FPU_SUB_S(ctx->f[0], ctx->f[22]);
    // 0x840ecc: 0xe7a501f8  swc1        $f5, 0x1F8($sp)
    ctx->pc = 0x840eccu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 504), bits); }
    // 0x840ed0: 0xe7b30188  swc1        $f19, 0x188($sp)
    ctx->pc = 0x840ed0u;
    { float f = ctx->f[19]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 392), bits); }
    // 0x840ed4: 0x46041d01  sub.s       $f20, $f3, $f4
    ctx->pc = 0x840ed4u;
    ctx->f[20] = FPU_SUB_S(ctx->f[3], ctx->f[4]);
    // 0x840ed8: 0xc7a60348  lwc1        $f6, 0x348($sp)
    ctx->pc = 0x840ed8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 840)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x840edc: 0xc7a1021c  lwc1        $f1, 0x21C($sp)
    ctx->pc = 0x840edcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 540)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x840ee0: 0x46065ac0  add.s       $f11, $f11, $f6
    ctx->pc = 0x840ee0u;
    ctx->f[11] = FPU_ADD_S(ctx->f[11], ctx->f[6]);
    // 0x840ee4: 0xc7a00208  lwc1        $f0, 0x208($sp)
    ctx->pc = 0x840ee4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x840ee8: 0x46090a41  sub.s       $f9, $f1, $f9
    ctx->pc = 0x840ee8u;
    ctx->f[9] = FPU_SUB_S(ctx->f[1], ctx->f[9]);
    // 0x840eec: 0xc7a50334  lwc1        $f5, 0x334($sp)
    ctx->pc = 0x840eecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 820)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x840ef0: 0x460f03c1  sub.s       $f15, $f0, $f15
    ctx->pc = 0x840ef0u;
    ctx->f[15] = FPU_SUB_S(ctx->f[0], ctx->f[15]);
    // 0x840ef4: 0xc7a302ac  lwc1        $f3, 0x2AC($sp)
    ctx->pc = 0x840ef4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 684)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x840ef8: 0xc7a00264  lwc1        $f0, 0x264($sp)
    ctx->pc = 0x840ef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 612)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x840efc: 0x4605c600  add.s       $f24, $f24, $f5
    ctx->pc = 0x840efcu;
    ctx->f[24] = FPU_ADD_S(ctx->f[24], ctx->f[5]);
    // 0x840f00: 0xc7a10288  lwc1        $f1, 0x288($sp)
    ctx->pc = 0x840f00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x840f04: 0xe7ab01c8  swc1        $f11, 0x1C8($sp)
    ctx->pc = 0x840f04u;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 456), bits); }
    // 0x840f08: 0xe7a90318  swc1        $f9, 0x318($sp)
    ctx->pc = 0x840f08u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 792), bits); }
    // 0x840f0c: 0x460104c1  sub.s       $f19, $f0, $f1
    ctx->pc = 0x840f0cu;
    ctx->f[19] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x840f10: 0xc7a20244  lwc1        $f2, 0x244($sp)
    ctx->pc = 0x840f10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 580)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x840f14: 0xc7ab0200  lwc1        $f11, 0x200($sp)
    ctx->pc = 0x840f14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 512)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x840f18: 0xc7b20214  lwc1        $f18, 0x214($sp)
    ctx->pc = 0x840f18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 532)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x840f1c: 0x46031081  sub.s       $f2, $f2, $f3
    ctx->pc = 0x840f1cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x840f20: 0xc7a902b4  lwc1        $f9, 0x2B4($sp)
    ctx->pc = 0x840f20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 692)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x840f24: 0x460759c1  sub.s       $f7, $f11, $f7
    ctx->pc = 0x840f24u;
    ctx->f[7] = FPU_SUB_S(ctx->f[11], ctx->f[7]);
    // 0x840f28: 0xc7a6024c  lwc1        $f6, 0x24C($sp)
    ctx->pc = 0x840f28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 588)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x840f2c: 0x46089201  sub.s       $f8, $f18, $f8
    ctx->pc = 0x840f2cu;
    ctx->f[8] = FPU_SUB_S(ctx->f[18], ctx->f[8]);
    // 0x840f30: 0xc7aa0358  lwc1        $f10, 0x358($sp)
    ctx->pc = 0x840f30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 856)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x840f34: 0x46093181  sub.s       $f6, $f6, $f9
    ctx->pc = 0x840f34u;
    ctx->f[6] = FPU_SUB_S(ctx->f[6], ctx->f[9]);
    // 0x840f38: 0xc7a40250  lwc1        $f4, 0x250($sp)
    ctx->pc = 0x840f38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 592)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x840f3c: 0xc7a502b8  lwc1        $f5, 0x2B8($sp)
    ctx->pc = 0x840f3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 696)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x840f40: 0x460adec0  add.s       $f27, $f27, $f10
    ctx->pc = 0x840f40u;
    ctx->f[27] = FPU_ADD_S(ctx->f[27], ctx->f[10]);
    // 0x840f44: 0xc7a00230  lwc1        $f0, 0x230($sp)
    ctx->pc = 0x840f44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 560)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x840f48: 0xc7ab0258  lwc1        $f11, 0x258($sp)
    ctx->pc = 0x840f48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x840f4c: 0x46052281  sub.s       $f10, $f4, $f5
    ctx->pc = 0x840f4cu;
    ctx->f[10] = FPU_SUB_S(ctx->f[4], ctx->f[5]);
    // 0x840f50: 0xc7b202c0  lwc1        $f18, 0x2C0($sp)
    ctx->pc = 0x840f50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 704)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x840f54: 0x46190641  sub.s       $f25, $f0, $f25
    ctx->pc = 0x840f54u;
    ctx->f[25] = FPU_SUB_S(ctx->f[0], ctx->f[25]);
    // 0x840f58: 0xe7a20324  swc1        $f2, 0x324($sp)
    ctx->pc = 0x840f58u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 804), bits); }
    // 0x840f5c: 0x46125b01  sub.s       $f12, $f11, $f18
    ctx->pc = 0x840f5cu;
    ctx->f[12] = FPU_SUB_S(ctx->f[11], ctx->f[18]);
    // 0x840f60: 0xc7a20270  lwc1        $f2, 0x270($sp)
    ctx->pc = 0x840f60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 624)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x840f64: 0xc7a30294  lwc1        $f3, 0x294($sp)
    ctx->pc = 0x840f64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 660)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x840f68: 0xc7a4026c  lwc1        $f4, 0x26C($sp)
    ctx->pc = 0x840f68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 620)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x840f6c: 0xc7a50290  lwc1        $f5, 0x290($sp)
    ctx->pc = 0x840f6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 656)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x840f70: 0xe7a60344  swc1        $f6, 0x344($sp)
    ctx->pc = 0x840f70u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 836), bits); }
    // 0x840f74: 0xc7a60278  lwc1        $f6, 0x278($sp)
    ctx->pc = 0x840f74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 632)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x840f78: 0x460522c1  sub.s       $f11, $f4, $f5
    ctx->pc = 0x840f78u;
    ctx->f[11] = FPU_SUB_S(ctx->f[4], ctx->f[5]);
    // 0x840f7c: 0xc7a9029c  lwc1        $f9, 0x29C($sp)
    ctx->pc = 0x840f7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 668)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x840f80: 0xc7b20224  lwc1        $f18, 0x224($sp)
    ctx->pc = 0x840f80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x840f84: 0xe7b801a8  swc1        $f24, 0x1A8($sp)
    ctx->pc = 0x840f84u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 424), bits); }
    // 0x840f88: 0xe7bb01e8  swc1        $f27, 0x1E8($sp)
    ctx->pc = 0x840f88u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 488), bits); }
    // 0x840f8c: 0x46031601  sub.s       $f24, $f2, $f3
    ctx->pc = 0x840f8cu;
    ctx->f[24] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x840f90: 0xe7a702e8  swc1        $f7, 0x2E8($sp)
    ctx->pc = 0x840f90u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 744), bits); }
    // 0x840f94: 0x460936c1  sub.s       $f27, $f6, $f9
    ctx->pc = 0x840f94u;
    ctx->f[27] = FPU_SUB_S(ctx->f[6], ctx->f[9]);
    // 0x840f98: 0xe7a802f8  swc1        $f8, 0x2F8($sp)
    ctx->pc = 0x840f98u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 760), bits); }
    // 0x840f9c: 0x46119181  sub.s       $f6, $f18, $f17
    ctx->pc = 0x840f9cu;
    ctx->f[6] = FPU_SUB_S(ctx->f[18], ctx->f[17]);
    // 0x840fa0: 0xe7af0308  swc1        $f15, 0x308($sp)
    ctx->pc = 0x840fa0u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 776), bits); }
    // 0x840fa4: 0x460ac600  add.s       $f24, $f24, $f10
    ctx->pc = 0x840fa4u;
    ctx->f[24] = FPU_ADD_S(ctx->f[24], ctx->f[10]);
    // 0x840fa8: 0xe7b90334  swc1        $f25, 0x334($sp)
    ctx->pc = 0x840fa8u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 820), bits); }
    // 0x840fac: 0x460cdec0  add.s       $f27, $f27, $f12
    ctx->pc = 0x840facu;
    ctx->f[27] = FPU_ADD_S(ctx->f[27], ctx->f[12]);
    // 0x840fb0: 0xc7a202d0  lwc1        $f2, 0x2D0($sp)
    ctx->pc = 0x840fb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 720)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x840fb4: 0x46195280  add.s       $f10, $f10, $f25
    ctx->pc = 0x840fb4u;
    ctx->f[10] = FPU_ADD_S(ctx->f[10], ctx->f[25]);
    // 0x840fb8: 0xc7a402d4  lwc1        $f4, 0x2D4($sp)
    ctx->pc = 0x840fb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 724)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x840fbc: 0xc7a1022c  lwc1        $f1, 0x22C($sp)
    ctx->pc = 0x840fbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x840fc0: 0xc7a30238  lwc1        $f3, 0x238($sp)
    ctx->pc = 0x840fc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 568)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x840fc4: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x840fc4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x840fc8: 0xc7a502e4  lwc1        $f5, 0x2E4($sp)
    ctx->pc = 0x840fc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 740)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x840fcc: 0x460418c1  sub.s       $f3, $f3, $f4
    ctx->pc = 0x840fccu;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[4]);
    // 0x840fd0: 0xc7a202dc  lwc1        $f2, 0x2DC($sp)
    ctx->pc = 0x840fd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 732)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x840fd4: 0x4605ef40  add.s       $f29, $f29, $f5
    ctx->pc = 0x840fd4u;
    ctx->f[29] = FPU_ADD_S(ctx->f[29], ctx->f[5]);
    // 0x840fd8: 0xc7a4020c  lwc1        $f4, 0x20C($sp)
    ctx->pc = 0x840fd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 524)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x840fdc: 0xe7a10348  swc1        $f1, 0x348($sp)
    ctx->pc = 0x840fdcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 840), bits); }
    // 0x840fe0: 0xe7a30358  swc1        $f3, 0x358($sp)
    ctx->pc = 0x840fe0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 856), bits); }
    // 0x840fe4: 0xc7a30210  lwc1        $f3, 0x210($sp)
    ctx->pc = 0x840fe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 528)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x840fe8: 0xc7a502e0  lwc1        $f5, 0x2E0($sp)
    ctx->pc = 0x840fe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 736)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x840fec: 0xc7a10204  lwc1        $f1, 0x204($sp)
    ctx->pc = 0x840fecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 516)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x840ff0: 0x460d1b41  sub.s       $f13, $f3, $f13
    ctx->pc = 0x840ff0u;
    ctx->f[13] = FPU_SUB_S(ctx->f[3], ctx->f[13]);
    // 0x840ff4: 0x46052101  sub.s       $f4, $f4, $f5
    ctx->pc = 0x840ff4u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[5]);
    // 0x840ff8: 0xc7a902f4  lwc1        $f9, 0x2F4($sp)
    ctx->pc = 0x840ff8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 756)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x840ffc: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x840ffcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x841000: 0xc7b20304  lwc1        $f18, 0x304($sp)
    ctx->pc = 0x841000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 772)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x841004: 0xc7a00314  lwc1        $f0, 0x314($sp)
    ctx->pc = 0x841004u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 788)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x841008: 0x4609ffc0  add.s       $f31, $f31, $f9
    ctx->pc = 0x841008u;
    ctx->f[31] = FPU_ADD_S(ctx->f[31], ctx->f[9]);
    // 0x84100c: 0x4612d680  add.s       $f26, $f26, $f18
    ctx->pc = 0x84100cu;
    ctx->f[26] = FPU_ADD_S(ctx->f[26], ctx->f[18]);
    // 0x841010: 0xc7a30324  lwc1        $f3, 0x324($sp)
    ctx->pc = 0x841010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 804)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x841014: 0x4600f780  add.s       $f30, $f30, $f0
    ctx->pc = 0x841014u;
    ctx->f[30] = FPU_ADD_S(ctx->f[30], ctx->f[0]);
    // 0x841018: 0xe7a10328  swc1        $f1, 0x328($sp)
    ctx->pc = 0x841018u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 808), bits); }
    // 0x84101c: 0xe7ad0338  swc1        $f13, 0x338($sp)
    ctx->pc = 0x84101cu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 824), bits); }
    // 0x841020: 0x46039cc0  add.s       $f19, $f19, $f3
    ctx->pc = 0x841020u;
    ctx->f[19] = FPU_ADD_S(ctx->f[19], ctx->f[3]);
    // 0x841024: 0xe7a4034c  swc1        $f4, 0x34C($sp)
    ctx->pc = 0x841024u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 844), bits); }
    // 0x841028: 0x460618c0  add.s       $f3, $f3, $f6
    ctx->pc = 0x841028u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[6]);
    // 0x84102c: 0xc7a90218  lwc1        $f9, 0x218($sp)
    ctx->pc = 0x84102cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x841030: 0xc7ad02e4  lwc1        $f13, 0x2E4($sp)
    ctx->pc = 0x841030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 740)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x841034: 0xc7b202f4  lwc1        $f18, 0x2F4($sp)
    ctx->pc = 0x841034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 756)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x841038: 0x460e4b81  sub.s       $f14, $f9, $f14
    ctx->pc = 0x841038u;
    ctx->f[14] = FPU_SUB_S(ctx->f[9], ctx->f[14]);
    // 0x84103c: 0xc7a00304  lwc1        $f0, 0x304($sp)
    ctx->pc = 0x84103cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 772)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x841040: 0x461c6b40  add.s       $f13, $f13, $f28
    ctx->pc = 0x841040u;
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[28]);
    // 0x841044: 0xc7a10314  lwc1        $f1, 0x314($sp)
    ctx->pc = 0x841044u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 788)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x841048: 0x46159480  add.s       $f18, $f18, $f21
    ctx->pc = 0x841048u;
    ctx->f[18] = FPU_ADD_S(ctx->f[18], ctx->f[21]);
    // 0x84104c: 0xc7a40344  lwc1        $f4, 0x344($sp)
    ctx->pc = 0x84104cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 836)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x841050: 0x46170000  add.s       $f0, $f0, $f23
    ctx->pc = 0x841050u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[23]);
    // 0x841054: 0xc7a50348  lwc1        $f5, 0x348($sp)
    ctx->pc = 0x841054u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 840)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x841058: 0x46140840  add.s       $f1, $f1, $f20
    ctx->pc = 0x841058u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
    // 0x84105c: 0x46045ac0  add.s       $f11, $f11, $f4
    ctx->pc = 0x84105cu;
    ctx->f[11] = FPU_ADD_S(ctx->f[11], ctx->f[4]);
    // 0x841060: 0xc7a20318  lwc1        $f2, 0x318($sp)
    ctx->pc = 0x841060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 792)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x841064: 0x46052100  add.s       $f4, $f4, $f5
    ctx->pc = 0x841064u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[5]);
    // 0x841068: 0xe7ae035c  swc1        $f14, 0x35C($sp)
    ctx->pc = 0x841068u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 860), bits); }
    // 0x84106c: 0xe7ad02e4  swc1        $f13, 0x2E4($sp)
    ctx->pc = 0x84106cu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 740), bits); }
    // 0x841070: 0x4602a500  add.s       $f20, $f20, $f2
    ctx->pc = 0x841070u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[2]);
    // 0x841074: 0xe7b202f4  swc1        $f18, 0x2F4($sp)
    ctx->pc = 0x841074u;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 756), bits); }
    // 0x841078: 0x4607e700  add.s       $f28, $f28, $f7
    ctx->pc = 0x841078u;
    ctx->f[28] = FPU_ADD_S(ctx->f[28], ctx->f[7]);
    // 0x84107c: 0xe7a00304  swc1        $f0, 0x304($sp)
    ctx->pc = 0x84107cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 772), bits); }
    // 0x841080: 0x4600cc86  mov.s       $f18, $f25
    ctx->pc = 0x841080u;
    ctx->f[18] = FPU_MOV_S(ctx->f[25]);
    // 0x841084: 0xe7a10314  swc1        $f1, 0x314($sp)
    ctx->pc = 0x841084u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 788), bits); }
    // 0x841088: 0x4608ad40  add.s       $f21, $f21, $f8
    ctx->pc = 0x841088u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[8]);
    // 0x84108c: 0xe7a30324  swc1        $f3, 0x324($sp)
    ctx->pc = 0x84108cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 804), bits); }
    // 0x841090: 0x460fbdc0  add.s       $f23, $f23, $f15
    ctx->pc = 0x841090u;
    ctx->f[23] = FPU_ADD_S(ctx->f[23], ctx->f[15]);
    // 0x841094: 0xe7a40344  swc1        $f4, 0x344($sp)
    ctx->pc = 0x841094u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 836), bits); }
    // 0x841098: 0x4614f201  sub.s       $f8, $f30, $f20
    ctx->pc = 0x841098u;
    ctx->f[8] = FPU_SUB_S(ctx->f[30], ctx->f[20]);
    // 0x84109c: 0xc7a90358  lwc1        $f9, 0x358($sp)
    ctx->pc = 0x84109cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 856)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x8410a0: 0x461ce901  sub.s       $f4, $f29, $f28
    ctx->pc = 0x8410a0u;
    ctx->f[4] = FPU_SUB_S(ctx->f[29], ctx->f[28]);
    // 0x8410a4: 0xc7a00338  lwc1        $f0, 0x338($sp)
    ctx->pc = 0x8410a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 824)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8410a8: 0x4617d1c1  sub.s       $f7, $f26, $f23
    ctx->pc = 0x8410a8u;
    ctx->f[7] = FPU_SUB_S(ctx->f[26], ctx->f[23]);
    // 0x8410ac: 0x46096300  add.s       $f12, $f12, $f9
    ctx->pc = 0x8410acu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[9]);
    // 0x8410b0: 0xc7ad0328  lwc1        $f13, 0x328($sp)
    ctx->pc = 0x8410b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 808)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x8410b4: 0x460e4a40  add.s       $f9, $f9, $f14
    ctx->pc = 0x8410b4u;
    ctx->f[9] = FPU_ADD_S(ctx->f[9], ctx->f[14]);
    // 0x8410b8: 0xc7a1034c  lwc1        $f1, 0x34C($sp)
    ctx->pc = 0x8410b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 844)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x8410bc: 0x46009480  add.s       $f18, $f18, $f0
    ctx->pc = 0x8410bcu;
    ctx->f[18] = FPU_ADD_S(ctx->f[18], ctx->f[0]);
    // 0x8410c0: 0xc7a202ec  lwc1        $f2, 0x2EC($sp)
    ctx->pc = 0x8410c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 748)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x8410c4: 0x460d3180  add.s       $f6, $f6, $f13
    ctx->pc = 0x8410c4u;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[13]);
    // 0x8410c8: 0xc7a302f0  lwc1        $f3, 0x2F0($sp)
    ctx->pc = 0x8410c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 752)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x8410cc: 0xe7a90358  swc1        $f9, 0x358($sp)
    ctx->pc = 0x8410ccu;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 856), bits); }
    // 0x8410d0: 0x46012940  add.s       $f5, $f5, $f1
    ctx->pc = 0x8410d0u;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[1]);
    // 0x8410d4: 0xc7a902fc  lwc1        $f9, 0x2FC($sp)
    ctx->pc = 0x8410d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 764)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x8410d8: 0x46031001  sub.s       $f0, $f2, $f3
    ctx->pc = 0x8410d8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x8410dc: 0xc7ad0300  lwc1        $f13, 0x300($sp)
    ctx->pc = 0x8410dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 768)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x8410e0: 0x46069e41  sub.s       $f25, $f19, $f6
    ctx->pc = 0x8410e0u;
    ctx->f[25] = FPU_SUB_S(ctx->f[19], ctx->f[6]);
    // 0x8410e4: 0xe7b20334  swc1        $f18, 0x334($sp)
    ctx->pc = 0x8410e4u;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 820), bits); }
    // 0x8410e8: 0x460d4841  sub.s       $f1, $f9, $f13
    ctx->pc = 0x8410e8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[9], ctx->f[13]);
    // 0x8410ec: 0xc7b2030c  lwc1        $f18, 0x30C($sp)
    ctx->pc = 0x8410ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 780)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x8410f0: 0xc7a30310  lwc1        $f3, 0x310($sp)
    ctx->pc = 0x8410f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 784)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x8410f4: 0xc7a9031c  lwc1        $f9, 0x31C($sp)
    ctx->pc = 0x8410f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 796)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x8410f8: 0xc7ad0320  lwc1        $f13, 0x320($sp)
    ctx->pc = 0x8410f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 800)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x8410fc: 0x46039081  sub.s       $f2, $f18, $f3
    ctx->pc = 0x8410fcu;
    ctx->f[2] = FPU_SUB_S(ctx->f[18], ctx->f[3]);
    // 0x841100: 0xe7a50348  swc1        $f5, 0x348($sp)
    ctx->pc = 0x841100u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 840), bits); }
    // 0x841104: 0x460d48c1  sub.s       $f3, $f9, $f13
    ctx->pc = 0x841104u;
    ctx->f[3] = FPU_SUB_S(ctx->f[9], ctx->f[13]);
    // 0x841108: 0xe7a00110  swc1        $f0, 0x110($sp)
    ctx->pc = 0x841108u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x84110c: 0xe7a20150  swc1        $f2, 0x150($sp)
    ctx->pc = 0x84110cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 336), bits); }
    // 0x841110: 0x4615f941  sub.s       $f5, $f31, $f21
    ctx->pc = 0x841110u;
    ctx->f[5] = FPU_SUB_S(ctx->f[31], ctx->f[21]);
    // 0x841114: 0xc7a00334  lwc1        $f0, 0x334($sp)
    ctx->pc = 0x841114u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 820)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x841118: 0xc7a20348  lwc1        $f2, 0x348($sp)
    ctx->pc = 0x841118u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 840)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x84111c: 0xe7a30170  swc1        $f3, 0x170($sp)
    ctx->pc = 0x84111cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 368), bits); }
    // 0x841120: 0x4600c481  sub.s       $f18, $f24, $f0
    ctx->pc = 0x841120u;
    ctx->f[18] = FPU_SUB_S(ctx->f[24], ctx->f[0]);
    // 0x841124: 0xe7a10130  swc1        $f1, 0x130($sp)
    ctx->pc = 0x841124u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
    // 0x841128: 0xc7a30358  lwc1        $f3, 0x358($sp)
    ctx->pc = 0x841128u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 856)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x84112c: 0x46025841  sub.s       $f1, $f11, $f2
    ctx->pc = 0x84112cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[11], ctx->f[2]);
    // 0x841130: 0xc7a902ec  lwc1        $f9, 0x2EC($sp)
    ctx->pc = 0x841130u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 748)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x841134: 0xc7ad02f0  lwc1        $f13, 0x2F0($sp)
    ctx->pc = 0x841134u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 752)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x841138: 0x4603d801  sub.s       $f0, $f27, $f3
    ctx->pc = 0x841138u;
    ctx->f[0] = FPU_SUB_S(ctx->f[27], ctx->f[3]);
    // 0x84113c: 0xc7a302fc  lwc1        $f3, 0x2FC($sp)
    ctx->pc = 0x84113cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 764)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x841140: 0x460d4880  add.s       $f2, $f9, $f13
    ctx->pc = 0x841140u;
    ctx->f[2] = FPU_ADD_S(ctx->f[9], ctx->f[13]);
    // 0x841144: 0xc7a90300  lwc1        $f9, 0x300($sp)
    ctx->pc = 0x841144u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 768)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x841148: 0xc7ad030c  lwc1        $f13, 0x30C($sp)
    ctx->pc = 0x841148u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 780)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x84114c: 0x460918c0  add.s       $f3, $f3, $f9
    ctx->pc = 0x84114cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[9]);
    // 0x841150: 0xc7a9031c  lwc1        $f9, 0x31C($sp)
    ctx->pc = 0x841150u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 796)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x841154: 0xe7a30120  swc1        $f3, 0x120($sp)
    ctx->pc = 0x841154u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x841158: 0xc7a30310  lwc1        $f3, 0x310($sp)
    ctx->pc = 0x841158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 784)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x84115c: 0x46036b40  add.s       $f13, $f13, $f3
    ctx->pc = 0x84115cu;
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[3]);
    // 0x841160: 0xe7ad0140  swc1        $f13, 0x140($sp)
    ctx->pc = 0x841160u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 320), bits); }
    // 0x841164: 0xc7ad0320  lwc1        $f13, 0x320($sp)
    ctx->pc = 0x841164u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 800)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x841168: 0x460d4a40  add.s       $f9, $f9, $f13
    ctx->pc = 0x841168u;
    ctx->f[9] = FPU_ADD_S(ctx->f[9], ctx->f[13]);
    // 0x84116c: 0xe7a90160  swc1        $f9, 0x160($sp)
    ctx->pc = 0x84116cu;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 352), bits); }
    // 0x841170: 0xe7a20100  swc1        $f2, 0x100($sp)
    ctx->pc = 0x841170u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x841174: 0xc7825b04  lwc1        $f2, 0x5B04($gp)
    ctx->pc = 0x841174u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23300)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x841178: 0xc7835afc  lwc1        $f3, 0x5AFC($gp)
    ctx->pc = 0x841178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x84117c: 0x46041102  mul.s       $f4, $f2, $f4
    ctx->pc = 0x84117cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x841180: 0x46051142  mul.s       $f5, $f2, $f5
    ctx->pc = 0x841180u;
    ctx->f[5] = FPU_MUL_S(ctx->f[2], ctx->f[5]);
    // 0x841184: 0x460711c2  mul.s       $f7, $f2, $f7
    ctx->pc = 0x841184u;
    ctx->f[7] = FPU_MUL_S(ctx->f[2], ctx->f[7]);
    // 0x841188: 0x46081202  mul.s       $f8, $f2, $f8
    ctx->pc = 0x841188u;
    ctx->f[8] = FPU_MUL_S(ctx->f[2], ctx->f[8]);
    // 0x84118c: 0xe7a402ec  swc1        $f4, 0x2EC($sp)
    ctx->pc = 0x84118cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 748), bits); }
    // 0x841190: 0x461a1b82  mul.s       $f14, $f3, $f26
    ctx->pc = 0x841190u;
    ctx->f[14] = FPU_MUL_S(ctx->f[3], ctx->f[26]);
    // 0x841194: 0xc7a2032c  lwc1        $f2, 0x32C($sp)
    ctx->pc = 0x841194u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 812)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x841198: 0x461e1b42  mul.s       $f13, $f3, $f30
    ctx->pc = 0x841198u;
    ctx->f[13] = FPU_MUL_S(ctx->f[3], ctx->f[30]);
    // 0x84119c: 0xc7845b00  lwc1        $f4, 0x5B00($gp)
    ctx->pc = 0x84119cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x8411a0: 0x461d1c42  mul.s       $f17, $f3, $f29
    ctx->pc = 0x8411a0u;
    ctx->f[17] = FPU_MUL_S(ctx->f[3], ctx->f[29]);
    // 0x8411a4: 0xe7a502fc  swc1        $f5, 0x2FC($sp)
    ctx->pc = 0x8411a4u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 764), bits); }
    // 0x8411a8: 0x461f1c02  mul.s       $f16, $f3, $f31
    ctx->pc = 0x8411a8u;
    ctx->f[16] = FPU_MUL_S(ctx->f[3], ctx->f[31]);
    // 0x8411ac: 0xe7a7030c  swc1        $f7, 0x30C($sp)
    ctx->pc = 0x8411acu;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 780), bits); }
    // 0x8411b0: 0xc7a30330  lwc1        $f3, 0x330($sp)
    ctx->pc = 0x8411b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 816)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x8411b4: 0x461c2242  mul.s       $f9, $f4, $f28
    ctx->pc = 0x8411b4u;
    ctx->f[9] = FPU_MUL_S(ctx->f[4], ctx->f[28]);
    // 0x8411b8: 0xe7a8031c  swc1        $f8, 0x31C($sp)
    ctx->pc = 0x8411b8u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 796), bits); }
    // 0x8411bc: 0x46172142  mul.s       $f5, $f4, $f23
    ctx->pc = 0x8411bcu;
    ctx->f[5] = FPU_MUL_S(ctx->f[4], ctx->f[23]);
    // 0x8411c0: 0x46031081  sub.s       $f2, $f2, $f3
    ctx->pc = 0x8411c0u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x8411c4: 0xc7a30340  lwc1        $f3, 0x340($sp)
    ctx->pc = 0x8411c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 832)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x8411c8: 0x46152202  mul.s       $f8, $f4, $f21
    ctx->pc = 0x8411c8u;
    ctx->f[8] = FPU_MUL_S(ctx->f[4], ctx->f[21]);
    // 0x8411cc: 0x46142102  mul.s       $f4, $f4, $f20
    ctx->pc = 0x8411ccu;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[20]);
    // 0x8411d0: 0xe7a20190  swc1        $f2, 0x190($sp)
    ctx->pc = 0x8411d0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 400), bits); }
    // 0x8411d4: 0xc7a2033c  lwc1        $f2, 0x33C($sp)
    ctx->pc = 0x8411d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 828)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x8411d8: 0x46031081  sub.s       $f2, $f2, $f3
    ctx->pc = 0x8411d8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x8411dc: 0xc7a30354  lwc1        $f3, 0x354($sp)
    ctx->pc = 0x8411dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 852)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x8411e0: 0xe7a201b0  swc1        $f2, 0x1B0($sp)
    ctx->pc = 0x8411e0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 432), bits); }
    // 0x8411e4: 0xc7a20350  lwc1        $f2, 0x350($sp)
    ctx->pc = 0x8411e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 848)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x8411e8: 0x46031581  sub.s       $f22, $f2, $f3
    ctx->pc = 0x8411e8u;
    ctx->f[22] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x8411ec: 0xc7a30364  lwc1        $f3, 0x364($sp)
    ctx->pc = 0x8411ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 868)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x8411f0: 0xc7a20360  lwc1        $f2, 0x360($sp)
    ctx->pc = 0x8411f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 864)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x8411f4: 0x46031081  sub.s       $f2, $f2, $f3
    ctx->pc = 0x8411f4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x8411f8: 0xc7835af8  lwc1        $f3, 0x5AF8($gp)
    ctx->pc = 0x8411f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x8411fc: 0xe7a201f0  swc1        $f2, 0x1F0($sp)
    ctx->pc = 0x8411fcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 496), bits); }
    // 0x841200: 0xc7a202e4  lwc1        $f2, 0x2E4($sp)
    ctx->pc = 0x841200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 740)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x841204: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x841204u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x841208: 0xe7a202e4  swc1        $f2, 0x2E4($sp)
    ctx->pc = 0x841208u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 740), bits); }
    // 0x84120c: 0xc7a202f4  lwc1        $f2, 0x2F4($sp)
    ctx->pc = 0x84120cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 756)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x841210: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x841210u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x841214: 0xe7a202f4  swc1        $f2, 0x2F4($sp)
    ctx->pc = 0x841214u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 756), bits); }
    // 0x841218: 0xc7a20304  lwc1        $f2, 0x304($sp)
    ctx->pc = 0x841218u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 772)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x84121c: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x84121cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x841220: 0xe7a20304  swc1        $f2, 0x304($sp)
    ctx->pc = 0x841220u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 772), bits); }
    // 0x841224: 0xc7a20314  lwc1        $f2, 0x314($sp)
    ctx->pc = 0x841224u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 788)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x841228: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x841228u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x84122c: 0xc7a3032c  lwc1        $f3, 0x32C($sp)
    ctx->pc = 0x84122cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 812)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x841230: 0xe7a20314  swc1        $f2, 0x314($sp)
    ctx->pc = 0x841230u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 788), bits); }
    // 0x841234: 0xc7a20330  lwc1        $f2, 0x330($sp)
    ctx->pc = 0x841234u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 816)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x841238: 0x460218c0  add.s       $f3, $f3, $f2
    ctx->pc = 0x841238u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x84123c: 0xc7a20340  lwc1        $f2, 0x340($sp)
    ctx->pc = 0x84123cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 832)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x841240: 0xe7a30180  swc1        $f3, 0x180($sp)
    ctx->pc = 0x841240u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 384), bits); }
    // 0x841244: 0xc7a3033c  lwc1        $f3, 0x33C($sp)
    ctx->pc = 0x841244u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 828)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x841248: 0x460218c0  add.s       $f3, $f3, $f2
    ctx->pc = 0x841248u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x84124c: 0xc7a20354  lwc1        $f2, 0x354($sp)
    ctx->pc = 0x84124cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 852)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x841250: 0xe7a301a0  swc1        $f3, 0x1A0($sp)
    ctx->pc = 0x841250u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 416), bits); }
    // 0x841254: 0xc7a30350  lwc1        $f3, 0x350($sp)
    ctx->pc = 0x841254u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 848)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x841258: 0x460218c0  add.s       $f3, $f3, $f2
    ctx->pc = 0x841258u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x84125c: 0xe7a301c0  swc1        $f3, 0x1C0($sp)
    ctx->pc = 0x84125cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 448), bits); }
    // 0x841260: 0xc7a30360  lwc1        $f3, 0x360($sp)
    ctx->pc = 0x841260u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 864)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x841264: 0xc7a20364  lwc1        $f2, 0x364($sp)
    ctx->pc = 0x841264u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 868)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x841268: 0x460218c0  add.s       $f3, $f3, $f2
    ctx->pc = 0x841268u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x84126c: 0xc7825b00  lwc1        $f2, 0x5B00($gp)
    ctx->pc = 0x84126cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x841270: 0xe7a301e0  swc1        $f3, 0x1E0($sp)
    ctx->pc = 0x841270u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 480), bits); }
    // 0x841274: 0xc7835b04  lwc1        $f3, 0x5B04($gp)
    ctx->pc = 0x841274u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23300)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x841278: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x841278u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x84127c: 0xc7a30358  lwc1        $f3, 0x358($sp)
    ctx->pc = 0x84127cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 856)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x841280: 0xe7a00360  swc1        $f0, 0x360($sp)
    ctx->pc = 0x841280u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 864), bits); }
    // 0x841284: 0x460311c2  mul.s       $f7, $f2, $f3
    ctx->pc = 0x841284u;
    ctx->f[7] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x841288: 0xc7805afc  lwc1        $f0, 0x5AFC($gp)
    ctx->pc = 0x841288u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x84128c: 0x461b03c2  mul.s       $f15, $f0, $f27
    ctx->pc = 0x84128cu;
    ctx->f[15] = FPU_MUL_S(ctx->f[0], ctx->f[27]);
    // 0x841290: 0xc7805b04  lwc1        $f0, 0x5B04($gp)
    ctx->pc = 0x841290u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23300)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x841294: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x841294u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x841298: 0x46120482  mul.s       $f18, $f0, $f18
    ctx->pc = 0x841298u;
    ctx->f[18] = FPU_MUL_S(ctx->f[0], ctx->f[18]);
    // 0x84129c: 0x46190642  mul.s       $f25, $f0, $f25
    ctx->pc = 0x84129cu;
    ctx->f[25] = FPU_MUL_S(ctx->f[0], ctx->f[25]);
    // 0x8412a0: 0xe7a10350  swc1        $f1, 0x350($sp)
    ctx->pc = 0x8412a0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 848), bits); }
    // 0x8412a4: 0xc7815afc  lwc1        $f1, 0x5AFC($gp)
    ctx->pc = 0x8412a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x8412a8: 0xe7b2033c  swc1        $f18, 0x33C($sp)
    ctx->pc = 0x8412a8u;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 828), bits); }
    // 0x8412ac: 0x461308c2  mul.s       $f3, $f1, $f19
    ctx->pc = 0x8412acu;
    ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[19]);
    // 0x8412b0: 0xc7925b00  lwc1        $f18, 0x5B00($gp)
    ctx->pc = 0x8412b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x8412b4: 0x46061042  mul.s       $f1, $f2, $f6
    ctx->pc = 0x8412b4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[6]);
    // 0x8412b8: 0xe7b9032c  swc1        $f25, 0x32C($sp)
    ctx->pc = 0x8412b8u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 812), bits); }
    // 0x8412bc: 0xc7865afc  lwc1        $f6, 0x5AFC($gp)
    ctx->pc = 0x8412bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x8412c0: 0x46183082  mul.s       $f2, $f6, $f24
    ctx->pc = 0x8412c0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[6], ctx->f[24]);
    // 0x8412c4: 0xc7a60334  lwc1        $f6, 0x334($sp)
    ctx->pc = 0x8412c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 820)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x8412c8: 0x46069002  mul.s       $f0, $f18, $f6
    ctx->pc = 0x8412c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[18], ctx->f[6]);
    // 0x8412cc: 0xc7865afc  lwc1        $f6, 0x5AFC($gp)
    ctx->pc = 0x8412ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x8412d0: 0x460b3482  mul.s       $f18, $f6, $f11
    ctx->pc = 0x8412d0u;
    ctx->f[18] = FPU_MUL_S(ctx->f[6], ctx->f[11]);
    // 0x8412d4: 0xc78b5b00  lwc1        $f11, 0x5B00($gp)
    ctx->pc = 0x8412d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x8412d8: 0xc7a60348  lwc1        $f6, 0x348($sp)
    ctx->pc = 0x8412d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 840)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x8412dc: 0x46065e42  mul.s       $f25, $f11, $f6
    ctx->pc = 0x8412dcu;
    ctx->f[25] = FPU_MUL_S(ctx->f[11], ctx->f[6]);
    // 0x8412e0: 0xc7ab02ec  lwc1        $f11, 0x2EC($sp)
    ctx->pc = 0x8412e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 748)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x8412e4: 0xc7a602fc  lwc1        $f6, 0x2FC($sp)
    ctx->pc = 0x8412e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 764)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x8412e8: 0x460b4f00  add.s       $f28, $f9, $f11
    ctx->pc = 0x8412e8u;
    ctx->f[28] = FPU_ADD_S(ctx->f[9], ctx->f[11]);
    // 0x8412ec: 0xc7a9030c  lwc1        $f9, 0x30C($sp)
    ctx->pc = 0x8412ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 780)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x8412f0: 0x46064540  add.s       $f21, $f8, $f6
    ctx->pc = 0x8412f0u;
    ctx->f[21] = FPU_ADD_S(ctx->f[8], ctx->f[6]);
    // 0x8412f4: 0xc7ab031c  lwc1        $f11, 0x31C($sp)
    ctx->pc = 0x8412f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 796)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x8412f8: 0x460687c0  add.s       $f31, $f16, $f6
    ctx->pc = 0x8412f8u;
    ctx->f[31] = FPU_ADD_S(ctx->f[16], ctx->f[6]);
    // 0x8412fc: 0x46092dc0  add.s       $f23, $f5, $f9
    ctx->pc = 0x8412fcu;
    ctx->f[23] = FPU_ADD_S(ctx->f[5], ctx->f[9]);
    // 0x841300: 0xc7a60324  lwc1        $f6, 0x324($sp)
    ctx->pc = 0x841300u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 804)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x841304: 0x460b2500  add.s       $f20, $f4, $f11
    ctx->pc = 0x841304u;
    ctx->f[20] = FPU_ADD_S(ctx->f[4], ctx->f[11]);
    // 0x841308: 0xc7855af8  lwc1        $f5, 0x5AF8($gp)
    ctx->pc = 0x841308u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 23288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x84130c: 0x46097680  add.s       $f26, $f14, $f9
    ctx->pc = 0x84130cu;
    ctx->f[26] = FPU_ADD_S(ctx->f[14], ctx->f[9]);
    // 0x841310: 0xc7a402ec  lwc1        $f4, 0x2EC($sp)
    ctx->pc = 0x841310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 748)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x841314: 0xc7a90344  lwc1        $f9, 0x344($sp)
    ctx->pc = 0x841314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 836)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x841318: 0x460b6f80  add.s       $f30, $f13, $f11
    ctx->pc = 0x841318u;
    ctx->f[30] = FPU_ADD_S(ctx->f[13], ctx->f[11]);
    // 0x84131c: 0x46053182  mul.s       $f6, $f6, $f5
    ctx->pc = 0x84131cu;
    ctx->f[6] = FPU_MUL_S(ctx->f[6], ctx->f[5]);
    // 0x841320: 0xc7ad02e8  lwc1        $f13, 0x2E8($sp)
    ctx->pc = 0x841320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 744)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x841324: 0x46054a42  mul.s       $f9, $f9, $f5
    ctx->pc = 0x841324u;
    ctx->f[9] = FPU_MUL_S(ctx->f[9], ctx->f[5]);
    // 0x841328: 0xc7ab02e4  lwc1        $f11, 0x2E4($sp)
    ctx->pc = 0x841328u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 740)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x84132c: 0x46048f40  add.s       $f29, $f17, $f4
    ctx->pc = 0x84132cu;
    ctx->f[29] = FPU_ADD_S(ctx->f[17], ctx->f[4]);
    // 0x841330: 0x46056302  mul.s       $f12, $f12, $f5
    ctx->pc = 0x841330u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[5]);
    // 0x841334: 0xc7a402f4  lwc1        $f4, 0x2F4($sp)
    ctx->pc = 0x841334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 756)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x841338: 0x46055282  mul.s       $f10, $f10, $f5
    ctx->pc = 0x841338u;
    ctx->f[10] = FPU_MUL_S(ctx->f[10], ctx->f[5]);
    // 0x84133c: 0xe7a60324  swc1        $f6, 0x324($sp)
    ctx->pc = 0x84133cu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 804), bits); }
    // 0x841340: 0xc7a502f8  lwc1        $f5, 0x2F8($sp)
    ctx->pc = 0x841340u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 760)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x841344: 0x460d5ac0  add.s       $f11, $f11, $f13
    ctx->pc = 0x841344u;
    ctx->f[11] = FPU_ADD_S(ctx->f[11], ctx->f[13]);
    // 0x841348: 0xe7a90344  swc1        $f9, 0x344($sp)
    ctx->pc = 0x841348u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 836), bits); }
    // 0x84134c: 0x46052100  add.s       $f4, $f4, $f5
    ctx->pc = 0x84134cu;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[5]);
    // 0x841350: 0xe7ab02ec  swc1        $f11, 0x2EC($sp)
    ctx->pc = 0x841350u;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 748), bits); }
    // 0x841354: 0xe7a402fc  swc1        $f4, 0x2FC($sp)
    ctx->pc = 0x841354u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 764), bits); }
    // 0x841358: 0xc7ad0318  lwc1        $f13, 0x318($sp)
    ctx->pc = 0x841358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 792)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x84135c: 0xc7ab0314  lwc1        $f11, 0x314($sp)
    ctx->pc = 0x84135cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 788)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x841360: 0xc7a5033c  lwc1        $f5, 0x33C($sp)
    ctx->pc = 0x841360u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 828)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x841364: 0x460d5ac0  add.s       $f11, $f11, $f13
    ctx->pc = 0x841364u;
    ctx->f[11] = FPU_ADD_S(ctx->f[11], ctx->f[13]);
    // 0x841368: 0xc7a90308  lwc1        $f9, 0x308($sp)
    ctx->pc = 0x841368u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 776)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x84136c: 0xc7a60304  lwc1        $f6, 0x304($sp)
    ctx->pc = 0x84136cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 772)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x841370: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x841370u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x841374: 0xc7a4032c  lwc1        $f4, 0x32C($sp)
    ctx->pc = 0x841374u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 812)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x841378: 0x46051600  add.s       $f24, $f2, $f5
    ctx->pc = 0x841378u;
    ctx->f[24] = FPU_ADD_S(ctx->f[2], ctx->f[5]);
    // 0x84137c: 0xe7ab031c  swc1        $f11, 0x31C($sp)
    ctx->pc = 0x84137cu;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 796), bits); }
    // 0x841380: 0x46093180  add.s       $f6, $f6, $f9
    ctx->pc = 0x841380u;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[9]);
    // 0x841384: 0xc7ab0360  lwc1        $f11, 0x360($sp)
    ctx->pc = 0x841384u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 864)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x841388: 0x46041cc0  add.s       $f19, $f3, $f4
    ctx->pc = 0x841388u;
    ctx->f[19] = FPU_ADD_S(ctx->f[3], ctx->f[4]);
    // 0x84138c: 0xc7a90350  lwc1        $f9, 0x350($sp)
    ctx->pc = 0x84138cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 848)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x841390: 0x460b39c0  add.s       $f7, $f7, $f11
    ctx->pc = 0x841390u;
    ctx->f[7] = FPU_ADD_S(ctx->f[7], ctx->f[11]);
    // 0x841394: 0xe7a6030c  swc1        $f6, 0x30C($sp)
    ctx->pc = 0x841394u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 780), bits); }
    // 0x841398: 0x460992c0  add.s       $f11, $f18, $f9
    ctx->pc = 0x841398u;
    ctx->f[11] = FPU_ADD_S(ctx->f[18], ctx->f[9]);
    // 0x84139c: 0xe7a00334  swc1        $f0, 0x334($sp)
    ctx->pc = 0x84139cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 820), bits); }
    // 0x8413a0: 0x46040980  add.s       $f6, $f1, $f4
    ctx->pc = 0x8413a0u;
    ctx->f[6] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x8413a4: 0xc7b202e8  lwc1        $f18, 0x2E8($sp)
    ctx->pc = 0x8413a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 744)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x8413a8: 0xc7a002e4  lwc1        $f0, 0x2E4($sp)
    ctx->pc = 0x8413a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 740)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8413ac: 0x4609ce40  add.s       $f25, $f25, $f9
    ctx->pc = 0x8413acu;
    ctx->f[25] = FPU_ADD_S(ctx->f[25], ctx->f[9]);
    // 0x8413b0: 0xc7a102f8  lwc1        $f1, 0x2F8($sp)
    ctx->pc = 0x8413b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 760)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x8413b4: 0xc7a202f4  lwc1        $f2, 0x2F4($sp)
    ctx->pc = 0x8413b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 756)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x8413b8: 0x46009481  sub.s       $f18, $f18, $f0
    ctx->pc = 0x8413b8u;
    ctx->f[18] = FPU_SUB_S(ctx->f[18], ctx->f[0]);
    // 0x8413bc: 0xc7ad0360  lwc1        $f13, 0x360($sp)
    ctx->pc = 0x8413bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 864)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x8413c0: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x8413c0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x8413c4: 0xc7a30308  lwc1        $f3, 0x308($sp)
    ctx->pc = 0x8413c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 776)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x8413c8: 0x460d7ec0  add.s       $f27, $f15, $f13
    ctx->pc = 0x8413c8u;
    ctx->f[27] = FPU_ADD_S(ctx->f[15], ctx->f[13]);
    // 0x8413cc: 0xe7b202e8  swc1        $f18, 0x2E8($sp)
    ctx->pc = 0x8413ccu;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 744), bits); }
    // 0x8413d0: 0xc7a40304  lwc1        $f4, 0x304($sp)
    ctx->pc = 0x8413d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 772)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x8413d4: 0xc7a50318  lwc1        $f5, 0x318($sp)
    ctx->pc = 0x8413d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 792)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x8413d8: 0xc7a90314  lwc1        $f9, 0x314($sp)
    ctx->pc = 0x8413d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 788)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x8413dc: 0x460418c1  sub.s       $f3, $f3, $f4
    ctx->pc = 0x8413dcu;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[4]);
    // 0x8413e0: 0xc7b20328  lwc1        $f18, 0x328($sp)
    ctx->pc = 0x8413e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 808)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x8413e4: 0xe7a102f8  swc1        $f1, 0x2F8($sp)
    ctx->pc = 0x8413e4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 760), bits); }
    // 0x8413e8: 0x46092941  sub.s       $f5, $f5, $f9
    ctx->pc = 0x8413e8u;
    ctx->f[5] = FPU_SUB_S(ctx->f[5], ctx->f[9]);
    // 0x8413ec: 0xc7ad0324  lwc1        $f13, 0x324($sp)
    ctx->pc = 0x8413ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 804)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x8413f0: 0xc7a00338  lwc1        $f0, 0x338($sp)
    ctx->pc = 0x8413f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 824)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8413f4: 0xc7a2034c  lwc1        $f2, 0x34C($sp)
    ctx->pc = 0x8413f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 844)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x8413f8: 0x46126b40  add.s       $f13, $f13, $f18
    ctx->pc = 0x8413f8u;
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[18]);
    // 0x8413fc: 0xc7a10344  lwc1        $f1, 0x344($sp)
    ctx->pc = 0x8413fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 836)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x841400: 0x46005000  add.s       $f0, $f10, $f0
    ctx->pc = 0x841400u;
    ctx->f[0] = FPU_ADD_S(ctx->f[10], ctx->f[0]);
    // 0x841404: 0xe7a70358  swc1        $f7, 0x358($sp)
    ctx->pc = 0x841404u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 856), bits); }
    // 0x841408: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x841408u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x84140c: 0xe7a30308  swc1        $f3, 0x308($sp)
    ctx->pc = 0x84140cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 776), bits); }
    // 0x841410: 0xe7a50318  swc1        $f5, 0x318($sp)
    ctx->pc = 0x841410u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 792), bits); }
    // 0x841414: 0xe7ad032c  swc1        $f13, 0x32C($sp)
    ctx->pc = 0x841414u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 812), bits); }
    // 0x841418: 0xe7a0033c  swc1        $f0, 0x33C($sp)
    ctx->pc = 0x841418u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 828), bits); }
    // 0x84141c: 0xe7b90348  swc1        $f25, 0x348($sp)
    ctx->pc = 0x84141cu;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 840), bits); }
    // 0x841420: 0xe7a10350  swc1        $f1, 0x350($sp)
    ctx->pc = 0x841420u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 848), bits); }
    // 0x841424: 0xc7a3035c  lwc1        $f3, 0x35C($sp)
    ctx->pc = 0x841424u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 860)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x841428: 0xc7a90344  lwc1        $f9, 0x344($sp)
    ctx->pc = 0x841428u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 836)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x84142c: 0x460360c0  add.s       $f3, $f12, $f3
    ctx->pc = 0x84142cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[12], ctx->f[3]);
    // 0x841430: 0xc7a50338  lwc1        $f5, 0x338($sp)
    ctx->pc = 0x841430u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 824)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x841434: 0x46091081  sub.s       $f2, $f2, $f9
    ctx->pc = 0x841434u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[9]);
    // 0x841438: 0xc7a40324  lwc1        $f4, 0x324($sp)
    ctx->pc = 0x841438u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 804)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x84143c: 0x460a2941  sub.s       $f5, $f5, $f10
    ctx->pc = 0x84143cu;
    ctx->f[5] = FPU_SUB_S(ctx->f[5], ctx->f[10]);
    // 0x841440: 0xc7ad02ec  lwc1        $f13, 0x2EC($sp)
    ctx->pc = 0x841440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 748)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x841444: 0xe7a30360  swc1        $f3, 0x360($sp)
    ctx->pc = 0x841444u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 864), bits); }
    // 0x841448: 0x46049481  sub.s       $f18, $f18, $f4
    ctx->pc = 0x841448u;
    ctx->f[18] = FPU_SUB_S(ctx->f[18], ctx->f[4]);
    // 0x84144c: 0xc7a302fc  lwc1        $f3, 0x2FC($sp)
    ctx->pc = 0x84144cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 764)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x841450: 0x461c6801  sub.s       $f0, $f13, $f28
    ctx->pc = 0x841450u;
    ctx->f[0] = FPU_SUB_S(ctx->f[13], ctx->f[28]);
    // 0x841454: 0xe7a2034c  swc1        $f2, 0x34C($sp)
    ctx->pc = 0x841454u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 844), bits); }
    // 0x841458: 0x46151881  sub.s       $f2, $f3, $f21
    ctx->pc = 0x841458u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[21]);
    // 0x84145c: 0xc7a402f8  lwc1        $f4, 0x2F8($sp)
    ctx->pc = 0x84145cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 760)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x841460: 0xe7a50338  swc1        $f5, 0x338($sp)
    ctx->pc = 0x841460u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 824), bits); }
    // 0x841464: 0xc7a5030c  lwc1        $f5, 0x30C($sp)
    ctx->pc = 0x841464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 780)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x841468: 0x461f20c1  sub.s       $f3, $f4, $f31
    ctx->pc = 0x841468u;
    ctx->f[3] = FPU_SUB_S(ctx->f[4], ctx->f[31]);
    // 0x84146c: 0xc7aa035c  lwc1        $f10, 0x35C($sp)
    ctx->pc = 0x84146cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 860)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x841470: 0xe7b20328  swc1        $f18, 0x328($sp)
    ctx->pc = 0x841470u;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 808), bits); }
    // 0x841474: 0x46172901  sub.s       $f4, $f5, $f23
    ctx->pc = 0x841474u;
    ctx->f[4] = FPU_SUB_S(ctx->f[5], ctx->f[23]);
    // 0x841478: 0xc7b202e8  lwc1        $f18, 0x2E8($sp)
    ctx->pc = 0x841478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 744)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x84147c: 0x460c5281  sub.s       $f10, $f10, $f12
    ctx->pc = 0x84147cu;
    ctx->f[10] = FPU_SUB_S(ctx->f[10], ctx->f[12]);
    // 0x841480: 0xe7a2013c  swc1        $f2, 0x13C($sp)
    ctx->pc = 0x841480u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 316), bits); }
    // 0x841484: 0x461d9041  sub.s       $f1, $f18, $f29
    ctx->pc = 0x841484u;
    ctx->f[1] = FPU_SUB_S(ctx->f[18], ctx->f[29]);
    // 0x841488: 0xc7a90308  lwc1        $f9, 0x308($sp)
    ctx->pc = 0x841488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 776)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x84148c: 0x461c6880  add.s       $f2, $f13, $f28
    ctx->pc = 0x84148cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[13], ctx->f[28]);
    // 0x841490: 0xe7a4015c  swc1        $f4, 0x15C($sp)
    ctx->pc = 0x841490u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 348), bits); }
    // 0x841494: 0xc7ad02fc  lwc1        $f13, 0x2FC($sp)
    ctx->pc = 0x841494u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 764)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x841498: 0xe7aa035c  swc1        $f10, 0x35C($sp)
    ctx->pc = 0x841498u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 860), bits); }
    // 0x84149c: 0xe7a0011c  swc1        $f0, 0x11C($sp)
    ctx->pc = 0x84149cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 284), bits); }
    // 0x8414a0: 0x46156900  add.s       $f4, $f13, $f21
    ctx->pc = 0x8414a0u;
    ctx->f[4] = FPU_ADD_S(ctx->f[13], ctx->f[21]);
    // 0x8414a4: 0xe7a1010c  swc1        $f1, 0x10C($sp)
    ctx->pc = 0x8414a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 268), bits); }
    // 0x8414a8: 0x461a4801  sub.s       $f0, $f9, $f26
    ctx->pc = 0x8414a8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[9], ctx->f[26]);
    // 0x8414ac: 0xc7aa02f8  lwc1        $f10, 0x2F8($sp)
    ctx->pc = 0x8414acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 760)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x8414b0: 0x461d9040  add.s       $f1, $f18, $f29
    ctx->pc = 0x8414b0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[18], ctx->f[29]);
    // 0x8414b4: 0xe7a3012c  swc1        $f3, 0x12C($sp)
    ctx->pc = 0x8414b4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 300), bits); }
    // 0x8414b8: 0x461f50c0  add.s       $f3, $f10, $f31
    ctx->pc = 0x8414b8u;
    ctx->f[3] = FPU_ADD_S(ctx->f[10], ctx->f[31]);
    // 0x8414bc: 0xc7b20318  lwc1        $f18, 0x318($sp)
    ctx->pc = 0x8414bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 792)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x8414c0: 0xe7a40124  swc1        $f4, 0x124($sp)
    ctx->pc = 0x8414c0u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 292), bits); }
    // 0x8414c4: 0xc7a4031c  lwc1        $f4, 0x31C($sp)
    ctx->pc = 0x8414c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 796)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x8414c8: 0xe7a0014c  swc1        $f0, 0x14C($sp)
    ctx->pc = 0x8414c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 332), bits); }
    // 0x8414cc: 0xe7a10114  swc1        $f1, 0x114($sp)
    ctx->pc = 0x8414ccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 276), bits); }
    // 0x8414d0: 0x461a4800  add.s       $f0, $f9, $f26
    ctx->pc = 0x8414d0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[9], ctx->f[26]);
    // 0x8414d4: 0xe7a20104  swc1        $f2, 0x104($sp)
    ctx->pc = 0x8414d4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 260), bits); }
    // 0x8414d8: 0x46172840  add.s       $f1, $f5, $f23
    ctx->pc = 0x8414d8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[5], ctx->f[23]);
    // 0x8414dc: 0xe7a30134  swc1        $f3, 0x134($sp)
    ctx->pc = 0x8414dcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 308), bits); }
    // 0x8414e0: 0x461e9080  add.s       $f2, $f18, $f30
    ctx->pc = 0x8414e0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[18], ctx->f[30]);
    // 0x8414e4: 0x461420c0  add.s       $f3, $f4, $f20
    ctx->pc = 0x8414e4u;
    ctx->f[3] = FPU_ADD_S(ctx->f[4], ctx->f[20]);
    // 0x8414e8: 0xe7a00154  swc1        $f0, 0x154($sp)
    ctx->pc = 0x8414e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 340), bits); }
    // 0x8414ec: 0xe7a10144  swc1        $f1, 0x144($sp)
    ctx->pc = 0x8414ecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 324), bits); }
    // 0x8414f0: 0x46002146  mov.s       $f5, $f4
    ctx->pc = 0x8414f0u;
    ctx->f[5] = FPU_MOV_S(ctx->f[4]);
    // 0x8414f4: 0xe7a20174  swc1        $f2, 0x174($sp)
    ctx->pc = 0x8414f4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 372), bits); }
    // 0x8414f8: 0x46142901  sub.s       $f4, $f5, $f20
    ctx->pc = 0x8414f8u;
    ctx->f[4] = FPU_SUB_S(ctx->f[5], ctx->f[20]);
    // 0x8414fc: 0xc7a9032c  lwc1        $f9, 0x32C($sp)
    ctx->pc = 0x8414fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 812)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x841500: 0x461e9001  sub.s       $f0, $f18, $f30
    ctx->pc = 0x841500u;
    ctx->f[0] = FPU_SUB_S(ctx->f[18], ctx->f[30]);
    // 0x841504: 0xe7a30164  swc1        $f3, 0x164($sp)
    ctx->pc = 0x841504u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 356), bits); }
    // 0x841508: 0xc7aa0328  lwc1        $f10, 0x328($sp)
    ctx->pc = 0x841508u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 808)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x84150c: 0x46064841  sub.s       $f1, $f9, $f6
    ctx->pc = 0x84150cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[9], ctx->f[6]);
    // 0x841510: 0xe7a4017c  swc1        $f4, 0x17C($sp)
    ctx->pc = 0x841510u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 380), bits); }
    // 0x841514: 0x46135081  sub.s       $f2, $f10, $f19
    ctx->pc = 0x841514u;
    ctx->f[2] = FPU_SUB_S(ctx->f[10], ctx->f[19]);
    // 0x841518: 0xc7ad033c  lwc1        $f13, 0x33C($sp)
    ctx->pc = 0x841518u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 828)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x84151c: 0xc7b20334  lwc1        $f18, 0x334($sp)
    ctx->pc = 0x84151cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 820)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x841520: 0x4600c906  mov.s       $f4, $f25
    ctx->pc = 0x841520u;
    ctx->f[4] = FPU_MOV_S(ctx->f[25]);
    // 0x841524: 0xe7a0016c  swc1        $f0, 0x16C($sp)
    ctx->pc = 0x841524u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 364), bits); }
    // 0x841528: 0x461269c1  sub.s       $f7, $f13, $f18
    ctx->pc = 0x841528u;
    ctx->f[7] = FPU_SUB_S(ctx->f[13], ctx->f[18]);
    // 0x84152c: 0xc7a00338  lwc1        $f0, 0x338($sp)
    ctx->pc = 0x84152cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 824)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x841530: 0xc7a30350  lwc1        $f3, 0x350($sp)
    ctx->pc = 0x841530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 848)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x841534: 0xe7a1019c  swc1        $f1, 0x19C($sp)
    ctx->pc = 0x841534u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 412), bits); }
    // 0x841538: 0x46180301  sub.s       $f12, $f0, $f24
    ctx->pc = 0x841538u;
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[24]);
    // 0x84153c: 0xc7aa0360  lwc1        $f10, 0x360($sp)
    ctx->pc = 0x84153cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 864)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x841540: 0x46041a41  sub.s       $f9, $f3, $f4
    ctx->pc = 0x841540u;
    ctx->f[9] = FPU_SUB_S(ctx->f[3], ctx->f[4]);
    // 0x841544: 0xc7ad0358  lwc1        $f13, 0x358($sp)
    ctx->pc = 0x841544u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 856)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x841548: 0xc7a10328  lwc1        $f1, 0x328($sp)
    ctx->pc = 0x841548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 808)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x84154c: 0xe7a2018c  swc1        $f2, 0x18C($sp)
    ctx->pc = 0x84154cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 396), bits); }
    // 0x841550: 0x460d5381  sub.s       $f14, $f10, $f13
    ctx->pc = 0x841550u;
    ctx->f[14] = FPU_SUB_S(ctx->f[10], ctx->f[13]);
    // 0x841554: 0xc7a2032c  lwc1        $f2, 0x32C($sp)
    ctx->pc = 0x841554u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 812)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x841558: 0x46130800  add.s       $f0, $f1, $f19
    ctx->pc = 0x841558u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[19]);
    // 0x84155c: 0xc7a5034c  lwc1        $f5, 0x34C($sp)
    ctx->pc = 0x84155cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 844)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x841560: 0xc7a40338  lwc1        $f4, 0x338($sp)
    ctx->pc = 0x841560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 824)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x841564: 0x46061040  add.s       $f1, $f2, $f6
    ctx->pc = 0x841564u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[6]);
    // 0x841568: 0xc7aa034c  lwc1        $f10, 0x34C($sp)
    ctx->pc = 0x841568u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 844)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x84156c: 0x460b2a01  sub.s       $f8, $f5, $f11
    ctx->pc = 0x84156cu;
    ctx->f[8] = FPU_SUB_S(ctx->f[5], ctx->f[11]);
    // 0x841570: 0xc7b2035c  lwc1        $f18, 0x35C($sp)
    ctx->pc = 0x841570u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 860)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x841574: 0x461820c0  add.s       $f3, $f4, $f24
    ctx->pc = 0x841574u;
    ctx->f[3] = FPU_ADD_S(ctx->f[4], ctx->f[24]);
    // 0x841578: 0xc7a5033c  lwc1        $f5, 0x33C($sp)
    ctx->pc = 0x841578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 828)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x84157c: 0x460b5100  add.s       $f4, $f10, $f11
    ctx->pc = 0x84157cu;
    ctx->f[4] = FPU_ADD_S(ctx->f[10], ctx->f[11]);
    // 0x841580: 0xc7a60334  lwc1        $f6, 0x334($sp)
    ctx->pc = 0x841580u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 820)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x841584: 0x461b9341  sub.s       $f13, $f18, $f27
    ctx->pc = 0x841584u;
    ctx->f[13] = FPU_SUB_S(ctx->f[18], ctx->f[27]);
    // 0x841588: 0xe7a10184  swc1        $f1, 0x184($sp)
    ctx->pc = 0x841588u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 388), bits); }
    // 0x84158c: 0x4600cc86  mov.s       $f18, $f25
    ctx->pc = 0x84158cu;
    ctx->f[18] = FPU_MOV_S(ctx->f[25]);
    // 0x841590: 0xc7ab0350  lwc1        $f11, 0x350($sp)
    ctx->pc = 0x841590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 848)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x841594: 0x46062880  add.s       $f2, $f5, $f6
    ctx->pc = 0x841594u;
    ctx->f[2] = FPU_ADD_S(ctx->f[5], ctx->f[6]);
    // 0x841598: 0xc7a1035c  lwc1        $f1, 0x35C($sp)
    ctx->pc = 0x841598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 860)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x84159c: 0xe7a00194  swc1        $f0, 0x194($sp)
    ctx->pc = 0x84159cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 404), bits); }
    // 0x8415a0: 0xc7a60360  lwc1        $f6, 0x360($sp)
    ctx->pc = 0x8415a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 864)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x8415a4: 0x46125800  add.s       $f0, $f11, $f18
    ctx->pc = 0x8415a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[11], ctx->f[18]);
    // 0x8415a8: 0xc7aa0358  lwc1        $f10, 0x358($sp)
    ctx->pc = 0x8415a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 856)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x8415ac: 0x461b0940  add.s       $f5, $f1, $f27
    ctx->pc = 0x8415acu;
    ctx->f[5] = FPU_ADD_S(ctx->f[1], ctx->f[27]);
    // 0x8415b0: 0xe7a301b4  swc1        $f3, 0x1B4($sp)
    ctx->pc = 0x8415b0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 436), bits); }
    // 0x8415b4: 0x460a3040  add.s       $f1, $f6, $f10
    ctx->pc = 0x8415b4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[6], ctx->f[10]);
    // 0x8415b8: 0xe7a201a4  swc1        $f2, 0x1A4($sp)
    ctx->pc = 0x8415b8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 420), bits); }
    // 0x8415bc: 0xe7a701bc  swc1        $f7, 0x1BC($sp)
    ctx->pc = 0x8415bcu;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 444), bits); }
    // 0x8415c0: 0xe7ac01ac  swc1        $f12, 0x1AC($sp)
    ctx->pc = 0x8415c0u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 428), bits); }
    // 0x8415c4: 0xe7b601d0  swc1        $f22, 0x1D0($sp)
    ctx->pc = 0x8415c4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 464), bits); }
    // 0x8415c8: 0xe7a401d4  swc1        $f4, 0x1D4($sp)
    ctx->pc = 0x8415c8u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 468), bits); }
    // 0x8415cc: 0xe7a001c4  swc1        $f0, 0x1C4($sp)
    ctx->pc = 0x8415ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 452), bits); }
    // 0x8415d0: 0xe7a901dc  swc1        $f9, 0x1DC($sp)
    ctx->pc = 0x8415d0u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 476), bits); }
    // 0x8415d4: 0xe7a801cc  swc1        $f8, 0x1CC($sp)
    ctx->pc = 0x8415d4u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 460), bits); }
    // 0x8415d8: 0xe7a501f4  swc1        $f5, 0x1F4($sp)
    ctx->pc = 0x8415d8u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 500), bits); }
    // 0x8415dc: 0xe7a101e4  swc1        $f1, 0x1E4($sp)
    ctx->pc = 0x8415dcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 484), bits); }
    // 0x8415e0: 0xe7ae01fc  swc1        $f14, 0x1FC($sp)
    ctx->pc = 0x8415e0u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 508), bits); }
    // 0x8415e4: 0xe7ad01ec  swc1        $f13, 0x1EC($sp)
    ctx->pc = 0x8415e4u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 492), bits); }
label_8415e8:
    // 0x8415e8: 0xc5830000  lwc1        $f3, 0x0($t4)
    ctx->pc = 0x8415e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x8415ec: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x8415ecu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x8415f0: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x8415f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8415f4: 0x2a820008  slti        $v0, $s4, 0x8
    ctx->pc = 0x8415f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x8415f8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x8415f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x8415fc: 0x44815800  mtc1        $at, $f11
    ctx->pc = 0x8415fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[11], &bits, sizeof(bits)); }
    // 0x841600: 0x25ef0020  addiu       $t7, $t7, 0x20
    ctx->pc = 0x841600u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    // 0x841604: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x841604u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x841608: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x841608u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x84160c: 0xc6030000  lwc1        $f3, 0x0($s0)
    ctx->pc = 0x84160cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x841610: 0x26310020  addiu       $s1, $s1, 0x20
    ctx->pc = 0x841610u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x841614: 0xc6450000  lwc1        $f5, 0x0($s2)
    ctx->pc = 0x841614u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x841618: 0x26100020  addiu       $s0, $s0, 0x20
    ctx->pc = 0x841618u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x84161c: 0x460b0000  add.s       $f0, $f0, $f11
    ctx->pc = 0x84161cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[11]);
    // 0x841620: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x841620u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x841624: 0xc7240000  lwc1        $f4, 0x0($t9)
    ctx->pc = 0x841624u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 25), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x841628: 0x26520020  addiu       $s2, $s2, 0x20
    ctx->pc = 0x841628u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    // 0x84162c: 0xc5ad0000  lwc1        $f13, 0x0($t5)
    ctx->pc = 0x84162cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x841630: 0x27390020  addiu       $t9, $t9, 0x20
    ctx->pc = 0x841630u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 32));
    // 0x841634: 0x460001a4  .word       0x460001A4                   # cvt.w.s     $f6, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x841634u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[6], &tmp, sizeof(tmp)); }
    // 0x841638: 0xe4a60000  swc1        $f6, 0x0($a1)
    ctx->pc = 0x841638u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x84163c: 0xc7070000  lwc1        $f7, 0x0($t8)
    ctx->pc = 0x84163cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 24), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x841640: 0x25ce0020  addiu       $t6, $t6, 0x20
    ctx->pc = 0x841640u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 32));
    // 0x841644: 0x27180020  addiu       $t8, $t8, 0x20
    ctx->pc = 0x841644u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 32));
    // 0x841648: 0x25ad0020  addiu       $t5, $t5, 0x20
    ctx->pc = 0x841648u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 32));
    // 0x84164c: 0xc5800004  lwc1        $f0, 0x4($t4)
    ctx->pc = 0x84164cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x841650: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x841650u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x841654: 0x460b0840  add.s       $f1, $f1, $f11
    ctx->pc = 0x841654u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[11]);
    // 0x841658: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x841658u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x84165c: 0xe4a00004  swc1        $f0, 0x4($a1)
    ctx->pc = 0x84165cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x841660: 0xc5800008  lwc1        $f0, 0x8($t4)
    ctx->pc = 0x841660u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x841664: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x841664u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x841668: 0x460b1080  add.s       $f2, $f2, $f11
    ctx->pc = 0x841668u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[11]);
    // 0x84166c: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x84166cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x841670: 0xe4a00008  swc1        $f0, 0x8($a1)
    ctx->pc = 0x841670u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x841674: 0xc580000c  lwc1        $f0, 0xC($t4)
    ctx->pc = 0x841674u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x841678: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x841678u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x84167c: 0x460b18c0  add.s       $f3, $f3, $f11
    ctx->pc = 0x84167cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[11]);
    // 0x841680: 0x46001824  .word       0x46001824                   # cvt.w.s     $f0, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x841680u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x841684: 0xe4a0000c  swc1        $f0, 0xC($a1)
    ctx->pc = 0x841684u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
    // 0x841688: 0xc5800010  lwc1        $f0, 0x10($t4)
    ctx->pc = 0x841688u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x84168c: 0x46002102  mul.s       $f4, $f4, $f0
    ctx->pc = 0x84168cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x841690: 0x460b2100  add.s       $f4, $f4, $f11
    ctx->pc = 0x841690u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[11]);
    // 0x841694: 0x46002024  .word       0x46002024                   # cvt.w.s     $f0, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x841694u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x841698: 0xe4a00010  swc1        $f0, 0x10($a1)
    ctx->pc = 0x841698u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 16), bits); }
    // 0x84169c: 0xc5800014  lwc1        $f0, 0x14($t4)
    ctx->pc = 0x84169cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8416a0: 0x46002942  mul.s       $f5, $f5, $f0
    ctx->pc = 0x8416a0u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x8416a4: 0x460b2940  add.s       $f5, $f5, $f11
    ctx->pc = 0x8416a4u;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[11]);
    // 0x8416a8: 0x46002824  .word       0x46002824                   # cvt.w.s     $f0, $f5 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x8416a8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[5]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x8416ac: 0xe4a00014  swc1        $f0, 0x14($a1)
    ctx->pc = 0x8416acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 20), bits); }
    // 0x8416b0: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x8416b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8416b4: 0x26730020  addiu       $s3, $s3, 0x20
    ctx->pc = 0x8416b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    // 0x8416b8: 0x46006802  mul.s       $f0, $f13, $f0
    ctx->pc = 0x8416b8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[13], ctx->f[0]);
    // 0x8416bc: 0x460b0040  add.s       $f1, $f0, $f11
    ctx->pc = 0x8416bcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[11]);
    // 0x8416c0: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x8416c0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x8416c4: 0xe4a00018  swc1        $f0, 0x18($a1)
    ctx->pc = 0x8416c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 24), bits); }
    // 0x8416c8: 0xc580001c  lwc1        $f0, 0x1C($t4)
    ctx->pc = 0x8416c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8416cc: 0x258c0020  addiu       $t4, $t4, 0x20
    ctx->pc = 0x8416ccu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 32));
    // 0x8416d0: 0x460039c2  mul.s       $f7, $f7, $f0
    ctx->pc = 0x8416d0u;
    ctx->f[7] = FPU_MUL_S(ctx->f[7], ctx->f[0]);
    // 0x8416d4: 0x460b39c0  add.s       $f7, $f7, $f11
    ctx->pc = 0x8416d4u;
    ctx->f[7] = FPU_ADD_S(ctx->f[7], ctx->f[11]);
    // 0x8416d8: 0x46003824  .word       0x46003824                   # cvt.w.s     $f0, $f7 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x8416d8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[7]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x8416dc: 0xe4a0001c  swc1        $f0, 0x1C($a1)
    ctx->pc = 0x8416dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28), bits); }
    // 0x8416e0: 0x1440ffc1  bnez        $v0, . + 4 + (-0x3F << 2)
    ctx->pc = 0x8416E0u;
    {
        const bool branch_taken_0x8416e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8416E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8416E0u;
        // 0x8416e4: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8416e0) {
            ctx->pc = 0x8415E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8415e8;
        }
    }
    ctx->pc = 0x8416E8u;
    // 0x8416e8: 0x7bb003c0  lq          $s0, 0x3C0($sp)
    ctx->pc = 0x8416e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 960)));
    // 0x8416ec: 0x7bb103b0  lq          $s1, 0x3B0($sp)
    ctx->pc = 0x8416ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 944)));
    // 0x8416f0: 0x7bb203a0  lq          $s2, 0x3A0($sp)
    ctx->pc = 0x8416f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 928)));
    // 0x8416f4: 0x7bb30390  lq          $s3, 0x390($sp)
    ctx->pc = 0x8416f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 912)));
    // 0x8416f8: 0x7bb40380  lq          $s4, 0x380($sp)
    ctx->pc = 0x8416f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 896)));
    // 0x8416fc: 0xc7bf0428  lwc1        $f31, 0x428($sp)
    ctx->pc = 0x8416fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1064)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[31] = f; }
    // 0x841700: 0xc7be0420  lwc1        $f30, 0x420($sp)
    ctx->pc = 0x841700u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1056)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
    // 0x841704: 0xc7bd0418  lwc1        $f29, 0x418($sp)
    ctx->pc = 0x841704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1048)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[29] = f; }
    // 0x841708: 0xc7bc0410  lwc1        $f28, 0x410($sp)
    ctx->pc = 0x841708u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1040)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
    // 0x84170c: 0xc7bb0408  lwc1        $f27, 0x408($sp)
    ctx->pc = 0x84170cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1032)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x841710: 0xc7ba0400  lwc1        $f26, 0x400($sp)
    ctx->pc = 0x841710u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1024)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x841714: 0xc7b903f8  lwc1        $f25, 0x3F8($sp)
    ctx->pc = 0x841714u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1016)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x841718: 0xc7b803f0  lwc1        $f24, 0x3F0($sp)
    ctx->pc = 0x841718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1008)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x84171c: 0xc7b703e8  lwc1        $f23, 0x3E8($sp)
    ctx->pc = 0x84171cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1000)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x841720: 0xc7b603e0  lwc1        $f22, 0x3E0($sp)
    ctx->pc = 0x841720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 992)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x841724: 0xc7b503d8  lwc1        $f21, 0x3D8($sp)
    ctx->pc = 0x841724u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 984)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x841728: 0xc7b403d0  lwc1        $f20, 0x3D0($sp)
    ctx->pc = 0x841728u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 976)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x84172c: 0x3e00008  jr          $ra
    ctx->pc = 0x84172Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x841730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84172Cu;
        // 0x841730: 0x27bd0430  addiu       $sp, $sp, 0x430 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1072));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x84172Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x841734u;
    // 0x841734: 0x0  nop
    ctx->pc = 0x841734u;
    // NOP
}
