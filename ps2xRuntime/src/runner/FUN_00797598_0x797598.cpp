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

// Function: FUN_00797598
// Address: 0x797598 - 0x7977c0
void FUN_00797598_0x797598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00797598_0x797598");
#endif

    ctx->pc = 0x797598u;

    // 0x797598: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x797598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x79759c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x79759cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7975a0: 0x3c013f70  lui         $at, 0x3F70
    ctx->pc = 0x7975a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16240 << 16));
    // 0x7975a4: 0x3421f0f1  ori         $at, $at, 0xF0F1
    ctx->pc = 0x7975a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)61681);
    // 0x7975a8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x7975a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7975ac: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x7975acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7975b0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x7975b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x7975b4: 0x3c013f61  lui         $at, 0x3F61
    ctx->pc = 0x7975b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16225 << 16));
    // 0x7975b8: 0x3421e1e2  ori         $at, $at, 0xE1E2
    ctx->pc = 0x7975b8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)57826);
    // 0x7975bc: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x7975bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x7975c0: 0xe7b60010  swc1        $f22, 0x10($sp)
    ctx->pc = 0x7975c0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x7975c4: 0xe7b50008  swc1        $f21, 0x8($sp)
    ctx->pc = 0x7975c4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x7975c8: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7975c8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x7975cc: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x7975ccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x7975d0: 0x3c013f52  lui         $at, 0x3F52
    ctx->pc = 0x7975d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16210 << 16));
    // 0x7975d4: 0x3421d2d3  ori         $at, $at, 0xD2D3
    ctx->pc = 0x7975d4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)53971);
    // 0x7975d8: 0x44814000  mtc1        $at, $f8
    ctx->pc = 0x7975d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x7975dc: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x7975dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7975e0: 0xe4a10000  swc1        $f1, 0x0($a1)
    ctx->pc = 0x7975e0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x7975e4: 0xc4a30008  lwc1        $f3, 0x8($a1)
    ctx->pc = 0x7975e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7975e8: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x7975e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7975ec: 0x3c013f43  lui         $at, 0x3F43
    ctx->pc = 0x7975ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16195 << 16));
    // 0x7975f0: 0x3421c3c4  ori         $at, $at, 0xC3C4
    ctx->pc = 0x7975f0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50116);
    // 0x7975f4: 0x44815800  mtc1        $at, $f11
    ctx->pc = 0x7975f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[11], &bits, sizeof(bits)); }
    // 0x7975f8: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x7975f8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x7975fc: 0xc4a4000c  lwc1        $f4, 0xC($a1)
    ctx->pc = 0x7975fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x797600: 0x3c013f34  lui         $at, 0x3F34
    ctx->pc = 0x797600u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16180 << 16));
    // 0x797604: 0x3421b4b5  ori         $at, $at, 0xB4B5
    ctx->pc = 0x797604u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)46261);
    // 0x797608: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x797608u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x79760c: 0xc4a10010  lwc1        $f1, 0x10($a1)
    ctx->pc = 0x79760cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x797610: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x797610u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x797614: 0x3c013f25  lui         $at, 0x3F25
    ctx->pc = 0x797614u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16165 << 16));
    // 0x797618: 0x3421a5a6  ori         $at, $at, 0xA5A6
    ctx->pc = 0x797618u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)42406);
    // 0x79761c: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x79761cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x797620: 0xc4a50014  lwc1        $f5, 0x14($a1)
    ctx->pc = 0x797620u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x797624: 0x3c013f16  lui         $at, 0x3F16
    ctx->pc = 0x797624u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16150 << 16));
    // 0x797628: 0x34219697  ori         $at, $at, 0x9697
    ctx->pc = 0x797628u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)38551);
    // 0x79762c: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x79762cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x797630: 0xe4a20004  swc1        $f2, 0x4($a1)
    ctx->pc = 0x797630u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x797634: 0xc4a60018  lwc1        $f6, 0x18($a1)
    ctx->pc = 0x797634u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x797638: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x797638u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x79763c: 0x3c013f07  lui         $at, 0x3F07
    ctx->pc = 0x79763cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16135 << 16));
    // 0x797640: 0x34218788  ori         $at, $at, 0x8788
    ctx->pc = 0x797640u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34696);
    // 0x797644: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x797644u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x797648: 0x46080002  mul.s       $f0, $f0, $f8
    ctx->pc = 0x797648u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[8]);
    // 0x79764c: 0xc4a7001c  lwc1        $f7, 0x1C($a1)
    ctx->pc = 0x79764cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x797650: 0x3c013ef0  lui         $at, 0x3EF0
    ctx->pc = 0x797650u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16112 << 16));
    // 0x797654: 0x3421f0f1  ori         $at, $at, 0xF0F1
    ctx->pc = 0x797654u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)61681);
    // 0x797658: 0x44818000  mtc1        $at, $f16
    ctx->pc = 0x797658u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x79765c: 0xc4a20020  lwc1        $f2, 0x20($a1)
    ctx->pc = 0x79765cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x797660: 0x460018c0  add.s       $f3, $f3, $f0
    ctx->pc = 0x797660u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x797664: 0x3c013ed2  lui         $at, 0x3ED2
    ctx->pc = 0x797664u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16082 << 16));
    // 0x797668: 0x3421d2d3  ori         $at, $at, 0xD2D3
    ctx->pc = 0x797668u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)53971);
    // 0x79766c: 0x44818800  mtc1        $at, $f17
    ctx->pc = 0x79766cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
    // 0x797670: 0xc4a80024  lwc1        $f8, 0x24($a1)
    ctx->pc = 0x797670u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x797674: 0xc4a90028  lwc1        $f9, 0x28($a1)
    ctx->pc = 0x797674u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x797678: 0xe4a30008  swc1        $f3, 0x8($a1)
    ctx->pc = 0x797678u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x79767c: 0xc4aa002c  lwc1        $f10, 0x2C($a1)
    ctx->pc = 0x79767cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x797680: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x797680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x797684: 0x3c013eb4  lui         $at, 0x3EB4
    ctx->pc = 0x797684u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16052 << 16));
    // 0x797688: 0x3421b4b5  ori         $at, $at, 0xB4B5
    ctx->pc = 0x797688u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)46261);
    // 0x79768c: 0x44819000  mtc1        $at, $f18
    ctx->pc = 0x79768cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[18], &bits, sizeof(bits)); }
    // 0x797690: 0x460b0002  mul.s       $f0, $f0, $f11
    ctx->pc = 0x797690u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[11]);
    // 0x797694: 0x3c013e96  lui         $at, 0x3E96
    ctx->pc = 0x797694u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16022 << 16));
    // 0x797698: 0x34219697  ori         $at, $at, 0x9697
    ctx->pc = 0x797698u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)38551);
    // 0x79769c: 0x44819800  mtc1        $at, $f19
    ctx->pc = 0x79769cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[19], &bits, sizeof(bits)); }
    // 0x7976a0: 0x3c013e70  lui         $at, 0x3E70
    ctx->pc = 0x7976a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15984 << 16));
    // 0x7976a4: 0x3421f0f1  ori         $at, $at, 0xF0F1
    ctx->pc = 0x7976a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)61681);
    // 0x7976a8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x7976a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x7976ac: 0x3c013e34  lui         $at, 0x3E34
    ctx->pc = 0x7976acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15924 << 16));
    // 0x7976b0: 0x3421b4b5  ori         $at, $at, 0xB4B5
    ctx->pc = 0x7976b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)46261);
    // 0x7976b4: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x7976b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x7976b8: 0x46002100  add.s       $f4, $f4, $f0
    ctx->pc = 0x7976b8u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
    // 0x7976bc: 0x3c013df0  lui         $at, 0x3DF0
    ctx->pc = 0x7976bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15856 << 16));
    // 0x7976c0: 0x3421f0f1  ori         $at, $at, 0xF0F1
    ctx->pc = 0x7976c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)61681);
    // 0x7976c4: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x7976c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x7976c8: 0x3c013d70  lui         $at, 0x3D70
    ctx->pc = 0x7976c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15728 << 16));
    // 0x7976cc: 0x3421f0f1  ori         $at, $at, 0xF0F1
    ctx->pc = 0x7976ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)61681);
    // 0x7976d0: 0x44815800  mtc1        $at, $f11
    ctx->pc = 0x7976d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[11], &bits, sizeof(bits)); }
    // 0x7976d4: 0xe4a4000c  swc1        $f4, 0xC($a1)
    ctx->pc = 0x7976d4u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
    // 0x7976d8: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x7976d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7976dc: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x7976dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x7976e0: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7976e0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x7976e4: 0xe4a10010  swc1        $f1, 0x10($a1)
    ctx->pc = 0x7976e4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 16), bits); }
    // 0x7976e8: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x7976e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7976ec: 0x460d0002  mul.s       $f0, $f0, $f13
    ctx->pc = 0x7976ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[13]);
    // 0x7976f0: 0x46002940  add.s       $f5, $f5, $f0
    ctx->pc = 0x7976f0u;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[0]);
    // 0x7976f4: 0xe4a50014  swc1        $f5, 0x14($a1)
    ctx->pc = 0x7976f4u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 20), bits); }
    // 0x7976f8: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x7976f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7976fc: 0x460e0002  mul.s       $f0, $f0, $f14
    ctx->pc = 0x7976fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[14]);
    // 0x797700: 0x46003180  add.s       $f6, $f6, $f0
    ctx->pc = 0x797700u;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[0]);
    // 0x797704: 0xe4a60018  swc1        $f6, 0x18($a1)
    ctx->pc = 0x797704u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 24), bits); }
    // 0x797708: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x797708u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x79770c: 0x460f0002  mul.s       $f0, $f0, $f15
    ctx->pc = 0x79770cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[15]);
    // 0x797710: 0x460039c0  add.s       $f7, $f7, $f0
    ctx->pc = 0x797710u;
    ctx->f[7] = FPU_ADD_S(ctx->f[7], ctx->f[0]);
    // 0x797714: 0xe4a7001c  swc1        $f7, 0x1C($a1)
    ctx->pc = 0x797714u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28), bits); }
    // 0x797718: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x797718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x79771c: 0x46100002  mul.s       $f0, $f0, $f16
    ctx->pc = 0x79771cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[16]);
    // 0x797720: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x797720u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x797724: 0xe4a20020  swc1        $f2, 0x20($a1)
    ctx->pc = 0x797724u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 32), bits); }
    // 0x797728: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x797728u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x79772c: 0x46110002  mul.s       $f0, $f0, $f17
    ctx->pc = 0x79772cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[17]);
    // 0x797730: 0x46004200  add.s       $f8, $f8, $f0
    ctx->pc = 0x797730u;
    ctx->f[8] = FPU_ADD_S(ctx->f[8], ctx->f[0]);
    // 0x797734: 0xe4a80024  swc1        $f8, 0x24($a1)
    ctx->pc = 0x797734u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 36), bits); }
    // 0x797738: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x797738u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x79773c: 0x46120002  mul.s       $f0, $f0, $f18
    ctx->pc = 0x79773cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[18]);
    // 0x797740: 0x46004a40  add.s       $f9, $f9, $f0
    ctx->pc = 0x797740u;
    ctx->f[9] = FPU_ADD_S(ctx->f[9], ctx->f[0]);
    // 0x797744: 0xe4a90028  swc1        $f9, 0x28($a1)
    ctx->pc = 0x797744u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 40), bits); }
    // 0x797748: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x797748u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x79774c: 0x46130002  mul.s       $f0, $f0, $f19
    ctx->pc = 0x79774cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[19]);
    // 0x797750: 0x46005280  add.s       $f10, $f10, $f0
    ctx->pc = 0x797750u;
    ctx->f[10] = FPU_ADD_S(ctx->f[10], ctx->f[0]);
    // 0x797754: 0xe4aa002c  swc1        $f10, 0x2C($a1)
    ctx->pc = 0x797754u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 44), bits); }
    // 0x797758: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x797758u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x79775c: 0xc4a10030  lwc1        $f1, 0x30($a1)
    ctx->pc = 0x79775cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x797760: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x797760u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x797764: 0xc4a20034  lwc1        $f2, 0x34($a1)
    ctx->pc = 0x797764u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x797768: 0xc4a30038  lwc1        $f3, 0x38($a1)
    ctx->pc = 0x797768u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x79776c: 0xc4a4003c  lwc1        $f4, 0x3C($a1)
    ctx->pc = 0x79776cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x797770: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x797770u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x797774: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x797774u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x797778: 0xe4a10030  swc1        $f1, 0x30($a1)
    ctx->pc = 0x797778u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 48), bits); }
    // 0x79777c: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x79777cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x797780: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x797780u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x797784: 0xc7b50008  lwc1        $f21, 0x8($sp)
    ctx->pc = 0x797784u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x797788: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x797788u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x79778c: 0xe4a20034  swc1        $f2, 0x34($a1)
    ctx->pc = 0x79778cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 52), bits); }
    // 0x797790: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x797790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x797794: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x797794u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x797798: 0xc7b60010  lwc1        $f22, 0x10($sp)
    ctx->pc = 0x797798u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x79779c: 0x460018c0  add.s       $f3, $f3, $f0
    ctx->pc = 0x79779cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x7977a0: 0xe4a30038  swc1        $f3, 0x38($a1)
    ctx->pc = 0x7977a0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 56), bits); }
    // 0x7977a4: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x7977a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7977a8: 0x460b0002  mul.s       $f0, $f0, $f11
    ctx->pc = 0x7977a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[11]);
    // 0x7977ac: 0x46002100  add.s       $f4, $f4, $f0
    ctx->pc = 0x7977acu;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
    // 0x7977b0: 0xe4a4003c  swc1        $f4, 0x3C($a1)
    ctx->pc = 0x7977b0u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 60), bits); }
    // 0x7977b4: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x7977b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x7977b8: 0x3e00008  jr          $ra
    ctx->pc = 0x7977B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7977BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7977B8u;
        // 0x7977bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7977B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7977C0u;
}
