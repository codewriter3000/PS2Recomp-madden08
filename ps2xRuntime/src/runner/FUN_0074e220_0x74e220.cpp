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

// Function: FUN_0074e220
// Address: 0x74e220 - 0x74e430
void FUN_0074e220_0x74e220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0074e220_0x74e220");
#endif

    switch (ctx->pc) {
        case 0x74e3e0u: goto label_74e3e0;
        case 0x74e3f0u: goto label_74e3f0;
        case 0x74e414u: goto label_74e414;
        default: break;
    }

    ctx->pc = 0x74e220u;

    // 0x74e220: 0x2402ff00  addiu       $v0, $zero, -0x100
    ctx->pc = 0x74e220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x74e224: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x74e224u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x74e228: 0x3c080094  lui         $t0, 0x94
    ctx->pc = 0x74e228u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)148 << 16));
    // 0x74e22c: 0x302c024  and         $t8, $t8, $v0
    ctx->pc = 0x74e22cu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) & GPR_U64(ctx, 2));
    // 0x74e230: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x74e230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x74e234: 0x2505a090  addiu       $a1, $t0, -0x5F70
    ctx->pc = 0x74e234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294942864));
    // 0x74e238: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x74e238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x74e23c: 0x700014a9  por         $v0, $zero, $zero
    ctx->pc = 0x74e23cu;
    SET_GPR_VEC(ctx, 2, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x74e240: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x74e240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x74e244: 0x24068000  addiu       $a2, $zero, -0x8000
    ctx->pc = 0x74e244u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x74e248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74e248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74e24c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x74e24cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x74e250: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x74e250u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x74e254: 0x34128000  ori         $s2, $zero, 0x8000
    ctx->pc = 0x74e254u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x74e258: 0x7ca20000  sq          $v0, 0x0($a1)
    ctx->pc = 0x74e258u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 2));
    // 0x74e25c: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x74e25cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x74e260: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x74e260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x74e264: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x74e264u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x74e268: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x74e268u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x74e26c: 0xdd03a090  ld          $v1, -0x5F70($t0)
    ctx->pc = 0x74e26cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 8), 4294942864)));
    // 0x74e270: 0x302c025  or          $t8, $t8, $v0
    ctx->pc = 0x74e270u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | GPR_U64(ctx, 2));
    // 0x74e274: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x74e274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x74e278: 0x344200ff  ori         $v0, $v0, 0xFF
    ctx->pc = 0x74e278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)255);
    // 0x74e27c: 0xdca70008  ld          $a3, 0x8($a1)
    ctx->pc = 0x74e27cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x74e280: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x74e280u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x74e284: 0x302c024  and         $t8, $t8, $v0
    ctx->pc = 0x74e284u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) & GPR_U64(ctx, 2));
    // 0x74e288: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x74e288u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x74e28c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x74e28cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x74e290: 0x34427fff  ori         $v0, $v0, 0x7FFF
    ctx->pc = 0x74e290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32767);
    // 0x74e294: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x74e294u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x74e298: 0x312c025  or          $t8, $t8, $s2
    ctx->pc = 0x74e298u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | GPR_U64(ctx, 18));
    // 0x74e29c: 0x3402f3ff  ori         $v0, $zero, 0xF3FF
    ctx->pc = 0x74e29cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)62463);
    // 0x74e2a0: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x74e2a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x74e2a4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x74e2a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x74e2a8: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x74e2a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x74e2ac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x74e2acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x74e2b0: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x74e2b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x74e2b4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x74e2b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x74e2b8: 0x3c04ff00  lui         $a0, 0xFF00
    ctx->pc = 0x74e2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65280 << 16));
    // 0x74e2bc: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x74e2bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x74e2c0: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x74e2c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x74e2c4: 0x304c024  and         $t8, $t8, $a0
    ctx->pc = 0x74e2c4u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) & GPR_U64(ctx, 4));
    // 0x74e2c8: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x74e2c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x74e2cc: 0x217f8  dsll        $v0, $v0, 31
    ctx->pc = 0x74e2ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 31);
    // 0x74e2d0: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x74e2d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x74e2d4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x74e2d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x74e2d8: 0x304c025  or          $t8, $t8, $a0
    ctx->pc = 0x74e2d8u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | GPR_U64(ctx, 4));
    // 0x74e2dc: 0x3402fc00  ori         $v0, $zero, 0xFC00
    ctx->pc = 0x74e2dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64512);
    // 0x74e2e0: 0x21478  dsll        $v0, $v0, 17
    ctx->pc = 0x74e2e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 17);
    // 0x74e2e4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x74e2e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x74e2e8: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x74e2e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x74e2ec: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x74e2ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x74e2f0: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x74e2f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x74e2f4: 0x34427fff  ori         $v0, $v0, 0x7FFF
    ctx->pc = 0x74e2f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32767);
    // 0x74e2f8: 0x3c04807f  lui         $a0, 0x807F
    ctx->pc = 0x74e2f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32895 << 16));
    // 0x74e2fc: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x74e2fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x74e300: 0x42078  dsll        $a0, $a0, 1
    ctx->pc = 0x74e300u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 1);
    // 0x74e304: 0x34840001  ori         $a0, $a0, 0x1
    ctx->pc = 0x74e304u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1);
    // 0x74e308: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x74e308u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x74e30c: 0x304c024  and         $t8, $t8, $a0
    ctx->pc = 0x74e30cu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) & GPR_U64(ctx, 4));
    // 0x74e310: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x74e310u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x74e314: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x74e314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x74e318: 0x34048000  ori         $a0, $zero, 0x8000
    ctx->pc = 0x74e318u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x74e31c: 0x420bc  dsll32      $a0, $a0, 2
    ctx->pc = 0x74e31cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 2));
    // 0x74e320: 0x302c025  or          $t8, $t8, $v0
    ctx->pc = 0x74e320u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | GPR_U64(ctx, 2));
    // 0x74e324: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x74e324u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x74e328: 0x2402fff0  addiu       $v0, $zero, -0x10
    ctx->pc = 0x74e328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x74e32c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x74e32cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x74e330: 0x6303e  dsrl32      $a2, $a2, 0
    ctx->pc = 0x74e330u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 0));
    // 0x74e334: 0x4409a000  mfc1        $t1, $f20
    ctx->pc = 0x74e334u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 9, bits); }
    // 0x74e338: 0xe23824  and         $a3, $a3, $v0
    ctx->pc = 0x74e338u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 2));
    // 0x74e33c: 0x306c024  and         $t8, $t8, $a2
    ctx->pc = 0x74e33cu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) & GPR_U64(ctx, 6));
    // 0x74e340: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x74e340u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x74e344: 0x4213a  dsrl        $a0, $a0, 4
    ctx->pc = 0x74e344u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> 4);
    // 0x74e348: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x74e348u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x74e34c: 0x9303c  dsll32      $a2, $t1, 0
    ctx->pc = 0x74e34cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 9) << (32 + 0));
    // 0x74e350: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x74e350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x74e354: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x74e354u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
    // 0x74e358: 0x306c025  or          $t8, $t8, $a2
    ctx->pc = 0x74e358u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | GPR_U64(ctx, 6));
    // 0x74e35c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x74e35cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x74e360: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x74e360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x74e364: 0xfd03a090  sd          $v1, -0x5F70($t0)
    ctx->pc = 0x74e364u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 4294942864), GPR_U64(ctx, 3));
    // 0x74e368: 0xe43825  or          $a3, $a3, $a0
    ctx->pc = 0x74e368u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 4));
    // 0x74e36c: 0x26101910  addiu       $s0, $s0, 0x1910
    ctx->pc = 0x74e36cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6416));
    // 0x74e370: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x74e370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x74e374: 0x2406001b  addiu       $a2, $zero, 0x1B
    ctx->pc = 0x74e374u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x74e378: 0x24090018  addiu       $t1, $zero, 0x18
    ctx->pc = 0x74e378u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x74e37c: 0x240a0042  addiu       $t2, $zero, 0x42
    ctx->pc = 0x74e37cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x74e380: 0x240b0044  addiu       $t3, $zero, 0x44
    ctx->pc = 0x74e380u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x74e384: 0x240c0047  addiu       $t4, $zero, 0x47
    ctx->pc = 0x74e384u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x74e388: 0x3c0d0003  lui         $t5, 0x3
    ctx->pc = 0x74e388u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)3 << 16));
    // 0x74e38c: 0x35ad000d  ori         $t5, $t5, 0xD
    ctx->pc = 0x74e38cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)13);
    // 0x74e390: 0x240e0008  addiu       $t6, $zero, 0x8
    ctx->pc = 0x74e390u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x74e394: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x74e394u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x74e398: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x74e398u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x74e39c: 0xfcb80060  sd          $t8, 0x60($a1)
    ctx->pc = 0x74e39cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 96), GPR_U64(ctx, 24));
    // 0x74e3a0: 0xfca70008  sd          $a3, 0x8($a1)
    ctx->pc = 0x74e3a0u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 7));
    // 0x74e3a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x74e3a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74e3a8: 0xfca20018  sd          $v0, 0x18($a1)
    ctx->pc = 0x74e3a8u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 2));
    // 0x74e3ac: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x74e3acu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x74e3b0: 0xfca60028  sd          $a2, 0x28($a1)
    ctx->pc = 0x74e3b0u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 40), GPR_U64(ctx, 6));
    // 0x74e3b4: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x74e3b4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x74e3b8: 0xfca90020  sd          $t1, 0x20($a1)
    ctx->pc = 0x74e3b8u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 32), GPR_U64(ctx, 9));
    // 0x74e3bc: 0xfcaa0038  sd          $t2, 0x38($a1)
    ctx->pc = 0x74e3bcu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 56), GPR_U64(ctx, 10));
    // 0x74e3c0: 0xfcab0030  sd          $t3, 0x30($a1)
    ctx->pc = 0x74e3c0u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 48), GPR_U64(ctx, 11));
    // 0x74e3c4: 0xfcac0048  sd          $t4, 0x48($a1)
    ctx->pc = 0x74e3c4u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 72), GPR_U64(ctx, 12));
    // 0x74e3c8: 0xfcad0040  sd          $t5, 0x40($a1)
    ctx->pc = 0x74e3c8u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 64), GPR_U64(ctx, 13));
    // 0x74e3cc: 0xfcae0058  sd          $t6, 0x58($a1)
    ctx->pc = 0x74e3ccu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 88), GPR_U64(ctx, 14));
    // 0x74e3d0: 0xfcaf0050  sd          $t7, 0x50($a1)
    ctx->pc = 0x74e3d0u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 80), GPR_U64(ctx, 15));
    // 0x74e3d4: 0xfcb10068  sd          $s1, 0x68($a1)
    ctx->pc = 0x74e3d4u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 104), GPR_U64(ctx, 17));
    // 0x74e3d8: 0xc1d34dc  jal         func_74D370
    ctx->pc = 0x74E3D8u;
    SET_GPR_U32(ctx, 31, 0x74E3E0u);
    ctx->pc = 0x74E3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E3D8u;
    // 0x74e3dc: 0xfca00010  sd          $zero, 0x10($a1) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74D370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74D370u, 0x74E3D8u, 0x74E3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E3E0u;
label_74e3e0:
    // 0x74e3e0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x74e3e0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x74e3e4: 0x260400b0  addiu       $a0, $s0, 0xB0
    ctx->pc = 0x74e3e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
    // 0x74e3e8: 0xc1d34dc  jal         func_74D370
    ctx->pc = 0x74E3E8u;
    SET_GPR_U32(ctx, 31, 0x74E3F0u);
    ctx->pc = 0x74E3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E3E8u;
    // 0x74e3ec: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x74D370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74D370u, 0x74E3E8u, 0x74E3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E3F0u;
label_74e3f0:
    // 0x74e3f0: 0x2610ffc0  addiu       $s0, $s0, -0x40
    ctx->pc = 0x74e3f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967232));
    // 0x74e3f4: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x74e3f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x74e3f8: 0xde0200f0  ld          $v0, 0xF0($s0)
    ctx->pc = 0x74e3f8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 240)));
    // 0x74e3fc: 0x2484a100  addiu       $a0, $a0, -0x5F00
    ctx->pc = 0x74e3fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942976));
    // 0x74e400: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x74e400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x74e404: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x74e404u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74e408: 0x521025  or          $v0, $v0, $s2
    ctx->pc = 0x74e408u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 18));
    // 0x74e40c: 0xc1ecbdc  jal         func_7B2F70
    ctx->pc = 0x74E40Cu;
    SET_GPR_U32(ctx, 31, 0x74E414u);
    ctx->pc = 0x74E410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E40Cu;
    // 0x74e410: 0xfe0200f0  sd          $v0, 0xF0($s0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 16), 240), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F70u, 0x74E40Cu, 0x74E414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E414u;
label_74e414:
    // 0x74e414: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x74e414u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x74e418: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x74e418u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x74e41c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x74e41cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x74e420: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74e420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74e424: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x74e424u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x74e428: 0x3e00008  jr          $ra
    ctx->pc = 0x74E428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74E42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74E428u;
        // 0x74e42c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74E428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74E430u;
}
