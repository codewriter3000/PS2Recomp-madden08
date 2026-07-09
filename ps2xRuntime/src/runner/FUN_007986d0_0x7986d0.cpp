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

// Function: FUN_007986d0
// Address: 0x7986d0 - 0x798af8
void FUN_007986d0_0x7986d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007986d0_0x7986d0");
#endif

    switch (ctx->pc) {
        case 0x7986d0u: goto label_7986d0;
        case 0x7986d4u: goto label_7986d4;
        case 0x7986d8u: goto label_7986d8;
        case 0x7986dcu: goto label_7986dc;
        case 0x7986e0u: goto label_7986e0;
        case 0x7986e4u: goto label_7986e4;
        case 0x7986e8u: goto label_7986e8;
        case 0x7986ecu: goto label_7986ec;
        case 0x7986f0u: goto label_7986f0;
        case 0x7986f4u: goto label_7986f4;
        case 0x7986f8u: goto label_7986f8;
        case 0x7986fcu: goto label_7986fc;
        case 0x798700u: goto label_798700;
        case 0x798704u: goto label_798704;
        case 0x798708u: goto label_798708;
        case 0x79870cu: goto label_79870c;
        case 0x798710u: goto label_798710;
        case 0x798714u: goto label_798714;
        case 0x798718u: goto label_798718;
        case 0x79871cu: goto label_79871c;
        case 0x798720u: goto label_798720;
        case 0x798724u: goto label_798724;
        case 0x798728u: goto label_798728;
        case 0x79872cu: goto label_79872c;
        case 0x798730u: goto label_798730;
        case 0x798734u: goto label_798734;
        case 0x798738u: goto label_798738;
        case 0x79873cu: goto label_79873c;
        case 0x798740u: goto label_798740;
        case 0x798744u: goto label_798744;
        case 0x798748u: goto label_798748;
        case 0x79874cu: goto label_79874c;
        case 0x798750u: goto label_798750;
        case 0x798754u: goto label_798754;
        case 0x798758u: goto label_798758;
        case 0x79875cu: goto label_79875c;
        case 0x798760u: goto label_798760;
        case 0x798764u: goto label_798764;
        case 0x798768u: goto label_798768;
        case 0x79876cu: goto label_79876c;
        case 0x798770u: goto label_798770;
        case 0x798774u: goto label_798774;
        case 0x798778u: goto label_798778;
        case 0x79877cu: goto label_79877c;
        case 0x798780u: goto label_798780;
        case 0x798784u: goto label_798784;
        case 0x798788u: goto label_798788;
        case 0x79878cu: goto label_79878c;
        case 0x798790u: goto label_798790;
        case 0x798794u: goto label_798794;
        case 0x798798u: goto label_798798;
        case 0x79879cu: goto label_79879c;
        case 0x7987a0u: goto label_7987a0;
        case 0x7987a4u: goto label_7987a4;
        case 0x7987a8u: goto label_7987a8;
        case 0x7987acu: goto label_7987ac;
        case 0x7987b0u: goto label_7987b0;
        case 0x7987b4u: goto label_7987b4;
        case 0x7987b8u: goto label_7987b8;
        case 0x7987bcu: goto label_7987bc;
        case 0x7987c0u: goto label_7987c0;
        case 0x7987c4u: goto label_7987c4;
        case 0x7987c8u: goto label_7987c8;
        case 0x7987ccu: goto label_7987cc;
        case 0x7987d0u: goto label_7987d0;
        case 0x7987d4u: goto label_7987d4;
        case 0x7987d8u: goto label_7987d8;
        case 0x7987dcu: goto label_7987dc;
        case 0x7987e0u: goto label_7987e0;
        case 0x7987e4u: goto label_7987e4;
        case 0x7987e8u: goto label_7987e8;
        case 0x7987ecu: goto label_7987ec;
        case 0x7987f0u: goto label_7987f0;
        case 0x7987f4u: goto label_7987f4;
        case 0x7987f8u: goto label_7987f8;
        case 0x7987fcu: goto label_7987fc;
        case 0x798800u: goto label_798800;
        case 0x798804u: goto label_798804;
        case 0x798808u: goto label_798808;
        case 0x79880cu: goto label_79880c;
        case 0x798810u: goto label_798810;
        case 0x798814u: goto label_798814;
        case 0x798818u: goto label_798818;
        case 0x79881cu: goto label_79881c;
        case 0x798820u: goto label_798820;
        case 0x798824u: goto label_798824;
        case 0x798828u: goto label_798828;
        case 0x79882cu: goto label_79882c;
        case 0x798830u: goto label_798830;
        case 0x798834u: goto label_798834;
        case 0x798838u: goto label_798838;
        case 0x79883cu: goto label_79883c;
        case 0x798840u: goto label_798840;
        case 0x798844u: goto label_798844;
        case 0x798848u: goto label_798848;
        case 0x79884cu: goto label_79884c;
        case 0x798850u: goto label_798850;
        case 0x798854u: goto label_798854;
        case 0x798858u: goto label_798858;
        case 0x79885cu: goto label_79885c;
        case 0x798860u: goto label_798860;
        case 0x798864u: goto label_798864;
        case 0x798868u: goto label_798868;
        case 0x79886cu: goto label_79886c;
        case 0x798870u: goto label_798870;
        case 0x798874u: goto label_798874;
        case 0x798878u: goto label_798878;
        case 0x79887cu: goto label_79887c;
        case 0x798880u: goto label_798880;
        case 0x798884u: goto label_798884;
        case 0x798888u: goto label_798888;
        case 0x79888cu: goto label_79888c;
        case 0x798890u: goto label_798890;
        case 0x798894u: goto label_798894;
        case 0x798898u: goto label_798898;
        case 0x79889cu: goto label_79889c;
        case 0x7988a0u: goto label_7988a0;
        case 0x7988a4u: goto label_7988a4;
        case 0x7988a8u: goto label_7988a8;
        case 0x7988acu: goto label_7988ac;
        case 0x7988b0u: goto label_7988b0;
        case 0x7988b4u: goto label_7988b4;
        case 0x7988b8u: goto label_7988b8;
        case 0x7988bcu: goto label_7988bc;
        case 0x7988c0u: goto label_7988c0;
        case 0x7988c4u: goto label_7988c4;
        case 0x7988c8u: goto label_7988c8;
        case 0x7988ccu: goto label_7988cc;
        case 0x7988d0u: goto label_7988d0;
        case 0x7988d4u: goto label_7988d4;
        case 0x7988d8u: goto label_7988d8;
        case 0x7988dcu: goto label_7988dc;
        case 0x7988e0u: goto label_7988e0;
        case 0x7988e4u: goto label_7988e4;
        case 0x7988e8u: goto label_7988e8;
        case 0x7988ecu: goto label_7988ec;
        case 0x7988f0u: goto label_7988f0;
        case 0x7988f4u: goto label_7988f4;
        case 0x7988f8u: goto label_7988f8;
        case 0x7988fcu: goto label_7988fc;
        case 0x798900u: goto label_798900;
        case 0x798904u: goto label_798904;
        case 0x798908u: goto label_798908;
        case 0x79890cu: goto label_79890c;
        case 0x798910u: goto label_798910;
        case 0x798914u: goto label_798914;
        case 0x798918u: goto label_798918;
        case 0x79891cu: goto label_79891c;
        case 0x798920u: goto label_798920;
        case 0x798924u: goto label_798924;
        case 0x798928u: goto label_798928;
        case 0x79892cu: goto label_79892c;
        case 0x798930u: goto label_798930;
        case 0x798934u: goto label_798934;
        case 0x798938u: goto label_798938;
        case 0x79893cu: goto label_79893c;
        case 0x798940u: goto label_798940;
        case 0x798944u: goto label_798944;
        case 0x798948u: goto label_798948;
        case 0x79894cu: goto label_79894c;
        case 0x798950u: goto label_798950;
        case 0x798954u: goto label_798954;
        case 0x798958u: goto label_798958;
        case 0x79895cu: goto label_79895c;
        case 0x798960u: goto label_798960;
        case 0x798964u: goto label_798964;
        case 0x798968u: goto label_798968;
        case 0x79896cu: goto label_79896c;
        case 0x798970u: goto label_798970;
        case 0x798974u: goto label_798974;
        case 0x798978u: goto label_798978;
        case 0x79897cu: goto label_79897c;
        case 0x798980u: goto label_798980;
        case 0x798984u: goto label_798984;
        case 0x798988u: goto label_798988;
        case 0x79898cu: goto label_79898c;
        case 0x798990u: goto label_798990;
        case 0x798994u: goto label_798994;
        case 0x798998u: goto label_798998;
        case 0x79899cu: goto label_79899c;
        case 0x7989a0u: goto label_7989a0;
        case 0x7989a4u: goto label_7989a4;
        case 0x7989a8u: goto label_7989a8;
        case 0x7989acu: goto label_7989ac;
        case 0x7989b0u: goto label_7989b0;
        case 0x7989b4u: goto label_7989b4;
        case 0x7989b8u: goto label_7989b8;
        case 0x7989bcu: goto label_7989bc;
        case 0x7989c0u: goto label_7989c0;
        case 0x7989c4u: goto label_7989c4;
        case 0x7989c8u: goto label_7989c8;
        case 0x7989ccu: goto label_7989cc;
        case 0x7989d0u: goto label_7989d0;
        case 0x7989d4u: goto label_7989d4;
        case 0x7989d8u: goto label_7989d8;
        case 0x7989dcu: goto label_7989dc;
        case 0x7989e0u: goto label_7989e0;
        case 0x7989e4u: goto label_7989e4;
        case 0x7989e8u: goto label_7989e8;
        case 0x7989ecu: goto label_7989ec;
        case 0x7989f0u: goto label_7989f0;
        case 0x7989f4u: goto label_7989f4;
        case 0x7989f8u: goto label_7989f8;
        case 0x7989fcu: goto label_7989fc;
        case 0x798a00u: goto label_798a00;
        case 0x798a04u: goto label_798a04;
        case 0x798a08u: goto label_798a08;
        case 0x798a0cu: goto label_798a0c;
        case 0x798a10u: goto label_798a10;
        case 0x798a14u: goto label_798a14;
        case 0x798a18u: goto label_798a18;
        case 0x798a1cu: goto label_798a1c;
        case 0x798a20u: goto label_798a20;
        case 0x798a24u: goto label_798a24;
        case 0x798a28u: goto label_798a28;
        case 0x798a2cu: goto label_798a2c;
        case 0x798a30u: goto label_798a30;
        case 0x798a34u: goto label_798a34;
        case 0x798a38u: goto label_798a38;
        case 0x798a3cu: goto label_798a3c;
        case 0x798a40u: goto label_798a40;
        case 0x798a44u: goto label_798a44;
        case 0x798a48u: goto label_798a48;
        case 0x798a4cu: goto label_798a4c;
        case 0x798a50u: goto label_798a50;
        case 0x798a54u: goto label_798a54;
        case 0x798a58u: goto label_798a58;
        case 0x798a5cu: goto label_798a5c;
        case 0x798a60u: goto label_798a60;
        case 0x798a64u: goto label_798a64;
        case 0x798a68u: goto label_798a68;
        case 0x798a6cu: goto label_798a6c;
        case 0x798a70u: goto label_798a70;
        case 0x798a74u: goto label_798a74;
        case 0x798a78u: goto label_798a78;
        case 0x798a7cu: goto label_798a7c;
        case 0x798a80u: goto label_798a80;
        case 0x798a84u: goto label_798a84;
        case 0x798a88u: goto label_798a88;
        case 0x798a8cu: goto label_798a8c;
        case 0x798a90u: goto label_798a90;
        case 0x798a94u: goto label_798a94;
        case 0x798a98u: goto label_798a98;
        case 0x798a9cu: goto label_798a9c;
        case 0x798aa0u: goto label_798aa0;
        case 0x798aa4u: goto label_798aa4;
        case 0x798aa8u: goto label_798aa8;
        case 0x798aacu: goto label_798aac;
        case 0x798ab0u: goto label_798ab0;
        case 0x798ab4u: goto label_798ab4;
        case 0x798ab8u: goto label_798ab8;
        case 0x798abcu: goto label_798abc;
        case 0x798ac0u: goto label_798ac0;
        case 0x798ac4u: goto label_798ac4;
        case 0x798ac8u: goto label_798ac8;
        case 0x798accu: goto label_798acc;
        case 0x798ad0u: goto label_798ad0;
        case 0x798ad4u: goto label_798ad4;
        case 0x798ad8u: goto label_798ad8;
        case 0x798adcu: goto label_798adc;
        case 0x798ae0u: goto label_798ae0;
        case 0x798ae4u: goto label_798ae4;
        case 0x798ae8u: goto label_798ae8;
        case 0x798aecu: goto label_798aec;
        case 0x798af0u: goto label_798af0;
        case 0x798af4u: goto label_798af4;
        default: break;
    }

    ctx->pc = 0x7986d0u;

label_7986d0:
    // 0x7986d0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x7986d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_7986d4:
    // 0x7986d4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7986d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_7986d8:
    // 0x7986d8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x7986d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_7986dc:
    // 0x7986dc: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x7986dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_7986e0:
    // 0x7986e0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7986e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7986e4:
    // 0x7986e4: 0x8c43b868  lw          $v1, -0x4798($v0)
    ctx->pc = 0x7986e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294948968)));
label_7986e8:
    // 0x7986e8: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x7986e8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7986ec:
    // 0x7986ec: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x7986ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_7986f0:
    // 0x7986f0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x7986f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_7986f4:
    // 0x7986f4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x7986f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_7986f8:
    // 0x7986f8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x7986f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_7986fc:
    // 0x7986fc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x7986fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_798700:
    // 0x798700: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x798700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_798704:
    // 0x798704: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x798704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_798708:
    // 0x798708: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x798708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_79870c:
    // 0x79870c: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x79870cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
label_798710:
    // 0x798710: 0x1860001d  blez        $v1, . + 4 + (0x1D << 2)
label_798714:
    if (ctx->pc == 0x798714u) {
        ctx->pc = 0x798714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798710u;
        // 0x798714: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x798718u;
        goto label_798718;
    }
    ctx->pc = 0x798710u;
    {
        const bool branch_taken_0x798710 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x798714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798710u;
        // 0x798714: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x798710) {
            ctx->pc = 0x798788u;
            goto label_798788;
        }
    }
    ctx->pc = 0x798718u;
label_798718:
    // 0x798718: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x798718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_79871c:
    // 0x79871c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x79871cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_798720:
    // 0x798720: 0x24520838  addiu       $s2, $v0, 0x838
    ctx->pc = 0x798720u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 2104));
label_798724:
    // 0x798724: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x798724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_798728:
    // 0x798728: 0x24500850  addiu       $s0, $v0, 0x850
    ctx->pc = 0x798728u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 2128));
label_79872c:
    // 0x79872c: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x79872cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_798730:
    // 0x798730: 0x112880  sll         $a1, $s1, 2
    ctx->pc = 0x798730u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_798734:
    // 0x798734: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x798734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_798738:
    // 0x798738: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x798738u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_79873c:
    // 0x79873c: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
label_798740:
    if (ctx->pc == 0x798740u) {
        ctx->pc = 0x798740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79873Cu;
        // 0x798740: 0x3c030089  lui         $v1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x798744u;
        goto label_798744;
    }
    ctx->pc = 0x79873Cu;
    {
        const bool branch_taken_0x79873c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x798740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79873Cu;
        // 0x798740: 0x3c030089  lui         $v1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79873c) {
            ctx->pc = 0x798774u;
            goto label_798774;
        }
    }
    ctx->pc = 0x798744u;
label_798744:
    // 0x798744: 0x8e020108  lw          $v0, 0x108($s0)
    ctx->pc = 0x798744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
label_798748:
    // 0x798748: 0xa22021  addu        $a0, $a1, $v0
    ctx->pc = 0x798748u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_79874c:
    // 0x79874c: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x79874cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_798750:
    // 0x798750: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x798750u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_798754:
    // 0x798754: 0x0  nop
    ctx->pc = 0x798754u;
    // NOP
label_798758:
    // 0x798758: 0x45030007  bc1tl       . + 4 + (0x7 << 2)
label_79875c:
    if (ctx->pc == 0x79875Cu) {
        ctx->pc = 0x79875Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798758u;
        // 0x79875c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x798760u;
        goto label_798760;
    }
    ctx->pc = 0x798758u;
    {
        const bool branch_taken_0x798758 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x798758) {
            ctx->pc = 0x79875Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x798758u;
            // 0x79875c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x798778u;
            goto label_798778;
        }
    }
    ctx->pc = 0x798760u;
label_798760:
    // 0x798760: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x798760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_798764:
    // 0x798764: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x798764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_798768:
    // 0x798768: 0xc1e5d66  jal         func_797598
label_79876c:
    if (ctx->pc == 0x79876Cu) {
        ctx->pc = 0x79876Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798768u;
        // 0x79876c: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x798770u;
        goto label_798770;
    }
    ctx->pc = 0x798768u;
    SET_GPR_U32(ctx, 31, 0x798770u);
    ctx->pc = 0x79876Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x798768u;
    // 0x79876c: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x797598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x797598u, 0x798768u, 0x798770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x798770u;
label_798770:
    // 0x798770: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x798770u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_798774:
    // 0x798774: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x798774u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_798778:
    // 0x798778: 0x8c62b868  lw          $v0, -0x4798($v1)
    ctx->pc = 0x798778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294948968)));
label_79877c:
    // 0x79877c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x79877cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_798780:
    // 0x798780: 0x5440ffeb  bnel        $v0, $zero, . + 4 + (-0x15 << 2)
label_798784:
    if (ctx->pc == 0x798784u) {
        ctx->pc = 0x798784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798780u;
        // 0x798784: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x798788u;
        goto label_798788;
    }
    ctx->pc = 0x798780u;
    {
        const bool branch_taken_0x798780 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x798780) {
            ctx->pc = 0x798784u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x798780u;
            // 0x798784: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x798730u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_798730;
        }
    }
    ctx->pc = 0x798788u;
label_798788:
    // 0x798788: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x798788u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_79878c:
    // 0x79878c: 0x24430850  addiu       $v1, $v0, 0x850
    ctx->pc = 0x79878cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 2128));
label_798790:
    // 0x798790: 0x90620009  lbu         $v0, 0x9($v1)
    ctx->pc = 0x798790u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
label_798794:
    // 0x798794: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_798798:
    if (ctx->pc == 0x798798u) {
        ctx->pc = 0x798798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798794u;
        // 0x798798: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79879Cu;
        goto label_79879c;
    }
    ctx->pc = 0x798794u;
    {
        const bool branch_taken_0x798794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x798798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798794u;
        // 0x798798: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x798794) {
            ctx->pc = 0x7987ECu;
            goto label_7987ec;
        }
    }
    ctx->pc = 0x79879Cu;
label_79879c:
    // 0x79879c: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x79879cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_7987a0:
    // 0x7987a0: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x7987a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_7987a4:
    // 0x7987a4: 0x265000f0  addiu       $s0, $s2, 0xF0
    ctx->pc = 0x7987a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 240));
label_7987a8:
    // 0x7987a8: 0x8e04ffe8  lw          $a0, -0x18($s0)
    ctx->pc = 0x7987a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967272)));
label_7987ac:
    // 0x7987ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7987acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7987b0:
    // 0x7987b0: 0xc1eb53a  jal         func_7AD4E8
label_7987b4:
    if (ctx->pc == 0x7987B4u) {
        ctx->pc = 0x7987B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7987B0u;
        // 0x7987b4: 0x1e3080  sll         $a2, $fp, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 30), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7987B8u;
        goto label_7987b8;
    }
    ctx->pc = 0x7987B0u;
    SET_GPR_U32(ctx, 31, 0x7987B8u);
    ctx->pc = 0x7987B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7987B0u;
    // 0x7987b4: 0x1e3080  sll         $a2, $fp, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 30), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7987B0u, 0x7987B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7987B8u;
label_7987b8:
    // 0x7987b8: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x7987b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7987bc:
    // 0x7987bc: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x7987bcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7987c0:
    // 0x7987c0: 0x0  nop
    ctx->pc = 0x7987c0u;
    // NOP
label_7987c4:
    // 0x7987c4: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
label_7987c8:
    if (ctx->pc == 0x7987C8u) {
        ctx->pc = 0x7987C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7987C4u;
        // 0x7987c8: 0x92420009  lbu         $v0, 0x9($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7987CCu;
        goto label_7987cc;
    }
    ctx->pc = 0x7987C4u;
    {
        const bool branch_taken_0x7987c4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7987c4) {
            ctx->pc = 0x7987C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7987C4u;
            // 0x7987c8: 0x92420009  lbu         $v0, 0x9($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7987DCu;
            goto label_7987dc;
        }
    }
    ctx->pc = 0x7987CCu;
label_7987cc:
    // 0x7987cc: 0x8e05ffe8  lw          $a1, -0x18($s0)
    ctx->pc = 0x7987ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967272)));
label_7987d0:
    // 0x7987d0: 0xc1e5d66  jal         func_797598
label_7987d4:
    if (ctx->pc == 0x7987D4u) {
        ctx->pc = 0x7987D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7987D0u;
        // 0x7987d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7987D8u;
        goto label_7987d8;
    }
    ctx->pc = 0x7987D0u;
    SET_GPR_U32(ctx, 31, 0x7987D8u);
    ctx->pc = 0x7987D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7987D0u;
    // 0x7987d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x797598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x797598u, 0x7987D0u, 0x7987D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7987D8u;
label_7987d8:
    // 0x7987d8: 0x92420009  lbu         $v0, 0x9($s2)
    ctx->pc = 0x7987d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
label_7987dc:
    // 0x7987dc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7987dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_7987e0:
    // 0x7987e0: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x7987e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_7987e4:
    // 0x7987e4: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
label_7987e8:
    if (ctx->pc == 0x7987E8u) {
        ctx->pc = 0x7987E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7987E4u;
        // 0x7987e8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7987ECu;
        goto label_7987ec;
    }
    ctx->pc = 0x7987E4u;
    {
        const bool branch_taken_0x7987e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7987E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7987E4u;
        // 0x7987e8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7987e4) {
            ctx->pc = 0x7987A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7987a8;
        }
    }
    ctx->pc = 0x7987ECu;
label_7987ec:
    // 0x7987ec: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7987ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_7987f0:
    // 0x7987f0: 0x24430850  addiu       $v1, $v0, 0x850
    ctx->pc = 0x7987f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 2128));
label_7987f4:
    // 0x7987f4: 0x90620008  lbu         $v0, 0x8($v1)
    ctx->pc = 0x7987f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
label_7987f8:
    // 0x7987f8: 0x10400075  beqz        $v0, . + 4 + (0x75 << 2)
label_7987fc:
    if (ctx->pc == 0x7987FCu) {
        ctx->pc = 0x7987FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7987F8u;
        // 0x7987fc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x798800u;
        goto label_798800;
    }
    ctx->pc = 0x7987F8u;
    {
        const bool branch_taken_0x7987f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7987FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7987F8u;
        // 0x7987fc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7987f8) {
            ctx->pc = 0x7989D0u;
            goto label_7989d0;
        }
    }
    ctx->pc = 0x798800u;
label_798800:
    // 0x798800: 0x2403005c  addiu       $v1, $zero, 0x5C
    ctx->pc = 0x798800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
label_798804:
    // 0x798804: 0x0  nop
    ctx->pc = 0x798804u;
    // NOP
label_798808:
    // 0x798808: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x798808u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_79880c:
    // 0x79880c: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x79880cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_798810:
    // 0x798810: 0x24420850  addiu       $v0, $v0, 0x850
    ctx->pc = 0x798810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2128));
label_798814:
    // 0x798814: 0x8c4401e4  lw          $a0, 0x1E4($v0)
    ctx->pc = 0x798814u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 484)));
label_798818:
    // 0x798818: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x798818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_79881c:
    // 0x79881c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x79881cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_798820:
    // 0x798820: 0x83a021  addu        $s4, $a0, $v1
    ctx->pc = 0x798820u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_798824:
    // 0x798824: 0x82820000  lb          $v0, 0x0($s4)
    ctx->pc = 0x798824u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
label_798828:
    // 0x798828: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x798828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_79882c:
    // 0x79882c: 0x14430062  bne         $v0, $v1, . + 4 + (0x62 << 2)
label_798830:
    if (ctx->pc == 0x798830u) {
        ctx->pc = 0x798830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79882Cu;
        // 0x798830: 0x3c030095  lui         $v1, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x798834u;
        goto label_798834;
    }
    ctx->pc = 0x79882Cu;
    {
        const bool branch_taken_0x79882c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x798830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79882Cu;
        // 0x798830: 0x3c030095  lui         $v1, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79882c) {
            ctx->pc = 0x7989B8u;
            goto label_7989b8;
        }
    }
    ctx->pc = 0x798834u;
label_798834:
    // 0x798834: 0x82820001  lb          $v0, 0x1($s4)
    ctx->pc = 0x798834u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
label_798838:
    // 0x798838: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_79883c:
    if (ctx->pc == 0x79883Cu) {
        ctx->pc = 0x79883Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798838u;
        // 0x79883c: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x798840u;
        goto label_798840;
    }
    ctx->pc = 0x798838u;
    {
        const bool branch_taken_0x798838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79883Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798838u;
        // 0x79883c: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x798838) {
            ctx->pc = 0x798858u;
            goto label_798858;
        }
    }
    ctx->pc = 0x798840u;
label_798840:
    // 0x798840: 0xc1e5e92  jal         func_797A48
label_798844:
    if (ctx->pc == 0x798844u) {
        ctx->pc = 0x798844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798840u;
        // 0x798844: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x798848u;
        goto label_798848;
    }
    ctx->pc = 0x798840u;
    SET_GPR_U32(ctx, 31, 0x798848u);
    ctx->pc = 0x798844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x798840u;
    // 0x798844: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x797A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x797A48u, 0x798840u, 0x798848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x798848u;
label_798848:
    // 0x798848: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x798848u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_79884c:
    // 0x79884c: 0xa2800001  sb          $zero, 0x1($s4)
    ctx->pc = 0x79884cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 1), (uint8_t)GPR_U32(ctx, 0));
label_798850:
    // 0x798850: 0x10000002  b           . + 4 + (0x2 << 2)
label_798854:
    if (ctx->pc == 0x798854u) {
        ctx->pc = 0x798854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798850u;
        // 0x798854: 0x3d62823  subu        $a1, $fp, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 30), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x798858u;
        goto label_798858;
    }
    ctx->pc = 0x798850u;
    {
        const bool branch_taken_0x798850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x798854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798850u;
        // 0x798854: 0x3d62823  subu        $a1, $fp, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 30), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x798850) {
            ctx->pc = 0x79885Cu;
            goto label_79885c;
        }
    }
    ctx->pc = 0x798858u;
label_798858:
    // 0x798858: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x798858u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_79885c:
    // 0x79885c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x79885cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_798860:
    // 0x798860: 0x10a00054  beqz        $a1, . + 4 + (0x54 << 2)
label_798864:
    if (ctx->pc == 0x798864u) {
        ctx->pc = 0x798864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798860u;
        // 0x798864: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x798868u;
        goto label_798868;
    }
    ctx->pc = 0x798860u;
    {
        const bool branch_taken_0x798860 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x798864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798860u;
        // 0x798864: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x798860) {
            ctx->pc = 0x7989B4u;
            goto label_7989b4;
        }
    }
    ctx->pc = 0x798868u;
label_798868:
    // 0x798868: 0x8e840040  lw          $a0, 0x40($s4)
    ctx->pc = 0x798868u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 64)));
label_79886c:
    // 0x79886c: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x79886cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
label_798870:
    // 0x798870: 0x24720850  addiu       $s2, $v1, 0x850
    ctx->pc = 0x798870u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 2128));
label_798874:
    // 0x798874: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x798874u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_798878:
    // 0x798878: 0x8e4600b8  lw          $a2, 0xB8($s2)
    ctx->pc = 0x798878u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 184)));
label_79887c:
    // 0x79887c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x79887cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_798880:
    // 0x798880: 0x40f809  jalr        $v0
label_798884:
    if (ctx->pc == 0x798884u) {
        ctx->pc = 0x798884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798880u;
        // 0x798884: 0x8e4700bc  lw          $a3, 0xBC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 188)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x798888u;
        goto label_798888;
    }
    ctx->pc = 0x798880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x798888u);
        ctx->pc = 0x798884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798880u;
        // 0x798884: 0x8e4700bc  lw          $a3, 0xBC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 188)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x798880u, 0x798888u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x798888u;
label_798888:
    // 0x798888: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x798888u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_79888c:
    // 0x79888c: 0x6a10005  bgez        $s5, . + 4 + (0x5 << 2)
label_798890:
    if (ctx->pc == 0x798890u) {
        ctx->pc = 0x798894u;
        goto label_798894;
    }
    ctx->pc = 0x79888Cu;
    {
        const bool branch_taken_0x79888c = (GPR_S32(ctx, 21) >= 0);
        if (branch_taken_0x79888c) {
            ctx->pc = 0x7988A4u;
            goto label_7988a4;
        }
    }
    ctx->pc = 0x798894u;
label_798894:
    // 0x798894: 0xc1e6144  jal         func_798510
label_798898:
    if (ctx->pc == 0x798898u) {
        ctx->pc = 0x798898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798894u;
        // 0x798898: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79889Cu;
        goto label_79889c;
    }
    ctx->pc = 0x798894u;
    SET_GPR_U32(ctx, 31, 0x79889Cu);
    ctx->pc = 0x798898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x798894u;
    // 0x798898: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x798510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x798510u, 0x798894u, 0x79889Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79889Cu;
label_79889c:
    // 0x79889c: 0x10000046  b           . + 4 + (0x46 << 2)
label_7988a0:
    if (ctx->pc == 0x7988A0u) {
        ctx->pc = 0x7988A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79889Cu;
        // 0x7988a0: 0x3c030095  lui         $v1, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7988A4u;
        goto label_7988a4;
    }
    ctx->pc = 0x79889Cu;
    {
        const bool branch_taken_0x79889c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7988A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79889Cu;
        // 0x7988a0: 0x3c030095  lui         $v1, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79889c) {
            ctx->pc = 0x7989B8u;
            goto label_7989b8;
        }
    }
    ctx->pc = 0x7988A4u;
label_7988a4:
    // 0x7988a4: 0x12a00043  beqz        $s5, . + 4 + (0x43 << 2)
label_7988a8:
    if (ctx->pc == 0x7988A8u) {
        ctx->pc = 0x7988A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7988A4u;
        // 0x7988a8: 0x151080  sll         $v0, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7988ACu;
        goto label_7988ac;
    }
    ctx->pc = 0x7988A4u;
    {
        const bool branch_taken_0x7988a4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x7988A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7988A4u;
        // 0x7988a8: 0x151080  sll         $v0, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7988a4) {
            ctx->pc = 0x7989B4u;
            goto label_7989b4;
        }
    }
    ctx->pc = 0x7988ACu;
label_7988ac:
    // 0x7988ac: 0x8e4300bc  lw          $v1, 0xBC($s2)
    ctx->pc = 0x7988acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 188)));
label_7988b0:
    // 0x7988b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7988b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7988b4:
    // 0x7988b4: 0xc440fffc  lwc1        $f0, -0x4($v0)
    ctx->pc = 0x7988b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294967292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7988b8:
    // 0x7988b8: 0xe680003c  swc1        $f0, 0x3C($s4)
    ctx->pc = 0x7988b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 60), bits); }
label_7988bc:
    // 0x7988bc: 0x92420009  lbu         $v0, 0x9($s2)
    ctx->pc = 0x7988bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
label_7988c0:
    // 0x7988c0: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_7988c4:
    if (ctx->pc == 0x7988C4u) {
        ctx->pc = 0x7988C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7988C0u;
        // 0x7988c4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7988C8u;
        goto label_7988c8;
    }
    ctx->pc = 0x7988C0u;
    {
        const bool branch_taken_0x7988c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7988C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7988C0u;
        // 0x7988c4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7988c0) {
            ctx->pc = 0x79891Cu;
            goto label_79891c;
        }
    }
    ctx->pc = 0x7988C8u;
label_7988c8:
    // 0x7988c8: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x7988c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_7988cc:
    // 0x7988cc: 0x16b880  sll         $s7, $s6, 2
    ctx->pc = 0x7988ccu;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
label_7988d0:
    // 0x7988d0: 0x265300d8  addiu       $s3, $s2, 0xD8
    ctx->pc = 0x7988d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 216));
label_7988d4:
    // 0x7988d4: 0x2690001c  addiu       $s0, $s4, 0x1C
    ctx->pc = 0x7988d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 28));
label_7988d8:
    // 0x7988d8: 0xc60c0000  lwc1        $f12, 0x0($s0)
    ctx->pc = 0x7988d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_7988dc:
    // 0x7988dc: 0x46146032  c.eq.s      $f12, $f20
    ctx->pc = 0x7988dcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7988e0:
    // 0x7988e0: 0x0  nop
    ctx->pc = 0x7988e0u;
    // NOP
label_7988e4:
    // 0x7988e4: 0x45030008  bc1tl       . + 4 + (0x8 << 2)
label_7988e8:
    if (ctx->pc == 0x7988E8u) {
        ctx->pc = 0x7988E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7988E4u;
        // 0x7988e8: 0x92420009  lbu         $v0, 0x9($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7988ECu;
        goto label_7988ec;
    }
    ctx->pc = 0x7988E4u;
    {
        const bool branch_taken_0x7988e4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7988e4) {
            ctx->pc = 0x7988E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7988E4u;
            // 0x7988e8: 0x92420009  lbu         $v0, 0x9($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x798908u;
            goto label_798908;
        }
    }
    ctx->pc = 0x7988ECu;
label_7988ec:
    // 0x7988ec: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x7988ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_7988f0:
    // 0x7988f0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7988f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7988f4:
    // 0x7988f4: 0x8e4201e8  lw          $v0, 0x1E8($s2)
    ctx->pc = 0x7988f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 488)));
label_7988f8:
    // 0x7988f8: 0x8e4500bc  lw          $a1, 0xBC($s2)
    ctx->pc = 0x7988f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 188)));
label_7988fc:
    // 0x7988fc: 0x40f809  jalr        $v0
label_798900:
    if (ctx->pc == 0x798900u) {
        ctx->pc = 0x798900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7988FCu;
        // 0x798900: 0xd73021  addu        $a2, $a2, $s7 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 23)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x798904u;
        goto label_798904;
    }
    ctx->pc = 0x7988FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x798904u);
        ctx->pc = 0x798900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7988FCu;
        // 0x798900: 0xd73021  addu        $a2, $a2, $s7 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 23)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7988FCu, 0x798904u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x798904u;
label_798904:
    // 0x798904: 0x92420009  lbu         $v0, 0x9($s2)
    ctx->pc = 0x798904u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
label_798908:
    // 0x798908: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x798908u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_79890c:
    // 0x79890c: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x79890cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
label_798910:
    // 0x798910: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x798910u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_798914:
    // 0x798914: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
label_798918:
    if (ctx->pc == 0x798918u) {
        ctx->pc = 0x798918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798914u;
        // 0x798918: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79891Cu;
        goto label_79891c;
    }
    ctx->pc = 0x798914u;
    {
        const bool branch_taken_0x798914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x798918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798914u;
        // 0x798918: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x798914) {
            ctx->pc = 0x7988D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7988d8;
        }
    }
    ctx->pc = 0x79891Cu;
label_79891c:
    // 0x79891c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x79891cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_798920:
    // 0x798920: 0x8c62b868  lw          $v0, -0x4798($v1)
    ctx->pc = 0x798920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294948968)));
label_798924:
    // 0x798924: 0x18400023  blez        $v0, . + 4 + (0x23 << 2)
label_798928:
    if (ctx->pc == 0x798928u) {
        ctx->pc = 0x798928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798924u;
        // 0x798928: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79892Cu;
        goto label_79892c;
    }
    ctx->pc = 0x798924u;
    {
        const bool branch_taken_0x798924 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x798928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798924u;
        // 0x798928: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x798924) {
            ctx->pc = 0x7989B4u;
            goto label_7989b4;
        }
    }
    ctx->pc = 0x79892Cu;
label_79892c:
    // 0x79892c: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x79892cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_798930:
    // 0x798930: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x798930u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_798934:
    // 0x798934: 0x24520838  addiu       $s2, $v0, 0x838
    ctx->pc = 0x798934u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 2104));
label_798938:
    // 0x798938: 0x169880  sll         $s3, $s6, 2
    ctx->pc = 0x798938u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
label_79893c:
    // 0x79893c: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x79893cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_798940:
    // 0x798940: 0x24500850  addiu       $s0, $v0, 0x850
    ctx->pc = 0x798940u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 2128));
label_798944:
    // 0x798944: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x798944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_798948:
    // 0x798948: 0x112880  sll         $a1, $s1, 2
    ctx->pc = 0x798948u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_79894c:
    // 0x79894c: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x79894cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_798950:
    // 0x798950: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x798950u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_798954:
    // 0x798954: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
label_798958:
    if (ctx->pc == 0x798958u) {
        ctx->pc = 0x798958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798954u;
        // 0x798958: 0x3c030089  lui         $v1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79895Cu;
        goto label_79895c;
    }
    ctx->pc = 0x798954u;
    {
        const bool branch_taken_0x798954 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x798958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798954u;
        // 0x798958: 0x3c030089  lui         $v1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x798954) {
            ctx->pc = 0x7989A0u;
            goto label_7989a0;
        }
    }
    ctx->pc = 0x79895Cu;
label_79895c:
    // 0x79895c: 0x8e820038  lw          $v0, 0x38($s4)
    ctx->pc = 0x79895cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 56)));
label_798960:
    // 0x798960: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x798960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_798964:
    // 0x798964: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x798964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_798968:
    // 0x798968: 0x46146032  c.eq.s      $f12, $f20
    ctx->pc = 0x798968u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_79896c:
    // 0x79896c: 0x0  nop
    ctx->pc = 0x79896cu;
    // NOP
label_798970:
    // 0x798970: 0x4503000c  bc1tl       . + 4 + (0xC << 2)
label_798974:
    if (ctx->pc == 0x798974u) {
        ctx->pc = 0x798974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798970u;
        // 0x798974: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x798978u;
        goto label_798978;
    }
    ctx->pc = 0x798970u;
    {
        const bool branch_taken_0x798970 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x798970) {
            ctx->pc = 0x798974u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x798970u;
            // 0x798974: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7989A4u;
            goto label_7989a4;
        }
    }
    ctx->pc = 0x798978u;
label_798978:
    // 0x798978: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x798978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_79897c:
    // 0x79897c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x79897cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_798980:
    // 0x798980: 0x8e0301e8  lw          $v1, 0x1E8($s0)
    ctx->pc = 0x798980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 488)));
label_798984:
    // 0x798984: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x798984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_798988:
    // 0x798988: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x798988u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_79898c:
    // 0x79898c: 0x8e0500bc  lw          $a1, 0xBC($s0)
    ctx->pc = 0x79898cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 188)));
label_798990:
    // 0x798990: 0x60f809  jalr        $v1
label_798994:
    if (ctx->pc == 0x798994u) {
        ctx->pc = 0x798994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798990u;
        // 0x798994: 0xd33021  addu        $a2, $a2, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x798998u;
        goto label_798998;
    }
    ctx->pc = 0x798990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x798998u);
        ctx->pc = 0x798994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798990u;
        // 0x798994: 0xd33021  addu        $a2, $a2, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x798990u, 0x798998u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x798998u;
label_798998:
    // 0x798998: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x798998u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_79899c:
    // 0x79899c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x79899cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_7989a0:
    // 0x7989a0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7989a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_7989a4:
    // 0x7989a4: 0x8c62b868  lw          $v0, -0x4798($v1)
    ctx->pc = 0x7989a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294948968)));
label_7989a8:
    // 0x7989a8: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x7989a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_7989ac:
    // 0x7989ac: 0x5440ffe6  bnel        $v0, $zero, . + 4 + (-0x1A << 2)
label_7989b0:
    if (ctx->pc == 0x7989B0u) {
        ctx->pc = 0x7989B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7989ACu;
        // 0x7989b0: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7989B4u;
        goto label_7989b4;
    }
    ctx->pc = 0x7989ACu;
    {
        const bool branch_taken_0x7989ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7989ac) {
            ctx->pc = 0x7989B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7989ACu;
            // 0x7989b0: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x798948u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_798948;
        }
    }
    ctx->pc = 0x7989B4u;
label_7989b4:
    // 0x7989b4: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7989b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
label_7989b8:
    // 0x7989b8: 0x8fb00004  lw          $s0, 0x4($sp)
    ctx->pc = 0x7989b8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_7989bc:
    // 0x7989bc: 0x24630850  addiu       $v1, $v1, 0x850
    ctx->pc = 0x7989bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2128));
label_7989c0:
    // 0x7989c0: 0x90620008  lbu         $v0, 0x8($v1)
    ctx->pc = 0x7989c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
label_7989c4:
    // 0x7989c4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x7989c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_7989c8:
    // 0x7989c8: 0x1440ff8f  bnez        $v0, . + 4 + (-0x71 << 2)
label_7989cc:
    if (ctx->pc == 0x7989CCu) {
        ctx->pc = 0x7989CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7989C8u;
        // 0x7989cc: 0x2403005c  addiu       $v1, $zero, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7989D0u;
        goto label_7989d0;
    }
    ctx->pc = 0x7989C8u;
    {
        const bool branch_taken_0x7989c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7989CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7989C8u;
        // 0x7989cc: 0x2403005c  addiu       $v1, $zero, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7989c8) {
            ctx->pc = 0x798808u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_798808;
        }
    }
    ctx->pc = 0x7989D0u;
label_7989d0:
    // 0x7989d0: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7989d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_7989d4:
    // 0x7989d4: 0x24500850  addiu       $s0, $v0, 0x850
    ctx->pc = 0x7989d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 2128));
label_7989d8:
    // 0x7989d8: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x7989d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_7989dc:
    // 0x7989dc: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_7989e0:
    if (ctx->pc == 0x7989E0u) {
        ctx->pc = 0x7989E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7989DCu;
        // 0x7989e0: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7989E4u;
        goto label_7989e4;
    }
    ctx->pc = 0x7989DCu;
    {
        const bool branch_taken_0x7989dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7989dc) {
            ctx->pc = 0x7989E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7989DCu;
            // 0x7989e0: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7989F0u;
            goto label_7989f0;
        }
    }
    ctx->pc = 0x7989E4u;
label_7989e4:
    // 0x7989e4: 0x40f809  jalr        $v0
label_7989e8:
    if (ctx->pc == 0x7989E8u) {
        ctx->pc = 0x7989E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7989E4u;
        // 0x7989e8: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7989ECu;
        goto label_7989ec;
    }
    ctx->pc = 0x7989E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7989ECu);
        ctx->pc = 0x7989E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7989E4u;
        // 0x7989e8: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7989E4u, 0x7989ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7989ECu;
label_7989ec:
    // 0x7989ec: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x7989ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_7989f0:
    // 0x7989f0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_7989f4:
    if (ctx->pc == 0x7989F4u) {
        ctx->pc = 0x7989F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7989F0u;
        // 0x7989f4: 0x92020009  lbu         $v0, 0x9($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7989F8u;
        goto label_7989f8;
    }
    ctx->pc = 0x7989F0u;
    {
        const bool branch_taken_0x7989f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7989f0) {
            ctx->pc = 0x7989F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7989F0u;
            // 0x7989f4: 0x92020009  lbu         $v0, 0x9($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x798A04u;
            goto label_798a04;
        }
    }
    ctx->pc = 0x7989F8u;
label_7989f8:
    // 0x7989f8: 0x40f809  jalr        $v0
label_7989fc:
    if (ctx->pc == 0x7989FCu) {
        ctx->pc = 0x7989FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7989F8u;
        // 0x7989fc: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x798A00u;
        goto label_798a00;
    }
    ctx->pc = 0x7989F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x798A00u);
        ctx->pc = 0x7989FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7989F8u;
        // 0x7989fc: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7989F8u, 0x798A00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x798A00u;
label_798a00:
    // 0x798a00: 0x92020009  lbu         $v0, 0x9($s0)
    ctx->pc = 0x798a00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
label_798a04:
    // 0x798a04: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
label_798a08:
    if (ctx->pc == 0x798A08u) {
        ctx->pc = 0x798A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798A04u;
        // 0x798a08: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x798A0Cu;
        goto label_798a0c;
    }
    ctx->pc = 0x798A04u;
    {
        const bool branch_taken_0x798a04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x798A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798A04u;
        // 0x798a08: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x798a04) {
            ctx->pc = 0x798A94u;
            goto label_798a94;
        }
    }
    ctx->pc = 0x798A0Cu;
label_798a0c:
    // 0x798a0c: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x798a0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_798a10:
    // 0x798a10: 0x8fb00000  lw          $s0, 0x0($sp)
    ctx->pc = 0x798a10u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_798a14:
    // 0x798a14: 0x267200d8  addiu       $s2, $s3, 0xD8
    ctx->pc = 0x798a14u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 216));
label_798a18:
    // 0x798a18: 0x8e42004c  lw          $v0, 0x4C($s2)
    ctx->pc = 0x798a18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_798a1c:
    // 0x798a1c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_798a20:
    if (ctx->pc == 0x798A20u) {
        ctx->pc = 0x798A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798A1Cu;
        // 0x798a20: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x798A24u;
        goto label_798a24;
    }
    ctx->pc = 0x798A1Cu;
    {
        const bool branch_taken_0x798a1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x798A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798A1Cu;
        // 0x798a20: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x798a1c) {
            ctx->pc = 0x798A60u;
            goto label_798a60;
        }
    }
    ctx->pc = 0x798A24u;
label_798a24:
    // 0x798a24: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x798a24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_798a28:
    // 0x798a28: 0x8e6700b8  lw          $a3, 0xB8($s3)
    ctx->pc = 0x798a28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 184)));
label_798a2c:
    // 0x798a2c: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x798a2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_798a30:
    // 0x798a30: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x798a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_798a34:
    // 0x798a34: 0x40f809  jalr        $v0
label_798a38:
    if (ctx->pc == 0x798A38u) {
        ctx->pc = 0x798A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798A34u;
        // 0x798a38: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x798A3Cu;
        goto label_798a3c;
    }
    ctx->pc = 0x798A34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x798A3Cu);
        ctx->pc = 0x798A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798A34u;
        // 0x798a38: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x798A34u, 0x798A3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x798A3Cu;
label_798a3c:
    // 0x798a3c: 0x8e440034  lw          $a0, 0x34($s2)
    ctx->pc = 0x798a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
label_798a40:
    // 0x798a40: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x798a40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_798a44:
    // 0x798a44: 0x8e6600b8  lw          $a2, 0xB8($s3)
    ctx->pc = 0x798a44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 184)));
label_798a48:
    // 0x798a48: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x798a48u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_798a4c:
    // 0x798a4c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x798a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_798a50:
    // 0x798a50: 0x40f809  jalr        $v0
label_798a54:
    if (ctx->pc == 0x798A54u) {
        ctx->pc = 0x798A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798A50u;
        // 0x798a54: 0x8e070000  lw          $a3, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x798A58u;
        goto label_798a58;
    }
    ctx->pc = 0x798A50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x798A58u);
        ctx->pc = 0x798A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798A50u;
        // 0x798a54: 0x8e070000  lw          $a3, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x798A50u, 0x798A58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x798A58u;
label_798a58:
    // 0x798a58: 0x10000009  b           . + 4 + (0x9 << 2)
label_798a5c:
    if (ctx->pc == 0x798A5Cu) {
        ctx->pc = 0x798A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798A58u;
        // 0x798a5c: 0x92620009  lbu         $v0, 0x9($s3) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 9)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x798A60u;
        goto label_798a60;
    }
    ctx->pc = 0x798A58u;
    {
        const bool branch_taken_0x798a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x798A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798A58u;
        // 0x798a5c: 0x92620009  lbu         $v0, 0x9($s3) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x798a58) {
            ctx->pc = 0x798A80u;
            goto label_798a80;
        }
    }
    ctx->pc = 0x798A60u;
label_798a60:
    // 0x798a60: 0x8e440034  lw          $a0, 0x34($s2)
    ctx->pc = 0x798a60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
label_798a64:
    // 0x798a64: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x798a64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_798a68:
    // 0x798a68: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x798a68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_798a6c:
    // 0x798a6c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x798a6cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_798a70:
    // 0x798a70: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x798a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_798a74:
    // 0x798a74: 0x40f809  jalr        $v0
label_798a78:
    if (ctx->pc == 0x798A78u) {
        ctx->pc = 0x798A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798A74u;
        // 0x798a78: 0x8e070000  lw          $a3, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x798A7Cu;
        goto label_798a7c;
    }
    ctx->pc = 0x798A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x798A7Cu);
        ctx->pc = 0x798A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798A74u;
        // 0x798a78: 0x8e070000  lw          $a3, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x798A74u, 0x798A7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x798A7Cu;
label_798a7c:
    // 0x798a7c: 0x92620009  lbu         $v0, 0x9($s3)
    ctx->pc = 0x798a7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 9)));
label_798a80:
    // 0x798a80: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x798a80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_798a84:
    // 0x798a84: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x798a84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_798a88:
    // 0x798a88: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x798a88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_798a8c:
    // 0x798a8c: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
label_798a90:
    if (ctx->pc == 0x798A90u) {
        ctx->pc = 0x798A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798A8Cu;
        // 0x798a90: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x798A94u;
        goto label_798a94;
    }
    ctx->pc = 0x798A8Cu;
    {
        const bool branch_taken_0x798a8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x798A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798A8Cu;
        // 0x798a90: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x798a8c) {
            ctx->pc = 0x798A18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_798a18;
        }
    }
    ctx->pc = 0x798A94u;
label_798a94:
    // 0x798a94: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x798a94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_798a98:
    // 0x798a98: 0x244201f8  addiu       $v0, $v0, 0x1F8
    ctx->pc = 0x798a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
label_798a9c:
    // 0x798a9c: 0x80430239  lb          $v1, 0x239($v0)
    ctx->pc = 0x798a9cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 569)));
label_798aa0:
    // 0x798aa0: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
label_798aa4:
    if (ctx->pc == 0x798AA4u) {
        ctx->pc = 0x798AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798AA0u;
        // 0x798aa4: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x798AA8u;
        goto label_798aa8;
    }
    ctx->pc = 0x798AA0u;
    {
        const bool branch_taken_0x798aa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x798aa0) {
            ctx->pc = 0x798AA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x798AA0u;
            // 0x798aa4: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x798AB4u;
            goto label_798ab4;
        }
    }
    ctx->pc = 0x798AA8u;
label_798aa8:
    // 0x798aa8: 0x8c42023c  lw          $v0, 0x23C($v0)
    ctx->pc = 0x798aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 572)));
label_798aac:
    // 0x798aac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_798ab0:
    if (ctx->pc == 0x798AB0u) {
        ctx->pc = 0x798AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798AACu;
        // 0x798ab0: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x798AB4u;
        goto label_798ab4;
    }
    ctx->pc = 0x798AACu;
    {
        const bool branch_taken_0x798aac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x798AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798AACu;
        // 0x798ab0: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x798aac) {
            ctx->pc = 0x798AC4u;
            goto label_798ac4;
        }
    }
    ctx->pc = 0x798AB4u;
label_798ab4:
    // 0x798ab4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x798ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_798ab8:
    // 0x798ab8: 0x8c430a44  lw          $v1, 0xA44($v0)
    ctx->pc = 0x798ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2628)));
label_798abc:
    // 0x798abc: 0x60f809  jalr        $v1
label_798ac0:
    if (ctx->pc == 0x798AC0u) {
        ctx->pc = 0x798AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798ABCu;
        // 0x798ac0: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x798AC4u;
        goto label_798ac4;
    }
    ctx->pc = 0x798ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x798AC4u);
        ctx->pc = 0x798AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798ABCu;
        // 0x798ac0: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x798ABCu, 0x798AC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x798AC4u;
label_798ac4:
    // 0x798ac4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x798ac4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_798ac8:
    // 0x798ac8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x798ac8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_798acc:
    // 0x798acc: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x798accu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_798ad0:
    // 0x798ad0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x798ad0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_798ad4:
    // 0x798ad4: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x798ad4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_798ad8:
    // 0x798ad8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x798ad8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_798adc:
    // 0x798adc: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x798adcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_798ae0:
    // 0x798ae0: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x798ae0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_798ae4:
    // 0x798ae4: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x798ae4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_798ae8:
    // 0x798ae8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x798ae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_798aec:
    // 0x798aec: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x798aecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_798af0:
    // 0x798af0: 0x3e00008  jr          $ra
label_798af4:
    if (ctx->pc == 0x798AF4u) {
        ctx->pc = 0x798AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798AF0u;
        // 0x798af4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x798AF8u;
        goto label_fallthrough_0x798af0;
    }
    ctx->pc = 0x798AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x798AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798AF0u;
        // 0x798af4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x798AF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x798af0:
    ctx->pc = 0x798AF8u;
}
