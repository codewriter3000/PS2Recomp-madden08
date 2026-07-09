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

// Function: FUN_00619748
// Address: 0x619748 - 0x619a48
void FUN_00619748_0x619748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00619748_0x619748");
#endif

    switch (ctx->pc) {
        case 0x619748u: goto label_619748;
        case 0x61974cu: goto label_61974c;
        case 0x619750u: goto label_619750;
        case 0x619754u: goto label_619754;
        case 0x619758u: goto label_619758;
        case 0x61975cu: goto label_61975c;
        case 0x619760u: goto label_619760;
        case 0x619764u: goto label_619764;
        case 0x619768u: goto label_619768;
        case 0x61976cu: goto label_61976c;
        case 0x619770u: goto label_619770;
        case 0x619774u: goto label_619774;
        case 0x619778u: goto label_619778;
        case 0x61977cu: goto label_61977c;
        case 0x619780u: goto label_619780;
        case 0x619784u: goto label_619784;
        case 0x619788u: goto label_619788;
        case 0x61978cu: goto label_61978c;
        case 0x619790u: goto label_619790;
        case 0x619794u: goto label_619794;
        case 0x619798u: goto label_619798;
        case 0x61979cu: goto label_61979c;
        case 0x6197a0u: goto label_6197a0;
        case 0x6197a4u: goto label_6197a4;
        case 0x6197a8u: goto label_6197a8;
        case 0x6197acu: goto label_6197ac;
        case 0x6197b0u: goto label_6197b0;
        case 0x6197b4u: goto label_6197b4;
        case 0x6197b8u: goto label_6197b8;
        case 0x6197bcu: goto label_6197bc;
        case 0x6197c0u: goto label_6197c0;
        case 0x6197c4u: goto label_6197c4;
        case 0x6197c8u: goto label_6197c8;
        case 0x6197ccu: goto label_6197cc;
        case 0x6197d0u: goto label_6197d0;
        case 0x6197d4u: goto label_6197d4;
        case 0x6197d8u: goto label_6197d8;
        case 0x6197dcu: goto label_6197dc;
        case 0x6197e0u: goto label_6197e0;
        case 0x6197e4u: goto label_6197e4;
        case 0x6197e8u: goto label_6197e8;
        case 0x6197ecu: goto label_6197ec;
        case 0x6197f0u: goto label_6197f0;
        case 0x6197f4u: goto label_6197f4;
        case 0x6197f8u: goto label_6197f8;
        case 0x6197fcu: goto label_6197fc;
        case 0x619800u: goto label_619800;
        case 0x619804u: goto label_619804;
        case 0x619808u: goto label_619808;
        case 0x61980cu: goto label_61980c;
        case 0x619810u: goto label_619810;
        case 0x619814u: goto label_619814;
        case 0x619818u: goto label_619818;
        case 0x61981cu: goto label_61981c;
        case 0x619820u: goto label_619820;
        case 0x619824u: goto label_619824;
        case 0x619828u: goto label_619828;
        case 0x61982cu: goto label_61982c;
        case 0x619830u: goto label_619830;
        case 0x619834u: goto label_619834;
        case 0x619838u: goto label_619838;
        case 0x61983cu: goto label_61983c;
        case 0x619840u: goto label_619840;
        case 0x619844u: goto label_619844;
        case 0x619848u: goto label_619848;
        case 0x61984cu: goto label_61984c;
        case 0x619850u: goto label_619850;
        case 0x619854u: goto label_619854;
        case 0x619858u: goto label_619858;
        case 0x61985cu: goto label_61985c;
        case 0x619860u: goto label_619860;
        case 0x619864u: goto label_619864;
        case 0x619868u: goto label_619868;
        case 0x61986cu: goto label_61986c;
        case 0x619870u: goto label_619870;
        case 0x619874u: goto label_619874;
        case 0x619878u: goto label_619878;
        case 0x61987cu: goto label_61987c;
        case 0x619880u: goto label_619880;
        case 0x619884u: goto label_619884;
        case 0x619888u: goto label_619888;
        case 0x61988cu: goto label_61988c;
        case 0x619890u: goto label_619890;
        case 0x619894u: goto label_619894;
        case 0x619898u: goto label_619898;
        case 0x61989cu: goto label_61989c;
        case 0x6198a0u: goto label_6198a0;
        case 0x6198a4u: goto label_6198a4;
        case 0x6198a8u: goto label_6198a8;
        case 0x6198acu: goto label_6198ac;
        case 0x6198b0u: goto label_6198b0;
        case 0x6198b4u: goto label_6198b4;
        case 0x6198b8u: goto label_6198b8;
        case 0x6198bcu: goto label_6198bc;
        case 0x6198c0u: goto label_6198c0;
        case 0x6198c4u: goto label_6198c4;
        case 0x6198c8u: goto label_6198c8;
        case 0x6198ccu: goto label_6198cc;
        case 0x6198d0u: goto label_6198d0;
        case 0x6198d4u: goto label_6198d4;
        case 0x6198d8u: goto label_6198d8;
        case 0x6198dcu: goto label_6198dc;
        case 0x6198e0u: goto label_6198e0;
        case 0x6198e4u: goto label_6198e4;
        case 0x6198e8u: goto label_6198e8;
        case 0x6198ecu: goto label_6198ec;
        case 0x6198f0u: goto label_6198f0;
        case 0x6198f4u: goto label_6198f4;
        case 0x6198f8u: goto label_6198f8;
        case 0x6198fcu: goto label_6198fc;
        case 0x619900u: goto label_619900;
        case 0x619904u: goto label_619904;
        case 0x619908u: goto label_619908;
        case 0x61990cu: goto label_61990c;
        case 0x619910u: goto label_619910;
        case 0x619914u: goto label_619914;
        case 0x619918u: goto label_619918;
        case 0x61991cu: goto label_61991c;
        case 0x619920u: goto label_619920;
        case 0x619924u: goto label_619924;
        case 0x619928u: goto label_619928;
        case 0x61992cu: goto label_61992c;
        case 0x619930u: goto label_619930;
        case 0x619934u: goto label_619934;
        case 0x619938u: goto label_619938;
        case 0x61993cu: goto label_61993c;
        case 0x619940u: goto label_619940;
        case 0x619944u: goto label_619944;
        case 0x619948u: goto label_619948;
        case 0x61994cu: goto label_61994c;
        case 0x619950u: goto label_619950;
        case 0x619954u: goto label_619954;
        case 0x619958u: goto label_619958;
        case 0x61995cu: goto label_61995c;
        case 0x619960u: goto label_619960;
        case 0x619964u: goto label_619964;
        case 0x619968u: goto label_619968;
        case 0x61996cu: goto label_61996c;
        case 0x619970u: goto label_619970;
        case 0x619974u: goto label_619974;
        case 0x619978u: goto label_619978;
        case 0x61997cu: goto label_61997c;
        case 0x619980u: goto label_619980;
        case 0x619984u: goto label_619984;
        case 0x619988u: goto label_619988;
        case 0x61998cu: goto label_61998c;
        case 0x619990u: goto label_619990;
        case 0x619994u: goto label_619994;
        case 0x619998u: goto label_619998;
        case 0x61999cu: goto label_61999c;
        case 0x6199a0u: goto label_6199a0;
        case 0x6199a4u: goto label_6199a4;
        case 0x6199a8u: goto label_6199a8;
        case 0x6199acu: goto label_6199ac;
        case 0x6199b0u: goto label_6199b0;
        case 0x6199b4u: goto label_6199b4;
        case 0x6199b8u: goto label_6199b8;
        case 0x6199bcu: goto label_6199bc;
        case 0x6199c0u: goto label_6199c0;
        case 0x6199c4u: goto label_6199c4;
        case 0x6199c8u: goto label_6199c8;
        case 0x6199ccu: goto label_6199cc;
        case 0x6199d0u: goto label_6199d0;
        case 0x6199d4u: goto label_6199d4;
        case 0x6199d8u: goto label_6199d8;
        case 0x6199dcu: goto label_6199dc;
        case 0x6199e0u: goto label_6199e0;
        case 0x6199e4u: goto label_6199e4;
        case 0x6199e8u: goto label_6199e8;
        case 0x6199ecu: goto label_6199ec;
        case 0x6199f0u: goto label_6199f0;
        case 0x6199f4u: goto label_6199f4;
        case 0x6199f8u: goto label_6199f8;
        case 0x6199fcu: goto label_6199fc;
        case 0x619a00u: goto label_619a00;
        case 0x619a04u: goto label_619a04;
        case 0x619a08u: goto label_619a08;
        case 0x619a0cu: goto label_619a0c;
        case 0x619a10u: goto label_619a10;
        case 0x619a14u: goto label_619a14;
        case 0x619a18u: goto label_619a18;
        case 0x619a1cu: goto label_619a1c;
        case 0x619a20u: goto label_619a20;
        case 0x619a24u: goto label_619a24;
        case 0x619a28u: goto label_619a28;
        case 0x619a2cu: goto label_619a2c;
        case 0x619a30u: goto label_619a30;
        case 0x619a34u: goto label_619a34;
        case 0x619a38u: goto label_619a38;
        case 0x619a3cu: goto label_619a3c;
        case 0x619a40u: goto label_619a40;
        case 0x619a44u: goto label_619a44;
        default: break;
    }

    ctx->pc = 0x619748u;

label_619748:
    // 0x619748: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x619748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_61974c:
    // 0x61974c: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x61974cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
label_619750:
    // 0x619750: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x619750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_619754:
    // 0x619754: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x619754u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_619758:
    // 0x619758: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x619758u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_61975c:
    // 0x61975c: 0x24638f10  addiu       $v1, $v1, -0x70F0
    ctx->pc = 0x61975cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938384));
label_619760:
    // 0x619760: 0x122880  sll         $a1, $s2, 2
    ctx->pc = 0x619760u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_619764:
    // 0x619764: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x619764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_619768:
    // 0x619768: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x619768u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_61976c:
    // 0x61976c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x61976cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_619770:
    // 0x619770: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x619770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_619774:
    // 0x619774: 0x24428ef8  addiu       $v0, $v0, -0x7108
    ctx->pc = 0x619774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938360));
label_619778:
    // 0x619778: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x619778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_61977c:
    // 0x61977c: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x61977cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_619780:
    // 0x619780: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x619780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_619784:
    // 0x619784: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x619784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_619788:
    // 0x619788: 0xe7b90088  swc1        $f25, 0x88($sp)
    ctx->pc = 0x619788u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
label_61978c:
    // 0x61978c: 0xe7b80080  swc1        $f24, 0x80($sp)
    ctx->pc = 0x61978cu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
label_619790:
    // 0x619790: 0xe7b70078  swc1        $f23, 0x78($sp)
    ctx->pc = 0x619790u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
label_619794:
    // 0x619794: 0xe7b60070  swc1        $f22, 0x70($sp)
    ctx->pc = 0x619794u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
label_619798:
    // 0x619798: 0xe7b50068  swc1        $f21, 0x68($sp)
    ctx->pc = 0x619798u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
label_61979c:
    // 0x61979c: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x61979cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
label_6197a0:
    // 0x6197a0: 0xc4790000  lwc1        $f25, 0x0($v1)
    ctx->pc = 0x6197a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
label_6197a4:
    // 0x6197a4: 0xc175782  jal         func_5D5E08
label_6197a8:
    if (ctx->pc == 0x6197A8u) {
        ctx->pc = 0x6197A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6197A4u;
        // 0x6197a8: 0xc4b50000  lwc1        $f21, 0x0($a1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x6197ACu;
        goto label_6197ac;
    }
    ctx->pc = 0x6197A4u;
    SET_GPR_U32(ctx, 31, 0x6197ACu);
    ctx->pc = 0x6197A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6197A4u;
    // 0x6197a8: 0xc4b50000  lwc1        $f21, 0x0($a1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E08u, 0x6197A4u, 0x6197ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6197ACu;
label_6197ac:
    // 0x6197ac: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
label_6197b0:
    if (ctx->pc == 0x6197B0u) {
        ctx->pc = 0x6197B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6197ACu;
        // 0x6197b0: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6197B4u;
        goto label_6197b4;
    }
    ctx->pc = 0x6197ACu;
    {
        const bool branch_taken_0x6197ac = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x6197B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6197ACu;
        // 0x6197b0: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6197ac) {
            ctx->pc = 0x6197C8u;
            goto label_6197c8;
        }
    }
    ctx->pc = 0x6197B4u;
label_6197b4:
    // 0x6197b4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x6197b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_6197b8:
    // 0x6197b8: 0x0  nop
    ctx->pc = 0x6197b8u;
    // NOP
label_6197bc:
    // 0x6197bc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x6197bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_6197c0:
    // 0x6197c0: 0x10000007  b           . + 4 + (0x7 << 2)
label_6197c4:
    if (ctx->pc == 0x6197C4u) {
        ctx->pc = 0x6197C8u;
        goto label_6197c8;
    }
    ctx->pc = 0x6197C0u;
    {
        const bool branch_taken_0x6197c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6197c0) {
            ctx->pc = 0x6197E0u;
            goto label_6197e0;
        }
    }
    ctx->pc = 0x6197C8u;
label_6197c8:
    // 0x6197c8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x6197c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_6197cc:
    // 0x6197cc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6197ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_6197d0:
    // 0x6197d0: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x6197d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_6197d4:
    // 0x6197d4: 0x0  nop
    ctx->pc = 0x6197d4u;
    // NOP
label_6197d8:
    // 0x6197d8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x6197d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_6197dc:
    // 0x6197dc: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x6197dcu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_6197e0:
    // 0x6197e0: 0x3c013a91  lui         $at, 0x3A91
    ctx->pc = 0x6197e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14993 << 16));
label_6197e4:
    // 0x6197e4: 0x3421a2b4  ori         $at, $at, 0xA2B4
    ctx->pc = 0x6197e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)41652);
label_6197e8:
    // 0x6197e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6197e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_6197ec:
    // 0x6197ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6197ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6197f0:
    // 0x6197f0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6197f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_6197f4:
    // 0x6197f4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6197f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_6197f8:
    // 0x6197f8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x6197f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_6197fc:
    // 0x6197fc: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x6197fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
label_619800:
    // 0x619800: 0x24100064  addiu       $s0, $zero, 0x64
    ctx->pc = 0x619800u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_619804:
    // 0x619804: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x619804u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
label_619808:
    // 0x619808: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x619808u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
label_61980c:
    // 0x61980c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61980cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_619810:
    // 0x619810: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x619810u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_619814:
    // 0x619814: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x619814u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
label_619818:
    // 0x619818: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x619818u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
label_61981c:
    // 0x61981c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x61981cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_619820:
    // 0x619820: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x619820u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_619824:
    // 0x619824: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x619824u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_619828:
    // 0x619828: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x619828u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
label_61982c:
    // 0x61982c: 0x4600ad40  add.s       $f21, $f21, $f0
    ctx->pc = 0x61982cu;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
label_619830:
    // 0x619830: 0xc123e88  jal         func_48FA20
label_619834:
    if (ctx->pc == 0x619834u) {
        ctx->pc = 0x619834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619830u;
        // 0x619834: 0x4601ad69  min.s       $f21, $f21, $f1 (Delay Slot)
        ctx->f[21] = std::min(ctx->f[21], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x619838u;
        goto label_619838;
    }
    ctx->pc = 0x619830u;
    SET_GPR_U32(ctx, 31, 0x619838u);
    ctx->pc = 0x619834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x619830u;
    // 0x619834: 0x4601ad69  min.s       $f21, $f21, $f1 (Delay Slot)
    ctx->f[21] = std::min(ctx->f[21], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x619830u, 0x619838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619838u;
label_619838:
    // 0x619838: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x619838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_61983c:
    // 0x61983c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x61983cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_619840:
    // 0x619840: 0xc123e88  jal         func_48FA20
label_619844:
    if (ctx->pc == 0x619844u) {
        ctx->pc = 0x619844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619840u;
        // 0x619844: 0x305400ff  andi        $s4, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x619848u;
        goto label_619848;
    }
    ctx->pc = 0x619840u;
    SET_GPR_U32(ctx, 31, 0x619848u);
    ctx->pc = 0x619844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x619840u;
    // 0x619844: 0x305400ff  andi        $s4, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x619840u, 0x619848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619848u;
label_619848:
    // 0x619848: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x619848u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_61984c:
    // 0x61984c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x61984cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_619850:
    // 0x619850: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x619850u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_619854:
    // 0x619854: 0x0  nop
    ctx->pc = 0x619854u;
    // NOP
label_619858:
    // 0x619858: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x619858u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_61985c:
    // 0x61985c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x61985cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_619860:
    // 0x619860: 0xc123e88  jal         func_48FA20
label_619864:
    if (ctx->pc == 0x619864u) {
        ctx->pc = 0x619864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619860u;
        // 0x619864: 0x46140602  mul.s       $f24, $f0, $f20 (Delay Slot)
        ctx->f[24] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x619868u;
        goto label_619868;
    }
    ctx->pc = 0x619860u;
    SET_GPR_U32(ctx, 31, 0x619868u);
    ctx->pc = 0x619864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x619860u;
    // 0x619864: 0x46140602  mul.s       $f24, $f0, $f20 (Delay Slot)
    ctx->f[24] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x619860u, 0x619868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619868u;
label_619868:
    // 0x619868: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x619868u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_61986c:
    // 0x61986c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x61986cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_619870:
    // 0x619870: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x619870u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_619874:
    // 0x619874: 0x0  nop
    ctx->pc = 0x619874u;
    // NOP
label_619878:
    // 0x619878: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x619878u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_61987c:
    // 0x61987c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x61987cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_619880:
    // 0x619880: 0xc123e88  jal         func_48FA20
label_619884:
    if (ctx->pc == 0x619884u) {
        ctx->pc = 0x619884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619880u;
        // 0x619884: 0x461405c2  mul.s       $f23, $f0, $f20 (Delay Slot)
        ctx->f[23] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x619888u;
        goto label_619888;
    }
    ctx->pc = 0x619880u;
    SET_GPR_U32(ctx, 31, 0x619888u);
    ctx->pc = 0x619884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x619880u;
    // 0x619884: 0x461405c2  mul.s       $f23, $f0, $f20 (Delay Slot)
    ctx->f[23] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x619880u, 0x619888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619888u;
label_619888:
    // 0x619888: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x619888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_61988c:
    // 0x61988c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x61988cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_619890:
    // 0x619890: 0xc123e88  jal         func_48FA20
label_619894:
    if (ctx->pc == 0x619894u) {
        ctx->pc = 0x619894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619890u;
        // 0x619894: 0x305300ff  andi        $s3, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x619898u;
        goto label_619898;
    }
    ctx->pc = 0x619890u;
    SET_GPR_U32(ctx, 31, 0x619898u);
    ctx->pc = 0x619894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x619890u;
    // 0x619894: 0x305300ff  andi        $s3, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x619890u, 0x619898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619898u;
label_619898:
    // 0x619898: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x619898u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_61989c:
    // 0x61989c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x61989cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6198a0:
    // 0x6198a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6198a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_6198a4:
    // 0x6198a4: 0x0  nop
    ctx->pc = 0x6198a4u;
    // NOP
label_6198a8:
    // 0x6198a8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6198a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_6198ac:
    // 0x6198ac: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x6198acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_6198b0:
    // 0x6198b0: 0xc123e88  jal         func_48FA20
label_6198b4:
    if (ctx->pc == 0x6198B4u) {
        ctx->pc = 0x6198B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6198B0u;
        // 0x6198b4: 0x46140582  mul.s       $f22, $f0, $f20 (Delay Slot)
        ctx->f[22] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6198B8u;
        goto label_6198b8;
    }
    ctx->pc = 0x6198B0u;
    SET_GPR_U32(ctx, 31, 0x6198B8u);
    ctx->pc = 0x6198B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6198B0u;
    // 0x6198b4: 0x46140582  mul.s       $f22, $f0, $f20 (Delay Slot)
    ctx->f[22] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x6198B0u, 0x6198B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6198B8u;
label_6198b8:
    // 0x6198b8: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x6198b8u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_6198bc:
    // 0x6198bc: 0x8f849c78  lw          $a0, -0x6388($gp)
    ctx->pc = 0x6198bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941816)));
label_6198c0:
    // 0x6198c0: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x6198c0u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_6198c4:
    // 0x6198c4: 0x0  nop
    ctx->pc = 0x6198c4u;
    // NOP
label_6198c8:
    // 0x6198c8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6198c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_6198cc:
    // 0x6198cc: 0x94820004  lhu         $v0, 0x4($a0)
    ctx->pc = 0x6198ccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
label_6198d0:
    // 0x6198d0: 0x1040004f  beqz        $v0, . + 4 + (0x4F << 2)
label_6198d4:
    if (ctx->pc == 0x6198D4u) {
        ctx->pc = 0x6198D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6198D0u;
        // 0x6198d4: 0x46140502  mul.s       $f20, $f0, $f20 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6198D8u;
        goto label_6198d8;
    }
    ctx->pc = 0x6198D0u;
    {
        const bool branch_taken_0x6198d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6198D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6198D0u;
        // 0x6198d4: 0x46140502  mul.s       $f20, $f0, $f20 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6198d0) {
            ctx->pc = 0x619A10u;
            goto label_619a10;
        }
    }
    ctx->pc = 0x6198D8u;
label_6198d8:
    // 0x6198d8: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x6198d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_6198dc:
    // 0x6198dc: 0x0  nop
    ctx->pc = 0x6198dcu;
    // NOP
label_6198e0:
    // 0x6198e0: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x6198e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_6198e4:
    // 0x6198e4: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x6198e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_6198e8:
    // 0x6198e8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6198e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_6198ec:
    // 0x6198ec: 0x16430005  bne         $s2, $v1, . + 4 + (0x5 << 2)
label_6198f0:
    if (ctx->pc == 0x6198F0u) {
        ctx->pc = 0x6198F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6198ECu;
        // 0x6198f0: 0x828021  addu        $s0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6198F4u;
        goto label_6198f4;
    }
    ctx->pc = 0x6198ECu;
    {
        const bool branch_taken_0x6198ec = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        ctx->pc = 0x6198F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6198ECu;
        // 0x6198f0: 0x828021  addu        $s0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6198ec) {
            ctx->pc = 0x619904u;
            goto label_619904;
        }
    }
    ctx->pc = 0x6198F4u;
label_6198f4:
    // 0x6198f4: 0xc1863f8  jal         func_618FE0
label_6198f8:
    if (ctx->pc == 0x6198F8u) {
        ctx->pc = 0x6198F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6198F4u;
        // 0x6198f8: 0x86040010  lh          $a0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6198FCu;
        goto label_6198fc;
    }
    ctx->pc = 0x6198F4u;
    SET_GPR_U32(ctx, 31, 0x6198FCu);
    ctx->pc = 0x6198F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6198F4u;
    // 0x6198f8: 0x86040010  lh          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x618FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x618FE0u, 0x6198F4u, 0x6198FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6198FCu;
label_6198fc:
    // 0x6198fc: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_619900:
    if (ctx->pc == 0x619900u) {
        ctx->pc = 0x619904u;
        goto label_619904;
    }
    ctx->pc = 0x6198FCu;
    {
        const bool branch_taken_0x6198fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6198fc) {
            ctx->pc = 0x61991Cu;
            goto label_61991c;
        }
    }
    ctx->pc = 0x619904u;
label_619904:
    // 0x619904: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x619904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_619908:
    // 0x619908: 0xc186270  jal         func_6189C0
label_61990c:
    if (ctx->pc == 0x61990Cu) {
        ctx->pc = 0x61990Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619908u;
        // 0x61990c: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x619910u;
        goto label_619910;
    }
    ctx->pc = 0x619908u;
    SET_GPR_U32(ctx, 31, 0x619910u);
    ctx->pc = 0x61990Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x619908u;
    // 0x61990c: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6189C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6189C0u, 0x619908u, 0x619910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619910u;
label_619910:
    // 0x619910: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x619910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_619914:
    // 0x619914: 0xc1862d6  jal         func_618B58
label_619918:
    if (ctx->pc == 0x619918u) {
        ctx->pc = 0x619918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619914u;
        // 0x619918: 0x4600cb06  mov.s       $f12, $f25 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[25]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x61991Cu;
        goto label_61991c;
    }
    ctx->pc = 0x619914u;
    SET_GPR_U32(ctx, 31, 0x61991Cu);
    ctx->pc = 0x619918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x619914u;
    // 0x619918: 0x4600cb06  mov.s       $f12, $f25 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[25]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x618B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x618B58u, 0x619914u, 0x61991Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61991Cu;
label_61991c:
    // 0x61991c: 0xc1860b6  jal         func_6182D8
label_619920:
    if (ctx->pc == 0x619920u) {
        ctx->pc = 0x619920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61991Cu;
        // 0x619920: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x619924u;
        goto label_619924;
    }
    ctx->pc = 0x61991Cu;
    SET_GPR_U32(ctx, 31, 0x619924u);
    ctx->pc = 0x619920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61991Cu;
    // 0x619920: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6182D8u, 0x61991Cu, 0x619924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619924u;
label_619924:
    // 0x619924: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
label_619928:
    if (ctx->pc == 0x619928u) {
        ctx->pc = 0x619928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619924u;
        // 0x619928: 0x8f849c78  lw          $a0, -0x6388($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941816)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x61992Cu;
        goto label_61992c;
    }
    ctx->pc = 0x619924u;
    {
        const bool branch_taken_0x619924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x619928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619924u;
        // 0x619928: 0x8f849c78  lw          $a0, -0x6388($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941816)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x619924) {
            ctx->pc = 0x6199F8u;
            goto label_6199f8;
        }
    }
    ctx->pc = 0x61992Cu;
label_61992c:
    // 0x61992c: 0x92020014  lbu         $v0, 0x14($s0)
    ctx->pc = 0x61992cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
label_619930:
    // 0x619930: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_619934:
    if (ctx->pc == 0x619934u) {
        ctx->pc = 0x619934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619930u;
        // 0x619934: 0x4600b046  mov.s       $f1, $f22 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x619938u;
        goto label_619938;
    }
    ctx->pc = 0x619930u;
    {
        const bool branch_taken_0x619930 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x619934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619930u;
        // 0x619934: 0x4600b046  mov.s       $f1, $f22 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x619930) {
            ctx->pc = 0x619948u;
            goto label_619948;
        }
    }
    ctx->pc = 0x619938u;
label_619938:
    // 0x619938: 0x4600c046  mov.s       $f1, $f24
    ctx->pc = 0x619938u;
    ctx->f[1] = FPU_MOV_S(ctx->f[24]);
label_61993c:
    // 0x61993c: 0x4600b886  mov.s       $f2, $f23
    ctx->pc = 0x61993cu;
    ctx->f[2] = FPU_MOV_S(ctx->f[23]);
label_619940:
    // 0x619940: 0x10000003  b           . + 4 + (0x3 << 2)
label_619944:
    if (ctx->pc == 0x619944u) {
        ctx->pc = 0x619944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619940u;
        // 0x619944: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x619948u;
        goto label_619948;
    }
    ctx->pc = 0x619940u;
    {
        const bool branch_taken_0x619940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x619944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619940u;
        // 0x619944: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x619940) {
            ctx->pc = 0x619950u;
            goto label_619950;
        }
    }
    ctx->pc = 0x619948u;
label_619948:
    // 0x619948: 0x4600a086  mov.s       $f2, $f20
    ctx->pc = 0x619948u;
    ctx->f[2] = FPU_MOV_S(ctx->f[20]);
label_61994c:
    // 0x61994c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x61994cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_619950:
    // 0x619950: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
label_619954:
    if (ctx->pc == 0x619954u) {
        ctx->pc = 0x619954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619950u;
        // 0x619954: 0x8f829c78  lw          $v0, -0x6388($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941816)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x619958u;
        goto label_619958;
    }
    ctx->pc = 0x619950u;
    {
        const bool branch_taken_0x619950 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x619954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619950u;
        // 0x619954: 0x8f829c78  lw          $v0, -0x6388($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941816)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x619950) {
            ctx->pc = 0x6199A0u;
            goto label_6199a0;
        }
    }
    ctx->pc = 0x619958u;
label_619958:
    // 0x619958: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x619958u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_61995c:
    // 0x61995c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x61995cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_619960:
    // 0x619960: 0x0  nop
    ctx->pc = 0x619960u;
    // NOP
label_619964:
    // 0x619964: 0x4502000f  bc1fl       . + 4 + (0xF << 2)
label_619968:
    if (ctx->pc == 0x619968u) {
        ctx->pc = 0x619968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619964u;
        // 0x619968: 0x90430006  lbu         $v1, 0x6($v0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x61996Cu;
        goto label_61996c;
    }
    ctx->pc = 0x619964u;
    {
        const bool branch_taken_0x619964 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x619964) {
            ctx->pc = 0x619968u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x619964u;
            // 0x619968: 0x90430006  lbu         $v1, 0x6($v0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6199A4u;
            goto label_6199a4;
        }
    }
    ctx->pc = 0x61996Cu;
label_61996c:
    // 0x61996c: 0x92030015  lbu         $v1, 0x15($s0)
    ctx->pc = 0x61996cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
label_619970:
    // 0x619970: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x619970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_619974:
    // 0x619974: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_619978:
    if (ctx->pc == 0x619978u) {
        ctx->pc = 0x619978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619974u;
        // 0x619978: 0x306200fe  andi        $v0, $v1, 0xFE (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)254);
        ctx->in_delay_slot = false;
        ctx->pc = 0x61997Cu;
        goto label_61997c;
    }
    ctx->pc = 0x619974u;
    {
        const bool branch_taken_0x619974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x619978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619974u;
        // 0x619978: 0x306200fe  andi        $v0, $v1, 0xFE (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)254);
        ctx->in_delay_slot = false;
        if (branch_taken_0x619974) {
            ctx->pc = 0x61999Cu;
            goto label_61999c;
        }
    }
    ctx->pc = 0x61997Cu;
label_61997c:
    // 0x61997c: 0xa2020015  sb          $v0, 0x15($s0)
    ctx->pc = 0x61997cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 2));
label_619980:
    // 0x619980: 0x8f829c7c  lw          $v0, -0x6384($gp)
    ctx->pc = 0x619980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941820)));
label_619984:
    // 0x619984: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
label_619988:
    if (ctx->pc == 0x619988u) {
        ctx->pc = 0x619988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619984u;
        // 0x619988: 0x8f849c78  lw          $a0, -0x6388($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941816)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x61998Cu;
        goto label_61998c;
    }
    ctx->pc = 0x619984u;
    {
        const bool branch_taken_0x619984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x619988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619984u;
        // 0x619988: 0x8f849c78  lw          $a0, -0x6388($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941816)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x619984) {
            ctx->pc = 0x6199F8u;
            goto label_6199f8;
        }
    }
    ctx->pc = 0x61998Cu;
label_61998c:
    // 0x61998c: 0x40f809  jalr        $v0
label_619990:
    if (ctx->pc == 0x619990u) {
        ctx->pc = 0x619990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61998Cu;
        // 0x619990: 0x96040010  lhu         $a0, 0x10($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x619994u;
        goto label_619994;
    }
    ctx->pc = 0x61998Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x619994u);
        ctx->pc = 0x619990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61998Cu;
        // 0x619990: 0x96040010  lhu         $a0, 0x10($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61998Cu, 0x619994u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x619994u;
label_619994:
    // 0x619994: 0x10000018  b           . + 4 + (0x18 << 2)
label_619998:
    if (ctx->pc == 0x619998u) {
        ctx->pc = 0x619998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619994u;
        // 0x619998: 0x8f849c78  lw          $a0, -0x6388($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941816)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x61999Cu;
        goto label_61999c;
    }
    ctx->pc = 0x619994u;
    {
        const bool branch_taken_0x619994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x619998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619994u;
        // 0x619998: 0x8f849c78  lw          $a0, -0x6388($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941816)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x619994) {
            ctx->pc = 0x6199F8u;
            goto label_6199f8;
        }
    }
    ctx->pc = 0x61999Cu;
label_61999c:
    // 0x61999c: 0x8f829c78  lw          $v0, -0x6388($gp)
    ctx->pc = 0x61999cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941816)));
label_6199a0:
    // 0x6199a0: 0x90430006  lbu         $v1, 0x6($v0)
    ctx->pc = 0x6199a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
label_6199a4:
    // 0x6199a4: 0x50600014  beql        $v1, $zero, . + 4 + (0x14 << 2)
label_6199a8:
    if (ctx->pc == 0x6199A8u) {
        ctx->pc = 0x6199A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6199A4u;
        // 0x6199a8: 0x8f849c78  lw          $a0, -0x6388($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941816)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6199ACu;
        goto label_6199ac;
    }
    ctx->pc = 0x6199A4u;
    {
        const bool branch_taken_0x6199a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6199a4) {
            ctx->pc = 0x6199A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6199A4u;
            // 0x6199a8: 0x8f849c78  lw          $a0, -0x6388($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941816)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6199F8u;
            goto label_6199f8;
        }
    }
    ctx->pc = 0x6199ACu;
label_6199ac:
    // 0x6199ac: 0x50800012  beql        $a0, $zero, . + 4 + (0x12 << 2)
label_6199b0:
    if (ctx->pc == 0x6199B0u) {
        ctx->pc = 0x6199B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6199ACu;
        // 0x6199b0: 0x8f849c78  lw          $a0, -0x6388($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941816)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6199B4u;
        goto label_6199b4;
    }
    ctx->pc = 0x6199ACu;
    {
        const bool branch_taken_0x6199ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x6199ac) {
            ctx->pc = 0x6199B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6199ACu;
            // 0x6199b0: 0x8f849c78  lw          $a0, -0x6388($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941816)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6199F8u;
            goto label_6199f8;
        }
    }
    ctx->pc = 0x6199B4u;
label_6199b4:
    // 0x6199b4: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x6199b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_6199b8:
    // 0x6199b8: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x6199b8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_6199bc:
    // 0x6199bc: 0x0  nop
    ctx->pc = 0x6199bcu;
    // NOP
label_6199c0:
    // 0x6199c0: 0x4502000d  bc1fl       . + 4 + (0xD << 2)
label_6199c4:
    if (ctx->pc == 0x6199C4u) {
        ctx->pc = 0x6199C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6199C0u;
        // 0x6199c4: 0x8f849c78  lw          $a0, -0x6388($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941816)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6199C8u;
        goto label_6199c8;
    }
    ctx->pc = 0x6199C0u;
    {
        const bool branch_taken_0x6199c0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6199c0) {
            ctx->pc = 0x6199C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6199C0u;
            // 0x6199c4: 0x8f849c78  lw          $a0, -0x6388($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941816)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6199F8u;
            goto label_6199f8;
        }
    }
    ctx->pc = 0x6199C8u;
label_6199c8:
    // 0x6199c8: 0x92030015  lbu         $v1, 0x15($s0)
    ctx->pc = 0x6199c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
label_6199cc:
    // 0x6199cc: 0x38620001  xori        $v0, $v1, 0x1
    ctx->pc = 0x6199ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
label_6199d0:
    // 0x6199d0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x6199d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_6199d4:
    // 0x6199d4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_6199d8:
    if (ctx->pc == 0x6199D8u) {
        ctx->pc = 0x6199D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6199D4u;
        // 0x6199d8: 0x34620001  ori         $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6199DCu;
        goto label_6199dc;
    }
    ctx->pc = 0x6199D4u;
    {
        const bool branch_taken_0x6199d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6199D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6199D4u;
        // 0x6199d8: 0x34620001  ori         $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6199d4) {
            ctx->pc = 0x6199F4u;
            goto label_6199f4;
        }
    }
    ctx->pc = 0x6199DCu;
label_6199dc:
    // 0x6199dc: 0xa2020015  sb          $v0, 0x15($s0)
    ctx->pc = 0x6199dcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 2));
label_6199e0:
    // 0x6199e0: 0x8f829c80  lw          $v0, -0x6380($gp)
    ctx->pc = 0x6199e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941824)));
label_6199e4:
    // 0x6199e4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_6199e8:
    if (ctx->pc == 0x6199E8u) {
        ctx->pc = 0x6199E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6199E4u;
        // 0x6199e8: 0x8f849c78  lw          $a0, -0x6388($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941816)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6199ECu;
        goto label_6199ec;
    }
    ctx->pc = 0x6199E4u;
    {
        const bool branch_taken_0x6199e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6199E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6199E4u;
        // 0x6199e8: 0x8f849c78  lw          $a0, -0x6388($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941816)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6199e4) {
            ctx->pc = 0x6199F8u;
            goto label_6199f8;
        }
    }
    ctx->pc = 0x6199ECu;
label_6199ec:
    // 0x6199ec: 0x40f809  jalr        $v0
label_6199f0:
    if (ctx->pc == 0x6199F0u) {
        ctx->pc = 0x6199F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6199ECu;
        // 0x6199f0: 0x96040010  lhu         $a0, 0x10($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6199F4u;
        goto label_6199f4;
    }
    ctx->pc = 0x6199ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6199F4u);
        ctx->pc = 0x6199F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6199ECu;
        // 0x6199f0: 0x96040010  lhu         $a0, 0x10($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6199ECu, 0x6199F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6199F4u;
label_6199f4:
    // 0x6199f4: 0x8f849c78  lw          $a0, -0x6388($gp)
    ctx->pc = 0x6199f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941816)));
label_6199f8:
    // 0x6199f8: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x6199f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_6199fc:
    // 0x6199fc: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x6199fcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_619a00:
    // 0x619a00: 0x94820004  lhu         $v0, 0x4($a0)
    ctx->pc = 0x619a00u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
label_619a04:
    // 0x619a04: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x619a04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_619a08:
    // 0x619a08: 0x1440ffb5  bnez        $v0, . + 4 + (-0x4B << 2)
label_619a0c:
    if (ctx->pc == 0x619A0Cu) {
        ctx->pc = 0x619A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619A08u;
        // 0x619a0c: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x619A10u;
        goto label_619a10;
    }
    ctx->pc = 0x619A08u;
    {
        const bool branch_taken_0x619a08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x619A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619A08u;
        // 0x619a0c: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x619a08) {
            ctx->pc = 0x6198E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6198e0;
        }
    }
    ctx->pc = 0x619A10u;
label_619a10:
    // 0x619a10: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x619a10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_619a14:
    // 0x619a14: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x619a14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_619a18:
    // 0x619a18: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x619a18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_619a1c:
    // 0x619a1c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x619a1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_619a20:
    // 0x619a20: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x619a20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_619a24:
    // 0x619a24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x619a24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_619a28:
    // 0x619a28: 0xc7b90088  lwc1        $f25, 0x88($sp)
    ctx->pc = 0x619a28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
label_619a2c:
    // 0x619a2c: 0xc7b80080  lwc1        $f24, 0x80($sp)
    ctx->pc = 0x619a2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
label_619a30:
    // 0x619a30: 0xc7b70078  lwc1        $f23, 0x78($sp)
    ctx->pc = 0x619a30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_619a34:
    // 0x619a34: 0xc7b60070  lwc1        $f22, 0x70($sp)
    ctx->pc = 0x619a34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_619a38:
    // 0x619a38: 0xc7b50068  lwc1        $f21, 0x68($sp)
    ctx->pc = 0x619a38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_619a3c:
    // 0x619a3c: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x619a3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_619a40:
    // 0x619a40: 0x3e00008  jr          $ra
label_619a44:
    if (ctx->pc == 0x619A44u) {
        ctx->pc = 0x619A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619A40u;
        // 0x619a44: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x619A48u;
        goto label_fallthrough_0x619a40;
    }
    ctx->pc = 0x619A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x619A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619A40u;
        // 0x619a44: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x619A40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x619a40:
    ctx->pc = 0x619A48u;
}
