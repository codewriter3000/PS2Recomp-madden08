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

// Function: sub_0076A4D0
// Address: 0x76a4d0 - 0x76a6b0
void sub_0076A4D0_0x76a4d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0076A4D0_0x76a4d0");
#endif

    switch (ctx->pc) {
        case 0x76a4d0u: goto label_76a4d0;
        case 0x76a4d4u: goto label_76a4d4;
        case 0x76a4d8u: goto label_76a4d8;
        case 0x76a4dcu: goto label_76a4dc;
        case 0x76a4e0u: goto label_76a4e0;
        case 0x76a4e4u: goto label_76a4e4;
        case 0x76a4e8u: goto label_76a4e8;
        case 0x76a4ecu: goto label_76a4ec;
        case 0x76a4f0u: goto label_76a4f0;
        case 0x76a4f4u: goto label_76a4f4;
        case 0x76a4f8u: goto label_76a4f8;
        case 0x76a4fcu: goto label_76a4fc;
        case 0x76a500u: goto label_76a500;
        case 0x76a504u: goto label_76a504;
        case 0x76a508u: goto label_76a508;
        case 0x76a50cu: goto label_76a50c;
        case 0x76a510u: goto label_76a510;
        case 0x76a514u: goto label_76a514;
        case 0x76a518u: goto label_76a518;
        case 0x76a51cu: goto label_76a51c;
        case 0x76a520u: goto label_76a520;
        case 0x76a524u: goto label_76a524;
        case 0x76a528u: goto label_76a528;
        case 0x76a52cu: goto label_76a52c;
        case 0x76a530u: goto label_76a530;
        case 0x76a534u: goto label_76a534;
        case 0x76a538u: goto label_76a538;
        case 0x76a53cu: goto label_76a53c;
        case 0x76a540u: goto label_76a540;
        case 0x76a544u: goto label_76a544;
        case 0x76a548u: goto label_76a548;
        case 0x76a54cu: goto label_76a54c;
        case 0x76a550u: goto label_76a550;
        case 0x76a554u: goto label_76a554;
        case 0x76a558u: goto label_76a558;
        case 0x76a55cu: goto label_76a55c;
        case 0x76a560u: goto label_76a560;
        case 0x76a564u: goto label_76a564;
        case 0x76a568u: goto label_76a568;
        case 0x76a56cu: goto label_76a56c;
        case 0x76a570u: goto label_76a570;
        case 0x76a574u: goto label_76a574;
        case 0x76a578u: goto label_76a578;
        case 0x76a57cu: goto label_76a57c;
        case 0x76a580u: goto label_76a580;
        case 0x76a584u: goto label_76a584;
        case 0x76a588u: goto label_76a588;
        case 0x76a58cu: goto label_76a58c;
        case 0x76a590u: goto label_76a590;
        case 0x76a594u: goto label_76a594;
        case 0x76a598u: goto label_76a598;
        case 0x76a59cu: goto label_76a59c;
        case 0x76a5a0u: goto label_76a5a0;
        case 0x76a5a4u: goto label_76a5a4;
        case 0x76a5a8u: goto label_76a5a8;
        case 0x76a5acu: goto label_76a5ac;
        case 0x76a5b0u: goto label_76a5b0;
        case 0x76a5b4u: goto label_76a5b4;
        case 0x76a5b8u: goto label_76a5b8;
        case 0x76a5bcu: goto label_76a5bc;
        case 0x76a5c0u: goto label_76a5c0;
        case 0x76a5c4u: goto label_76a5c4;
        case 0x76a5c8u: goto label_76a5c8;
        case 0x76a5ccu: goto label_76a5cc;
        case 0x76a5d0u: goto label_76a5d0;
        case 0x76a5d4u: goto label_76a5d4;
        case 0x76a5d8u: goto label_76a5d8;
        case 0x76a5dcu: goto label_76a5dc;
        case 0x76a5e0u: goto label_76a5e0;
        case 0x76a5e4u: goto label_76a5e4;
        case 0x76a5e8u: goto label_76a5e8;
        case 0x76a5ecu: goto label_76a5ec;
        case 0x76a5f0u: goto label_76a5f0;
        case 0x76a5f4u: goto label_76a5f4;
        case 0x76a5f8u: goto label_76a5f8;
        case 0x76a5fcu: goto label_76a5fc;
        case 0x76a600u: goto label_76a600;
        case 0x76a604u: goto label_76a604;
        case 0x76a608u: goto label_76a608;
        case 0x76a60cu: goto label_76a60c;
        case 0x76a610u: goto label_76a610;
        case 0x76a614u: goto label_76a614;
        case 0x76a618u: goto label_76a618;
        case 0x76a61cu: goto label_76a61c;
        case 0x76a620u: goto label_76a620;
        case 0x76a624u: goto label_76a624;
        case 0x76a628u: goto label_76a628;
        case 0x76a62cu: goto label_76a62c;
        case 0x76a630u: goto label_76a630;
        case 0x76a634u: goto label_76a634;
        case 0x76a638u: goto label_76a638;
        case 0x76a63cu: goto label_76a63c;
        case 0x76a640u: goto label_76a640;
        case 0x76a644u: goto label_76a644;
        case 0x76a648u: goto label_76a648;
        case 0x76a64cu: goto label_76a64c;
        case 0x76a650u: goto label_76a650;
        case 0x76a654u: goto label_76a654;
        case 0x76a658u: goto label_76a658;
        case 0x76a65cu: goto label_76a65c;
        case 0x76a660u: goto label_76a660;
        case 0x76a664u: goto label_76a664;
        case 0x76a668u: goto label_76a668;
        case 0x76a66cu: goto label_76a66c;
        case 0x76a670u: goto label_76a670;
        case 0x76a674u: goto label_76a674;
        case 0x76a678u: goto label_76a678;
        case 0x76a67cu: goto label_76a67c;
        case 0x76a680u: goto label_76a680;
        case 0x76a684u: goto label_76a684;
        case 0x76a688u: goto label_76a688;
        case 0x76a68cu: goto label_76a68c;
        case 0x76a690u: goto label_76a690;
        case 0x76a694u: goto label_76a694;
        case 0x76a698u: goto label_76a698;
        case 0x76a69cu: goto label_76a69c;
        case 0x76a6a0u: goto label_76a6a0;
        case 0x76a6a4u: goto label_76a6a4;
        case 0x76a6a8u: goto label_76a6a8;
        case 0x76a6acu: goto label_76a6ac;
        default: break;
    }

    ctx->pc = 0x76a4d0u;

label_76a4d0:
    // 0x76a4d0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x76a4d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_76a4d4:
    // 0x76a4d4: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x76a4d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_76a4d8:
    // 0x76a4d8: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x76a4d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
label_76a4dc:
    // 0x76a4dc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x76a4dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_76a4e0:
    // 0x76a4e0: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x76a4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_76a4e4:
    // 0x76a4e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x76a4e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_76a4e8:
    // 0x76a4e8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x76a4e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_76a4ec:
    // 0x76a4ec: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x76a4ecu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
label_76a4f0:
    // 0x76a4f0: 0x3c060094  lui         $a2, 0x94
    ctx->pc = 0x76a4f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)148 << 16));
label_76a4f4:
    // 0x76a4f4: 0xfe030008  sd          $v1, 0x8($s0)
    ctx->pc = 0x76a4f4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 3));
label_76a4f8:
    // 0x76a4f8: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x76a4f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_76a4fc:
    // 0x76a4fc: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x76a4fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_76a500:
    // 0x76a500: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x76a500u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_76a504:
    // 0x76a504: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x76a504u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_76a508:
    // 0x76a508: 0xdcc2d288  ld          $v0, -0x2D78($a2)
    ctx->pc = 0x76a508u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 4294955656)));
label_76a50c:
    // 0x76a50c: 0xfc830008  sd          $v1, 0x8($a0)
    ctx->pc = 0x76a50cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 3));
label_76a510:
    // 0x76a510: 0xfc820000  sd          $v0, 0x0($a0)
    ctx->pc = 0x76a510u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 2));
label_76a514:
    // 0x76a514: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x76a514u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_76a518:
    // 0x76a518: 0x901023  subu        $v0, $a0, $s0
    ctx->pc = 0x76a518u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_76a51c:
    // 0x76a51c: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x76a51cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_76a520:
    // 0x76a520: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x76a520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_76a524:
    // 0x76a524: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x76a524u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_76a528:
    // 0x76a528: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x76a528u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
label_76a52c:
    // 0x76a52c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x76a52cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_76a530:
    // 0x76a530: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x76a530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_76a534:
    // 0x76a534: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x76a534u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
label_76a538:
    // 0x76a538: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x76a538u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_76a53c:
    // 0x76a53c: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x76a53cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
label_76a540:
    // 0x76a540: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x76a540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
label_76a544:
    // 0x76a544: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x76a544u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
label_76a548:
    // 0x76a548: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x76a548u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
label_76a54c:
    // 0x76a54c: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x76a54cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_76a550:
    // 0x76a550: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x76a550u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_76a554:
    // 0x76a554: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x76a554u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_76a558:
    // 0x76a558: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x76a558u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_76a55c:
    // 0x76a55c: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x76a55cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_76a560:
    // 0x76a560: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x76a560u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_76a564:
    // 0x76a564: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x76a564u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
label_76a568:
    // 0x76a568: 0x48c01000  ctc2.ni     $zero, $vi2
    ctx->pc = 0x76a568u;
    ctx->vu0_vpu_stat = GPR_U32(ctx, 0);
label_76a56c:
    // 0x76a56c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x76a56cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_76a570:
    // 0x76a570: 0x3402c00b  ori         $v0, $zero, 0xC00B
    ctx->pc = 0x76a570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49163);
label_76a574:
    // 0x76a574: 0x213bc  dsll32      $v0, $v0, 14
    ctx->pc = 0x76a574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 14));
label_76a578:
    // 0x76a578: 0x24030512  addiu       $v1, $zero, 0x512
    ctx->pc = 0x76a578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1298));
label_76a57c:
    // 0x76a57c: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x76a57cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
label_76a580:
    // 0x76a580: 0xfe030008  sd          $v1, 0x8($s0)
    ctx->pc = 0x76a580u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 3));
label_76a584:
    // 0x76a584: 0x27a20040  addiu       $v0, $sp, 0x40
    ctx->pc = 0x76a584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_76a588:
    // 0x76a588: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x76a588u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_76a58c:
    // 0x76a58c: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x76a58cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_76a590:
    // 0x76a590: 0xc4a1000c  lwc1        $f1, 0xC($a1)
    ctx->pc = 0x76a590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_76a594:
    // 0x76a594: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x76a594u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_76a598:
    // 0x76a598: 0x46016302  mul.s       $f12, $f12, $f1
    ctx->pc = 0x76a598u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
label_76a59c:
    // 0x76a59c: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x76a59cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_76a5a0:
    // 0x76a5a0: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x76a5a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
label_76a5a4:
    // 0x76a5a4: 0xe44c000c  swc1        $f12, 0xC($v0)
    ctx->pc = 0x76a5a4u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_76a5a8:
    // 0x76a5a8: 0xd85c0000  lqc2        $vf28, 0x0($v0)
    ctx->pc = 0x76a5a8u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_76a5ac:
    // 0x76a5ac: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x76a5acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_76a5b0:
    // 0x76a5b0: 0x27a20040  addiu       $v0, $sp, 0x40
    ctx->pc = 0x76a5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_76a5b4:
    // 0x76a5b4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x76a5b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_76a5b8:
    // 0x76a5b8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x76a5b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_76a5bc:
    // 0x76a5bc: 0xe7a10040  swc1        $f1, 0x40($sp)
    ctx->pc = 0x76a5bcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_76a5c0:
    // 0x76a5c0: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x76a5c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_76a5c4:
    // 0x76a5c4: 0xd85b0000  lqc2        $vf27, 0x0($v0)
    ctx->pc = 0x76a5c4u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_76a5c8:
    // 0x76a5c8: 0xdbbe0000  lqc2        $vf30, 0x0($sp)
    ctx->pc = 0x76a5c8u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_76a5cc:
    // 0x76a5cc: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x76a5ccu;
    ctx->vi[5] = ctx->vi[5] + 1;
label_76a5d0:
    // 0x76a5d0: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x76a5d0u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_76a5d4:
    // 0x76a5d4: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x76a5d4u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_76a5d8:
    // 0x76a5d8: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x76a5d8u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_76a5dc:
    // 0x76a5dc: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x76a5dcu;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_76a5e0:
    // 0x76a5e0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x76a5e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_76a5e4:
    // 0x76a5e4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x76a5e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_76a5e8:
    // 0x76a5e8: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x76a5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_76a5ec:
    // 0x76a5ec: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x76a5ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_76a5f0:
    // 0x76a5f0: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x76a5f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
label_76a5f4:
    // 0x76a5f4: 0xd87b0000  lqc2        $vf27, 0x0($v1)
    ctx->pc = 0x76a5f4u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
label_76a5f8:
    // 0x76a5f8: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x76a5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_76a5fc:
    // 0x76a5fc: 0xd85e0000  lqc2        $vf30, 0x0($v0)
    ctx->pc = 0x76a5fcu;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_76a600:
    // 0x76a600: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x76a600u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_76a604:
    // 0x76a604: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x76a604u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_76a608:
    // 0x76a608: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x76a608u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_76a60c:
    // 0x76a60c: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x76a60cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_76a610:
    // 0x76a610: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x76a610u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_76a614:
    // 0x76a614: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x76a614u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_76a618:
    // 0x76a618: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x76a618u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_76a61c:
    // 0x76a61c: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x76a61cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_76a620:
    // 0x76a620: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x76a620u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_76a624:
    // 0x76a624: 0xe7a10040  swc1        $f1, 0x40($sp)
    ctx->pc = 0x76a624u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_76a628:
    // 0x76a628: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x76a628u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
label_76a62c:
    // 0x76a62c: 0xd87b0000  lqc2        $vf27, 0x0($v1)
    ctx->pc = 0x76a62cu;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
label_76a630:
    // 0x76a630: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x76a630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_76a634:
    // 0x76a634: 0xd85e0000  lqc2        $vf30, 0x0($v0)
    ctx->pc = 0x76a634u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_76a638:
    // 0x76a638: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x76a638u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_76a63c:
    // 0x76a63c: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x76a63cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_76a640:
    // 0x76a640: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x76a640u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_76a644:
    // 0x76a644: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x76a644u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_76a648:
    // 0x76a648: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x76a648u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_76a64c:
    // 0x76a64c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x76a64cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_76a650:
    // 0x76a650: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x76a650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_76a654:
    // 0x76a654: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x76a654u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_76a658:
    // 0x76a658: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x76a658u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
label_76a65c:
    // 0x76a65c: 0xd87b0000  lqc2        $vf27, 0x0($v1)
    ctx->pc = 0x76a65cu;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
label_76a660:
    // 0x76a660: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x76a660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_76a664:
    // 0x76a664: 0xd85e0000  lqc2        $vf30, 0x0($v0)
    ctx->pc = 0x76a664u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_76a668:
    // 0x76a668: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x76a668u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_76a66c:
    // 0x76a66c: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x76a66cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_76a670:
    // 0x76a670: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x76a670u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_76a674:
    // 0x76a674: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x76a674u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_76a678:
    // 0x76a678: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x76a678u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_76a67c:
    // 0x76a67c: 0x4a00d839  vcallmsr    $vi27
    ctx->pc = 0x76a67cu;
    {     uint16_t instr_index = ctx->vi[27] & 0x1FF;     uint32_t target_byte_addr = (uint32_t)instr_index << 3;     ctx->vu0_pc = target_byte_addr;     runtime->vu0StartMicroProgram(rdram, ctx, target_byte_addr); }
label_76a680:
    // 0x76a680: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x76a680u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_76a684:
    // 0x76a684: 0x8c42f3c8  lw          $v0, -0xC38($v0)
    ctx->pc = 0x76a684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294964168)));
label_76a688:
    // 0x76a688: 0x40f809  jalr        $v0
label_76a68c:
    if (ctx->pc == 0x76A68Cu) {
        ctx->pc = 0x76A690u;
        goto label_76a690;
    }
    ctx->pc = 0x76A688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x76A690u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76A688u, 0x76A690u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x76A690u;
label_76a690:
    // 0x76a690: 0x48431000  cfc2.ni     $v1, $vi2
    ctx->pc = 0x76a690u;
    SET_GPR_U32(ctx, 3, ctx->vu0_vpu_stat);
label_76a694:
    // 0x76a694: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x76a694u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
label_76a698:
    // 0x76a698: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x76a698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_76a69c:
    // 0x76a69c: 0xa6030000  sh          $v1, 0x0($s0)
    ctx->pc = 0x76a69cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
label_76a6a0:
    // 0x76a6a0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x76a6a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_76a6a4:
    // 0x76a6a4: 0x3e00008  jr          $ra
label_76a6a8:
    if (ctx->pc == 0x76A6A8u) {
        ctx->pc = 0x76A6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76A6A4u;
        // 0x76a6a8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x76A6ACu;
        goto label_76a6ac;
    }
    ctx->pc = 0x76A6A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76A6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76A6A4u;
        // 0x76a6a8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76A6A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76A6ACu;
label_76a6ac:
    // 0x76a6ac: 0x0  nop
    ctx->pc = 0x76a6acu;
    // NOP
}
