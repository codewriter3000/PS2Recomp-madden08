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

// Function: FUN_0074d370
// Address: 0x74d370 - 0x74d4f8
void FUN_0074d370_0x74d370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0074d370_0x74d370");
#endif

    ctx->pc = 0x74d370u;

    // 0x74d370: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x74d370u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x74d374: 0x7383e  dsrl32      $a3, $a3, 0
    ctx->pc = 0x74d374u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) >> (32 + 0));
    // 0x74d378: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x74d378u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74d37c: 0x473024  and         $a2, $v0, $a3
    ctx->pc = 0x74d37cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x74d380: 0x2283c  dsll32      $a1, $v0, 0
    ctx->pc = 0x74d380u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 0));
    // 0x74d384: 0x44026000  mfc1        $v0, $f12
    ctx->pc = 0x74d384u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x74d388: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x74d388u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x74d38c: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x74d38cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x74d390: 0x1685824  and         $t3, $t3, $t0
    ctx->pc = 0x74d390u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 8));
    // 0x74d394: 0xfc8000a0  sd          $zero, 0xA0($a0)
    ctx->pc = 0x74d394u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 160), GPR_U64(ctx, 0));
    // 0x74d398: 0x475024  and         $t2, $v0, $a3
    ctx->pc = 0x74d398u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x74d39c: 0x1665825  or          $t3, $t3, $a2
    ctx->pc = 0x74d39cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 6));
    // 0x74d3a0: 0x700014a9  por         $v0, $zero, $zero
    ctx->pc = 0x74d3a0u;
    SET_GPR_VEC(ctx, 2, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x74d3a4: 0x1675824  and         $t3, $t3, $a3
    ctx->pc = 0x74d3a4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 7));
    // 0x74d3a8: 0x7c820000  sq          $v0, 0x0($a0)
    ctx->pc = 0x74d3a8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    // 0x74d3ac: 0x1655825  or          $t3, $t3, $a1
    ctx->pc = 0x74d3acu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 5));
    // 0x74d3b0: 0x24028000  addiu       $v0, $zero, -0x8000
    ctx->pc = 0x74d3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x74d3b4: 0xfc8b0030  sd          $t3, 0x30($a0)
    ctx->pc = 0x74d3b4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 48), GPR_U64(ctx, 11));
    // 0x74d3b8: 0xdc830000  ld          $v1, 0x0($a0)
    ctx->pc = 0x74d3b8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x74d3bc: 0x1685824  and         $t3, $t3, $t0
    ctx->pc = 0x74d3bcu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 8));
    // 0x74d3c0: 0x16a5825  or          $t3, $t3, $t2
    ctx->pc = 0x74d3c0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 10));
    // 0x74d3c4: 0xfc800010  sd          $zero, 0x10($a0)
    ctx->pc = 0x74d3c4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 0));
    // 0x74d3c8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x74d3c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x74d3cc: 0x1675824  and         $t3, $t3, $a3
    ctx->pc = 0x74d3ccu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 7));
    // 0x74d3d0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x74d3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x74d3d4: 0x1655825  or          $t3, $t3, $a1
    ctx->pc = 0x74d3d4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 5));
    // 0x74d3d8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x74d3d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x74d3dc: 0xfc8b0050  sd          $t3, 0x50($a0)
    ctx->pc = 0x74d3dcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 80), GPR_U64(ctx, 11));
    // 0x74d3e0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x74d3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x74d3e4: 0x34427fff  ori         $v0, $v0, 0x7FFF
    ctx->pc = 0x74d3e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32767);
    // 0x74d3e8: 0x1685824  and         $t3, $t3, $t0
    ctx->pc = 0x74d3e8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 8));
    // 0x74d3ec: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x74d3ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x74d3f0: 0x1665825  or          $t3, $t3, $a2
    ctx->pc = 0x74d3f0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 6));
    // 0x74d3f4: 0x44026800  mfc1        $v0, $f13
    ctx->pc = 0x74d3f4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[13], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x74d3f8: 0x1675824  and         $t3, $t3, $a3
    ctx->pc = 0x74d3f8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 7));
    // 0x74d3fc: 0x3405fc00  ori         $a1, $zero, 0xFC00
    ctx->pc = 0x74d3fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64512);
    // 0x74d400: 0x52c78  dsll        $a1, $a1, 17
    ctx->pc = 0x74d400u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 17);
    // 0x74d404: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x74d404u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x74d408: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x74d408u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x74d40c: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x74d40cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x74d410: 0x52bf8  dsll        $a1, $a1, 15
    ctx->pc = 0x74d410u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 15);
    // 0x74d414: 0x34a57fff  ori         $a1, $a1, 0x7FFF
    ctx->pc = 0x74d414u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)32767);
    // 0x74d418: 0xdc860008  ld          $a2, 0x8($a0)
    ctx->pc = 0x74d418u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x74d41c: 0x2483c  dsll32      $t1, $v0, 0
    ctx->pc = 0x74d41cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) << (32 + 0));
    // 0x74d420: 0xfc800040  sd          $zero, 0x40($a0)
    ctx->pc = 0x74d420u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 64), GPR_U64(ctx, 0));
    // 0x74d424: 0x3402f3ff  ori         $v0, $zero, 0xF3FF
    ctx->pc = 0x74d424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)62463);
    // 0x74d428: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x74d428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x74d42c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x74d42cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x74d430: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x74d430u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x74d434: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x74d434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x74d438: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x74d438u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x74d43c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x74d43cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x74d440: 0x1695825  or          $t3, $t3, $t1
    ctx->pc = 0x74d440u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 9));
    // 0x74d444: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x74d444u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x74d448: 0xfc8b0070  sd          $t3, 0x70($a0)
    ctx->pc = 0x74d448u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 112), GPR_U64(ctx, 11));
    // 0x74d44c: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x74d44cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x74d450: 0x217f8  dsll        $v0, $v0, 31
    ctx->pc = 0x74d450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 31);
    // 0x74d454: 0x1685824  and         $t3, $t3, $t0
    ctx->pc = 0x74d454u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 8));
    // 0x74d458: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x74d458u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x74d45c: 0x16a5825  or          $t3, $t3, $t2
    ctx->pc = 0x74d45cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 10));
    // 0x74d460: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x74d460u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x74d464: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x74d464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x74d468: 0x210bc  dsll32      $v0, $v0, 2
    ctx->pc = 0x74d468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 2));
    // 0x74d46c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x74d46cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x74d470: 0x2405fff0  addiu       $a1, $zero, -0x10
    ctx->pc = 0x74d470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x74d474: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x74d474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x74d478: 0x2113a  dsrl        $v0, $v0, 4
    ctx->pc = 0x74d478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 4);
    // 0x74d47c: 0xc53024  and         $a2, $a2, $a1
    ctx->pc = 0x74d47cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 5));
    // 0x74d480: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x74d480u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x74d484: 0x1675824  and         $t3, $t3, $a3
    ctx->pc = 0x74d484u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 7));
    // 0x74d488: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x74d488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x74d48c: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x74d48cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
    // 0x74d490: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x74d490u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x74d494: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x74d494u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x74d498: 0xc53025  or          $a2, $a2, $a1
    ctx->pc = 0x74d498u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x74d49c: 0x1695825  or          $t3, $t3, $t1
    ctx->pc = 0x74d49cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 9));
    // 0x74d4a0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x74d4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x74d4a4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x74d4a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x74d4a8: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x74d4a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x74d4ac: 0x24080014  addiu       $t0, $zero, 0x14
    ctx->pc = 0x74d4acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x74d4b0: 0x24090020  addiu       $t1, $zero, 0x20
    ctx->pc = 0x74d4b0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x74d4b4: 0xfc830000  sd          $v1, 0x0($a0)
    ctx->pc = 0x74d4b4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 3));
    // 0x74d4b8: 0xfc860008  sd          $a2, 0x8($a0)
    ctx->pc = 0x74d4b8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 6));
    // 0x74d4bc: 0xfc870018  sd          $a3, 0x18($a0)
    ctx->pc = 0x74d4bcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 7));
    // 0x74d4c0: 0xfc880028  sd          $t0, 0x28($a0)
    ctx->pc = 0x74d4c0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 40), GPR_U64(ctx, 8));
    // 0x74d4c4: 0xfc890020  sd          $t1, 0x20($a0)
    ctx->pc = 0x74d4c4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 32), GPR_U64(ctx, 9));
    // 0x74d4c8: 0xfc820098  sd          $v0, 0x98($a0)
    ctx->pc = 0x74d4c8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 152), GPR_U64(ctx, 2));
    // 0x74d4cc: 0xfc8b0090  sd          $t3, 0x90($a0)
    ctx->pc = 0x74d4ccu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 144), GPR_U64(ctx, 11));
    // 0x74d4d0: 0xfc8500a8  sd          $a1, 0xA8($a0)
    ctx->pc = 0x74d4d0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 168), GPR_U64(ctx, 5));
    // 0x74d4d4: 0xfc820038  sd          $v0, 0x38($a0)
    ctx->pc = 0x74d4d4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 56), GPR_U64(ctx, 2));
    // 0x74d4d8: 0xfc850048  sd          $a1, 0x48($a0)
    ctx->pc = 0x74d4d8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 72), GPR_U64(ctx, 5));
    // 0x74d4dc: 0xfc820058  sd          $v0, 0x58($a0)
    ctx->pc = 0x74d4dcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 88), GPR_U64(ctx, 2));
    // 0x74d4e0: 0xfc850068  sd          $a1, 0x68($a0)
    ctx->pc = 0x74d4e0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 104), GPR_U64(ctx, 5));
    // 0x74d4e4: 0xfc800060  sd          $zero, 0x60($a0)
    ctx->pc = 0x74d4e4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 96), GPR_U64(ctx, 0));
    // 0x74d4e8: 0xfc820078  sd          $v0, 0x78($a0)
    ctx->pc = 0x74d4e8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 120), GPR_U64(ctx, 2));
    // 0x74d4ec: 0xfc850088  sd          $a1, 0x88($a0)
    ctx->pc = 0x74d4ecu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 136), GPR_U64(ctx, 5));
    // 0x74d4f0: 0x3e00008  jr          $ra
    ctx->pc = 0x74D4F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74D4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74D4F0u;
        // 0x74d4f4: 0xfc800080  sd          $zero, 0x80($a0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 4), 128), GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74D4F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74D4F8u;
}
