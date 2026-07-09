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

// Function: sub_00737708
// Address: 0x737708 - 0x737d40
void sub_00737708_0x737708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00737708_0x737708");
#endif

    switch (ctx->pc) {
        case 0x737708u: goto label_737708;
        case 0x73770cu: goto label_73770c;
        case 0x737710u: goto label_737710;
        case 0x737714u: goto label_737714;
        case 0x737718u: goto label_737718;
        case 0x73771cu: goto label_73771c;
        case 0x737720u: goto label_737720;
        case 0x737724u: goto label_737724;
        case 0x737728u: goto label_737728;
        case 0x73772cu: goto label_73772c;
        case 0x737730u: goto label_737730;
        case 0x737734u: goto label_737734;
        case 0x737738u: goto label_737738;
        case 0x73773cu: goto label_73773c;
        case 0x737740u: goto label_737740;
        case 0x737744u: goto label_737744;
        case 0x737748u: goto label_737748;
        case 0x73774cu: goto label_73774c;
        case 0x737750u: goto label_737750;
        case 0x737754u: goto label_737754;
        case 0x737758u: goto label_737758;
        case 0x73775cu: goto label_73775c;
        case 0x737760u: goto label_737760;
        case 0x737764u: goto label_737764;
        case 0x737768u: goto label_737768;
        case 0x73776cu: goto label_73776c;
        case 0x737770u: goto label_737770;
        case 0x737774u: goto label_737774;
        case 0x737778u: goto label_737778;
        case 0x73777cu: goto label_73777c;
        case 0x737780u: goto label_737780;
        case 0x737784u: goto label_737784;
        case 0x737788u: goto label_737788;
        case 0x73778cu: goto label_73778c;
        case 0x737790u: goto label_737790;
        case 0x737794u: goto label_737794;
        case 0x737798u: goto label_737798;
        case 0x73779cu: goto label_73779c;
        case 0x7377a0u: goto label_7377a0;
        case 0x7377a4u: goto label_7377a4;
        case 0x7377a8u: goto label_7377a8;
        case 0x7377acu: goto label_7377ac;
        case 0x7377b0u: goto label_7377b0;
        case 0x7377b4u: goto label_7377b4;
        case 0x7377b8u: goto label_7377b8;
        case 0x7377bcu: goto label_7377bc;
        case 0x7377c0u: goto label_7377c0;
        case 0x7377c4u: goto label_7377c4;
        case 0x7377c8u: goto label_7377c8;
        case 0x7377ccu: goto label_7377cc;
        case 0x7377d0u: goto label_7377d0;
        case 0x7377d4u: goto label_7377d4;
        case 0x7377d8u: goto label_7377d8;
        case 0x7377dcu: goto label_7377dc;
        case 0x7377e0u: goto label_7377e0;
        case 0x7377e4u: goto label_7377e4;
        case 0x7377e8u: goto label_7377e8;
        case 0x7377ecu: goto label_7377ec;
        case 0x7377f0u: goto label_7377f0;
        case 0x7377f4u: goto label_7377f4;
        case 0x7377f8u: goto label_7377f8;
        case 0x7377fcu: goto label_7377fc;
        case 0x737800u: goto label_737800;
        case 0x737804u: goto label_737804;
        case 0x737808u: goto label_737808;
        case 0x73780cu: goto label_73780c;
        case 0x737810u: goto label_737810;
        case 0x737814u: goto label_737814;
        case 0x737818u: goto label_737818;
        case 0x73781cu: goto label_73781c;
        case 0x737820u: goto label_737820;
        case 0x737824u: goto label_737824;
        case 0x737828u: goto label_737828;
        case 0x73782cu: goto label_73782c;
        case 0x737830u: goto label_737830;
        case 0x737834u: goto label_737834;
        case 0x737838u: goto label_737838;
        case 0x73783cu: goto label_73783c;
        case 0x737840u: goto label_737840;
        case 0x737844u: goto label_737844;
        case 0x737848u: goto label_737848;
        case 0x73784cu: goto label_73784c;
        case 0x737850u: goto label_737850;
        case 0x737854u: goto label_737854;
        case 0x737858u: goto label_737858;
        case 0x73785cu: goto label_73785c;
        case 0x737860u: goto label_737860;
        case 0x737864u: goto label_737864;
        case 0x737868u: goto label_737868;
        case 0x73786cu: goto label_73786c;
        case 0x737870u: goto label_737870;
        case 0x737874u: goto label_737874;
        case 0x737878u: goto label_737878;
        case 0x73787cu: goto label_73787c;
        case 0x737880u: goto label_737880;
        case 0x737884u: goto label_737884;
        case 0x737888u: goto label_737888;
        case 0x73788cu: goto label_73788c;
        case 0x737890u: goto label_737890;
        case 0x737894u: goto label_737894;
        case 0x737898u: goto label_737898;
        case 0x73789cu: goto label_73789c;
        case 0x7378a0u: goto label_7378a0;
        case 0x7378a4u: goto label_7378a4;
        case 0x7378a8u: goto label_7378a8;
        case 0x7378acu: goto label_7378ac;
        case 0x7378b0u: goto label_7378b0;
        case 0x7378b4u: goto label_7378b4;
        case 0x7378b8u: goto label_7378b8;
        case 0x7378bcu: goto label_7378bc;
        case 0x7378c0u: goto label_7378c0;
        case 0x7378c4u: goto label_7378c4;
        case 0x7378c8u: goto label_7378c8;
        case 0x7378ccu: goto label_7378cc;
        case 0x7378d0u: goto label_7378d0;
        case 0x7378d4u: goto label_7378d4;
        case 0x7378d8u: goto label_7378d8;
        case 0x7378dcu: goto label_7378dc;
        case 0x7378e0u: goto label_7378e0;
        case 0x7378e4u: goto label_7378e4;
        case 0x7378e8u: goto label_7378e8;
        case 0x7378ecu: goto label_7378ec;
        case 0x7378f0u: goto label_7378f0;
        case 0x7378f4u: goto label_7378f4;
        case 0x7378f8u: goto label_7378f8;
        case 0x7378fcu: goto label_7378fc;
        case 0x737900u: goto label_737900;
        case 0x737904u: goto label_737904;
        case 0x737908u: goto label_737908;
        case 0x73790cu: goto label_73790c;
        case 0x737910u: goto label_737910;
        case 0x737914u: goto label_737914;
        case 0x737918u: goto label_737918;
        case 0x73791cu: goto label_73791c;
        case 0x737920u: goto label_737920;
        case 0x737924u: goto label_737924;
        case 0x737928u: goto label_737928;
        case 0x73792cu: goto label_73792c;
        case 0x737930u: goto label_737930;
        case 0x737934u: goto label_737934;
        case 0x737938u: goto label_737938;
        case 0x73793cu: goto label_73793c;
        case 0x737940u: goto label_737940;
        case 0x737944u: goto label_737944;
        case 0x737948u: goto label_737948;
        case 0x73794cu: goto label_73794c;
        case 0x737950u: goto label_737950;
        case 0x737954u: goto label_737954;
        case 0x737958u: goto label_737958;
        case 0x73795cu: goto label_73795c;
        case 0x737960u: goto label_737960;
        case 0x737964u: goto label_737964;
        case 0x737968u: goto label_737968;
        case 0x73796cu: goto label_73796c;
        case 0x737970u: goto label_737970;
        case 0x737974u: goto label_737974;
        case 0x737978u: goto label_737978;
        case 0x73797cu: goto label_73797c;
        case 0x737980u: goto label_737980;
        case 0x737984u: goto label_737984;
        case 0x737988u: goto label_737988;
        case 0x73798cu: goto label_73798c;
        case 0x737990u: goto label_737990;
        case 0x737994u: goto label_737994;
        case 0x737998u: goto label_737998;
        case 0x73799cu: goto label_73799c;
        case 0x7379a0u: goto label_7379a0;
        case 0x7379a4u: goto label_7379a4;
        case 0x7379a8u: goto label_7379a8;
        case 0x7379acu: goto label_7379ac;
        case 0x7379b0u: goto label_7379b0;
        case 0x7379b4u: goto label_7379b4;
        case 0x7379b8u: goto label_7379b8;
        case 0x7379bcu: goto label_7379bc;
        case 0x7379c0u: goto label_7379c0;
        case 0x7379c4u: goto label_7379c4;
        case 0x7379c8u: goto label_7379c8;
        case 0x7379ccu: goto label_7379cc;
        case 0x7379d0u: goto label_7379d0;
        case 0x7379d4u: goto label_7379d4;
        case 0x7379d8u: goto label_7379d8;
        case 0x7379dcu: goto label_7379dc;
        case 0x7379e0u: goto label_7379e0;
        case 0x7379e4u: goto label_7379e4;
        case 0x7379e8u: goto label_7379e8;
        case 0x7379ecu: goto label_7379ec;
        case 0x7379f0u: goto label_7379f0;
        case 0x7379f4u: goto label_7379f4;
        case 0x7379f8u: goto label_7379f8;
        case 0x7379fcu: goto label_7379fc;
        case 0x737a00u: goto label_737a00;
        case 0x737a04u: goto label_737a04;
        case 0x737a08u: goto label_737a08;
        case 0x737a0cu: goto label_737a0c;
        case 0x737a10u: goto label_737a10;
        case 0x737a14u: goto label_737a14;
        case 0x737a18u: goto label_737a18;
        case 0x737a1cu: goto label_737a1c;
        case 0x737a20u: goto label_737a20;
        case 0x737a24u: goto label_737a24;
        case 0x737a28u: goto label_737a28;
        case 0x737a2cu: goto label_737a2c;
        case 0x737a30u: goto label_737a30;
        case 0x737a34u: goto label_737a34;
        case 0x737a38u: goto label_737a38;
        case 0x737a3cu: goto label_737a3c;
        case 0x737a40u: goto label_737a40;
        case 0x737a44u: goto label_737a44;
        case 0x737a48u: goto label_737a48;
        case 0x737a4cu: goto label_737a4c;
        case 0x737a50u: goto label_737a50;
        case 0x737a54u: goto label_737a54;
        case 0x737a58u: goto label_737a58;
        case 0x737a5cu: goto label_737a5c;
        case 0x737a60u: goto label_737a60;
        case 0x737a64u: goto label_737a64;
        case 0x737a68u: goto label_737a68;
        case 0x737a6cu: goto label_737a6c;
        case 0x737a70u: goto label_737a70;
        case 0x737a74u: goto label_737a74;
        case 0x737a78u: goto label_737a78;
        case 0x737a7cu: goto label_737a7c;
        case 0x737a80u: goto label_737a80;
        case 0x737a84u: goto label_737a84;
        case 0x737a88u: goto label_737a88;
        case 0x737a8cu: goto label_737a8c;
        case 0x737a90u: goto label_737a90;
        case 0x737a94u: goto label_737a94;
        case 0x737a98u: goto label_737a98;
        case 0x737a9cu: goto label_737a9c;
        case 0x737aa0u: goto label_737aa0;
        case 0x737aa4u: goto label_737aa4;
        case 0x737aa8u: goto label_737aa8;
        case 0x737aacu: goto label_737aac;
        case 0x737ab0u: goto label_737ab0;
        case 0x737ab4u: goto label_737ab4;
        case 0x737ab8u: goto label_737ab8;
        case 0x737abcu: goto label_737abc;
        case 0x737ac0u: goto label_737ac0;
        case 0x737ac4u: goto label_737ac4;
        case 0x737ac8u: goto label_737ac8;
        case 0x737accu: goto label_737acc;
        case 0x737ad0u: goto label_737ad0;
        case 0x737ad4u: goto label_737ad4;
        case 0x737ad8u: goto label_737ad8;
        case 0x737adcu: goto label_737adc;
        case 0x737ae0u: goto label_737ae0;
        case 0x737ae4u: goto label_737ae4;
        case 0x737ae8u: goto label_737ae8;
        case 0x737aecu: goto label_737aec;
        case 0x737af0u: goto label_737af0;
        case 0x737af4u: goto label_737af4;
        case 0x737af8u: goto label_737af8;
        case 0x737afcu: goto label_737afc;
        case 0x737b00u: goto label_737b00;
        case 0x737b04u: goto label_737b04;
        case 0x737b08u: goto label_737b08;
        case 0x737b0cu: goto label_737b0c;
        case 0x737b10u: goto label_737b10;
        case 0x737b14u: goto label_737b14;
        case 0x737b18u: goto label_737b18;
        case 0x737b1cu: goto label_737b1c;
        case 0x737b20u: goto label_737b20;
        case 0x737b24u: goto label_737b24;
        case 0x737b28u: goto label_737b28;
        case 0x737b2cu: goto label_737b2c;
        case 0x737b30u: goto label_737b30;
        case 0x737b34u: goto label_737b34;
        case 0x737b38u: goto label_737b38;
        case 0x737b3cu: goto label_737b3c;
        case 0x737b40u: goto label_737b40;
        case 0x737b44u: goto label_737b44;
        case 0x737b48u: goto label_737b48;
        case 0x737b4cu: goto label_737b4c;
        case 0x737b50u: goto label_737b50;
        case 0x737b54u: goto label_737b54;
        case 0x737b58u: goto label_737b58;
        case 0x737b5cu: goto label_737b5c;
        case 0x737b60u: goto label_737b60;
        case 0x737b64u: goto label_737b64;
        case 0x737b68u: goto label_737b68;
        case 0x737b6cu: goto label_737b6c;
        case 0x737b70u: goto label_737b70;
        case 0x737b74u: goto label_737b74;
        case 0x737b78u: goto label_737b78;
        case 0x737b7cu: goto label_737b7c;
        case 0x737b80u: goto label_737b80;
        case 0x737b84u: goto label_737b84;
        case 0x737b88u: goto label_737b88;
        case 0x737b8cu: goto label_737b8c;
        case 0x737b90u: goto label_737b90;
        case 0x737b94u: goto label_737b94;
        case 0x737b98u: goto label_737b98;
        case 0x737b9cu: goto label_737b9c;
        case 0x737ba0u: goto label_737ba0;
        case 0x737ba4u: goto label_737ba4;
        case 0x737ba8u: goto label_737ba8;
        case 0x737bacu: goto label_737bac;
        case 0x737bb0u: goto label_737bb0;
        case 0x737bb4u: goto label_737bb4;
        case 0x737bb8u: goto label_737bb8;
        case 0x737bbcu: goto label_737bbc;
        case 0x737bc0u: goto label_737bc0;
        case 0x737bc4u: goto label_737bc4;
        case 0x737bc8u: goto label_737bc8;
        case 0x737bccu: goto label_737bcc;
        case 0x737bd0u: goto label_737bd0;
        case 0x737bd4u: goto label_737bd4;
        case 0x737bd8u: goto label_737bd8;
        case 0x737bdcu: goto label_737bdc;
        case 0x737be0u: goto label_737be0;
        case 0x737be4u: goto label_737be4;
        case 0x737be8u: goto label_737be8;
        case 0x737becu: goto label_737bec;
        case 0x737bf0u: goto label_737bf0;
        case 0x737bf4u: goto label_737bf4;
        case 0x737bf8u: goto label_737bf8;
        case 0x737bfcu: goto label_737bfc;
        case 0x737c00u: goto label_737c00;
        case 0x737c04u: goto label_737c04;
        case 0x737c08u: goto label_737c08;
        case 0x737c0cu: goto label_737c0c;
        case 0x737c10u: goto label_737c10;
        case 0x737c14u: goto label_737c14;
        case 0x737c18u: goto label_737c18;
        case 0x737c1cu: goto label_737c1c;
        case 0x737c20u: goto label_737c20;
        case 0x737c24u: goto label_737c24;
        case 0x737c28u: goto label_737c28;
        case 0x737c2cu: goto label_737c2c;
        case 0x737c30u: goto label_737c30;
        case 0x737c34u: goto label_737c34;
        case 0x737c38u: goto label_737c38;
        case 0x737c3cu: goto label_737c3c;
        case 0x737c40u: goto label_737c40;
        case 0x737c44u: goto label_737c44;
        case 0x737c48u: goto label_737c48;
        case 0x737c4cu: goto label_737c4c;
        case 0x737c50u: goto label_737c50;
        case 0x737c54u: goto label_737c54;
        case 0x737c58u: goto label_737c58;
        case 0x737c5cu: goto label_737c5c;
        case 0x737c60u: goto label_737c60;
        case 0x737c64u: goto label_737c64;
        case 0x737c68u: goto label_737c68;
        case 0x737c6cu: goto label_737c6c;
        case 0x737c70u: goto label_737c70;
        case 0x737c74u: goto label_737c74;
        case 0x737c78u: goto label_737c78;
        case 0x737c7cu: goto label_737c7c;
        case 0x737c80u: goto label_737c80;
        case 0x737c84u: goto label_737c84;
        case 0x737c88u: goto label_737c88;
        case 0x737c8cu: goto label_737c8c;
        case 0x737c90u: goto label_737c90;
        case 0x737c94u: goto label_737c94;
        case 0x737c98u: goto label_737c98;
        case 0x737c9cu: goto label_737c9c;
        case 0x737ca0u: goto label_737ca0;
        case 0x737ca4u: goto label_737ca4;
        case 0x737ca8u: goto label_737ca8;
        case 0x737cacu: goto label_737cac;
        case 0x737cb0u: goto label_737cb0;
        case 0x737cb4u: goto label_737cb4;
        case 0x737cb8u: goto label_737cb8;
        case 0x737cbcu: goto label_737cbc;
        case 0x737cc0u: goto label_737cc0;
        case 0x737cc4u: goto label_737cc4;
        case 0x737cc8u: goto label_737cc8;
        case 0x737cccu: goto label_737ccc;
        case 0x737cd0u: goto label_737cd0;
        case 0x737cd4u: goto label_737cd4;
        case 0x737cd8u: goto label_737cd8;
        case 0x737cdcu: goto label_737cdc;
        case 0x737ce0u: goto label_737ce0;
        case 0x737ce4u: goto label_737ce4;
        case 0x737ce8u: goto label_737ce8;
        case 0x737cecu: goto label_737cec;
        case 0x737cf0u: goto label_737cf0;
        case 0x737cf4u: goto label_737cf4;
        case 0x737cf8u: goto label_737cf8;
        case 0x737cfcu: goto label_737cfc;
        case 0x737d00u: goto label_737d00;
        case 0x737d04u: goto label_737d04;
        case 0x737d08u: goto label_737d08;
        case 0x737d0cu: goto label_737d0c;
        case 0x737d10u: goto label_737d10;
        case 0x737d14u: goto label_737d14;
        case 0x737d18u: goto label_737d18;
        case 0x737d1cu: goto label_737d1c;
        case 0x737d20u: goto label_737d20;
        case 0x737d24u: goto label_737d24;
        case 0x737d28u: goto label_737d28;
        case 0x737d2cu: goto label_737d2c;
        case 0x737d30u: goto label_737d30;
        case 0x737d34u: goto label_737d34;
        case 0x737d38u: goto label_737d38;
        case 0x737d3cu: goto label_737d3c;
        default: break;
    }

    ctx->pc = 0x737708u;

label_737708:
    // 0x737708: 0x27bdfdd0  addiu       $sp, $sp, -0x230
    ctx->pc = 0x737708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966736));
label_73770c:
    // 0x73770c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x73770cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_737710:
    // 0x737710: 0x7fb10200  sq          $s1, 0x200($sp)
    ctx->pc = 0x737710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 17));
label_737714:
    // 0x737714: 0x7fbe0190  sq          $fp, 0x190($sp)
    ctx->pc = 0x737714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 30));
label_737718:
    // 0x737718: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x737718u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_73771c:
    // 0x73771c: 0xafa20124  sw          $v0, 0x124($sp)
    ctx->pc = 0x73771cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 2));
label_737720:
    // 0x737720: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x737720u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_737724:
    // 0x737724: 0x7fb00210  sq          $s0, 0x210($sp)
    ctx->pc = 0x737724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 16));
label_737728:
    // 0x737728: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x737728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_73772c:
    // 0x73772c: 0x7fb201f0  sq          $s2, 0x1F0($sp)
    ctx->pc = 0x73772cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 18));
label_737730:
    // 0x737730: 0x7fb301e0  sq          $s3, 0x1E0($sp)
    ctx->pc = 0x737730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 19));
label_737734:
    // 0x737734: 0x7fb401d0  sq          $s4, 0x1D0($sp)
    ctx->pc = 0x737734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 20));
label_737738:
    // 0x737738: 0x7fb501c0  sq          $s5, 0x1C0($sp)
    ctx->pc = 0x737738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 21));
label_73773c:
    // 0x73773c: 0x7fb601b0  sq          $s6, 0x1B0($sp)
    ctx->pc = 0x73773cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 22));
label_737740:
    // 0x737740: 0x7fb701a0  sq          $s7, 0x1A0($sp)
    ctx->pc = 0x737740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 23));
label_737744:
    // 0x737744: 0xffbf0180  sd          $ra, 0x180($sp)
    ctx->pc = 0x737744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 31));
label_737748:
    // 0x737748: 0xe7b40220  swc1        $f20, 0x220($sp)
    ctx->pc = 0x737748u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 544), bits); }
label_73774c:
    // 0x73774c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x73774cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_737750:
    // 0x737750: 0x1062016d  beq         $v1, $v0, . + 4 + (0x16D << 2)
label_737754:
    if (ctx->pc == 0x737754u) {
        ctx->pc = 0x737754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737750u;
        // 0x737754: 0xafa00114  sw          $zero, 0x114($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737758u;
        goto label_737758;
    }
    ctx->pc = 0x737750u;
    {
        const bool branch_taken_0x737750 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x737754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737750u;
        // 0x737754: 0xafa00114  sw          $zero, 0x114($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x737750) {
            ctx->pc = 0x737D08u;
            goto label_737d08;
        }
    }
    ctx->pc = 0x737758u;
label_737758:
    // 0x737758: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x737758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_73775c:
    // 0x73775c: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x73775cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_737760:
    // 0x737760: 0xc1cad00  jal         func_72B400
label_737764:
    if (ctx->pc == 0x737764u) {
        ctx->pc = 0x737764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737760u;
        // 0x737764: 0xafa30178  sw          $v1, 0x178($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737768u;
        goto label_737768;
    }
    ctx->pc = 0x737760u;
    SET_GPR_U32(ctx, 31, 0x737768u);
    ctx->pc = 0x737764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737760u;
    // 0x737764: 0xafa30178  sw          $v1, 0x178($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B400u, 0x737760u, 0x737768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737768u;
label_737768:
    // 0x737768: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x737768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_73776c:
    // 0x73776c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x73776cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_737770:
    // 0x737770: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x737770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_737774:
    // 0x737774: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x737774u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
label_737778:
    // 0x737778: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x737778u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
label_73777c:
    // 0x73777c: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x73777cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_737780:
    // 0x737780: 0xc1caace  jal         func_72AB38
label_737784:
    if (ctx->pc == 0x737784u) {
        ctx->pc = 0x737784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737780u;
        // 0x737784: 0xafa20130  sw          $v0, 0x130($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737788u;
        goto label_737788;
    }
    ctx->pc = 0x737780u;
    SET_GPR_U32(ctx, 31, 0x737788u);
    ctx->pc = 0x737784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737780u;
    // 0x737784: 0xafa20130  sw          $v0, 0x130($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AB38u, 0x737780u, 0x737788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737788u;
label_737788:
    // 0x737788: 0xafa20134  sw          $v0, 0x134($sp)
    ctx->pc = 0x737788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 2));
label_73778c:
    // 0x73778c: 0x92240044  lbu         $a0, 0x44($s1)
    ctx->pc = 0x73778cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 68)));
label_737790:
    // 0x737790: 0xc1cc342  jal         func_730D08
label_737794:
    if (ctx->pc == 0x737794u) {
        ctx->pc = 0x737794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737790u;
        // 0x737794: 0x30840008  andi        $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x737798u;
        goto label_737798;
    }
    ctx->pc = 0x737790u;
    SET_GPR_U32(ctx, 31, 0x737798u);
    ctx->pc = 0x737794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737790u;
    // 0x737794: 0x30840008  andi        $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x730D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x730D08u, 0x737790u, 0x737798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737798u;
label_737798:
    // 0x737798: 0xc1cc428  jal         func_7310A0
label_73779c:
    if (ctx->pc == 0x73779Cu) {
        ctx->pc = 0x73779Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737798u;
        // 0x73779c: 0xafa20138  sw          $v0, 0x138($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7377A0u;
        goto label_7377a0;
    }
    ctx->pc = 0x737798u;
    SET_GPR_U32(ctx, 31, 0x7377A0u);
    ctx->pc = 0x73779Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737798u;
    // 0x73779c: 0xafa20138  sw          $v0, 0x138($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7310A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7310A0u, 0x737798u, 0x7377A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7377A0u;
label_7377a0:
    // 0x7377a0: 0xafa2013c  sw          $v0, 0x13C($sp)
    ctx->pc = 0x7377a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 2));
label_7377a4:
    // 0x7377a4: 0xc1c3d60  jal         func_70F580
label_7377a8:
    if (ctx->pc == 0x7377A8u) {
        ctx->pc = 0x7377A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7377A4u;
        // 0x7377a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7377ACu;
        goto label_7377ac;
    }
    ctx->pc = 0x7377A4u;
    SET_GPR_U32(ctx, 31, 0x7377ACu);
    ctx->pc = 0x7377A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7377A4u;
    // 0x7377a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F580u, 0x7377A4u, 0x7377ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7377ACu;
label_7377ac:
    // 0x7377ac: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_7377b0:
    if (ctx->pc == 0x7377B0u) {
        ctx->pc = 0x7377B4u;
        goto label_7377b4;
    }
    ctx->pc = 0x7377ACu;
    {
        const bool branch_taken_0x7377ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7377ac) {
            ctx->pc = 0x7377C8u;
            goto label_7377c8;
        }
    }
    ctx->pc = 0x7377B4u;
label_7377b4:
    // 0x7377b4: 0xc1c3d60  jal         func_70F580
label_7377b8:
    if (ctx->pc == 0x7377B8u) {
        ctx->pc = 0x7377B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7377B4u;
        // 0x7377b8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7377BCu;
        goto label_7377bc;
    }
    ctx->pc = 0x7377B4u;
    SET_GPR_U32(ctx, 31, 0x7377BCu);
    ctx->pc = 0x7377B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7377B4u;
    // 0x7377b8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F580u, 0x7377B4u, 0x7377BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7377BCu;
label_7377bc:
    // 0x7377bc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_7377c0:
    if (ctx->pc == 0x7377C0u) {
        ctx->pc = 0x7377C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7377BCu;
        // 0x7377c0: 0x240e0003  addiu       $t6, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7377C4u;
        goto label_7377c4;
    }
    ctx->pc = 0x7377BCu;
    {
        const bool branch_taken_0x7377bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7377C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7377BCu;
        // 0x7377c0: 0x240e0003  addiu       $t6, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7377bc) {
            ctx->pc = 0x7377C8u;
            goto label_7377c8;
        }
    }
    ctx->pc = 0x7377C4u;
label_7377c4:
    // 0x7377c4: 0xafae0178  sw          $t6, 0x178($sp)
    ctx->pc = 0x7377c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 14));
label_7377c8:
    // 0x7377c8: 0xc1782b0  jal         func_5E0AC0
label_7377cc:
    if (ctx->pc == 0x7377CCu) {
        ctx->pc = 0x7377D0u;
        goto label_7377d0;
    }
    ctx->pc = 0x7377C8u;
    SET_GPR_U32(ctx, 31, 0x7377D0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x7377C8u, 0x7377D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7377D0u;
label_7377d0:
    // 0x7377d0: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x7377d0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
label_7377d4:
    // 0x7377d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7377d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7377d8:
    // 0x7377d8: 0xc1c8b2c  jal         func_722CB0
label_7377dc:
    if (ctx->pc == 0x7377DCu) {
        ctx->pc = 0x7377DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7377D8u;
        // 0x7377dc: 0x3673ffff  ori         $s3, $s3, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7377E0u;
        goto label_7377e0;
    }
    ctx->pc = 0x7377D8u;
    SET_GPR_U32(ctx, 31, 0x7377E0u);
    ctx->pc = 0x7377DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7377D8u;
    // 0x7377dc: 0x3673ffff  ori         $s3, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CB0u, 0x7377D8u, 0x7377E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7377E0u;
label_7377e0:
    // 0x7377e0: 0xafa20128  sw          $v0, 0x128($sp)
    ctx->pc = 0x7377e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 2));
label_7377e4:
    // 0x7377e4: 0xc1cf4cc  jal         func_73D330
label_7377e8:
    if (ctx->pc == 0x7377E8u) {
        ctx->pc = 0x7377E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7377E4u;
        // 0x7377e8: 0x922400bc  lbu         $a0, 0xBC($s1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 188)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7377ECu;
        goto label_7377ec;
    }
    ctx->pc = 0x7377E4u;
    SET_GPR_U32(ctx, 31, 0x7377ECu);
    ctx->pc = 0x7377E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7377E4u;
    // 0x7377e8: 0x922400bc  lbu         $a0, 0xBC($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 188)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73D330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73D330u, 0x7377E4u, 0x7377ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7377ECu;
label_7377ec:
    // 0x7377ec: 0xafa2012c  sw          $v0, 0x12C($sp)
    ctx->pc = 0x7377ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 2));
label_7377f0:
    // 0x7377f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7377f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7377f4:
    // 0x7377f4: 0xc1cc96c  jal         func_7325B0
label_7377f8:
    if (ctx->pc == 0x7377F8u) {
        ctx->pc = 0x7377F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7377F4u;
        // 0x7377f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7377FCu;
        goto label_7377fc;
    }
    ctx->pc = 0x7377F4u;
    SET_GPR_U32(ctx, 31, 0x7377FCu);
    ctx->pc = 0x7377F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7377F4u;
    // 0x7377f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7325B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7325B0u, 0x7377F4u, 0x7377FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7377FCu;
label_7377fc:
    // 0x7377fc: 0xafa20140  sw          $v0, 0x140($sp)
    ctx->pc = 0x7377fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 2));
label_737800:
    // 0x737800: 0xc1cbdc2  jal         func_72F708
label_737804:
    if (ctx->pc == 0x737804u) {
        ctx->pc = 0x737804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737800u;
        // 0x737804: 0xafa00104  sw          $zero, 0x104($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737808u;
        goto label_737808;
    }
    ctx->pc = 0x737800u;
    SET_GPR_U32(ctx, 31, 0x737808u);
    ctx->pc = 0x737804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737800u;
    // 0x737804: 0xafa00104  sw          $zero, 0x104($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72F708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72F708u, 0x737800u, 0x737808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737808u;
label_737808:
    // 0x737808: 0xafa20144  sw          $v0, 0x144($sp)
    ctx->pc = 0x737808u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 2));
label_73780c:
    // 0x73780c: 0xc1cae8e  jal         func_72BA38
label_737810:
    if (ctx->pc == 0x737810u) {
        ctx->pc = 0x737810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73780Cu;
        // 0x737810: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737814u;
        goto label_737814;
    }
    ctx->pc = 0x73780Cu;
    SET_GPR_U32(ctx, 31, 0x737814u);
    ctx->pc = 0x737810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73780Cu;
    // 0x737810: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BA38u, 0x73780Cu, 0x737814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737814u;
label_737814:
    // 0x737814: 0xafa20148  sw          $v0, 0x148($sp)
    ctx->pc = 0x737814u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 2));
label_737818:
    // 0x737818: 0xc1cca32  jal         func_7328C8
label_73781c:
    if (ctx->pc == 0x73781Cu) {
        ctx->pc = 0x73781Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737818u;
        // 0x73781c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737820u;
        goto label_737820;
    }
    ctx->pc = 0x737818u;
    SET_GPR_U32(ctx, 31, 0x737820u);
    ctx->pc = 0x73781Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737818u;
    // 0x73781c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7328C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7328C8u, 0x737818u, 0x737820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737820u;
label_737820:
    // 0x737820: 0xafa2014c  sw          $v0, 0x14C($sp)
    ctx->pc = 0x737820u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 2));
label_737824:
    // 0x737824: 0xc1cb9dc  jal         func_72E770
label_737828:
    if (ctx->pc == 0x737828u) {
        ctx->pc = 0x737828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737824u;
        // 0x737828: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73782Cu;
        goto label_73782c;
    }
    ctx->pc = 0x737824u;
    SET_GPR_U32(ctx, 31, 0x73782Cu);
    ctx->pc = 0x737828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737824u;
    // 0x737828: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72E770u, 0x737824u, 0x73782Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73782Cu;
label_73782c:
    // 0x73782c: 0xc1782c2  jal         func_5E0B08
label_737830:
    if (ctx->pc == 0x737830u) {
        ctx->pc = 0x737830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73782Cu;
        // 0x737830: 0xafa20150  sw          $v0, 0x150($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737834u;
        goto label_737834;
    }
    ctx->pc = 0x73782Cu;
    SET_GPR_U32(ctx, 31, 0x737834u);
    ctx->pc = 0x737830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73782Cu;
    // 0x737830: 0xafa20150  sw          $v0, 0x150($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x73782Cu, 0x737834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737834u;
label_737834:
    // 0x737834: 0xc1cbf90  jal         func_72FE40
label_737838:
    if (ctx->pc == 0x737838u) {
        ctx->pc = 0x737838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737834u;
        // 0x737838: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73783Cu;
        goto label_73783c;
    }
    ctx->pc = 0x737834u;
    SET_GPR_U32(ctx, 31, 0x73783Cu);
    ctx->pc = 0x737838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737834u;
    // 0x737838: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72FE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72FE40u, 0x737834u, 0x73783Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73783Cu;
label_73783c:
    // 0x73783c: 0xafa20154  sw          $v0, 0x154($sp)
    ctx->pc = 0x73783cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 2));
label_737840:
    // 0x737840: 0xc14df20  jal         func_537C80
label_737844:
    if (ctx->pc == 0x737844u) {
        ctx->pc = 0x737844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737840u;
        // 0x737844: 0x26240078  addiu       $a0, $s1, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737848u;
        goto label_737848;
    }
    ctx->pc = 0x737840u;
    SET_GPR_U32(ctx, 31, 0x737848u);
    ctx->pc = 0x737844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737840u;
    // 0x737844: 0x26240078  addiu       $a0, $s1, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x737840u, 0x737848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737848u;
label_737848:
    // 0x737848: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x737848u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73784c:
    // 0x73784c: 0xc1caf56  jal         func_72BD58
label_737850:
    if (ctx->pc == 0x737850u) {
        ctx->pc = 0x737850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73784Cu;
        // 0x737850: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737854u;
        goto label_737854;
    }
    ctx->pc = 0x73784Cu;
    SET_GPR_U32(ctx, 31, 0x737854u);
    ctx->pc = 0x737850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73784Cu;
    // 0x737850: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x73784Cu, 0x737854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737854u;
label_737854:
    // 0x737854: 0xc1cb40a  jal         func_72D028
label_737858:
    if (ctx->pc == 0x737858u) {
        ctx->pc = 0x737858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737854u;
        // 0x737858: 0xafa20118  sw          $v0, 0x118($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73785Cu;
        goto label_73785c;
    }
    ctx->pc = 0x737854u;
    SET_GPR_U32(ctx, 31, 0x73785Cu);
    ctx->pc = 0x737858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737854u;
    // 0x737858: 0xafa20118  sw          $v0, 0x118($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72D028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72D028u, 0x737854u, 0x73785Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73785Cu;
label_73785c:
    // 0x73785c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_737860:
    if (ctx->pc == 0x737860u) {
        ctx->pc = 0x737860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73785Cu;
        // 0x737860: 0x2624007c  addiu       $a0, $s1, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 124));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737864u;
        goto label_737864;
    }
    ctx->pc = 0x73785Cu;
    {
        const bool branch_taken_0x73785c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x73785c) {
            ctx->pc = 0x737860u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73785Cu;
            // 0x737860: 0x2624007c  addiu       $a0, $s1, 0x7C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 124));
            ctx->in_delay_slot = false;
            ctx->pc = 0x737874u;
            goto label_737874;
        }
    }
    ctx->pc = 0x737864u;
label_737864:
    // 0x737864: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x737864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_737868:
    // 0x737868: 0xc1cb506  jal         func_72D418
label_73786c:
    if (ctx->pc == 0x73786Cu) {
        ctx->pc = 0x73786Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737868u;
        // 0x73786c: 0x27a50104  addiu       $a1, $sp, 0x104 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737870u;
        goto label_737870;
    }
    ctx->pc = 0x737868u;
    SET_GPR_U32(ctx, 31, 0x737870u);
    ctx->pc = 0x73786Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737868u;
    // 0x73786c: 0x27a50104  addiu       $a1, $sp, 0x104 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72D418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72D418u, 0x737868u, 0x737870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737870u;
label_737870:
    // 0x737870: 0x2624007c  addiu       $a0, $s1, 0x7C
    ctx->pc = 0x737870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 124));
label_737874:
    // 0x737874: 0xc14df20  jal         func_537C80
label_737878:
    if (ctx->pc == 0x737878u) {
        ctx->pc = 0x737878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737874u;
        // 0x737878: 0x2415270f  addiu       $s5, $zero, 0x270F (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73787Cu;
        goto label_73787c;
    }
    ctx->pc = 0x737874u;
    SET_GPR_U32(ctx, 31, 0x73787Cu);
    ctx->pc = 0x737878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737874u;
    // 0x737878: 0x2415270f  addiu       $s5, $zero, 0x270F (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x737874u, 0x73787Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73787Cu;
label_73787c:
    // 0x73787c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x73787cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_737880:
    // 0x737880: 0xc1caf56  jal         func_72BD58
label_737884:
    if (ctx->pc == 0x737884u) {
        ctx->pc = 0x737884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737880u;
        // 0x737884: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737888u;
        goto label_737888;
    }
    ctx->pc = 0x737880u;
    SET_GPR_U32(ctx, 31, 0x737888u);
    ctx->pc = 0x737884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737880u;
    // 0x737884: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x737880u, 0x737888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737888u;
label_737888:
    // 0x737888: 0xafa2011c  sw          $v0, 0x11C($sp)
    ctx->pc = 0x737888u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 2));
label_73788c:
    // 0x73788c: 0xc1cb27c  jal         func_72C9F0
label_737890:
    if (ctx->pc == 0x737890u) {
        ctx->pc = 0x737890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73788Cu;
        // 0x737890: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737894u;
        goto label_737894;
    }
    ctx->pc = 0x73788Cu;
    SET_GPR_U32(ctx, 31, 0x737894u);
    ctx->pc = 0x737890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73788Cu;
    // 0x737890: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72C9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72C9F0u, 0x73788Cu, 0x737894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737894u;
label_737894:
    // 0x737894: 0x2c432710  sltiu       $v1, $v0, 0x2710
    ctx->pc = 0x737894u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10000) ? 1 : 0);
label_737898:
    // 0x737898: 0x12400051  beqz        $s2, . + 4 + (0x51 << 2)
label_73789c:
    if (ctx->pc == 0x73789Cu) {
        ctx->pc = 0x73789Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737898u;
        // 0x73789c: 0x43a80b  movn        $s5, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7378A0u;
        goto label_7378a0;
    }
    ctx->pc = 0x737898u;
    {
        const bool branch_taken_0x737898 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x73789Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737898u;
        // 0x73789c: 0x43a80b  movn        $s5, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x737898) {
            ctx->pc = 0x7379E0u;
            goto label_7379e0;
        }
    }
    ctx->pc = 0x7378A0u;
label_7378a0:
    // 0x7378a0: 0xc178354  jal         func_5E0D50
label_7378a4:
    if (ctx->pc == 0x7378A4u) {
        ctx->pc = 0x7378A8u;
        goto label_7378a8;
    }
    ctx->pc = 0x7378A0u;
    SET_GPR_U32(ctx, 31, 0x7378A8u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x7378A0u, 0x7378A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7378A8u;
label_7378a8:
    // 0x7378a8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_7378ac:
    if (ctx->pc == 0x7378ACu) {
        ctx->pc = 0x7378B0u;
        goto label_7378b0;
    }
    ctx->pc = 0x7378A8u;
    {
        const bool branch_taken_0x7378a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7378a8) {
            ctx->pc = 0x7378ECu;
            goto label_7378ec;
        }
    }
    ctx->pc = 0x7378B0u;
label_7378b0:
    // 0x7378b0: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x7378b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_7378b4:
    // 0x7378b4: 0xc4540008  lwc1        $f20, 0x8($v0)
    ctx->pc = 0x7378b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_7378b8:
    // 0x7378b8: 0xc17819c  jal         func_5E0670
label_7378bc:
    if (ctx->pc == 0x7378BCu) {
        ctx->pc = 0x7378BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7378B8u;
        // 0x7378bc: 0x4600a507  neg.s       $f20, $f20 (Delay Slot)
        ctx->f[20] = FPU_NEG_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7378C0u;
        goto label_7378c0;
    }
    ctx->pc = 0x7378B8u;
    SET_GPR_U32(ctx, 31, 0x7378C0u);
    ctx->pc = 0x7378BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7378B8u;
    // 0x7378bc: 0x4600a507  neg.s       $f20, $f20 (Delay Slot)
    ctx->f[20] = FPU_NEG_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x7378B8u, 0x7378C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7378C0u;
label_7378c0:
    // 0x7378c0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x7378c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_7378c4:
    // 0x7378c4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x7378c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_7378c8:
    // 0x7378c8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x7378c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_7378cc:
    // 0x7378cc: 0xafa300f0  sw          $v1, 0xF0($sp)
    ctx->pc = 0x7378ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 3));
label_7378d0:
    // 0x7378d0: 0xafa200f4  sw          $v0, 0xF4($sp)
    ctx->pc = 0x7378d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 2));
label_7378d4:
    // 0x7378d4: 0xc7a000f4  lwc1        $f0, 0xF4($sp)
    ctx->pc = 0x7378d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7378d8:
    // 0x7378d8: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x7378d8u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_7378dc:
    // 0x7378dc: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7378dcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_7378e0:
    // 0x7378e0: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x7378e0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_7378e4:
    // 0x7378e4: 0x1000000e  b           . + 4 + (0xE << 2)
label_7378e8:
    if (ctx->pc == 0x7378E8u) {
        ctx->pc = 0x7378E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7378E4u;
        // 0x7378e8: 0x8e240044  lw          $a0, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7378ECu;
        goto label_7378ec;
    }
    ctx->pc = 0x7378E4u;
    {
        const bool branch_taken_0x7378e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7378E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7378E4u;
        // 0x7378e8: 0x8e240044  lw          $a0, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7378e4) {
            ctx->pc = 0x737920u;
            goto label_737920;
        }
    }
    ctx->pc = 0x7378ECu;
label_7378ec:
    // 0x7378ec: 0xc17819c  jal         func_5E0670
label_7378f0:
    if (ctx->pc == 0x7378F0u) {
        ctx->pc = 0x7378F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7378ECu;
        // 0x7378f0: 0x8e500004  lw          $s0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7378F4u;
        goto label_7378f4;
    }
    ctx->pc = 0x7378ECu;
    SET_GPR_U32(ctx, 31, 0x7378F4u);
    ctx->pc = 0x7378F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7378ECu;
    // 0x7378f0: 0x8e500004  lw          $s0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x7378ECu, 0x7378F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7378F4u;
label_7378f4:
    // 0x7378f4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x7378f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_7378f8:
    // 0x7378f8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x7378f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_7378fc:
    // 0x7378fc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x7378fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_737900:
    // 0x737900: 0xafa300f0  sw          $v1, 0xF0($sp)
    ctx->pc = 0x737900u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 3));
label_737904:
    // 0x737904: 0xafa200f4  sw          $v0, 0xF4($sp)
    ctx->pc = 0x737904u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 2));
label_737908:
    // 0x737908: 0xc7a100f4  lwc1        $f1, 0xF4($sp)
    ctx->pc = 0x737908u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_73790c:
    // 0x73790c: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x73790cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_737910:
    // 0x737910: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x737910u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_737914:
    // 0x737914: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x737914u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_737918:
    // 0x737918: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x737918u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_73791c:
    // 0x73791c: 0x8e240044  lw          $a0, 0x44($s1)
    ctx->pc = 0x73791cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_737920:
    // 0x737920: 0x30820020  andi        $v0, $a0, 0x20
    ctx->pc = 0x737920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32);
label_737924:
    // 0x737924: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_737928:
    if (ctx->pc == 0x737928u) {
        ctx->pc = 0x737928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737924u;
        // 0x737928: 0x28620024  slti        $v0, $v1, 0x24 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)36) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x73792Cu;
        goto label_73792c;
    }
    ctx->pc = 0x737924u;
    {
        const bool branch_taken_0x737924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x737928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737924u;
        // 0x737928: 0x28620024  slti        $v0, $v1, 0x24 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)36) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x737924) {
            ctx->pc = 0x73794Cu;
            goto label_73794c;
        }
    }
    ctx->pc = 0x73792Cu;
label_73792c:
    // 0x73792c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_737930:
    if (ctx->pc == 0x737930u) {
        ctx->pc = 0x737930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73792Cu;
        // 0x737930: 0x28620015  slti        $v0, $v1, 0x15 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)21) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x737934u;
        goto label_737934;
    }
    ctx->pc = 0x73792Cu;
    {
        const bool branch_taken_0x73792c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x737930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73792Cu;
        // 0x737930: 0x28620015  slti        $v0, $v1, 0x15 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)21) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73792c) {
            ctx->pc = 0x73793Cu;
            goto label_73793c;
        }
    }
    ctx->pc = 0x737934u;
label_737934:
    // 0x737934: 0x10000026  b           . + 4 + (0x26 << 2)
label_737938:
    if (ctx->pc == 0x737938u) {
        ctx->pc = 0x737938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737934u;
        // 0x737938: 0x241e0004  addiu       $fp, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73793Cu;
        goto label_73793c;
    }
    ctx->pc = 0x737934u;
    {
        const bool branch_taken_0x737934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x737938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737934u;
        // 0x737938: 0x241e0004  addiu       $fp, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x737934) {
            ctx->pc = 0x7379D0u;
            goto label_7379d0;
        }
    }
    ctx->pc = 0x73793Cu;
label_73793c:
    // 0x73793c: 0x50400024  beql        $v0, $zero, . + 4 + (0x24 << 2)
label_737940:
    if (ctx->pc == 0x737940u) {
        ctx->pc = 0x737940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73793Cu;
        // 0x737940: 0x241e0040  addiu       $fp, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737944u;
        goto label_737944;
    }
    ctx->pc = 0x73793Cu;
    {
        const bool branch_taken_0x73793c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x73793c) {
            ctx->pc = 0x737940u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73793Cu;
            // 0x737940: 0x241e0040  addiu       $fp, $zero, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7379D0u;
            goto label_7379d0;
        }
    }
    ctx->pc = 0x737944u;
label_737944:
    // 0x737944: 0x10000022  b           . + 4 + (0x22 << 2)
label_737948:
    if (ctx->pc == 0x737948u) {
        ctx->pc = 0x73794Cu;
        goto label_73794c;
    }
    ctx->pc = 0x737944u;
    {
        const bool branch_taken_0x737944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x737944) {
            ctx->pc = 0x7379D0u;
            goto label_7379d0;
        }
    }
    ctx->pc = 0x73794Cu;
label_73794c:
    // 0x73794c: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x73794cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
label_737950:
    // 0x737950: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x737950u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_737954:
    // 0x737954: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_737958:
    if (ctx->pc == 0x737958u) {
        ctx->pc = 0x737958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737954u;
        // 0x737958: 0x28620024  slti        $v0, $v1, 0x24 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)36) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x73795Cu;
        goto label_73795c;
    }
    ctx->pc = 0x737954u;
    {
        const bool branch_taken_0x737954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x737958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737954u;
        // 0x737958: 0x28620024  slti        $v0, $v1, 0x24 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)36) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x737954) {
            ctx->pc = 0x73797Cu;
            goto label_73797c;
        }
    }
    ctx->pc = 0x73795Cu;
label_73795c:
    // 0x73795c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_737960:
    if (ctx->pc == 0x737960u) {
        ctx->pc = 0x737960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73795Cu;
        // 0x737960: 0x28620015  slti        $v0, $v1, 0x15 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)21) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x737964u;
        goto label_737964;
    }
    ctx->pc = 0x73795Cu;
    {
        const bool branch_taken_0x73795c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x737960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73795Cu;
        // 0x737960: 0x28620015  slti        $v0, $v1, 0x15 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)21) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73795c) {
            ctx->pc = 0x73796Cu;
            goto label_73796c;
        }
    }
    ctx->pc = 0x737964u;
label_737964:
    // 0x737964: 0x1000001a  b           . + 4 + (0x1A << 2)
label_737968:
    if (ctx->pc == 0x737968u) {
        ctx->pc = 0x737968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737964u;
        // 0x737968: 0x241e0008  addiu       $fp, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73796Cu;
        goto label_73796c;
    }
    ctx->pc = 0x737964u;
    {
        const bool branch_taken_0x737964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x737968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737964u;
        // 0x737968: 0x241e0008  addiu       $fp, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x737964) {
            ctx->pc = 0x7379D0u;
            goto label_7379d0;
        }
    }
    ctx->pc = 0x73796Cu;
label_73796c:
    // 0x73796c: 0x50400018  beql        $v0, $zero, . + 4 + (0x18 << 2)
label_737970:
    if (ctx->pc == 0x737970u) {
        ctx->pc = 0x737970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73796Cu;
        // 0x737970: 0x241e0080  addiu       $fp, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737974u;
        goto label_737974;
    }
    ctx->pc = 0x73796Cu;
    {
        const bool branch_taken_0x73796c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x73796c) {
            ctx->pc = 0x737970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73796Cu;
            // 0x737970: 0x241e0080  addiu       $fp, $zero, 0x80 (Delay Slot)
            SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7379D0u;
            goto label_7379d0;
        }
    }
    ctx->pc = 0x737974u;
label_737974:
    // 0x737974: 0x10000016  b           . + 4 + (0x16 << 2)
label_737978:
    if (ctx->pc == 0x737978u) {
        ctx->pc = 0x73797Cu;
        goto label_73797c;
    }
    ctx->pc = 0x737974u;
    {
        const bool branch_taken_0x737974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x737974) {
            ctx->pc = 0x7379D0u;
            goto label_7379d0;
        }
    }
    ctx->pc = 0x73797Cu;
label_73797c:
    // 0x73797c: 0x3c020800  lui         $v0, 0x800
    ctx->pc = 0x73797cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2048 << 16));
label_737980:
    // 0x737980: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x737980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_737984:
    // 0x737984: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_737988:
    if (ctx->pc == 0x737988u) {
        ctx->pc = 0x737988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737984u;
        // 0x737988: 0x28620024  slti        $v0, $v1, 0x24 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)36) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x73798Cu;
        goto label_73798c;
    }
    ctx->pc = 0x737984u;
    {
        const bool branch_taken_0x737984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x737988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737984u;
        // 0x737988: 0x28620024  slti        $v0, $v1, 0x24 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)36) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x737984) {
            ctx->pc = 0x7379ACu;
            goto label_7379ac;
        }
    }
    ctx->pc = 0x73798Cu;
label_73798c:
    // 0x73798c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_737990:
    if (ctx->pc == 0x737990u) {
        ctx->pc = 0x737990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73798Cu;
        // 0x737990: 0x28620015  slti        $v0, $v1, 0x15 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)21) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x737994u;
        goto label_737994;
    }
    ctx->pc = 0x73798Cu;
    {
        const bool branch_taken_0x73798c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x737990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73798Cu;
        // 0x737990: 0x28620015  slti        $v0, $v1, 0x15 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)21) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73798c) {
            ctx->pc = 0x73799Cu;
            goto label_73799c;
        }
    }
    ctx->pc = 0x737994u;
label_737994:
    // 0x737994: 0x1000000e  b           . + 4 + (0xE << 2)
label_737998:
    if (ctx->pc == 0x737998u) {
        ctx->pc = 0x737998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737994u;
        // 0x737998: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73799Cu;
        goto label_73799c;
    }
    ctx->pc = 0x737994u;
    {
        const bool branch_taken_0x737994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x737998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737994u;
        // 0x737998: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x737994) {
            ctx->pc = 0x7379D0u;
            goto label_7379d0;
        }
    }
    ctx->pc = 0x73799Cu;
label_73799c:
    // 0x73799c: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
label_7379a0:
    if (ctx->pc == 0x7379A0u) {
        ctx->pc = 0x7379A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73799Cu;
        // 0x7379a0: 0x241e0010  addiu       $fp, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7379A4u;
        goto label_7379a4;
    }
    ctx->pc = 0x73799Cu;
    {
        const bool branch_taken_0x73799c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x73799c) {
            ctx->pc = 0x7379A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73799Cu;
            // 0x7379a0: 0x241e0010  addiu       $fp, $zero, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7379D0u;
            goto label_7379d0;
        }
    }
    ctx->pc = 0x7379A4u;
label_7379a4:
    // 0x7379a4: 0x1000000a  b           . + 4 + (0xA << 2)
label_7379a8:
    if (ctx->pc == 0x7379A8u) {
        ctx->pc = 0x7379ACu;
        goto label_7379ac;
    }
    ctx->pc = 0x7379A4u;
    {
        const bool branch_taken_0x7379a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7379a4) {
            ctx->pc = 0x7379D0u;
            goto label_7379d0;
        }
    }
    ctx->pc = 0x7379ACu;
label_7379ac:
    // 0x7379ac: 0x8e220088  lw          $v0, 0x88($s1)
    ctx->pc = 0x7379acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 136)));
label_7379b0:
    // 0x7379b0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_7379b4:
    if (ctx->pc == 0x7379B4u) {
        ctx->pc = 0x7379B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7379B0u;
        // 0x7379b4: 0x28620024  slti        $v0, $v1, 0x24 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)36) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7379B8u;
        goto label_7379b8;
    }
    ctx->pc = 0x7379B0u;
    {
        const bool branch_taken_0x7379b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7379B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7379B0u;
        // 0x7379b4: 0x28620024  slti        $v0, $v1, 0x24 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)36) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7379b0) {
            ctx->pc = 0x7379D0u;
            goto label_7379d0;
        }
    }
    ctx->pc = 0x7379B8u;
label_7379b8:
    // 0x7379b8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_7379bc:
    if (ctx->pc == 0x7379BCu) {
        ctx->pc = 0x7379BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7379B8u;
        // 0x7379bc: 0x28620015  slti        $v0, $v1, 0x15 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)21) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7379C0u;
        goto label_7379c0;
    }
    ctx->pc = 0x7379B8u;
    {
        const bool branch_taken_0x7379b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7379BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7379B8u;
        // 0x7379bc: 0x28620015  slti        $v0, $v1, 0x15 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)21) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7379b8) {
            ctx->pc = 0x7379C8u;
            goto label_7379c8;
        }
    }
    ctx->pc = 0x7379C0u;
label_7379c0:
    // 0x7379c0: 0x10000003  b           . + 4 + (0x3 << 2)
label_7379c4:
    if (ctx->pc == 0x7379C4u) {
        ctx->pc = 0x7379C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7379C0u;
        // 0x7379c4: 0x241e0002  addiu       $fp, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7379C8u;
        goto label_7379c8;
    }
    ctx->pc = 0x7379C0u;
    {
        const bool branch_taken_0x7379c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7379C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7379C0u;
        // 0x7379c4: 0x241e0002  addiu       $fp, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7379c0) {
            ctx->pc = 0x7379D0u;
            goto label_7379d0;
        }
    }
    ctx->pc = 0x7379C8u;
label_7379c8:
    // 0x7379c8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_7379cc:
    if (ctx->pc == 0x7379CCu) {
        ctx->pc = 0x7379CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7379C8u;
        // 0x7379cc: 0x241e0020  addiu       $fp, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7379D0u;
        goto label_7379d0;
    }
    ctx->pc = 0x7379C8u;
    {
        const bool branch_taken_0x7379c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7379c8) {
            ctx->pc = 0x7379CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7379C8u;
            // 0x7379cc: 0x241e0020  addiu       $fp, $zero, 0x20 (Delay Slot)
            SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7379D0u;
            goto label_7379d0;
        }
    }
    ctx->pc = 0x7379D0u;
label_7379d0:
    // 0x7379d0: 0x52400004  beql        $s2, $zero, . + 4 + (0x4 << 2)
label_7379d4:
    if (ctx->pc == 0x7379D4u) {
        ctx->pc = 0x7379D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7379D0u;
        // 0x7379d4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7379D8u;
        goto label_7379d8;
    }
    ctx->pc = 0x7379D0u;
    {
        const bool branch_taken_0x7379d0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x7379d0) {
            ctx->pc = 0x7379D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7379D0u;
            // 0x7379d4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7379E4u;
            goto label_7379e4;
        }
    }
    ctx->pc = 0x7379D8u;
label_7379d8:
    // 0x7379d8: 0x96420b1e  lhu         $v0, 0xB1E($s2)
    ctx->pc = 0x7379d8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2846)));
label_7379dc:
    // 0x7379dc: 0xafa20124  sw          $v0, 0x124($sp)
    ctx->pc = 0x7379dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 2));
label_7379e0:
    // 0x7379e0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7379e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7379e4:
    // 0x7379e4: 0xc1cb26e  jal         func_72C9B8
label_7379e8:
    if (ctx->pc == 0x7379E8u) {
        ctx->pc = 0x7379E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7379E4u;
        // 0x7379e8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7379ECu;
        goto label_7379ec;
    }
    ctx->pc = 0x7379E4u;
    SET_GPR_U32(ctx, 31, 0x7379ECu);
    ctx->pc = 0x7379E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7379E4u;
    // 0x7379e8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72C9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72C9B8u, 0x7379E4u, 0x7379ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7379ECu;
label_7379ec:
    // 0x7379ec: 0xc1c8bf4  jal         func_722FD0
label_7379f0:
    if (ctx->pc == 0x7379F0u) {
        ctx->pc = 0x7379F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7379ECu;
        // 0x7379f0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7379F4u;
        goto label_7379f4;
    }
    ctx->pc = 0x7379ECu;
    SET_GPR_U32(ctx, 31, 0x7379F4u);
    ctx->pc = 0x7379F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7379ECu;
    // 0x7379f0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722FD0u, 0x7379ECu, 0x7379F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7379F4u;
label_7379f4:
    // 0x7379f4: 0x56a2000e  bnel        $s5, $v0, . + 4 + (0xE << 2)
label_7379f8:
    if (ctx->pc == 0x7379F8u) {
        ctx->pc = 0x7379F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7379F4u;
        // 0x7379f8: 0x8e220084  lw          $v0, 0x84($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7379FCu;
        goto label_7379fc;
    }
    ctx->pc = 0x7379F4u;
    {
        const bool branch_taken_0x7379f4 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x7379f4) {
            ctx->pc = 0x7379F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7379F4u;
            // 0x7379f8: 0x8e220084  lw          $v0, 0x84($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x737A30u;
            goto label_737a30;
        }
    }
    ctx->pc = 0x7379FCu;
label_7379fc:
    // 0x7379fc: 0xc1c597c  jal         func_7165F0
label_737a00:
    if (ctx->pc == 0x737A00u) {
        ctx->pc = 0x737A04u;
        goto label_737a04;
    }
    ctx->pc = 0x7379FCu;
    SET_GPR_U32(ctx, 31, 0x737A04u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x7379FCu, 0x737A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737A04u;
label_737a04:
    // 0x737a04: 0x3c15ffff  lui         $s5, 0xFFFF
    ctx->pc = 0x737a04u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)65535 << 16));
label_737a08:
    // 0x737a08: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x737a08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_737a0c:
    // 0x737a0c: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x737a0cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
label_737a10:
    // 0x737a10: 0x8e220084  lw          $v0, 0x84($s1)
    ctx->pc = 0x737a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
label_737a14:
    // 0x737a14: 0x36b5ffff  ori         $s5, $s5, 0xFFFF
    ctx->pc = 0x737a14u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)65535);
label_737a18:
    // 0x737a18: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_737a1c:
    if (ctx->pc == 0x737A1Cu) {
        ctx->pc = 0x737A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737A18u;
        // 0x737a1c: 0x3673ffff  ori         $s3, $s3, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x737A20u;
        goto label_737a20;
    }
    ctx->pc = 0x737A18u;
    {
        const bool branch_taken_0x737a18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x737A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737A18u;
        // 0x737a1c: 0x3673ffff  ori         $s3, $s3, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x737a18) {
            ctx->pc = 0x737A30u;
            goto label_737a30;
        }
    }
    ctx->pc = 0x737A20u;
label_737a20:
    // 0x737a20: 0xc1cb27c  jal         func_72C9F0
label_737a24:
    if (ctx->pc == 0x737A24u) {
        ctx->pc = 0x737A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737A20u;
        // 0x737a24: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737A28u;
        goto label_737a28;
    }
    ctx->pc = 0x737A20u;
    SET_GPR_U32(ctx, 31, 0x737A28u);
    ctx->pc = 0x737A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737A20u;
    // 0x737a24: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72C9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72C9F0u, 0x737A20u, 0x737A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737A28u;
label_737a28:
    // 0x737a28: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x737a28u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_737a2c:
    // 0x737a2c: 0x8e220084  lw          $v0, 0x84($s1)
    ctx->pc = 0x737a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
label_737a30:
    // 0x737a30: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
label_737a34:
    if (ctx->pc == 0x737A34u) {
        ctx->pc = 0x737A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737A30u;
        // 0x737a34: 0x92230081  lbu         $v1, 0x81($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 129)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737A38u;
        goto label_737a38;
    }
    ctx->pc = 0x737A30u;
    {
        const bool branch_taken_0x737a30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x737a30) {
            ctx->pc = 0x737A34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x737A30u;
            // 0x737a34: 0x92230081  lbu         $v1, 0x81($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 129)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x737A50u;
            goto label_737a50;
        }
    }
    ctx->pc = 0x737A38u;
label_737a38:
    // 0x737a38: 0xc14df20  jal         func_537C80
label_737a3c:
    if (ctx->pc == 0x737A3Cu) {
        ctx->pc = 0x737A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737A38u;
        // 0x737a3c: 0x26240084  addiu       $a0, $s1, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 132));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737A40u;
        goto label_737a40;
    }
    ctx->pc = 0x737A38u;
    SET_GPR_U32(ctx, 31, 0x737A40u);
    ctx->pc = 0x737A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737A38u;
    // 0x737a3c: 0x26240084  addiu       $a0, $s1, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x737A38u, 0x737A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737A40u;
label_737a40:
    // 0x737a40: 0xc1caf56  jal         func_72BD58
label_737a44:
    if (ctx->pc == 0x737A44u) {
        ctx->pc = 0x737A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737A40u;
        // 0x737a44: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737A48u;
        goto label_737a48;
    }
    ctx->pc = 0x737A40u;
    SET_GPR_U32(ctx, 31, 0x737A48u);
    ctx->pc = 0x737A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737A40u;
    // 0x737a44: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x737A40u, 0x737A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737A48u;
label_737a48:
    // 0x737a48: 0x10000015  b           . + 4 + (0x15 << 2)
label_737a4c:
    if (ctx->pc == 0x737A4Cu) {
        ctx->pc = 0x737A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737A48u;
        // 0x737a4c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737A50u;
        goto label_737a50;
    }
    ctx->pc = 0x737A48u;
    {
        const bool branch_taken_0x737a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x737A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737A48u;
        // 0x737a4c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x737a48) {
            ctx->pc = 0x737AA0u;
            goto label_737aa0;
        }
    }
    ctx->pc = 0x737A50u;
label_737a50:
    // 0x737a50: 0x92220079  lbu         $v0, 0x79($s1)
    ctx->pc = 0x737a50u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 121)));
label_737a54:
    // 0x737a54: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
label_737a58:
    if (ctx->pc == 0x737A58u) {
        ctx->pc = 0x737A5Cu;
        goto label_737a5c;
    }
    ctx->pc = 0x737A54u;
    {
        const bool branch_taken_0x737a54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x737a54) {
            ctx->pc = 0x737A80u;
            goto label_737a80;
        }
    }
    ctx->pc = 0x737A5Cu;
label_737a5c:
    // 0x737a5c: 0x26240080  addiu       $a0, $s1, 0x80
    ctx->pc = 0x737a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
label_737a60:
    // 0x737a60: 0xc14df20  jal         func_537C80
label_737a64:
    if (ctx->pc == 0x737A64u) {
        ctx->pc = 0x737A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737A60u;
        // 0x737a64: 0x2413270f  addiu       $s3, $zero, 0x270F (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737A68u;
        goto label_737a68;
    }
    ctx->pc = 0x737A60u;
    SET_GPR_U32(ctx, 31, 0x737A68u);
    ctx->pc = 0x737A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737A60u;
    // 0x737a64: 0x2413270f  addiu       $s3, $zero, 0x270F (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x737A60u, 0x737A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737A68u;
label_737a68:
    // 0x737a68: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x737a68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_737a6c:
    // 0x737a6c: 0xc1caf56  jal         func_72BD58
label_737a70:
    if (ctx->pc == 0x737A70u) {
        ctx->pc = 0x737A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737A6Cu;
        // 0x737a70: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737A74u;
        goto label_737a74;
    }
    ctx->pc = 0x737A6Cu;
    SET_GPR_U32(ctx, 31, 0x737A74u);
    ctx->pc = 0x737A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737A6Cu;
    // 0x737a70: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x737A6Cu, 0x737A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737A74u;
label_737a74:
    // 0x737a74: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x737a74u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_737a78:
    // 0x737a78: 0x10000005  b           . + 4 + (0x5 << 2)
label_737a7c:
    if (ctx->pc == 0x737A7Cu) {
        ctx->pc = 0x737A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737A78u;
        // 0x737a7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737A80u;
        goto label_737a80;
    }
    ctx->pc = 0x737A78u;
    {
        const bool branch_taken_0x737a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x737A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737A78u;
        // 0x737a7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x737a78) {
            ctx->pc = 0x737A90u;
            goto label_737a90;
        }
    }
    ctx->pc = 0x737A80u;
label_737a80:
    // 0x737a80: 0xc1c8b34  jal         func_722CD0
label_737a84:
    if (ctx->pc == 0x737A84u) {
        ctx->pc = 0x737A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737A80u;
        // 0x737a84: 0x2413270f  addiu       $s3, $zero, 0x270F (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737A88u;
        goto label_737a88;
    }
    ctx->pc = 0x737A80u;
    SET_GPR_U32(ctx, 31, 0x737A88u);
    ctx->pc = 0x737A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737A80u;
    // 0x737a84: 0x2413270f  addiu       $s3, $zero, 0x270F (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CD0u, 0x737A80u, 0x737A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737A88u;
label_737a88:
    // 0x737a88: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x737a88u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_737a8c:
    // 0x737a8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x737a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_737a90:
    // 0x737a90: 0xc1cb27c  jal         func_72C9F0
label_737a94:
    if (ctx->pc == 0x737A94u) {
        ctx->pc = 0x737A98u;
        goto label_737a98;
    }
    ctx->pc = 0x737A90u;
    SET_GPR_U32(ctx, 31, 0x737A98u);
    ctx->pc = 0x72C9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72C9F0u, 0x737A90u, 0x737A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737A98u;
label_737a98:
    // 0x737a98: 0x2c432710  sltiu       $v1, $v0, 0x2710
    ctx->pc = 0x737a98u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10000) ? 1 : 0);
label_737a9c:
    // 0x737a9c: 0x43980b  movn        $s3, $v0, $v1
    ctx->pc = 0x737a9cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 2));
label_737aa0:
    // 0x737aa0: 0xc1ca928  jal         func_72A4A0
label_737aa4:
    if (ctx->pc == 0x737AA4u) {
        ctx->pc = 0x737AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737AA0u;
        // 0x737aa4: 0x27a40108  addiu       $a0, $sp, 0x108 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737AA8u;
        goto label_737aa8;
    }
    ctx->pc = 0x737AA0u;
    SET_GPR_U32(ctx, 31, 0x737AA8u);
    ctx->pc = 0x737AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737AA0u;
    // 0x737aa4: 0x27a40108  addiu       $a0, $sp, 0x108 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4A0u, 0x737AA0u, 0x737AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737AA8u;
label_737aa8:
    // 0x737aa8: 0xc1cb93c  jal         func_72E4F0
label_737aac:
    if (ctx->pc == 0x737AACu) {
        ctx->pc = 0x737AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737AA8u;
        // 0x737aac: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737AB0u;
        goto label_737ab0;
    }
    ctx->pc = 0x737AA8u;
    SET_GPR_U32(ctx, 31, 0x737AB0u);
    ctx->pc = 0x737AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737AA8u;
    // 0x737aac: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72E4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72E4F0u, 0x737AA8u, 0x737AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737AB0u;
label_737ab0:
    // 0x737ab0: 0xafa20158  sw          $v0, 0x158($sp)
    ctx->pc = 0x737ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 2));
label_737ab4:
    // 0x737ab4: 0xc1cd3c4  jal         func_734F10
label_737ab8:
    if (ctx->pc == 0x737AB8u) {
        ctx->pc = 0x737AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737AB4u;
        // 0x737ab8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737ABCu;
        goto label_737abc;
    }
    ctx->pc = 0x737AB4u;
    SET_GPR_U32(ctx, 31, 0x737ABCu);
    ctx->pc = 0x737AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737AB4u;
    // 0x737ab8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x734F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x734F10u, 0x737AB4u, 0x737ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737ABCu;
label_737abc:
    // 0x737abc: 0x27b0010c  addiu       $s0, $sp, 0x10C
    ctx->pc = 0x737abcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
label_737ac0:
    // 0x737ac0: 0xc1782b0  jal         func_5E0AC0
label_737ac4:
    if (ctx->pc == 0x737AC4u) {
        ctx->pc = 0x737AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737AC0u;
        // 0x737ac4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737AC8u;
        goto label_737ac8;
    }
    ctx->pc = 0x737AC0u;
    SET_GPR_U32(ctx, 31, 0x737AC8u);
    ctx->pc = 0x737AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737AC0u;
    // 0x737ac4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x737AC0u, 0x737AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737AC8u;
label_737ac8:
    // 0x737ac8: 0x8626000c  lh          $a2, 0xC($s1)
    ctx->pc = 0x737ac8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
label_737acc:
    // 0x737acc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x737accu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_737ad0:
    // 0x737ad0: 0xc1ca930  jal         func_72A4C0
label_737ad4:
    if (ctx->pc == 0x737AD4u) {
        ctx->pc = 0x737AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737AD0u;
        // 0x737ad4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737AD8u;
        goto label_737ad8;
    }
    ctx->pc = 0x737AD0u;
    SET_GPR_U32(ctx, 31, 0x737AD8u);
    ctx->pc = 0x737AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737AD0u;
    // 0x737ad4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4C0u, 0x737AD0u, 0x737AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737AD8u;
label_737ad8:
    // 0x737ad8: 0xc1cab5e  jal         func_72AD78
label_737adc:
    if (ctx->pc == 0x737ADCu) {
        ctx->pc = 0x737ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737AD8u;
        // 0x737adc: 0x27a40110  addiu       $a0, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737AE0u;
        goto label_737ae0;
    }
    ctx->pc = 0x737AD8u;
    SET_GPR_U32(ctx, 31, 0x737AE0u);
    ctx->pc = 0x737ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737AD8u;
    // 0x737adc: 0x27a40110  addiu       $a0, $sp, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AD78u, 0x737AD8u, 0x737AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737AE0u;
label_737ae0:
    // 0x737ae0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x737ae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_737ae4:
    // 0x737ae4: 0xc1ccfa6  jal         func_733E98
label_737ae8:
    if (ctx->pc == 0x737AE8u) {
        ctx->pc = 0x737AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737AE4u;
        // 0x737ae8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737AECu;
        goto label_737aec;
    }
    ctx->pc = 0x737AE4u;
    SET_GPR_U32(ctx, 31, 0x737AECu);
    ctx->pc = 0x737AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737AE4u;
    // 0x737ae8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x733E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x733E98u, 0x737AE4u, 0x737AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737AECu;
label_737aec:
    // 0x737aec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x737aecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_737af0:
    // 0x737af0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x737af0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_737af4:
    // 0x737af4: 0xc1ccfa6  jal         func_733E98
label_737af8:
    if (ctx->pc == 0x737AF8u) {
        ctx->pc = 0x737AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737AF4u;
        // 0x737af8: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737AFCu;
        goto label_737afc;
    }
    ctx->pc = 0x737AF4u;
    SET_GPR_U32(ctx, 31, 0x737AFCu);
    ctx->pc = 0x737AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737AF4u;
    // 0x737af8: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x733E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x733E98u, 0x737AF4u, 0x737AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737AFCu;
label_737afc:
    // 0x737afc: 0xc1cbb26  jal         func_72EC98
label_737b00:
    if (ctx->pc == 0x737B00u) {
        ctx->pc = 0x737B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737AFCu;
        // 0x737b00: 0xafa2015c  sw          $v0, 0x15C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 348), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737B04u;
        goto label_737b04;
    }
    ctx->pc = 0x737AFCu;
    SET_GPR_U32(ctx, 31, 0x737B04u);
    ctx->pc = 0x737B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737AFCu;
    // 0x737b00: 0xafa2015c  sw          $v0, 0x15C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 348), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72EC98u, 0x737AFCu, 0x737B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737B04u;
label_737b04:
    // 0x737b04: 0xc1cbb76  jal         func_72EDD8
label_737b08:
    if (ctx->pc == 0x737B08u) {
        ctx->pc = 0x737B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737B04u;
        // 0x737b08: 0xafa20160  sw          $v0, 0x160($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737B0Cu;
        goto label_737b0c;
    }
    ctx->pc = 0x737B04u;
    SET_GPR_U32(ctx, 31, 0x737B0Cu);
    ctx->pc = 0x737B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737B04u;
    // 0x737b08: 0xafa20160  sw          $v0, 0x160($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72EDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72EDD8u, 0x737B04u, 0x737B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737B0Cu;
label_737b0c:
    // 0x737b0c: 0xc1cbb88  jal         func_72EE20
label_737b10:
    if (ctx->pc == 0x737B10u) {
        ctx->pc = 0x737B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737B0Cu;
        // 0x737b10: 0xafa20164  sw          $v0, 0x164($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737B14u;
        goto label_737b14;
    }
    ctx->pc = 0x737B0Cu;
    SET_GPR_U32(ctx, 31, 0x737B14u);
    ctx->pc = 0x737B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737B0Cu;
    // 0x737b10: 0xafa20164  sw          $v0, 0x164($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72EE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72EE20u, 0x737B0Cu, 0x737B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737B14u;
label_737b14:
    // 0x737b14: 0xc1cbba0  jal         func_72EE80
label_737b18:
    if (ctx->pc == 0x737B18u) {
        ctx->pc = 0x737B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737B14u;
        // 0x737b18: 0xafa20168  sw          $v0, 0x168($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737B1Cu;
        goto label_737b1c;
    }
    ctx->pc = 0x737B14u;
    SET_GPR_U32(ctx, 31, 0x737B1Cu);
    ctx->pc = 0x737B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737B14u;
    // 0x737b18: 0xafa20168  sw          $v0, 0x168($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72EE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72EE80u, 0x737B14u, 0x737B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737B1Cu;
label_737b1c:
    // 0x737b1c: 0xc1cbbe4  jal         func_72EF90
label_737b20:
    if (ctx->pc == 0x737B20u) {
        ctx->pc = 0x737B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737B1Cu;
        // 0x737b20: 0xafa2016c  sw          $v0, 0x16C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 364), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737B24u;
        goto label_737b24;
    }
    ctx->pc = 0x737B1Cu;
    SET_GPR_U32(ctx, 31, 0x737B24u);
    ctx->pc = 0x737B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737B1Cu;
    // 0x737b20: 0xafa2016c  sw          $v0, 0x16C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 364), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72EF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72EF90u, 0x737B1Cu, 0x737B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737B24u;
label_737b24:
    // 0x737b24: 0xc1c597c  jal         func_7165F0
label_737b28:
    if (ctx->pc == 0x737B28u) {
        ctx->pc = 0x737B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737B24u;
        // 0x737b28: 0xafa20170  sw          $v0, 0x170($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737B2Cu;
        goto label_737b2c;
    }
    ctx->pc = 0x737B24u;
    SET_GPR_U32(ctx, 31, 0x737B2Cu);
    ctx->pc = 0x737B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737B24u;
    // 0x737b28: 0xafa20170  sw          $v0, 0x170($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x737B24u, 0x737B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737B2Cu;
label_737b2c:
    // 0x737b2c: 0xc14df20  jal         func_537C80
label_737b30:
    if (ctx->pc == 0x737B30u) {
        ctx->pc = 0x737B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737B2Cu;
        // 0x737b30: 0x2444004c  addiu       $a0, $v0, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 76));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737B34u;
        goto label_737b34;
    }
    ctx->pc = 0x737B2Cu;
    SET_GPR_U32(ctx, 31, 0x737B34u);
    ctx->pc = 0x737B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737B2Cu;
    // 0x737b30: 0x2444004c  addiu       $a0, $v0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x737B2Cu, 0x737B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737B34u;
label_737b34:
    // 0x737b34: 0xc1caf7a  jal         func_72BDE8
label_737b38:
    if (ctx->pc == 0x737B38u) {
        ctx->pc = 0x737B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737B34u;
        // 0x737b38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737B3Cu;
        goto label_737b3c;
    }
    ctx->pc = 0x737B34u;
    SET_GPR_U32(ctx, 31, 0x737B3Cu);
    ctx->pc = 0x737B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737B34u;
    // 0x737b38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BDE8u, 0x737B34u, 0x737B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737B3Cu;
label_737b3c:
    // 0x737b3c: 0xafa20120  sw          $v0, 0x120($sp)
    ctx->pc = 0x737b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 2));
label_737b40:
    // 0x737b40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x737b40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_737b44:
    // 0x737b44: 0xc1cc96c  jal         func_7325B0
label_737b48:
    if (ctx->pc == 0x737B48u) {
        ctx->pc = 0x737B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737B44u;
        // 0x737b48: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737B4Cu;
        goto label_737b4c;
    }
    ctx->pc = 0x737B44u;
    SET_GPR_U32(ctx, 31, 0x737B4Cu);
    ctx->pc = 0x737B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737B44u;
    // 0x737b48: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7325B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7325B0u, 0x737B44u, 0x737B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737B4Cu;
label_737b4c:
    // 0x737b4c: 0xafa20174  sw          $v0, 0x174($sp)
    ctx->pc = 0x737b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 372), GPR_U32(ctx, 2));
label_737b50:
    // 0x737b50: 0xc1cafe0  jal         func_72BF80
label_737b54:
    if (ctx->pc == 0x737B54u) {
        ctx->pc = 0x737B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737B50u;
        // 0x737b54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737B58u;
        goto label_737b58;
    }
    ctx->pc = 0x737B50u;
    SET_GPR_U32(ctx, 31, 0x737B58u);
    ctx->pc = 0x737B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737B50u;
    // 0x737b54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BF80u, 0x737B50u, 0x737B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737B58u;
label_737b58:
    // 0x737b58: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x737b58u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_737b5c:
    // 0x737b5c: 0x8e230044  lw          $v1, 0x44($s1)
    ctx->pc = 0x737b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_737b60:
    // 0x737b60: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x737b60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
label_737b64:
    // 0x737b64: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x737b64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
label_737b68:
    // 0x737b68: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x737b68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_737b6c:
    // 0x737b6c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_737b70:
    if (ctx->pc == 0x737B70u) {
        ctx->pc = 0x737B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737B6Cu;
        // 0x737b70: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737B74u;
        goto label_737b74;
    }
    ctx->pc = 0x737B6Cu;
    {
        const bool branch_taken_0x737b6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x737B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737B6Cu;
        // 0x737b70: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x737b6c) {
            ctx->pc = 0x737B90u;
            goto label_737b90;
        }
    }
    ctx->pc = 0x737B74u;
label_737b74:
    // 0x737b74: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x737b74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_737b78:
    // 0x737b78: 0x3c03ffdf  lui         $v1, 0xFFDF
    ctx->pc = 0x737b78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65503 << 16));
label_737b7c:
    // 0x737b7c: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x737b7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
label_737b80:
    // 0x737b80: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x737b80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_737b84:
    // 0x737b84: 0x2429024  and         $s2, $s2, $v0
    ctx->pc = 0x737b84u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
label_737b88:
    // 0x737b88: 0x2439024  and         $s2, $s2, $v1
    ctx->pc = 0x737b88u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 3));
label_737b8c:
    // 0x737b8c: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x737b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
label_737b90:
    // 0x737b90: 0x8fa70124  lw          $a3, 0x124($sp)
    ctx->pc = 0x737b90u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
label_737b94:
    // 0x737b94: 0x2c21024  and         $v0, $s6, $v0
    ctx->pc = 0x737b94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & GPR_U64(ctx, 2));
label_737b98:
    // 0x737b98: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x737b98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_737b9c:
    // 0x737b9c: 0x27a60114  addiu       $a2, $sp, 0x114
    ctx->pc = 0x737b9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
label_737ba0:
    // 0x737ba0: 0x2900b  movn        $s2, $zero, $v0
    ctx->pc = 0x737ba0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_737ba4:
    // 0x737ba4: 0x24a59f20  addiu       $a1, $a1, -0x60E0
    ctx->pc = 0x737ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942496));
label_737ba8:
    // 0x737ba8: 0xc1ff91c  jal         func_7FE470
label_737bac:
    if (ctx->pc == 0x737BACu) {
        ctx->pc = 0x737BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737BA8u;
        // 0x737bac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737BB0u;
        goto label_737bb0;
    }
    ctx->pc = 0x737BA8u;
    SET_GPR_U32(ctx, 31, 0x737BB0u);
    ctx->pc = 0x737BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737BA8u;
    // 0x737bac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x737BA8u, 0x737BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737BB0u;
label_737bb0:
    // 0x737bb0: 0x8fb00114  lw          $s0, 0x114($sp)
    ctx->pc = 0x737bb0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
label_737bb4:
    // 0x737bb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x737bb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_737bb8:
    // 0x737bb8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x737bb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_737bbc:
    // 0x737bbc: 0xc1e84ae  jal         func_7A12B8
label_737bc0:
    if (ctx->pc == 0x737BC0u) {
        ctx->pc = 0x737BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737BBCu;
        // 0x737bc0: 0x24060044  addiu       $a2, $zero, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737BC4u;
        goto label_737bc4;
    }
    ctx->pc = 0x737BBCu;
    SET_GPR_U32(ctx, 31, 0x737BC4u);
    ctx->pc = 0x737BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737BBCu;
    // 0x737bc0: 0x24060044  addiu       $a2, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x737BBCu, 0x737BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737BC4u;
label_737bc4:
    // 0x737bc4: 0x8fae0148  lw          $t6, 0x148($sp)
    ctx->pc = 0x737bc4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
label_737bc8:
    // 0x737bc8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x737bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_737bcc:
    // 0x737bcc: 0x8fa30110  lw          $v1, 0x110($sp)
    ctx->pc = 0x737bccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_737bd0:
    // 0x737bd0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x737bd0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_737bd4:
    // 0x737bd4: 0xafae0018  sw          $t6, 0x18($sp)
    ctx->pc = 0x737bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 14));
label_737bd8:
    // 0x737bd8: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x737bd8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_737bdc:
    // 0x737bdc: 0x8fae014c  lw          $t6, 0x14C($sp)
    ctx->pc = 0x737bdcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
label_737be0:
    // 0x737be0: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x737be0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
label_737be4:
    // 0x737be4: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x737be4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
label_737be8:
    // 0x737be8: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x737be8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
label_737bec:
    // 0x737bec: 0x8fae0150  lw          $t6, 0x150($sp)
    ctx->pc = 0x737becu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
label_737bf0:
    // 0x737bf0: 0x8fa30140  lw          $v1, 0x140($sp)
    ctx->pc = 0x737bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
label_737bf4:
    // 0x737bf4: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x737bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
label_737bf8:
    // 0x737bf8: 0x8fae0158  lw          $t6, 0x158($sp)
    ctx->pc = 0x737bf8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
label_737bfc:
    // 0x737bfc: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x737bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
label_737c00:
    // 0x737c00: 0xafae0050  sw          $t6, 0x50($sp)
    ctx->pc = 0x737c00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
label_737c04:
    // 0x737c04: 0x8fa30160  lw          $v1, 0x160($sp)
    ctx->pc = 0x737c04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
label_737c08:
    // 0x737c08: 0x8fae0168  lw          $t6, 0x168($sp)
    ctx->pc = 0x737c08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
label_737c0c:
    // 0x737c0c: 0xafa30058  sw          $v1, 0x58($sp)
    ctx->pc = 0x737c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
label_737c10:
    // 0x737c10: 0xafae0060  sw          $t6, 0x60($sp)
    ctx->pc = 0x737c10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 14));
label_737c14:
    // 0x737c14: 0x8fa30164  lw          $v1, 0x164($sp)
    ctx->pc = 0x737c14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
label_737c18:
    // 0x737c18: 0x8fae016c  lw          $t6, 0x16C($sp)
    ctx->pc = 0x737c18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
label_737c1c:
    // 0x737c1c: 0xafa30068  sw          $v1, 0x68($sp)
    ctx->pc = 0x737c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
label_737c20:
    // 0x737c20: 0xafae0070  sw          $t6, 0x70($sp)
    ctx->pc = 0x737c20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 14));
label_737c24:
    // 0x737c24: 0x8fa30170  lw          $v1, 0x170($sp)
    ctx->pc = 0x737c24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
label_737c28:
    // 0x737c28: 0x8fae0144  lw          $t6, 0x144($sp)
    ctx->pc = 0x737c28u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
label_737c2c:
    // 0x737c2c: 0x8f8ccd28  lw          $t4, -0x32D8($gp)
    ctx->pc = 0x737c2cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954280)));
label_737c30:
    // 0x737c30: 0x8fad0100  lw          $t5, 0x100($sp)
    ctx->pc = 0x737c30u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_737c34:
    // 0x737c34: 0x8fa70108  lw          $a3, 0x108($sp)
    ctx->pc = 0x737c34u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
label_737c38:
    // 0x737c38: 0x8fa9010c  lw          $t1, 0x10C($sp)
    ctx->pc = 0x737c38u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_737c3c:
    // 0x737c3c: 0x8fa60118  lw          $a2, 0x118($sp)
    ctx->pc = 0x737c3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
label_737c40:
    // 0x737c40: 0xafa30078  sw          $v1, 0x78($sp)
    ctx->pc = 0x737c40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 3));
label_737c44:
    // 0x737c44: 0xafae0080  sw          $t6, 0x80($sp)
    ctx->pc = 0x737c44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 14));
label_737c48:
    // 0x737c48: 0x8fab011c  lw          $t3, 0x11C($sp)
    ctx->pc = 0x737c48u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
label_737c4c:
    // 0x737c4c: 0xafb40000  sw          $s4, 0x0($sp)
    ctx->pc = 0x737c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
label_737c50:
    // 0x737c50: 0xafb70008  sw          $s7, 0x8($sp)
    ctx->pc = 0x737c50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 23));
label_737c54:
    // 0x737c54: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x737c54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_737c58:
    // 0x737c58: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x737c58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_737c5c:
    // 0x737c5c: 0xafac0088  sw          $t4, 0x88($sp)
    ctx->pc = 0x737c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 12));
label_737c60:
    // 0x737c60: 0x8fa30154  lw          $v1, 0x154($sp)
    ctx->pc = 0x737c60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
label_737c64:
    // 0x737c64: 0x8fae0178  lw          $t6, 0x178($sp)
    ctx->pc = 0x737c64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
label_737c68:
    // 0x737c68: 0xafa30098  sw          $v1, 0x98($sp)
    ctx->pc = 0x737c68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 3));
label_737c6c:
    // 0x737c6c: 0xafae00a0  sw          $t6, 0xA0($sp)
    ctx->pc = 0x737c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 14));
label_737c70:
    // 0x737c70: 0x8fa30128  lw          $v1, 0x128($sp)
    ctx->pc = 0x737c70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
label_737c74:
    // 0x737c74: 0x8fae012c  lw          $t6, 0x12C($sp)
    ctx->pc = 0x737c74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
label_737c78:
    // 0x737c78: 0xafa300a8  sw          $v1, 0xA8($sp)
    ctx->pc = 0x737c78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 3));
label_737c7c:
    // 0x737c7c: 0xafae00b0  sw          $t6, 0xB0($sp)
    ctx->pc = 0x737c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 14));
label_737c80:
    // 0x737c80: 0x8fa30134  lw          $v1, 0x134($sp)
    ctx->pc = 0x737c80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
label_737c84:
    // 0x737c84: 0x8fae0138  lw          $t6, 0x138($sp)
    ctx->pc = 0x737c84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
label_737c88:
    // 0x737c88: 0xafa300b8  sw          $v1, 0xB8($sp)
    ctx->pc = 0x737c88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 3));
label_737c8c:
    // 0x737c8c: 0xafae00c0  sw          $t6, 0xC0($sp)
    ctx->pc = 0x737c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 14));
label_737c90:
    // 0x737c90: 0x8fa3013c  lw          $v1, 0x13C($sp)
    ctx->pc = 0x737c90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
label_737c94:
    // 0x737c94: 0x8fae0120  lw          $t6, 0x120($sp)
    ctx->pc = 0x737c94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
label_737c98:
    // 0x737c98: 0xafa300c8  sw          $v1, 0xC8($sp)
    ctx->pc = 0x737c98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 3));
label_737c9c:
    // 0x737c9c: 0xafb00090  sw          $s0, 0x90($sp)
    ctx->pc = 0x737c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 16));
label_737ca0:
    // 0x737ca0: 0xafad00d0  sw          $t5, 0xD0($sp)
    ctx->pc = 0x737ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 13));
label_737ca4:
    // 0x737ca4: 0xafae00d8  sw          $t6, 0xD8($sp)
    ctx->pc = 0x737ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 14));
label_737ca8:
    // 0x737ca8: 0xafbe00e0  sw          $fp, 0xE0($sp)
    ctx->pc = 0x737ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 30));
label_737cac:
    // 0x737cac: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x737cacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_737cb0:
    // 0x737cb0: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x737cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
label_737cb4:
    // 0x737cb4: 0x40f809  jalr        $v0
label_737cb8:
    if (ctx->pc == 0x737CB8u) {
        ctx->pc = 0x737CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737CB4u;
        // 0x737cb8: 0xafa00048  sw          $zero, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737CBCu;
        goto label_737cbc;
    }
    ctx->pc = 0x737CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x737CBCu);
        ctx->pc = 0x737CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737CB4u;
        // 0x737cb8: 0xafa00048  sw          $zero, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x737CB4u, 0x737CBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x737CBCu;
label_737cbc:
    // 0x737cbc: 0x2404270f  addiu       $a0, $zero, 0x270F
    ctx->pc = 0x737cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
label_737cc0:
    // 0x737cc0: 0x2e632710  sltiu       $v1, $s3, 0x2710
    ctx->pc = 0x737cc0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)10000) ? 1 : 0);
label_737cc4:
    // 0x737cc4: 0x2ea22710  sltiu       $v0, $s5, 0x2710
    ctx->pc = 0x737cc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)10000) ? 1 : 0);
label_737cc8:
    // 0x737cc8: 0x83980a  movz        $s3, $a0, $v1
    ctx->pc = 0x737cc8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 4));
label_737ccc:
    // 0x737ccc: 0x82a80a  movz        $s5, $a0, $v0
    ctx->pc = 0x737cccu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 4));
label_737cd0:
    // 0x737cd0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x737cd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_737cd4:
    // 0x737cd4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x737cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_737cd8:
    // 0x737cd8: 0xc1e84ae  jal         func_7A12B8
label_737cdc:
    if (ctx->pc == 0x737CDCu) {
        ctx->pc = 0x737CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737CD8u;
        // 0x737cdc: 0x2406403d  addiu       $a2, $zero, 0x403D (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16445));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737CE0u;
        goto label_737ce0;
    }
    ctx->pc = 0x737CD8u;
    SET_GPR_U32(ctx, 31, 0x737CE0u);
    ctx->pc = 0x737CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737CD8u;
    // 0x737cdc: 0x2406403d  addiu       $a2, $zero, 0x403D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16445));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x737CD8u, 0x737CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737CE0u;
label_737ce0:
    // 0x737ce0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x737ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_737ce4:
    // 0x737ce4: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x737ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_737ce8:
    // 0x737ce8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x737ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_737cec:
    // 0x737cec: 0x8fa6015c  lw          $a2, 0x15C($sp)
    ctx->pc = 0x737cecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
label_737cf0:
    // 0x737cf0: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x737cf0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_737cf4:
    // 0x737cf4: 0x8fa80174  lw          $t0, 0x174($sp)
    ctx->pc = 0x737cf4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
label_737cf8:
    // 0x737cf8: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x737cf8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_737cfc:
    // 0x737cfc: 0x8faa0130  lw          $t2, 0x130($sp)
    ctx->pc = 0x737cfcu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
label_737d00:
    // 0x737d00: 0x60f809  jalr        $v1
label_737d04:
    if (ctx->pc == 0x737D04u) {
        ctx->pc = 0x737D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737D00u;
        // 0x737d04: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737D08u;
        goto label_737d08;
    }
    ctx->pc = 0x737D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x737D08u);
        ctx->pc = 0x737D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737D00u;
        // 0x737d04: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x737D00u, 0x737D08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x737D08u;
label_737d08:
    // 0x737d08: 0x7bb00210  lq          $s0, 0x210($sp)
    ctx->pc = 0x737d08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
label_737d0c:
    // 0x737d0c: 0x7bb10200  lq          $s1, 0x200($sp)
    ctx->pc = 0x737d0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 512)));
label_737d10:
    // 0x737d10: 0x7bb201f0  lq          $s2, 0x1F0($sp)
    ctx->pc = 0x737d10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 496)));
label_737d14:
    // 0x737d14: 0x7bb301e0  lq          $s3, 0x1E0($sp)
    ctx->pc = 0x737d14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 480)));
label_737d18:
    // 0x737d18: 0x7bb401d0  lq          $s4, 0x1D0($sp)
    ctx->pc = 0x737d18u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 464)));
label_737d1c:
    // 0x737d1c: 0x7bb501c0  lq          $s5, 0x1C0($sp)
    ctx->pc = 0x737d1cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 448)));
label_737d20:
    // 0x737d20: 0x7bb601b0  lq          $s6, 0x1B0($sp)
    ctx->pc = 0x737d20u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 432)));
label_737d24:
    // 0x737d24: 0x7bb701a0  lq          $s7, 0x1A0($sp)
    ctx->pc = 0x737d24u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_737d28:
    // 0x737d28: 0x7bbe0190  lq          $fp, 0x190($sp)
    ctx->pc = 0x737d28u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_737d2c:
    // 0x737d2c: 0xdfbf0180  ld          $ra, 0x180($sp)
    ctx->pc = 0x737d2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 384)));
label_737d30:
    // 0x737d30: 0xc7b40220  lwc1        $f20, 0x220($sp)
    ctx->pc = 0x737d30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_737d34:
    // 0x737d34: 0x3e00008  jr          $ra
label_737d38:
    if (ctx->pc == 0x737D38u) {
        ctx->pc = 0x737D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737D34u;
        // 0x737d38: 0x27bd0230  addiu       $sp, $sp, 0x230 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 560));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737D3Cu;
        goto label_737d3c;
    }
    ctx->pc = 0x737D34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x737D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737D34u;
        // 0x737d38: 0x27bd0230  addiu       $sp, $sp, 0x230 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 560));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x737D34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x737D3Cu;
label_737d3c:
    // 0x737d3c: 0x0  nop
    ctx->pc = 0x737d3cu;
    // NOP
}
