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

// Function: sub_007977C0
// Address: 0x7977c0 - 0x797a40
void sub_007977C0_0x7977c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007977C0_0x7977c0");
#endif

    ctx->pc = 0x7977c0u;

    // 0x7977c0: 0x460c6b41  sub.s       $f13, $f13, $f12
    ctx->pc = 0x7977c0u;
    ctx->f[13] = FPU_SUB_S(ctx->f[13], ctx->f[12]);
    // 0x7977c4: 0x3c013d70  lui         $at, 0x3D70
    ctx->pc = 0x7977c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15728 << 16));
    // 0x7977c8: 0x3421f0f1  ori         $at, $at, 0xF0F1
    ctx->pc = 0x7977c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)61681);
    // 0x7977cc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x7977ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7977d0: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x7977d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7977d4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7977d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7977d8: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x7977d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7977dc: 0x46026b42  mul.s       $f13, $f13, $f2
    ctx->pc = 0x7977dcu;
    ctx->f[13] = FPU_MUL_S(ctx->f[13], ctx->f[2]);
    // 0x7977e0: 0xe7b90028  swc1        $f25, 0x28($sp)
    ctx->pc = 0x7977e0u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x7977e4: 0xe7b80020  swc1        $f24, 0x20($sp)
    ctx->pc = 0x7977e4u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x7977e8: 0xe7b70018  swc1        $f23, 0x18($sp)
    ctx->pc = 0x7977e8u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x7977ec: 0x460d6080  add.s       $f2, $f12, $f13
    ctx->pc = 0x7977ecu;
    ctx->f[2] = FPU_ADD_S(ctx->f[12], ctx->f[13]);
    // 0x7977f0: 0xe7b60010  swc1        $f22, 0x10($sp)
    ctx->pc = 0x7977f0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x7977f4: 0x460d68c0  add.s       $f3, $f13, $f13
    ctx->pc = 0x7977f4u;
    ctx->f[3] = FPU_ADD_S(ctx->f[13], ctx->f[13]);
    // 0x7977f8: 0xe7b50008  swc1        $f21, 0x8($sp)
    ctx->pc = 0x7977f8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x7977fc: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x7977fcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x797800: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x797800u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x797804: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x797804u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x797808: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x797808u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x79780c: 0x460360c0  add.s       $f3, $f12, $f3
    ctx->pc = 0x79780cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[12], ctx->f[3]);
    // 0x797810: 0xc4a80004  lwc1        $f8, 0x4($a1)
    ctx->pc = 0x797810u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x797814: 0x46046902  mul.s       $f4, $f13, $f4
    ctx->pc = 0x797814u;
    ctx->f[4] = FPU_MUL_S(ctx->f[13], ctx->f[4]);
    // 0x797818: 0xc4b00008  lwc1        $f16, 0x8($a1)
    ctx->pc = 0x797818u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
    // 0x79781c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x79781cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x797820: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x797820u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x797824: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x797824u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x797828: 0xc4b6000c  lwc1        $f22, 0xC($a1)
    ctx->pc = 0x797828u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x79782c: 0x46046100  add.s       $f4, $f12, $f4
    ctx->pc = 0x79782cu;
    ctx->f[4] = FPU_ADD_S(ctx->f[12], ctx->f[4]);
    // 0x797830: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x797830u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x797834: 0x44814800  mtc1        $at, $f9
    ctx->pc = 0x797834u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x797838: 0xe4a10000  swc1        $f1, 0x0($a1)
    ctx->pc = 0x797838u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x79783c: 0x46056942  mul.s       $f5, $f13, $f5
    ctx->pc = 0x79783cu;
    ctx->f[5] = FPU_MUL_S(ctx->f[13], ctx->f[5]);
    // 0x797840: 0x46096a42  mul.s       $f9, $f13, $f9
    ctx->pc = 0x797840u;
    ctx->f[9] = FPU_MUL_S(ctx->f[13], ctx->f[9]);
    // 0x797844: 0xc4b70010  lwc1        $f23, 0x10($a1)
    ctx->pc = 0x797844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x797848: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x797848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x79784c: 0x46056140  add.s       $f5, $f12, $f5
    ctx->pc = 0x79784cu;
    ctx->f[5] = FPU_ADD_S(ctx->f[12], ctx->f[5]);
    // 0x797850: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x797850u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x797854: 0x44815000  mtc1        $at, $f10
    ctx->pc = 0x797854u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[10], &bits, sizeof(bits)); }
    // 0x797858: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x797858u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x79785c: 0xc4b80014  lwc1        $f24, 0x14($a1)
    ctx->pc = 0x79785cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x797860: 0x46096240  add.s       $f9, $f12, $f9
    ctx->pc = 0x797860u;
    ctx->f[9] = FPU_ADD_S(ctx->f[12], ctx->f[9]);
    // 0x797864: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x797864u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x797868: 0x44815800  mtc1        $at, $f11
    ctx->pc = 0x797868u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[11], &bits, sizeof(bits)); }
    // 0x79786c: 0x460a6a82  mul.s       $f10, $f13, $f10
    ctx->pc = 0x79786cu;
    ctx->f[10] = FPU_MUL_S(ctx->f[13], ctx->f[10]);
    // 0x797870: 0xc4b90018  lwc1        $f25, 0x18($a1)
    ctx->pc = 0x797870u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x797874: 0x46004200  add.s       $f8, $f8, $f0
    ctx->pc = 0x797874u;
    ctx->f[8] = FPU_ADD_S(ctx->f[8], ctx->f[0]);
    // 0x797878: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x797878u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x79787c: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x79787cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x797880: 0x460b6ac2  mul.s       $f11, $f13, $f11
    ctx->pc = 0x797880u;
    ctx->f[11] = FPU_MUL_S(ctx->f[13], ctx->f[11]);
    // 0x797884: 0xc4b5001c  lwc1        $f21, 0x1C($a1)
    ctx->pc = 0x797884u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x797888: 0x460a6280  add.s       $f10, $f12, $f10
    ctx->pc = 0x797888u;
    ctx->f[10] = FPU_ADD_S(ctx->f[12], ctx->f[10]);
    // 0x79788c: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x79788cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x797890: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x797890u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x797894: 0xe4a80004  swc1        $f8, 0x4($a1)
    ctx->pc = 0x797894u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x797898: 0x460e6b82  mul.s       $f14, $f13, $f14
    ctx->pc = 0x797898u;
    ctx->f[14] = FPU_MUL_S(ctx->f[13], ctx->f[14]);
    // 0x79789c: 0x460b62c0  add.s       $f11, $f12, $f11
    ctx->pc = 0x79789cu;
    ctx->f[11] = FPU_ADD_S(ctx->f[12], ctx->f[11]);
    // 0x7978a0: 0xc4b20020  lwc1        $f18, 0x20($a1)
    ctx->pc = 0x7978a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x7978a4: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x7978a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7978a8: 0x46016842  mul.s       $f1, $f13, $f1
    ctx->pc = 0x7978a8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[13], ctx->f[1]);
    // 0x7978ac: 0x460e6380  add.s       $f14, $f12, $f14
    ctx->pc = 0x7978acu;
    ctx->f[14] = FPU_ADD_S(ctx->f[12], ctx->f[14]);
    // 0x7978b0: 0xc4b30024  lwc1        $f19, 0x24($a1)
    ctx->pc = 0x7978b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[19] = f; }
    // 0x7978b4: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x7978b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x7978b8: 0xc4b40028  lwc1        $f20, 0x28($a1)
    ctx->pc = 0x7978b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7978bc: 0xc4b1002c  lwc1        $f17, 0x2C($a1)
    ctx->pc = 0x7978bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[17] = f; }
    // 0x7978c0: 0x46016040  add.s       $f1, $f12, $f1
    ctx->pc = 0x7978c0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
    // 0x7978c4: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x7978c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x7978c8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x7978c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7978cc: 0x46008400  add.s       $f16, $f16, $f0
    ctx->pc = 0x7978ccu;
    ctx->f[16] = FPU_ADD_S(ctx->f[16], ctx->f[0]);
    // 0x7978d0: 0x3c014130  lui         $at, 0x4130
    ctx->pc = 0x7978d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16688 << 16));
    // 0x7978d4: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x7978d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x7978d8: 0x46026882  mul.s       $f2, $f13, $f2
    ctx->pc = 0x7978d8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[13], ctx->f[2]);
    // 0x7978dc: 0x3c014140  lui         $at, 0x4140
    ctx->pc = 0x7978dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16704 << 16));
    // 0x7978e0: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x7978e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x7978e4: 0x46066982  mul.s       $f6, $f13, $f6
    ctx->pc = 0x7978e4u;
    ctx->f[6] = FPU_MUL_S(ctx->f[13], ctx->f[6]);
    // 0x7978e8: 0x3c014150  lui         $at, 0x4150
    ctx->pc = 0x7978e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16720 << 16));
    // 0x7978ec: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x7978ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x7978f0: 0xe4b00008  swc1        $f16, 0x8($a1)
    ctx->pc = 0x7978f0u;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x7978f4: 0x460769c2  mul.s       $f7, $f13, $f7
    ctx->pc = 0x7978f4u;
    ctx->f[7] = FPU_MUL_S(ctx->f[13], ctx->f[7]);
    // 0x7978f8: 0x46026080  add.s       $f2, $f12, $f2
    ctx->pc = 0x7978f8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[12], ctx->f[2]);
    // 0x7978fc: 0x3c014160  lui         $at, 0x4160
    ctx->pc = 0x7978fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16736 << 16));
    // 0x797900: 0x44814000  mtc1        $at, $f8
    ctx->pc = 0x797900u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x797904: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x797904u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x797908: 0x46066180  add.s       $f6, $f12, $f6
    ctx->pc = 0x797908u;
    ctx->f[6] = FPU_ADD_S(ctx->f[12], ctx->f[6]);
    // 0x79790c: 0x460761c0  add.s       $f7, $f12, $f7
    ctx->pc = 0x79790cu;
    ctx->f[7] = FPU_ADD_S(ctx->f[12], ctx->f[7]);
    // 0x797910: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x797910u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x797914: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x797914u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x797918: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x797918u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x79791c: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x79791cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x797920: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x797920u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x797924: 0x460368c2  mul.s       $f3, $f13, $f3
    ctx->pc = 0x797924u;
    ctx->f[3] = FPU_MUL_S(ctx->f[13], ctx->f[3]);
    // 0x797928: 0x46086a02  mul.s       $f8, $f13, $f8
    ctx->pc = 0x797928u;
    ctx->f[8] = FPU_MUL_S(ctx->f[13], ctx->f[8]);
    // 0x79792c: 0x4600b580  add.s       $f22, $f22, $f0
    ctx->pc = 0x79792cu;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[0]);
    // 0x797930: 0x460360c0  add.s       $f3, $f12, $f3
    ctx->pc = 0x797930u;
    ctx->f[3] = FPU_ADD_S(ctx->f[12], ctx->f[3]);
    // 0x797934: 0x46086200  add.s       $f8, $f12, $f8
    ctx->pc = 0x797934u;
    ctx->f[8] = FPU_ADD_S(ctx->f[12], ctx->f[8]);
    // 0x797938: 0xe4b6000c  swc1        $f22, 0xC($a1)
    ctx->pc = 0x797938u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
    // 0x79793c: 0x460f6bc2  mul.s       $f15, $f13, $f15
    ctx->pc = 0x79793cu;
    ctx->f[15] = FPU_MUL_S(ctx->f[13], ctx->f[15]);
    // 0x797940: 0x46046b42  mul.s       $f13, $f13, $f4
    ctx->pc = 0x797940u;
    ctx->f[13] = FPU_MUL_S(ctx->f[13], ctx->f[4]);
    // 0x797944: 0xc4800010  lwc1        $f0, 0x10($a0)
    ctx->pc = 0x797944u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x797948: 0x460f63c0  add.s       $f15, $f12, $f15
    ctx->pc = 0x797948u;
    ctx->f[15] = FPU_ADD_S(ctx->f[12], ctx->f[15]);
    // 0x79794c: 0x46090002  mul.s       $f0, $f0, $f9
    ctx->pc = 0x79794cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[9]);
    // 0x797950: 0x460d6300  add.s       $f12, $f12, $f13
    ctx->pc = 0x797950u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[13]);
    // 0x797954: 0x4600bdc0  add.s       $f23, $f23, $f0
    ctx->pc = 0x797954u;
    ctx->f[23] = FPU_ADD_S(ctx->f[23], ctx->f[0]);
    // 0x797958: 0xe4b70010  swc1        $f23, 0x10($a1)
    ctx->pc = 0x797958u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 16), bits); }
    // 0x79795c: 0xc4800014  lwc1        $f0, 0x14($a0)
    ctx->pc = 0x79795cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x797960: 0x460a0002  mul.s       $f0, $f0, $f10
    ctx->pc = 0x797960u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[10]);
    // 0x797964: 0x4600c600  add.s       $f24, $f24, $f0
    ctx->pc = 0x797964u;
    ctx->f[24] = FPU_ADD_S(ctx->f[24], ctx->f[0]);
    // 0x797968: 0xe4b80014  swc1        $f24, 0x14($a1)
    ctx->pc = 0x797968u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 20), bits); }
    // 0x79796c: 0xc4800018  lwc1        $f0, 0x18($a0)
    ctx->pc = 0x79796cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x797970: 0x460b0002  mul.s       $f0, $f0, $f11
    ctx->pc = 0x797970u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[11]);
    // 0x797974: 0x4600ce40  add.s       $f25, $f25, $f0
    ctx->pc = 0x797974u;
    ctx->f[25] = FPU_ADD_S(ctx->f[25], ctx->f[0]);
    // 0x797978: 0xe4b90018  swc1        $f25, 0x18($a1)
    ctx->pc = 0x797978u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 24), bits); }
    // 0x79797c: 0xc480001c  lwc1        $f0, 0x1C($a0)
    ctx->pc = 0x79797cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x797980: 0x460e0002  mul.s       $f0, $f0, $f14
    ctx->pc = 0x797980u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[14]);
    // 0x797984: 0x4600ad40  add.s       $f21, $f21, $f0
    ctx->pc = 0x797984u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
    // 0x797988: 0xe4b5001c  swc1        $f21, 0x1C($a1)
    ctx->pc = 0x797988u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28), bits); }
    // 0x79798c: 0xc7b90028  lwc1        $f25, 0x28($sp)
    ctx->pc = 0x79798cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x797990: 0xc4800020  lwc1        $f0, 0x20($a0)
    ctx->pc = 0x797990u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x797994: 0xc7b80020  lwc1        $f24, 0x20($sp)
    ctx->pc = 0x797994u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x797998: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x797998u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x79799c: 0xc7b70018  lwc1        $f23, 0x18($sp)
    ctx->pc = 0x79799cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x7979a0: 0xc7b60010  lwc1        $f22, 0x10($sp)
    ctx->pc = 0x7979a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x7979a4: 0xc7b50008  lwc1        $f21, 0x8($sp)
    ctx->pc = 0x7979a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x7979a8: 0x46009480  add.s       $f18, $f18, $f0
    ctx->pc = 0x7979a8u;
    ctx->f[18] = FPU_ADD_S(ctx->f[18], ctx->f[0]);
    // 0x7979ac: 0xe4b20020  swc1        $f18, 0x20($a1)
    ctx->pc = 0x7979acu;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 32), bits); }
    // 0x7979b0: 0xc4800024  lwc1        $f0, 0x24($a0)
    ctx->pc = 0x7979b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7979b4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x7979b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x7979b8: 0x46009cc0  add.s       $f19, $f19, $f0
    ctx->pc = 0x7979b8u;
    ctx->f[19] = FPU_ADD_S(ctx->f[19], ctx->f[0]);
    // 0x7979bc: 0xe4b30024  swc1        $f19, 0x24($a1)
    ctx->pc = 0x7979bcu;
    { float f = ctx->f[19]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 36), bits); }
    // 0x7979c0: 0xc4800028  lwc1        $f0, 0x28($a0)
    ctx->pc = 0x7979c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7979c4: 0x46060002  mul.s       $f0, $f0, $f6
    ctx->pc = 0x7979c4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x7979c8: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x7979c8u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x7979cc: 0xe4b40028  swc1        $f20, 0x28($a1)
    ctx->pc = 0x7979ccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 40), bits); }
    // 0x7979d0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x7979d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7979d4: 0xc480002c  lwc1        $f0, 0x2C($a0)
    ctx->pc = 0x7979d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7979d8: 0x46070002  mul.s       $f0, $f0, $f7
    ctx->pc = 0x7979d8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[7]);
    // 0x7979dc: 0x46008c40  add.s       $f17, $f17, $f0
    ctx->pc = 0x7979dcu;
    ctx->f[17] = FPU_ADD_S(ctx->f[17], ctx->f[0]);
    // 0x7979e0: 0xe4b1002c  swc1        $f17, 0x2C($a1)
    ctx->pc = 0x7979e0u;
    { float f = ctx->f[17]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 44), bits); }
    // 0x7979e4: 0xc4800030  lwc1        $f0, 0x30($a0)
    ctx->pc = 0x7979e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7979e8: 0xc4a10030  lwc1        $f1, 0x30($a1)
    ctx->pc = 0x7979e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7979ec: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x7979ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x7979f0: 0xc4a20034  lwc1        $f2, 0x34($a1)
    ctx->pc = 0x7979f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7979f4: 0xc4a30038  lwc1        $f3, 0x38($a1)
    ctx->pc = 0x7979f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7979f8: 0xc4a4003c  lwc1        $f4, 0x3C($a1)
    ctx->pc = 0x7979f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x7979fc: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7979fcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x797a00: 0xe4a10030  swc1        $f1, 0x30($a1)
    ctx->pc = 0x797a00u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 48), bits); }
    // 0x797a04: 0xc4800034  lwc1        $f0, 0x34($a0)
    ctx->pc = 0x797a04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x797a08: 0x46080002  mul.s       $f0, $f0, $f8
    ctx->pc = 0x797a08u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[8]);
    // 0x797a0c: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x797a0cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x797a10: 0xe4a20034  swc1        $f2, 0x34($a1)
    ctx->pc = 0x797a10u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 52), bits); }
    // 0x797a14: 0xc4800038  lwc1        $f0, 0x38($a0)
    ctx->pc = 0x797a14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x797a18: 0x460f0002  mul.s       $f0, $f0, $f15
    ctx->pc = 0x797a18u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[15]);
    // 0x797a1c: 0x460018c0  add.s       $f3, $f3, $f0
    ctx->pc = 0x797a1cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x797a20: 0xe4a30038  swc1        $f3, 0x38($a1)
    ctx->pc = 0x797a20u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 56), bits); }
    // 0x797a24: 0xc480003c  lwc1        $f0, 0x3C($a0)
    ctx->pc = 0x797a24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x797a28: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x797a28u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x797a2c: 0x46002100  add.s       $f4, $f4, $f0
    ctx->pc = 0x797a2cu;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
    // 0x797a30: 0xe4a4003c  swc1        $f4, 0x3C($a1)
    ctx->pc = 0x797a30u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 60), bits); }
    // 0x797a34: 0x3e00008  jr          $ra
    ctx->pc = 0x797A34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x797A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x797A34u;
        // 0x797a38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x797A34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x797A3Cu;
    // 0x797a3c: 0x0  nop
    ctx->pc = 0x797a3cu;
    // NOP
}
