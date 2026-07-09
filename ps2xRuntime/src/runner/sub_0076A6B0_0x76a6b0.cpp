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

// Function: sub_0076A6B0
// Address: 0x76a6b0 - 0x76a8c0
void sub_0076A6B0_0x76a6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0076A6B0_0x76a6b0");
#endif

    switch (ctx->pc) {
        case 0x76a6b0u: goto label_76a6b0;
        case 0x76a6b4u: goto label_76a6b4;
        case 0x76a6b8u: goto label_76a6b8;
        case 0x76a6bcu: goto label_76a6bc;
        case 0x76a6c0u: goto label_76a6c0;
        case 0x76a6c4u: goto label_76a6c4;
        case 0x76a6c8u: goto label_76a6c8;
        case 0x76a6ccu: goto label_76a6cc;
        case 0x76a6d0u: goto label_76a6d0;
        case 0x76a6d4u: goto label_76a6d4;
        case 0x76a6d8u: goto label_76a6d8;
        case 0x76a6dcu: goto label_76a6dc;
        case 0x76a6e0u: goto label_76a6e0;
        case 0x76a6e4u: goto label_76a6e4;
        case 0x76a6e8u: goto label_76a6e8;
        case 0x76a6ecu: goto label_76a6ec;
        case 0x76a6f0u: goto label_76a6f0;
        case 0x76a6f4u: goto label_76a6f4;
        case 0x76a6f8u: goto label_76a6f8;
        case 0x76a6fcu: goto label_76a6fc;
        case 0x76a700u: goto label_76a700;
        case 0x76a704u: goto label_76a704;
        case 0x76a708u: goto label_76a708;
        case 0x76a70cu: goto label_76a70c;
        case 0x76a710u: goto label_76a710;
        case 0x76a714u: goto label_76a714;
        case 0x76a718u: goto label_76a718;
        case 0x76a71cu: goto label_76a71c;
        case 0x76a720u: goto label_76a720;
        case 0x76a724u: goto label_76a724;
        case 0x76a728u: goto label_76a728;
        case 0x76a72cu: goto label_76a72c;
        case 0x76a730u: goto label_76a730;
        case 0x76a734u: goto label_76a734;
        case 0x76a738u: goto label_76a738;
        case 0x76a73cu: goto label_76a73c;
        case 0x76a740u: goto label_76a740;
        case 0x76a744u: goto label_76a744;
        case 0x76a748u: goto label_76a748;
        case 0x76a74cu: goto label_76a74c;
        case 0x76a750u: goto label_76a750;
        case 0x76a754u: goto label_76a754;
        case 0x76a758u: goto label_76a758;
        case 0x76a75cu: goto label_76a75c;
        case 0x76a760u: goto label_76a760;
        case 0x76a764u: goto label_76a764;
        case 0x76a768u: goto label_76a768;
        case 0x76a76cu: goto label_76a76c;
        case 0x76a770u: goto label_76a770;
        case 0x76a774u: goto label_76a774;
        case 0x76a778u: goto label_76a778;
        case 0x76a77cu: goto label_76a77c;
        case 0x76a780u: goto label_76a780;
        case 0x76a784u: goto label_76a784;
        case 0x76a788u: goto label_76a788;
        case 0x76a78cu: goto label_76a78c;
        case 0x76a790u: goto label_76a790;
        case 0x76a794u: goto label_76a794;
        case 0x76a798u: goto label_76a798;
        case 0x76a79cu: goto label_76a79c;
        case 0x76a7a0u: goto label_76a7a0;
        case 0x76a7a4u: goto label_76a7a4;
        case 0x76a7a8u: goto label_76a7a8;
        case 0x76a7acu: goto label_76a7ac;
        case 0x76a7b0u: goto label_76a7b0;
        case 0x76a7b4u: goto label_76a7b4;
        case 0x76a7b8u: goto label_76a7b8;
        case 0x76a7bcu: goto label_76a7bc;
        case 0x76a7c0u: goto label_76a7c0;
        case 0x76a7c4u: goto label_76a7c4;
        case 0x76a7c8u: goto label_76a7c8;
        case 0x76a7ccu: goto label_76a7cc;
        case 0x76a7d0u: goto label_76a7d0;
        case 0x76a7d4u: goto label_76a7d4;
        case 0x76a7d8u: goto label_76a7d8;
        case 0x76a7dcu: goto label_76a7dc;
        case 0x76a7e0u: goto label_76a7e0;
        case 0x76a7e4u: goto label_76a7e4;
        case 0x76a7e8u: goto label_76a7e8;
        case 0x76a7ecu: goto label_76a7ec;
        case 0x76a7f0u: goto label_76a7f0;
        case 0x76a7f4u: goto label_76a7f4;
        case 0x76a7f8u: goto label_76a7f8;
        case 0x76a7fcu: goto label_76a7fc;
        case 0x76a800u: goto label_76a800;
        case 0x76a804u: goto label_76a804;
        case 0x76a808u: goto label_76a808;
        case 0x76a80cu: goto label_76a80c;
        case 0x76a810u: goto label_76a810;
        case 0x76a814u: goto label_76a814;
        case 0x76a818u: goto label_76a818;
        case 0x76a81cu: goto label_76a81c;
        case 0x76a820u: goto label_76a820;
        case 0x76a824u: goto label_76a824;
        case 0x76a828u: goto label_76a828;
        case 0x76a82cu: goto label_76a82c;
        case 0x76a830u: goto label_76a830;
        case 0x76a834u: goto label_76a834;
        case 0x76a838u: goto label_76a838;
        case 0x76a83cu: goto label_76a83c;
        case 0x76a840u: goto label_76a840;
        case 0x76a844u: goto label_76a844;
        case 0x76a848u: goto label_76a848;
        case 0x76a84cu: goto label_76a84c;
        case 0x76a850u: goto label_76a850;
        case 0x76a854u: goto label_76a854;
        case 0x76a858u: goto label_76a858;
        case 0x76a85cu: goto label_76a85c;
        case 0x76a860u: goto label_76a860;
        case 0x76a864u: goto label_76a864;
        case 0x76a868u: goto label_76a868;
        case 0x76a86cu: goto label_76a86c;
        case 0x76a870u: goto label_76a870;
        case 0x76a874u: goto label_76a874;
        case 0x76a878u: goto label_76a878;
        case 0x76a87cu: goto label_76a87c;
        case 0x76a880u: goto label_76a880;
        case 0x76a884u: goto label_76a884;
        case 0x76a888u: goto label_76a888;
        case 0x76a88cu: goto label_76a88c;
        case 0x76a890u: goto label_76a890;
        case 0x76a894u: goto label_76a894;
        case 0x76a898u: goto label_76a898;
        case 0x76a89cu: goto label_76a89c;
        case 0x76a8a0u: goto label_76a8a0;
        case 0x76a8a4u: goto label_76a8a4;
        case 0x76a8a8u: goto label_76a8a8;
        case 0x76a8acu: goto label_76a8ac;
        case 0x76a8b0u: goto label_76a8b0;
        case 0x76a8b4u: goto label_76a8b4;
        case 0x76a8b8u: goto label_76a8b8;
        case 0x76a8bcu: goto label_76a8bc;
        default: break;
    }

    ctx->pc = 0x76a6b0u;

label_76a6b0:
    // 0x76a6b0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x76a6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_76a6b4:
    // 0x76a6b4: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x76a6b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_76a6b8:
    // 0x76a6b8: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x76a6b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
label_76a6bc:
    // 0x76a6bc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x76a6bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_76a6c0:
    // 0x76a6c0: 0x2407000e  addiu       $a3, $zero, 0xE
    ctx->pc = 0x76a6c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_76a6c4:
    // 0x76a6c4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x76a6c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_76a6c8:
    // 0x76a6c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x76a6c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_76a6cc:
    // 0x76a6cc: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x76a6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_76a6d0:
    // 0x76a6d0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x76a6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_76a6d4:
    // 0x76a6d4: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x76a6d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_76a6d8:
    // 0x76a6d8: 0xc4c8001c  lwc1        $f8, 0x1C($a2)
    ctx->pc = 0x76a6d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
label_76a6dc:
    // 0x76a6dc: 0xc4c60000  lwc1        $f6, 0x0($a2)
    ctx->pc = 0x76a6dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
label_76a6e0:
    // 0x76a6e0: 0xc4c70004  lwc1        $f7, 0x4($a2)
    ctx->pc = 0x76a6e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
label_76a6e4:
    // 0x76a6e4: 0x46004202  mul.s       $f8, $f8, $f0
    ctx->pc = 0x76a6e4u;
    ctx->f[8] = FPU_MUL_S(ctx->f[8], ctx->f[0]);
label_76a6e8:
    // 0x76a6e8: 0xc4c10008  lwc1        $f1, 0x8($a2)
    ctx->pc = 0x76a6e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_76a6ec:
    // 0x76a6ec: 0x46003182  mul.s       $f6, $f6, $f0
    ctx->pc = 0x76a6ecu;
    ctx->f[6] = FPU_MUL_S(ctx->f[6], ctx->f[0]);
label_76a6f0:
    // 0x76a6f0: 0xc4c2000c  lwc1        $f2, 0xC($a2)
    ctx->pc = 0x76a6f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_76a6f4:
    // 0x76a6f4: 0x460039c2  mul.s       $f7, $f7, $f0
    ctx->pc = 0x76a6f4u;
    ctx->f[7] = FPU_MUL_S(ctx->f[7], ctx->f[0]);
label_76a6f8:
    // 0x76a6f8: 0xc4c30010  lwc1        $f3, 0x10($a2)
    ctx->pc = 0x76a6f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_76a6fc:
    // 0x76a6fc: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x76a6fcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_76a700:
    // 0x76a700: 0xc4c40014  lwc1        $f4, 0x14($a2)
    ctx->pc = 0x76a700u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_76a704:
    // 0x76a704: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x76a704u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
label_76a708:
    // 0x76a708: 0xc4c50018  lwc1        $f5, 0x18($a2)
    ctx->pc = 0x76a708u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
label_76a70c:
    // 0x76a70c: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x76a70cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
label_76a710:
    // 0x76a710: 0x46002102  mul.s       $f4, $f4, $f0
    ctx->pc = 0x76a710u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
label_76a714:
    // 0x76a714: 0xe7a60000  swc1        $f6, 0x0($sp)
    ctx->pc = 0x76a714u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_76a718:
    // 0x76a718: 0x46002942  mul.s       $f5, $f5, $f0
    ctx->pc = 0x76a718u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
label_76a71c:
    // 0x76a71c: 0xe7a70004  swc1        $f7, 0x4($sp)
    ctx->pc = 0x76a71cu;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_76a720:
    // 0x76a720: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x76a720u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_76a724:
    // 0x76a724: 0x3c060094  lui         $a2, 0x94
    ctx->pc = 0x76a724u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)148 << 16));
label_76a728:
    // 0x76a728: 0xe7a20014  swc1        $f2, 0x14($sp)
    ctx->pc = 0x76a728u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_76a72c:
    // 0x76a72c: 0xe7a30020  swc1        $f3, 0x20($sp)
    ctx->pc = 0x76a72cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_76a730:
    // 0x76a730: 0xe7a40024  swc1        $f4, 0x24($sp)
    ctx->pc = 0x76a730u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_76a734:
    // 0x76a734: 0xe7a50030  swc1        $f5, 0x30($sp)
    ctx->pc = 0x76a734u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
label_76a738:
    // 0x76a738: 0xe7a80034  swc1        $f8, 0x34($sp)
    ctx->pc = 0x76a738u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
label_76a73c:
    // 0x76a73c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x76a73cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_76a740:
    // 0x76a740: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x76a740u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
label_76a744:
    // 0x76a744: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x76a744u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
label_76a748:
    // 0x76a748: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x76a748u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
label_76a74c:
    // 0x76a74c: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x76a74cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
label_76a750:
    // 0x76a750: 0xfe070008  sd          $a3, 0x8($s0)
    ctx->pc = 0x76a750u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 7));
label_76a754:
    // 0x76a754: 0xdcc2d288  ld          $v0, -0x2D78($a2)
    ctx->pc = 0x76a754u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 4294955656)));
label_76a758:
    // 0x76a758: 0xfc830008  sd          $v1, 0x8($a0)
    ctx->pc = 0x76a758u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 3));
label_76a75c:
    // 0x76a75c: 0xfc820000  sd          $v0, 0x0($a0)
    ctx->pc = 0x76a75cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 2));
label_76a760:
    // 0x76a760: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x76a760u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_76a764:
    // 0x76a764: 0x901023  subu        $v0, $a0, $s0
    ctx->pc = 0x76a764u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_76a768:
    // 0x76a768: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x76a768u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_76a76c:
    // 0x76a76c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x76a76cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_76a770:
    // 0x76a770: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x76a770u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_76a774:
    // 0x76a774: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x76a774u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
label_76a778:
    // 0x76a778: 0x48c01000  ctc2.ni     $zero, $vi2
    ctx->pc = 0x76a778u;
    ctx->vu0_vpu_stat = GPR_U32(ctx, 0);
label_76a77c:
    // 0x76a77c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x76a77cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_76a780:
    // 0x76a780: 0x3402c00b  ori         $v0, $zero, 0xC00B
    ctx->pc = 0x76a780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49163);
label_76a784:
    // 0x76a784: 0x213bc  dsll32      $v0, $v0, 14
    ctx->pc = 0x76a784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 14));
label_76a788:
    // 0x76a788: 0x24030512  addiu       $v1, $zero, 0x512
    ctx->pc = 0x76a788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1298));
label_76a78c:
    // 0x76a78c: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x76a78cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
label_76a790:
    // 0x76a790: 0xfe030008  sd          $v1, 0x8($s0)
    ctx->pc = 0x76a790u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 3));
label_76a794:
    // 0x76a794: 0x27a20040  addiu       $v0, $sp, 0x40
    ctx->pc = 0x76a794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_76a798:
    // 0x76a798: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x76a798u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_76a79c:
    // 0x76a79c: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x76a79cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_76a7a0:
    // 0x76a7a0: 0xc4a1000c  lwc1        $f1, 0xC($a1)
    ctx->pc = 0x76a7a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_76a7a4:
    // 0x76a7a4: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x76a7a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_76a7a8:
    // 0x76a7a8: 0x46016302  mul.s       $f12, $f12, $f1
    ctx->pc = 0x76a7a8u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
label_76a7ac:
    // 0x76a7ac: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x76a7acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_76a7b0:
    // 0x76a7b0: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x76a7b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
label_76a7b4:
    // 0x76a7b4: 0xe44c000c  swc1        $f12, 0xC($v0)
    ctx->pc = 0x76a7b4u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_76a7b8:
    // 0x76a7b8: 0xd85c0000  lqc2        $vf28, 0x0($v0)
    ctx->pc = 0x76a7b8u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_76a7bc:
    // 0x76a7bc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x76a7bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_76a7c0:
    // 0x76a7c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x76a7c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_76a7c4:
    // 0x76a7c4: 0x27a20040  addiu       $v0, $sp, 0x40
    ctx->pc = 0x76a7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_76a7c8:
    // 0x76a7c8: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x76a7c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_76a7cc:
    // 0x76a7cc: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x76a7ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_76a7d0:
    // 0x76a7d0: 0xd85b0000  lqc2        $vf27, 0x0($v0)
    ctx->pc = 0x76a7d0u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_76a7d4:
    // 0x76a7d4: 0xdbbe0000  lqc2        $vf30, 0x0($sp)
    ctx->pc = 0x76a7d4u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_76a7d8:
    // 0x76a7d8: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x76a7d8u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_76a7dc:
    // 0x76a7dc: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x76a7dcu;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_76a7e0:
    // 0x76a7e0: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x76a7e0u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_76a7e4:
    // 0x76a7e4: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x76a7e4u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_76a7e8:
    // 0x76a7e8: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x76a7e8u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_76a7ec:
    // 0x76a7ec: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x76a7ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_76a7f0:
    // 0x76a7f0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x76a7f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_76a7f4:
    // 0x76a7f4: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x76a7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_76a7f8:
    // 0x76a7f8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x76a7f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_76a7fc:
    // 0x76a7fc: 0xe7a10040  swc1        $f1, 0x40($sp)
    ctx->pc = 0x76a7fcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_76a800:
    // 0x76a800: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x76a800u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
label_76a804:
    // 0x76a804: 0xd87b0000  lqc2        $vf27, 0x0($v1)
    ctx->pc = 0x76a804u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
label_76a808:
    // 0x76a808: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x76a808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_76a80c:
    // 0x76a80c: 0xd85e0000  lqc2        $vf30, 0x0($v0)
    ctx->pc = 0x76a80cu;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_76a810:
    // 0x76a810: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x76a810u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_76a814:
    // 0x76a814: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x76a814u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_76a818:
    // 0x76a818: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x76a818u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_76a81c:
    // 0x76a81c: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x76a81cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_76a820:
    // 0x76a820: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x76a820u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_76a824:
    // 0x76a824: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x76a824u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_76a828:
    // 0x76a828: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x76a828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_76a82c:
    // 0x76a82c: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x76a82cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_76a830:
    // 0x76a830: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x76a830u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
label_76a834:
    // 0x76a834: 0xd87b0000  lqc2        $vf27, 0x0($v1)
    ctx->pc = 0x76a834u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
label_76a838:
    // 0x76a838: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x76a838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_76a83c:
    // 0x76a83c: 0xd85e0000  lqc2        $vf30, 0x0($v0)
    ctx->pc = 0x76a83cu;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_76a840:
    // 0x76a840: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x76a840u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_76a844:
    // 0x76a844: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x76a844u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_76a848:
    // 0x76a848: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x76a848u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_76a84c:
    // 0x76a84c: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x76a84cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_76a850:
    // 0x76a850: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x76a850u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_76a854:
    // 0x76a854: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x76a854u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_76a858:
    // 0x76a858: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x76a858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_76a85c:
    // 0x76a85c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x76a85cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_76a860:
    // 0x76a860: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x76a860u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_76a864:
    // 0x76a864: 0xe7a10040  swc1        $f1, 0x40($sp)
    ctx->pc = 0x76a864u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_76a868:
    // 0x76a868: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x76a868u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
label_76a86c:
    // 0x76a86c: 0xd87b0000  lqc2        $vf27, 0x0($v1)
    ctx->pc = 0x76a86cu;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
label_76a870:
    // 0x76a870: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x76a870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_76a874:
    // 0x76a874: 0xd85e0000  lqc2        $vf30, 0x0($v0)
    ctx->pc = 0x76a874u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_76a878:
    // 0x76a878: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x76a878u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_76a87c:
    // 0x76a87c: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x76a87cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_76a880:
    // 0x76a880: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x76a880u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_76a884:
    // 0x76a884: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x76a884u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_76a888:
    // 0x76a888: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x76a888u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_76a88c:
    // 0x76a88c: 0x4a00d839  vcallmsr    $vi27
    ctx->pc = 0x76a88cu;
    {     uint16_t instr_index = ctx->vi[27] & 0x1FF;     uint32_t target_byte_addr = (uint32_t)instr_index << 3;     ctx->vu0_pc = target_byte_addr;     runtime->vu0StartMicroProgram(rdram, ctx, target_byte_addr); }
label_76a890:
    // 0x76a890: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x76a890u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_76a894:
    // 0x76a894: 0x8c42f3c8  lw          $v0, -0xC38($v0)
    ctx->pc = 0x76a894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294964168)));
label_76a898:
    // 0x76a898: 0x40f809  jalr        $v0
label_76a89c:
    if (ctx->pc == 0x76A89Cu) {
        ctx->pc = 0x76A8A0u;
        goto label_76a8a0;
    }
    ctx->pc = 0x76A898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x76A8A0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76A898u, 0x76A8A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x76A8A0u;
label_76a8a0:
    // 0x76a8a0: 0x48431000  cfc2.ni     $v1, $vi2
    ctx->pc = 0x76a8a0u;
    SET_GPR_U32(ctx, 3, ctx->vu0_vpu_stat);
label_76a8a4:
    // 0x76a8a4: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x76a8a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
label_76a8a8:
    // 0x76a8a8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x76a8a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_76a8ac:
    // 0x76a8ac: 0xa6030000  sh          $v1, 0x0($s0)
    ctx->pc = 0x76a8acu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
label_76a8b0:
    // 0x76a8b0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x76a8b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_76a8b4:
    // 0x76a8b4: 0x3e00008  jr          $ra
label_76a8b8:
    if (ctx->pc == 0x76A8B8u) {
        ctx->pc = 0x76A8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76A8B4u;
        // 0x76a8b8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x76A8BCu;
        goto label_76a8bc;
    }
    ctx->pc = 0x76A8B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76A8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76A8B4u;
        // 0x76a8b8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76A8B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76A8BCu;
label_76a8bc:
    // 0x76a8bc: 0x0  nop
    ctx->pc = 0x76a8bcu;
    // NOP
}
