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

// Function: sub_00763868
// Address: 0x763868 - 0x763b00
void sub_00763868_0x763868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00763868_0x763868");
#endif

    switch (ctx->pc) {
        case 0x763868u: goto label_763868;
        case 0x76386cu: goto label_76386c;
        case 0x763870u: goto label_763870;
        case 0x763874u: goto label_763874;
        case 0x763878u: goto label_763878;
        case 0x76387cu: goto label_76387c;
        case 0x763880u: goto label_763880;
        case 0x763884u: goto label_763884;
        case 0x763888u: goto label_763888;
        case 0x76388cu: goto label_76388c;
        case 0x763890u: goto label_763890;
        case 0x763894u: goto label_763894;
        case 0x763898u: goto label_763898;
        case 0x76389cu: goto label_76389c;
        case 0x7638a0u: goto label_7638a0;
        case 0x7638a4u: goto label_7638a4;
        case 0x7638a8u: goto label_7638a8;
        case 0x7638acu: goto label_7638ac;
        case 0x7638b0u: goto label_7638b0;
        case 0x7638b4u: goto label_7638b4;
        case 0x7638b8u: goto label_7638b8;
        case 0x7638bcu: goto label_7638bc;
        case 0x7638c0u: goto label_7638c0;
        case 0x7638c4u: goto label_7638c4;
        case 0x7638c8u: goto label_7638c8;
        case 0x7638ccu: goto label_7638cc;
        case 0x7638d0u: goto label_7638d0;
        case 0x7638d4u: goto label_7638d4;
        case 0x7638d8u: goto label_7638d8;
        case 0x7638dcu: goto label_7638dc;
        case 0x7638e0u: goto label_7638e0;
        case 0x7638e4u: goto label_7638e4;
        case 0x7638e8u: goto label_7638e8;
        case 0x7638ecu: goto label_7638ec;
        case 0x7638f0u: goto label_7638f0;
        case 0x7638f4u: goto label_7638f4;
        case 0x7638f8u: goto label_7638f8;
        case 0x7638fcu: goto label_7638fc;
        case 0x763900u: goto label_763900;
        case 0x763904u: goto label_763904;
        case 0x763908u: goto label_763908;
        case 0x76390cu: goto label_76390c;
        case 0x763910u: goto label_763910;
        case 0x763914u: goto label_763914;
        case 0x763918u: goto label_763918;
        case 0x76391cu: goto label_76391c;
        case 0x763920u: goto label_763920;
        case 0x763924u: goto label_763924;
        case 0x763928u: goto label_763928;
        case 0x76392cu: goto label_76392c;
        case 0x763930u: goto label_763930;
        case 0x763934u: goto label_763934;
        case 0x763938u: goto label_763938;
        case 0x76393cu: goto label_76393c;
        case 0x763940u: goto label_763940;
        case 0x763944u: goto label_763944;
        case 0x763948u: goto label_763948;
        case 0x76394cu: goto label_76394c;
        case 0x763950u: goto label_763950;
        case 0x763954u: goto label_763954;
        case 0x763958u: goto label_763958;
        case 0x76395cu: goto label_76395c;
        case 0x763960u: goto label_763960;
        case 0x763964u: goto label_763964;
        case 0x763968u: goto label_763968;
        case 0x76396cu: goto label_76396c;
        case 0x763970u: goto label_763970;
        case 0x763974u: goto label_763974;
        case 0x763978u: goto label_763978;
        case 0x76397cu: goto label_76397c;
        case 0x763980u: goto label_763980;
        case 0x763984u: goto label_763984;
        case 0x763988u: goto label_763988;
        case 0x76398cu: goto label_76398c;
        case 0x763990u: goto label_763990;
        case 0x763994u: goto label_763994;
        case 0x763998u: goto label_763998;
        case 0x76399cu: goto label_76399c;
        case 0x7639a0u: goto label_7639a0;
        case 0x7639a4u: goto label_7639a4;
        case 0x7639a8u: goto label_7639a8;
        case 0x7639acu: goto label_7639ac;
        case 0x7639b0u: goto label_7639b0;
        case 0x7639b4u: goto label_7639b4;
        case 0x7639b8u: goto label_7639b8;
        case 0x7639bcu: goto label_7639bc;
        case 0x7639c0u: goto label_7639c0;
        case 0x7639c4u: goto label_7639c4;
        case 0x7639c8u: goto label_7639c8;
        case 0x7639ccu: goto label_7639cc;
        case 0x7639d0u: goto label_7639d0;
        case 0x7639d4u: goto label_7639d4;
        case 0x7639d8u: goto label_7639d8;
        case 0x7639dcu: goto label_7639dc;
        case 0x7639e0u: goto label_7639e0;
        case 0x7639e4u: goto label_7639e4;
        case 0x7639e8u: goto label_7639e8;
        case 0x7639ecu: goto label_7639ec;
        case 0x7639f0u: goto label_7639f0;
        case 0x7639f4u: goto label_7639f4;
        case 0x7639f8u: goto label_7639f8;
        case 0x7639fcu: goto label_7639fc;
        case 0x763a00u: goto label_763a00;
        case 0x763a04u: goto label_763a04;
        case 0x763a08u: goto label_763a08;
        case 0x763a0cu: goto label_763a0c;
        case 0x763a10u: goto label_763a10;
        case 0x763a14u: goto label_763a14;
        case 0x763a18u: goto label_763a18;
        case 0x763a1cu: goto label_763a1c;
        case 0x763a20u: goto label_763a20;
        case 0x763a24u: goto label_763a24;
        case 0x763a28u: goto label_763a28;
        case 0x763a2cu: goto label_763a2c;
        case 0x763a30u: goto label_763a30;
        case 0x763a34u: goto label_763a34;
        case 0x763a38u: goto label_763a38;
        case 0x763a3cu: goto label_763a3c;
        case 0x763a40u: goto label_763a40;
        case 0x763a44u: goto label_763a44;
        case 0x763a48u: goto label_763a48;
        case 0x763a4cu: goto label_763a4c;
        case 0x763a50u: goto label_763a50;
        case 0x763a54u: goto label_763a54;
        case 0x763a58u: goto label_763a58;
        case 0x763a5cu: goto label_763a5c;
        case 0x763a60u: goto label_763a60;
        case 0x763a64u: goto label_763a64;
        case 0x763a68u: goto label_763a68;
        case 0x763a6cu: goto label_763a6c;
        case 0x763a70u: goto label_763a70;
        case 0x763a74u: goto label_763a74;
        case 0x763a78u: goto label_763a78;
        case 0x763a7cu: goto label_763a7c;
        case 0x763a80u: goto label_763a80;
        case 0x763a84u: goto label_763a84;
        case 0x763a88u: goto label_763a88;
        case 0x763a8cu: goto label_763a8c;
        case 0x763a90u: goto label_763a90;
        case 0x763a94u: goto label_763a94;
        case 0x763a98u: goto label_763a98;
        case 0x763a9cu: goto label_763a9c;
        case 0x763aa0u: goto label_763aa0;
        case 0x763aa4u: goto label_763aa4;
        case 0x763aa8u: goto label_763aa8;
        case 0x763aacu: goto label_763aac;
        case 0x763ab0u: goto label_763ab0;
        case 0x763ab4u: goto label_763ab4;
        case 0x763ab8u: goto label_763ab8;
        case 0x763abcu: goto label_763abc;
        case 0x763ac0u: goto label_763ac0;
        case 0x763ac4u: goto label_763ac4;
        case 0x763ac8u: goto label_763ac8;
        case 0x763accu: goto label_763acc;
        case 0x763ad0u: goto label_763ad0;
        case 0x763ad4u: goto label_763ad4;
        case 0x763ad8u: goto label_763ad8;
        case 0x763adcu: goto label_763adc;
        case 0x763ae0u: goto label_763ae0;
        case 0x763ae4u: goto label_763ae4;
        case 0x763ae8u: goto label_763ae8;
        case 0x763aecu: goto label_763aec;
        case 0x763af0u: goto label_763af0;
        case 0x763af4u: goto label_763af4;
        case 0x763af8u: goto label_763af8;
        case 0x763afcu: goto label_763afc;
        default: break;
    }

    ctx->pc = 0x763868u;

label_763868:
    // 0x763868: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x763868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
label_76386c:
    // 0x76386c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x76386cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_763870:
    // 0x763870: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x763870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_763874:
    // 0x763874: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x763874u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_763878:
    // 0x763878: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x763878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_76387c:
    // 0x76387c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x76387cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_763880:
    // 0x763880: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x763880u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_763884:
    // 0x763884: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x763884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_763888:
    // 0x763888: 0xe7b600d0  swc1        $f22, 0xD0($sp)
    ctx->pc = 0x763888u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
label_76388c:
    // 0x76388c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x76388cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_763890:
    // 0x763890: 0xe7b500c8  swc1        $f21, 0xC8($sp)
    ctx->pc = 0x763890u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
label_763894:
    // 0x763894: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x763894u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_763898:
    // 0x763898: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x763898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_76389c:
    // 0x76389c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76389cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7638a0:
    // 0x7638a0: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x7638a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_7638a4:
    // 0x7638a4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x7638a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_7638a8:
    // 0x7638a8: 0xe7ba00f0  swc1        $f26, 0xF0($sp)
    ctx->pc = 0x7638a8u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
label_7638ac:
    // 0x7638ac: 0xe7b900e8  swc1        $f25, 0xE8($sp)
    ctx->pc = 0x7638acu;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
label_7638b0:
    // 0x7638b0: 0xe7b800e0  swc1        $f24, 0xE0($sp)
    ctx->pc = 0x7638b0u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
label_7638b4:
    // 0x7638b4: 0xe7b700d8  swc1        $f23, 0xD8($sp)
    ctx->pc = 0x7638b4u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
label_7638b8:
    // 0x7638b8: 0xc1d8a70  jal         func_7629C0
label_7638bc:
    if (ctx->pc == 0x7638BCu) {
        ctx->pc = 0x7638BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7638B8u;
        // 0x7638bc: 0xe7b400c0  swc1        $f20, 0xC0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7638C0u;
        goto label_7638c0;
    }
    ctx->pc = 0x7638B8u;
    SET_GPR_U32(ctx, 31, 0x7638C0u);
    ctx->pc = 0x7638BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7638B8u;
    // 0x7638bc: 0xe7b400c0  swc1        $f20, 0xC0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7629C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7629C0u, 0x7638B8u, 0x7638C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7638C0u;
label_7638c0:
    // 0x7638c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7638c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7638c4:
    // 0x7638c4: 0xc1d8a46  jal         func_762918
label_7638c8:
    if (ctx->pc == 0x7638C8u) {
        ctx->pc = 0x7638C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7638C4u;
        // 0x7638c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7638CCu;
        goto label_7638cc;
    }
    ctx->pc = 0x7638C4u;
    SET_GPR_U32(ctx, 31, 0x7638CCu);
    ctx->pc = 0x7638C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7638C4u;
    // 0x7638c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x762918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x762918u, 0x7638C4u, 0x7638CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7638CCu;
label_7638cc:
    // 0x7638cc: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x7638ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_7638d0:
    // 0x7638d0: 0x8e27000c  lw          $a3, 0xC($s1)
    ctx->pc = 0x7638d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_7638d4:
    // 0x7638d4: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x7638d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_7638d8:
    // 0x7638d8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7638d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_7638dc:
    // 0x7638dc: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x7638dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
label_7638e0:
    // 0x7638e0: 0x108100  sll         $s0, $s0, 4
    ctx->pc = 0x7638e0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
label_7638e4:
    // 0x7638e4: 0x93a50021  lbu         $a1, 0x21($sp)
    ctx->pc = 0x7638e4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 33)));
label_7638e8:
    // 0x7638e8: 0x2048021  addu        $s0, $s0, $a0
    ctx->pc = 0x7638e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_7638ec:
    // 0x7638ec: 0x93a60022  lbu         $a2, 0x22($sp)
    ctx->pc = 0x7638ecu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 34)));
label_7638f0:
    // 0x7638f0: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x7638f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
label_7638f4:
    // 0x7638f4: 0x0  nop
    ctx->pc = 0x7638f4u;
    // NOP
label_7638f8:
    // 0x7638f8: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x7638f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
label_7638fc:
    // 0x7638fc: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x7638fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_763900:
    // 0x763900: 0x9384d1f5  lbu         $a0, -0x2E0B($gp)
    ctx->pc = 0x763900u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294955509)));
label_763904:
    // 0x763904: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x763904u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_763908:
    // 0x763908: 0x44851800  mtc1        $a1, $f3
    ctx->pc = 0x763908u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_76390c:
    // 0x76390c: 0x0  nop
    ctx->pc = 0x76390cu;
    // NOP
label_763910:
    // 0x763910: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x763910u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
label_763914:
    // 0x763914: 0x44861000  mtc1        $a2, $f2
    ctx->pc = 0x763914u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_763918:
    // 0x763918: 0x0  nop
    ctx->pc = 0x763918u;
    // NOP
label_76391c:
    // 0x76391c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x76391cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_763920:
    // 0x763920: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x763920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_763924:
    // 0x763924: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x763924u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_763928:
    // 0x763928: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x763928u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_76392c:
    // 0x76392c: 0x0  nop
    ctx->pc = 0x76392cu;
    // NOP
label_763930:
    // 0x763930: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x763930u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_763934:
    // 0x763934: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x763934u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_763938:
    // 0x763938: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x763938u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_76393c:
    // 0x76393c: 0x8e150004  lw          $s5, 0x4($s0)
    ctx->pc = 0x76393cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_763940:
    // 0x763940: 0xc6160008  lwc1        $f22, 0x8($s0)
    ctx->pc = 0x763940u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_763944:
    // 0x763944: 0xc615000c  lwc1        $f21, 0xC($s0)
    ctx->pc = 0x763944u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_763948:
    // 0x763948: 0xe7a40030  swc1        $f4, 0x30($sp)
    ctx->pc = 0x763948u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
label_76394c:
    // 0x76394c: 0xe4430004  swc1        $f3, 0x4($v0)
    ctx->pc = 0x76394cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_763950:
    // 0x763950: 0xe4420008  swc1        $f2, 0x8($v0)
    ctx->pc = 0x763950u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
label_763954:
    // 0x763954: 0xe441000c  swc1        $f1, 0xC($v0)
    ctx->pc = 0x763954u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_763958:
    // 0x763958: 0xd85c0000  lqc2        $vf28, 0x0($v0)
    ctx->pc = 0x763958u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_76395c:
    // 0x76395c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x76395cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_763960:
    // 0x763960: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x763960u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_763964:
    // 0x763964: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x763964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_763968:
    // 0x763968: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x763968u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_76396c:
    // 0x76396c: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x76396cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_763970:
    // 0x763970: 0xe7a2001c  swc1        $f2, 0x1C($sp)
    ctx->pc = 0x763970u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
label_763974:
    // 0x763974: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x763974u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_763978:
    // 0x763978: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x763978u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_76397c:
    // 0x76397c: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x76397cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
label_763980:
    // 0x763980: 0xd85e0000  lqc2        $vf30, 0x0($v0)
    ctx->pc = 0x763980u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_763984:
    // 0x763984: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x763984u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_763988:
    // 0x763988: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x763988u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_76398c:
    // 0x76398c: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x76398cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_763990:
    // 0x763990: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x763990u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_763994:
    // 0x763994: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x763994u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_763998:
    // 0x763998: 0x3c0141e0  lui         $at, 0x41E0
    ctx->pc = 0x763998u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16864 << 16));
label_76399c:
    // 0x76399c: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x76399cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
label_7639a0:
    // 0x7639a0: 0x27b40040  addiu       $s4, $sp, 0x40
    ctx->pc = 0x7639a0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_7639a4:
    // 0x7639a4: 0x3c0143b4  lui         $at, 0x43B4
    ctx->pc = 0x7639a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17332 << 16));
label_7639a8:
    // 0x7639a8: 0x4481d000  mtc1        $at, $f26
    ctx->pc = 0x7639a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[26], &bits, sizeof(bits)); }
label_7639ac:
    // 0x7639ac: 0x27b30044  addiu       $s3, $sp, 0x44
    ctx->pc = 0x7639acu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
label_7639b0:
    // 0x7639b0: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x7639b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
label_7639b4:
    // 0x7639b4: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x7639b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
label_7639b8:
    // 0x7639b8: 0x4481c800  mtc1        $at, $f25
    ctx->pc = 0x7639b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
label_7639bc:
    // 0x7639bc: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x7639bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_7639c0:
    // 0x7639c0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7639c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_7639c4:
    // 0x7639c4: 0x4481c000  mtc1        $at, $f24
    ctx->pc = 0x7639c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
label_7639c8:
    // 0x7639c8: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x7639c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_7639cc:
    // 0x7639cc: 0x0  nop
    ctx->pc = 0x7639ccu;
    // NOP
label_7639d0:
    // 0x7639d0: 0x461aa002  mul.s       $f0, $f20, $f26
    ctx->pc = 0x7639d0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[26]);
label_7639d4:
    // 0x7639d4: 0x0  nop
    ctx->pc = 0x7639d4u;
    // NOP
label_7639d8:
    // 0x7639d8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7639d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7639dc:
    // 0x7639dc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7639dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7639e0:
    // 0x7639e0: 0x0  nop
    ctx->pc = 0x7639e0u;
    // NOP
label_7639e4:
    // 0x7639e4: 0x0  nop
    ctx->pc = 0x7639e4u;
    // NOP
label_7639e8:
    // 0x7639e8: 0x46170003  div.s       $f0, $f0, $f23
    ctx->pc = 0x7639e8u;
    if (ctx->f[23] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[23];
label_7639ec:
    // 0x7639ec: 0x46190002  mul.s       $f0, $f0, $f25
    ctx->pc = 0x7639ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[25]);
label_7639f0:
    // 0x7639f0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7639f0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_7639f4:
    // 0x7639f4: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x7639f4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
label_7639f8:
    // 0x7639f8: 0xc1f0e2e  jal         func_7C38B8
label_7639fc:
    if (ctx->pc == 0x7639FCu) {
        ctx->pc = 0x7639FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7639F8u;
        // 0x7639fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x763A00u;
        goto label_763a00;
    }
    ctx->pc = 0x7639F8u;
    SET_GPR_U32(ctx, 31, 0x763A00u);
    ctx->pc = 0x7639FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7639F8u;
    // 0x7639fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C38B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C38B8u, 0x7639F8u, 0x763A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x763A00u;
label_763a00:
    // 0x763a00: 0x4616b002  mul.s       $f0, $f22, $f22
    ctx->pc = 0x763a00u;
    ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[22]);
label_763a04:
    // 0x763a04: 0xc7a20044  lwc1        $f2, 0x44($sp)
    ctx->pc = 0x763a04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_763a08:
    // 0x763a08: 0x4615ab02  mul.s       $f12, $f21, $f21
    ctx->pc = 0x763a08u;
    ctx->f[12] = FPU_MUL_S(ctx->f[21], ctx->f[21]);
label_763a0c:
    // 0x763a0c: 0xc7a10040  lwc1        $f1, 0x40($sp)
    ctx->pc = 0x763a0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_763a10:
    // 0x763a10: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x763a10u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_763a14:
    // 0x763a14: 0x46016302  mul.s       $f12, $f12, $f1
    ctx->pc = 0x763a14u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
label_763a18:
    // 0x763a18: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x763a18u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_763a1c:
    // 0x763a1c: 0x46016302  mul.s       $f12, $f12, $f1
    ctx->pc = 0x763a1cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
label_763a20:
    // 0x763a20: 0xc1f0f26  jal         func_7C3C98
label_763a24:
    if (ctx->pc == 0x763A24u) {
        ctx->pc = 0x763A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x763A20u;
        // 0x763a24: 0x460c0300  add.s       $f12, $f0, $f12 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x763A28u;
        goto label_763a28;
    }
    ctx->pc = 0x763A20u;
    SET_GPR_U32(ctx, 31, 0x763A28u);
    ctx->pc = 0x763A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x763A20u;
    // 0x763a24: 0x460c0300  add.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3C98u, 0x763A20u, 0x763A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x763A28u;
label_763a28:
    // 0x763a28: 0x4616ab02  mul.s       $f12, $f21, $f22
    ctx->pc = 0x763a28u;
    ctx->f[12] = FPU_MUL_S(ctx->f[21], ctx->f[22]);
label_763a2c:
    // 0x763a2c: 0x2152821  addu        $a1, $s0, $s5
    ctx->pc = 0x763a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
label_763a30:
    // 0x763a30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x763a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_763a34:
    // 0x763a34: 0xc1fceac  jal         func_7F3AB0
label_763a38:
    if (ctx->pc == 0x763A38u) {
        ctx->pc = 0x763A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x763A34u;
        // 0x763a38: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x763A3Cu;
        goto label_763a3c;
    }
    ctx->pc = 0x763A34u;
    SET_GPR_U32(ctx, 31, 0x763A3Cu);
    ctx->pc = 0x763A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x763A34u;
    // 0x763a38: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x763A34u, 0x763A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x763A3Cu;
label_763a3c:
    // 0x763a3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x763a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_763a40:
    // 0x763a40: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x763a40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_763a44:
    // 0x763a44: 0xc1fceee  jal         func_7F3BB8
label_763a48:
    if (ctx->pc == 0x763A48u) {
        ctx->pc = 0x763A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x763A44u;
        // 0x763a48: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x763A4Cu;
        goto label_763a4c;
    }
    ctx->pc = 0x763A44u;
    SET_GPR_U32(ctx, 31, 0x763A4Cu);
    ctx->pc = 0x763A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x763A44u;
    // 0x763a48: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x763A44u, 0x763A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x763A4Cu;
label_763a4c:
    // 0x763a4c: 0xda3e0000  lqc2        $vf30, 0x0($s1)
    ctx->pc = 0x763a4cu;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 0)));
label_763a50:
    // 0x763a50: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x763a50u;
    ctx->vi[5] = ctx->vi[5] + 1;
label_763a54:
    // 0x763a54: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x763a54u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
label_763a58:
    // 0x763a58: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x763a58u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
label_763a5c:
    // 0x763a5c: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x763a5cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
label_763a60:
    // 0x763a60: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x763a60u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
label_763a64:
    // 0x763a64: 0x4618a500  add.s       $f20, $f20, $f24
    ctx->pc = 0x763a64u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[24]);
label_763a68:
    // 0x763a68: 0x4617a036  c.le.s      $f20, $f23
    ctx->pc = 0x763a68u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_763a6c:
    // 0x763a6c: 0x0  nop
    ctx->pc = 0x763a6cu;
    // NOP
label_763a70:
    // 0x763a70: 0x4503ffd9  bc1tl       . + 4 + (-0x27 << 2)
label_763a74:
    if (ctx->pc == 0x763A74u) {
        ctx->pc = 0x763A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x763A70u;
        // 0x763a74: 0x461aa002  mul.s       $f0, $f20, $f26 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[26]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x763A78u;
        goto label_763a78;
    }
    ctx->pc = 0x763A70u;
    {
        const bool branch_taken_0x763a70 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x763a70) {
            ctx->pc = 0x763A74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x763A70u;
            // 0x763a74: 0x461aa002  mul.s       $f0, $f20, $f26 (Delay Slot)
            ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[26]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7639D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7639d8;
        }
    }
    ctx->pc = 0x763A78u;
label_763a78:
    // 0x763a78: 0x48c01000  ctc2.ni     $zero, $vi2
    ctx->pc = 0x763a78u;
    ctx->vu0_vpu_stat = GPR_U32(ctx, 0);
label_763a7c:
    // 0x763a7c: 0x4a00d839  vcallmsr    $vi27
    ctx->pc = 0x763a7cu;
    {     uint16_t instr_index = ctx->vi[27] & 0x1FF;     uint32_t target_byte_addr = (uint32_t)instr_index << 3;     ctx->vu0_pc = target_byte_addr;     runtime->vu0StartMicroProgram(rdram, ctx, target_byte_addr); }
label_763a80:
    // 0x763a80: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x763a80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_763a84:
    // 0x763a84: 0x3402c00b  ori         $v0, $zero, 0xC00B
    ctx->pc = 0x763a84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49163);
label_763a88:
    // 0x763a88: 0x213bc  dsll32      $v0, $v0, 14
    ctx->pc = 0x763a88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 14));
label_763a8c:
    // 0x763a8c: 0x24030512  addiu       $v1, $zero, 0x512
    ctx->pc = 0x763a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1298));
label_763a90:
    // 0x763a90: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x763a90u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
label_763a94:
    // 0x763a94: 0xfe030008  sd          $v1, 0x8($s0)
    ctx->pc = 0x763a94u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 3));
label_763a98:
    // 0x763a98: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x763a98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_763a9c:
    // 0x763a9c: 0x8c42f3c8  lw          $v0, -0xC38($v0)
    ctx->pc = 0x763a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294964168)));
label_763aa0:
    // 0x763aa0: 0x40f809  jalr        $v0
label_763aa4:
    if (ctx->pc == 0x763AA4u) {
        ctx->pc = 0x763AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x763AA0u;
        // 0x763aa4: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x763AA8u;
        goto label_763aa8;
    }
    ctx->pc = 0x763AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x763AA8u);
        ctx->pc = 0x763AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x763AA0u;
        // 0x763aa4: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x763AA0u, 0x763AA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x763AA8u;
label_763aa8:
    // 0x763aa8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x763aa8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_763aac:
    // 0x763aac: 0x48431000  cfc2.ni     $v1, $vi2
    ctx->pc = 0x763aacu;
    SET_GPR_U32(ctx, 3, ctx->vu0_vpu_stat);
label_763ab0:
    // 0x763ab0: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x763ab0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
label_763ab4:
    // 0x763ab4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x763ab4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_763ab8:
    // 0x763ab8: 0xa6030000  sh          $v1, 0x0($s0)
    ctx->pc = 0x763ab8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
label_763abc:
    // 0x763abc: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x763abcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_763ac0:
    // 0x763ac0: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x763ac0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_763ac4:
    // 0x763ac4: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x763ac4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_763ac8:
    // 0x763ac8: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x763ac8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_763acc:
    // 0x763acc: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x763accu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_763ad0:
    // 0x763ad0: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x763ad0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_763ad4:
    // 0x763ad4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x763ad4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_763ad8:
    // 0x763ad8: 0xc7ba00f0  lwc1        $f26, 0xF0($sp)
    ctx->pc = 0x763ad8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
label_763adc:
    // 0x763adc: 0xc7b900e8  lwc1        $f25, 0xE8($sp)
    ctx->pc = 0x763adcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
label_763ae0:
    // 0x763ae0: 0xc7b800e0  lwc1        $f24, 0xE0($sp)
    ctx->pc = 0x763ae0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
label_763ae4:
    // 0x763ae4: 0xc7b700d8  lwc1        $f23, 0xD8($sp)
    ctx->pc = 0x763ae4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_763ae8:
    // 0x763ae8: 0xc7b600d0  lwc1        $f22, 0xD0($sp)
    ctx->pc = 0x763ae8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_763aec:
    // 0x763aec: 0xc7b500c8  lwc1        $f21, 0xC8($sp)
    ctx->pc = 0x763aecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_763af0:
    // 0x763af0: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x763af0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_763af4:
    // 0x763af4: 0x3e00008  jr          $ra
label_763af8:
    if (ctx->pc == 0x763AF8u) {
        ctx->pc = 0x763AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x763AF4u;
        // 0x763af8: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x763AFCu;
        goto label_763afc;
    }
    ctx->pc = 0x763AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x763AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x763AF4u;
        // 0x763af8: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x763AF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x763AFCu;
label_763afc:
    // 0x763afc: 0x0  nop
    ctx->pc = 0x763afcu;
    // NOP
}
