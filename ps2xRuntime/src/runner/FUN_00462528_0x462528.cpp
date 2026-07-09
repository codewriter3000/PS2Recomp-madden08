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

// Function: FUN_00462528
// Address: 0x462528 - 0x462bbc
void FUN_00462528_0x462528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00462528_0x462528");
#endif

    switch (ctx->pc) {
        case 0x462528u: goto label_462528;
        case 0x46252cu: goto label_46252c;
        case 0x462530u: goto label_462530;
        case 0x462534u: goto label_462534;
        case 0x462538u: goto label_462538;
        case 0x46253cu: goto label_46253c;
        case 0x462540u: goto label_462540;
        case 0x462544u: goto label_462544;
        case 0x462548u: goto label_462548;
        case 0x46254cu: goto label_46254c;
        case 0x462550u: goto label_462550;
        case 0x462554u: goto label_462554;
        case 0x462558u: goto label_462558;
        case 0x46255cu: goto label_46255c;
        case 0x462560u: goto label_462560;
        case 0x462564u: goto label_462564;
        case 0x462568u: goto label_462568;
        case 0x46256cu: goto label_46256c;
        case 0x462570u: goto label_462570;
        case 0x462574u: goto label_462574;
        case 0x462578u: goto label_462578;
        case 0x46257cu: goto label_46257c;
        case 0x462580u: goto label_462580;
        case 0x462584u: goto label_462584;
        case 0x462588u: goto label_462588;
        case 0x46258cu: goto label_46258c;
        case 0x462590u: goto label_462590;
        case 0x462594u: goto label_462594;
        case 0x462598u: goto label_462598;
        case 0x46259cu: goto label_46259c;
        case 0x4625a0u: goto label_4625a0;
        case 0x4625a4u: goto label_4625a4;
        case 0x4625a8u: goto label_4625a8;
        case 0x4625acu: goto label_4625ac;
        case 0x4625b0u: goto label_4625b0;
        case 0x4625b4u: goto label_4625b4;
        case 0x4625b8u: goto label_4625b8;
        case 0x4625bcu: goto label_4625bc;
        case 0x4625c0u: goto label_4625c0;
        case 0x4625c4u: goto label_4625c4;
        case 0x4625c8u: goto label_4625c8;
        case 0x4625ccu: goto label_4625cc;
        case 0x4625d0u: goto label_4625d0;
        case 0x4625d4u: goto label_4625d4;
        case 0x4625d8u: goto label_4625d8;
        case 0x4625dcu: goto label_4625dc;
        case 0x4625e0u: goto label_4625e0;
        case 0x4625e4u: goto label_4625e4;
        case 0x4625e8u: goto label_4625e8;
        case 0x4625ecu: goto label_4625ec;
        case 0x4625f0u: goto label_4625f0;
        case 0x4625f4u: goto label_4625f4;
        case 0x4625f8u: goto label_4625f8;
        case 0x4625fcu: goto label_4625fc;
        case 0x462600u: goto label_462600;
        case 0x462604u: goto label_462604;
        case 0x462608u: goto label_462608;
        case 0x46260cu: goto label_46260c;
        case 0x462610u: goto label_462610;
        case 0x462614u: goto label_462614;
        case 0x462618u: goto label_462618;
        case 0x46261cu: goto label_46261c;
        case 0x462620u: goto label_462620;
        case 0x462624u: goto label_462624;
        case 0x462628u: goto label_462628;
        case 0x46262cu: goto label_46262c;
        case 0x462630u: goto label_462630;
        case 0x462634u: goto label_462634;
        case 0x462638u: goto label_462638;
        case 0x46263cu: goto label_46263c;
        case 0x462640u: goto label_462640;
        case 0x462644u: goto label_462644;
        case 0x462648u: goto label_462648;
        case 0x46264cu: goto label_46264c;
        case 0x462650u: goto label_462650;
        case 0x462654u: goto label_462654;
        case 0x462658u: goto label_462658;
        case 0x46265cu: goto label_46265c;
        case 0x462660u: goto label_462660;
        case 0x462664u: goto label_462664;
        case 0x462668u: goto label_462668;
        case 0x46266cu: goto label_46266c;
        case 0x462670u: goto label_462670;
        case 0x462674u: goto label_462674;
        case 0x462678u: goto label_462678;
        case 0x46267cu: goto label_46267c;
        case 0x462680u: goto label_462680;
        case 0x462684u: goto label_462684;
        case 0x462688u: goto label_462688;
        case 0x46268cu: goto label_46268c;
        case 0x462690u: goto label_462690;
        case 0x462694u: goto label_462694;
        case 0x462698u: goto label_462698;
        case 0x46269cu: goto label_46269c;
        case 0x4626a0u: goto label_4626a0;
        case 0x4626a4u: goto label_4626a4;
        case 0x4626a8u: goto label_4626a8;
        case 0x4626acu: goto label_4626ac;
        case 0x4626b0u: goto label_4626b0;
        case 0x4626b4u: goto label_4626b4;
        case 0x4626b8u: goto label_4626b8;
        case 0x4626bcu: goto label_4626bc;
        case 0x4626c0u: goto label_4626c0;
        case 0x4626c4u: goto label_4626c4;
        case 0x4626c8u: goto label_4626c8;
        case 0x4626ccu: goto label_4626cc;
        case 0x4626d0u: goto label_4626d0;
        case 0x4626d4u: goto label_4626d4;
        case 0x4626d8u: goto label_4626d8;
        case 0x4626dcu: goto label_4626dc;
        case 0x4626e0u: goto label_4626e0;
        case 0x4626e4u: goto label_4626e4;
        case 0x4626e8u: goto label_4626e8;
        case 0x4626ecu: goto label_4626ec;
        case 0x4626f0u: goto label_4626f0;
        case 0x4626f4u: goto label_4626f4;
        case 0x4626f8u: goto label_4626f8;
        case 0x4626fcu: goto label_4626fc;
        case 0x462700u: goto label_462700;
        case 0x462704u: goto label_462704;
        case 0x462708u: goto label_462708;
        case 0x46270cu: goto label_46270c;
        case 0x462710u: goto label_462710;
        case 0x462714u: goto label_462714;
        case 0x462718u: goto label_462718;
        case 0x46271cu: goto label_46271c;
        case 0x462720u: goto label_462720;
        case 0x462724u: goto label_462724;
        case 0x462728u: goto label_462728;
        case 0x46272cu: goto label_46272c;
        case 0x462730u: goto label_462730;
        case 0x462734u: goto label_462734;
        case 0x462738u: goto label_462738;
        case 0x46273cu: goto label_46273c;
        case 0x462740u: goto label_462740;
        case 0x462744u: goto label_462744;
        case 0x462748u: goto label_462748;
        case 0x46274cu: goto label_46274c;
        case 0x462750u: goto label_462750;
        case 0x462754u: goto label_462754;
        case 0x462758u: goto label_462758;
        case 0x46275cu: goto label_46275c;
        case 0x462760u: goto label_462760;
        case 0x462764u: goto label_462764;
        case 0x462768u: goto label_462768;
        case 0x46276cu: goto label_46276c;
        case 0x462770u: goto label_462770;
        case 0x462774u: goto label_462774;
        case 0x462778u: goto label_462778;
        case 0x46277cu: goto label_46277c;
        case 0x462780u: goto label_462780;
        case 0x462784u: goto label_462784;
        case 0x462788u: goto label_462788;
        case 0x46278cu: goto label_46278c;
        case 0x462790u: goto label_462790;
        case 0x462794u: goto label_462794;
        case 0x462798u: goto label_462798;
        case 0x46279cu: goto label_46279c;
        case 0x4627a0u: goto label_4627a0;
        case 0x4627a4u: goto label_4627a4;
        case 0x4627a8u: goto label_4627a8;
        case 0x4627acu: goto label_4627ac;
        case 0x4627b0u: goto label_4627b0;
        case 0x4627b4u: goto label_4627b4;
        case 0x4627b8u: goto label_4627b8;
        case 0x4627bcu: goto label_4627bc;
        case 0x4627c0u: goto label_4627c0;
        case 0x4627c4u: goto label_4627c4;
        case 0x4627c8u: goto label_4627c8;
        case 0x4627ccu: goto label_4627cc;
        case 0x4627d0u: goto label_4627d0;
        case 0x4627d4u: goto label_4627d4;
        case 0x4627d8u: goto label_4627d8;
        case 0x4627dcu: goto label_4627dc;
        case 0x4627e0u: goto label_4627e0;
        case 0x4627e4u: goto label_4627e4;
        case 0x4627e8u: goto label_4627e8;
        case 0x4627ecu: goto label_4627ec;
        case 0x4627f0u: goto label_4627f0;
        case 0x4627f4u: goto label_4627f4;
        case 0x4627f8u: goto label_4627f8;
        case 0x4627fcu: goto label_4627fc;
        case 0x462800u: goto label_462800;
        case 0x462804u: goto label_462804;
        case 0x462808u: goto label_462808;
        case 0x46280cu: goto label_46280c;
        case 0x462810u: goto label_462810;
        case 0x462814u: goto label_462814;
        case 0x462818u: goto label_462818;
        case 0x46281cu: goto label_46281c;
        case 0x462820u: goto label_462820;
        case 0x462824u: goto label_462824;
        case 0x462828u: goto label_462828;
        case 0x46282cu: goto label_46282c;
        case 0x462830u: goto label_462830;
        case 0x462834u: goto label_462834;
        case 0x462838u: goto label_462838;
        case 0x46283cu: goto label_46283c;
        case 0x462840u: goto label_462840;
        case 0x462844u: goto label_462844;
        case 0x462848u: goto label_462848;
        case 0x46284cu: goto label_46284c;
        case 0x462850u: goto label_462850;
        case 0x462854u: goto label_462854;
        case 0x462858u: goto label_462858;
        case 0x46285cu: goto label_46285c;
        case 0x462860u: goto label_462860;
        case 0x462864u: goto label_462864;
        case 0x462868u: goto label_462868;
        case 0x46286cu: goto label_46286c;
        case 0x462870u: goto label_462870;
        case 0x462874u: goto label_462874;
        case 0x462878u: goto label_462878;
        case 0x46287cu: goto label_46287c;
        case 0x462880u: goto label_462880;
        case 0x462884u: goto label_462884;
        case 0x462888u: goto label_462888;
        case 0x46288cu: goto label_46288c;
        case 0x462890u: goto label_462890;
        case 0x462894u: goto label_462894;
        case 0x462898u: goto label_462898;
        case 0x46289cu: goto label_46289c;
        case 0x4628a0u: goto label_4628a0;
        case 0x4628a4u: goto label_4628a4;
        case 0x4628a8u: goto label_4628a8;
        case 0x4628acu: goto label_4628ac;
        case 0x4628b0u: goto label_4628b0;
        case 0x4628b4u: goto label_4628b4;
        case 0x4628b8u: goto label_4628b8;
        case 0x4628bcu: goto label_4628bc;
        case 0x4628c0u: goto label_4628c0;
        case 0x4628c4u: goto label_4628c4;
        case 0x4628c8u: goto label_4628c8;
        case 0x4628ccu: goto label_4628cc;
        case 0x4628d0u: goto label_4628d0;
        case 0x4628d4u: goto label_4628d4;
        case 0x4628d8u: goto label_4628d8;
        case 0x4628dcu: goto label_4628dc;
        case 0x4628e0u: goto label_4628e0;
        case 0x4628e4u: goto label_4628e4;
        case 0x4628e8u: goto label_4628e8;
        case 0x4628ecu: goto label_4628ec;
        case 0x4628f0u: goto label_4628f0;
        case 0x4628f4u: goto label_4628f4;
        case 0x4628f8u: goto label_4628f8;
        case 0x4628fcu: goto label_4628fc;
        case 0x462900u: goto label_462900;
        case 0x462904u: goto label_462904;
        case 0x462908u: goto label_462908;
        case 0x46290cu: goto label_46290c;
        case 0x462910u: goto label_462910;
        case 0x462914u: goto label_462914;
        case 0x462918u: goto label_462918;
        case 0x46291cu: goto label_46291c;
        case 0x462920u: goto label_462920;
        case 0x462924u: goto label_462924;
        case 0x462928u: goto label_462928;
        case 0x46292cu: goto label_46292c;
        case 0x462930u: goto label_462930;
        case 0x462934u: goto label_462934;
        case 0x462938u: goto label_462938;
        case 0x46293cu: goto label_46293c;
        case 0x462940u: goto label_462940;
        case 0x462944u: goto label_462944;
        case 0x462948u: goto label_462948;
        case 0x46294cu: goto label_46294c;
        case 0x462950u: goto label_462950;
        case 0x462954u: goto label_462954;
        case 0x462958u: goto label_462958;
        case 0x46295cu: goto label_46295c;
        case 0x462960u: goto label_462960;
        case 0x462964u: goto label_462964;
        case 0x462968u: goto label_462968;
        case 0x46296cu: goto label_46296c;
        case 0x462970u: goto label_462970;
        case 0x462974u: goto label_462974;
        case 0x462978u: goto label_462978;
        case 0x46297cu: goto label_46297c;
        case 0x462980u: goto label_462980;
        case 0x462984u: goto label_462984;
        case 0x462988u: goto label_462988;
        case 0x46298cu: goto label_46298c;
        case 0x462990u: goto label_462990;
        case 0x462994u: goto label_462994;
        case 0x462998u: goto label_462998;
        case 0x46299cu: goto label_46299c;
        case 0x4629a0u: goto label_4629a0;
        case 0x4629a4u: goto label_4629a4;
        case 0x4629a8u: goto label_4629a8;
        case 0x4629acu: goto label_4629ac;
        case 0x4629b0u: goto label_4629b0;
        case 0x4629b4u: goto label_4629b4;
        case 0x4629b8u: goto label_4629b8;
        case 0x4629bcu: goto label_4629bc;
        case 0x4629c0u: goto label_4629c0;
        case 0x4629c4u: goto label_4629c4;
        case 0x4629c8u: goto label_4629c8;
        case 0x4629ccu: goto label_4629cc;
        case 0x4629d0u: goto label_4629d0;
        case 0x4629d4u: goto label_4629d4;
        case 0x4629d8u: goto label_4629d8;
        case 0x4629dcu: goto label_4629dc;
        case 0x4629e0u: goto label_4629e0;
        case 0x4629e4u: goto label_4629e4;
        case 0x4629e8u: goto label_4629e8;
        case 0x4629ecu: goto label_4629ec;
        case 0x4629f0u: goto label_4629f0;
        case 0x4629f4u: goto label_4629f4;
        case 0x4629f8u: goto label_4629f8;
        case 0x4629fcu: goto label_4629fc;
        case 0x462a00u: goto label_462a00;
        case 0x462a04u: goto label_462a04;
        case 0x462a08u: goto label_462a08;
        case 0x462a0cu: goto label_462a0c;
        case 0x462a10u: goto label_462a10;
        case 0x462a14u: goto label_462a14;
        case 0x462a18u: goto label_462a18;
        case 0x462a1cu: goto label_462a1c;
        case 0x462a20u: goto label_462a20;
        case 0x462a24u: goto label_462a24;
        case 0x462a28u: goto label_462a28;
        case 0x462a2cu: goto label_462a2c;
        case 0x462a30u: goto label_462a30;
        case 0x462a34u: goto label_462a34;
        case 0x462a38u: goto label_462a38;
        case 0x462a3cu: goto label_462a3c;
        case 0x462a40u: goto label_462a40;
        case 0x462a44u: goto label_462a44;
        case 0x462a48u: goto label_462a48;
        case 0x462a4cu: goto label_462a4c;
        case 0x462a50u: goto label_462a50;
        case 0x462a54u: goto label_462a54;
        case 0x462a58u: goto label_462a58;
        case 0x462a5cu: goto label_462a5c;
        case 0x462a60u: goto label_462a60;
        case 0x462a64u: goto label_462a64;
        case 0x462a68u: goto label_462a68;
        case 0x462a6cu: goto label_462a6c;
        case 0x462a70u: goto label_462a70;
        case 0x462a74u: goto label_462a74;
        case 0x462a78u: goto label_462a78;
        case 0x462a7cu: goto label_462a7c;
        case 0x462a80u: goto label_462a80;
        case 0x462a84u: goto label_462a84;
        case 0x462a88u: goto label_462a88;
        case 0x462a8cu: goto label_462a8c;
        case 0x462a90u: goto label_462a90;
        case 0x462a94u: goto label_462a94;
        case 0x462a98u: goto label_462a98;
        case 0x462a9cu: goto label_462a9c;
        case 0x462aa0u: goto label_462aa0;
        case 0x462aa4u: goto label_462aa4;
        case 0x462aa8u: goto label_462aa8;
        case 0x462aacu: goto label_462aac;
        case 0x462ab0u: goto label_462ab0;
        case 0x462ab4u: goto label_462ab4;
        case 0x462ab8u: goto label_462ab8;
        case 0x462abcu: goto label_462abc;
        case 0x462ac0u: goto label_462ac0;
        case 0x462ac4u: goto label_462ac4;
        case 0x462ac8u: goto label_462ac8;
        case 0x462accu: goto label_462acc;
        case 0x462ad0u: goto label_462ad0;
        case 0x462ad4u: goto label_462ad4;
        case 0x462ad8u: goto label_462ad8;
        case 0x462adcu: goto label_462adc;
        case 0x462ae0u: goto label_462ae0;
        case 0x462ae4u: goto label_462ae4;
        case 0x462ae8u: goto label_462ae8;
        case 0x462aecu: goto label_462aec;
        case 0x462af0u: goto label_462af0;
        case 0x462af4u: goto label_462af4;
        case 0x462af8u: goto label_462af8;
        case 0x462afcu: goto label_462afc;
        case 0x462b00u: goto label_462b00;
        case 0x462b04u: goto label_462b04;
        case 0x462b08u: goto label_462b08;
        case 0x462b0cu: goto label_462b0c;
        case 0x462b10u: goto label_462b10;
        case 0x462b14u: goto label_462b14;
        case 0x462b18u: goto label_462b18;
        case 0x462b1cu: goto label_462b1c;
        case 0x462b20u: goto label_462b20;
        case 0x462b24u: goto label_462b24;
        case 0x462b28u: goto label_462b28;
        case 0x462b2cu: goto label_462b2c;
        case 0x462b30u: goto label_462b30;
        case 0x462b34u: goto label_462b34;
        case 0x462b38u: goto label_462b38;
        case 0x462b3cu: goto label_462b3c;
        case 0x462b40u: goto label_462b40;
        case 0x462b44u: goto label_462b44;
        case 0x462b48u: goto label_462b48;
        case 0x462b4cu: goto label_462b4c;
        case 0x462b50u: goto label_462b50;
        case 0x462b54u: goto label_462b54;
        case 0x462b58u: goto label_462b58;
        case 0x462b5cu: goto label_462b5c;
        case 0x462b60u: goto label_462b60;
        case 0x462b64u: goto label_462b64;
        case 0x462b68u: goto label_462b68;
        case 0x462b6cu: goto label_462b6c;
        case 0x462b70u: goto label_462b70;
        case 0x462b74u: goto label_462b74;
        case 0x462b78u: goto label_462b78;
        case 0x462b7cu: goto label_462b7c;
        case 0x462b80u: goto label_462b80;
        case 0x462b84u: goto label_462b84;
        case 0x462b88u: goto label_462b88;
        case 0x462b8cu: goto label_462b8c;
        case 0x462b90u: goto label_462b90;
        case 0x462b94u: goto label_462b94;
        case 0x462b98u: goto label_462b98;
        case 0x462b9cu: goto label_462b9c;
        case 0x462ba0u: goto label_462ba0;
        case 0x462ba4u: goto label_462ba4;
        case 0x462ba8u: goto label_462ba8;
        case 0x462bacu: goto label_462bac;
        case 0x462bb0u: goto label_462bb0;
        case 0x462bb4u: goto label_462bb4;
        case 0x462bb8u: goto label_462bb8;
        default: break;
    }

    ctx->pc = 0x462528u;

label_462528:
    // 0x462528: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x462528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_46252c:
    // 0x46252c: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x46252cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_462530:
    // 0x462530: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x462530u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_462534:
    // 0x462534: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x462534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_462538:
    // 0x462538: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x462538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_46253c:
    // 0x46253c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x46253cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_462540:
    // 0x462540: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x462540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_462544:
    // 0x462544: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x462544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_462548:
    // 0x462548: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x462548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_46254c:
    // 0x46254c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x46254cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_462550:
    // 0x462550: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x462550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_462554:
    // 0x462554: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x462554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_462558:
    // 0x462558: 0xc102d36  jal         func_40B4D8
label_46255c:
    if (ctx->pc == 0x46255Cu) {
        ctx->pc = 0x46255Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462558u;
        // 0x46255c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462560u;
        goto label_462560;
    }
    ctx->pc = 0x462558u;
    SET_GPR_U32(ctx, 31, 0x462560u);
    ctx->pc = 0x46255Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462558u;
    // 0x46255c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40B4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40B4D8u, 0x462558u, 0x462560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462560u;
label_462560:
    // 0x462560: 0xc117170  jal         func_45C5C0
label_462564:
    if (ctx->pc == 0x462564u) {
        ctx->pc = 0x462564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462560u;
        // 0x462564: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462568u;
        goto label_462568;
    }
    ctx->pc = 0x462560u;
    SET_GPR_U32(ctx, 31, 0x462568u);
    ctx->pc = 0x462564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462560u;
    // 0x462564: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x462560u, 0x462568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462568u;
label_462568:
    // 0x462568: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x462568u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_46256c:
    // 0x46256c: 0x240501e0  addiu       $a1, $zero, 0x1E0
    ctx->pc = 0x46256cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 480));
label_462570:
    // 0x462570: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x462570u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_462574:
    // 0x462574: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x462574u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_462578:
    // 0x462578: 0x85240008  lh          $a0, 0x8($t1)
    ctx->pc = 0x462578u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 8)));
label_46257c:
    // 0x46257c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x46257cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_462580:
    // 0x462580: 0x8d23000c  lw          $v1, 0xC($t1)
    ctx->pc = 0x462580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
label_462584:
    // 0x462584: 0x60f809  jalr        $v1
label_462588:
    if (ctx->pc == 0x462588u) {
        ctx->pc = 0x462588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462584u;
        // 0x462588: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46258Cu;
        goto label_46258c;
    }
    ctx->pc = 0x462584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x46258Cu);
        ctx->pc = 0x462588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462584u;
        // 0x462588: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462584u, 0x46258Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x46258Cu;
label_46258c:
    // 0x46258c: 0xafc20044  sw          $v0, 0x44($fp)
    ctx->pc = 0x46258cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 68), GPR_U32(ctx, 2));
label_462590:
    // 0x462590: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x462590u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_462594:
    // 0x462594: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x462594u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_462598:
    // 0x462598: 0x2484fa10  addiu       $a0, $a0, -0x5F0
    ctx->pc = 0x462598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965776));
label_46259c:
    // 0x46259c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x46259cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_4625a0:
    // 0x4625a0: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x4625a0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4625a4:
    // 0x4625a4: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4625a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4625a8:
    // 0x4625a8: 0x2442fa68  addiu       $v0, $v0, -0x598
    ctx->pc = 0x4625a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965864));
label_4625ac:
    // 0x4625ac: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4625acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4625b0:
    // 0x4625b0: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x4625b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
label_4625b4:
    // 0x4625b4: 0x24a5fa70  addiu       $a1, $a1, -0x590
    ctx->pc = 0x4625b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965872));
label_4625b8:
    // 0x4625b8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x4625b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_4625bc:
    // 0x4625bc: 0x24140003  addiu       $s4, $zero, 0x3
    ctx->pc = 0x4625bcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_4625c0:
    // 0x4625c0: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4625c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4625c4:
    // 0x4625c4: 0x24c6fa78  addiu       $a2, $a2, -0x588
    ctx->pc = 0x4625c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965880));
label_4625c8:
    // 0x4625c8: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x4625c8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_4625cc:
    // 0x4625cc: 0x24150004  addiu       $s5, $zero, 0x4
    ctx->pc = 0x4625ccu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_4625d0:
    // 0x4625d0: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x4625d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_4625d4:
    // 0x4625d4: 0x24e7fa80  addiu       $a3, $a3, -0x580
    ctx->pc = 0x4625d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294965888));
label_4625d8:
    // 0x4625d8: 0x3c0f0091  lui         $t7, 0x91
    ctx->pc = 0x4625d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)145 << 16));
label_4625dc:
    // 0x4625dc: 0x24160005  addiu       $s6, $zero, 0x5
    ctx->pc = 0x4625dcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_4625e0:
    // 0x4625e0: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4625e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4625e4:
    // 0x4625e4: 0x25effa88  addiu       $t7, $t7, -0x578
    ctx->pc = 0x4625e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294965896));
label_4625e8:
    // 0x4625e8: 0x3c080091  lui         $t0, 0x91
    ctx->pc = 0x4625e8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)145 << 16));
label_4625ec:
    // 0x4625ec: 0x24170006  addiu       $s7, $zero, 0x6
    ctx->pc = 0x4625ecu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_4625f0:
    // 0x4625f0: 0xac44000c  sw          $a0, 0xC($v0)
    ctx->pc = 0x4625f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 4));
label_4625f4:
    // 0x4625f4: 0x2508fa90  addiu       $t0, $t0, -0x570
    ctx->pc = 0x4625f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294965904));
label_4625f8:
    // 0x4625f8: 0x24180007  addiu       $t8, $zero, 0x7
    ctx->pc = 0x4625f8u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_4625fc:
    // 0x4625fc: 0x3c090091  lui         $t1, 0x91
    ctx->pc = 0x4625fcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)145 << 16));
label_462600:
    // 0x462600: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462604:
    // 0x462604: 0x2529fa98  addiu       $t1, $t1, -0x568
    ctx->pc = 0x462604u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294965912));
label_462608:
    // 0x462608: 0x24190008  addiu       $t9, $zero, 0x8
    ctx->pc = 0x462608u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_46260c:
    // 0x46260c: 0x3c0a0091  lui         $t2, 0x91
    ctx->pc = 0x46260cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)145 << 16));
label_462610:
    // 0x462610: 0xac4b0010  sw          $t3, 0x10($v0)
    ctx->pc = 0x462610u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 11));
label_462614:
    // 0x462614: 0x254afaa0  addiu       $t2, $t2, -0x560
    ctx->pc = 0x462614u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294965920));
label_462618:
    // 0x462618: 0x3c0b0091  lui         $t3, 0x91
    ctx->pc = 0x462618u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)145 << 16));
label_46261c:
    // 0x46261c: 0x3c0c0091  lui         $t4, 0x91
    ctx->pc = 0x46261cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)145 << 16));
label_462620:
    // 0x462620: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462624:
    // 0x462624: 0x256bfaa8  addiu       $t3, $t3, -0x558
    ctx->pc = 0x462624u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294965928));
label_462628:
    // 0x462628: 0x258cfab0  addiu       $t4, $t4, -0x550
    ctx->pc = 0x462628u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294965936));
label_46262c:
    // 0x46262c: 0x3c0d0011  lui         $t5, 0x11
    ctx->pc = 0x46262cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)17 << 16));
label_462630:
    // 0x462630: 0xac440014  sw          $a0, 0x14($v0)
    ctx->pc = 0x462630u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 4));
label_462634:
    // 0x462634: 0x25ad2aa8  addiu       $t5, $t5, 0x2AA8
    ctx->pc = 0x462634u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 10920));
label_462638:
    // 0x462638: 0x3c0e0091  lui         $t6, 0x91
    ctx->pc = 0x462638u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)145 << 16));
label_46263c:
    // 0x46263c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x46263cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_462640:
    // 0x462640: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462644:
    // 0x462644: 0x25cefab8  addiu       $t6, $t6, -0x548
    ctx->pc = 0x462644u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294965944));
label_462648:
    // 0x462648: 0x2610fac8  addiu       $s0, $s0, -0x538
    ctx->pc = 0x462648u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965960));
label_46264c:
    // 0x46264c: 0x3c110011  lui         $s1, 0x11
    ctx->pc = 0x46264cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)17 << 16));
label_462650:
    // 0x462650: 0xac450018  sw          $a1, 0x18($v0)
    ctx->pc = 0x462650u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 5));
label_462654:
    // 0x462654: 0x26312ac8  addiu       $s1, $s1, 0x2AC8
    ctx->pc = 0x462654u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 10952));
label_462658:
    // 0x462658: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x462658u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_46265c:
    // 0x46265c: 0x3c120011  lui         $s2, 0x11
    ctx->pc = 0x46265cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
label_462660:
    // 0x462660: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462664:
    // 0x462664: 0x24a5fac0  addiu       $a1, $a1, -0x540
    ctx->pc = 0x462664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965952));
label_462668:
    // 0x462668: 0x26522ae0  addiu       $s2, $s2, 0x2AE0
    ctx->pc = 0x462668u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 10976));
label_46266c:
    // 0x46266c: 0xac44001c  sw          $a0, 0x1C($v0)
    ctx->pc = 0x46266cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 4));
label_462670:
    // 0x462670: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462674:
    // 0x462674: 0xac530020  sw          $s3, 0x20($v0)
    ctx->pc = 0x462674u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 19));
label_462678:
    // 0x462678: 0x3c130011  lui         $s3, 0x11
    ctx->pc = 0x462678u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17 << 16));
label_46267c:
    // 0x46267c: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x46267cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462680:
    // 0x462680: 0x26732b00  addiu       $s3, $s3, 0x2B00
    ctx->pc = 0x462680u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 11008));
label_462684:
    // 0x462684: 0xac440024  sw          $a0, 0x24($v0)
    ctx->pc = 0x462684u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 4));
label_462688:
    // 0x462688: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_46268c:
    // 0x46268c: 0xac460028  sw          $a2, 0x28($v0)
    ctx->pc = 0x46268cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 6));
label_462690:
    // 0x462690: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x462690u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
label_462694:
    // 0x462694: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462698:
    // 0x462698: 0x24c62b10  addiu       $a2, $a2, 0x2B10
    ctx->pc = 0x462698u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11024));
label_46269c:
    // 0x46269c: 0xac64002c  sw          $a0, 0x2C($v1)
    ctx->pc = 0x46269cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 4));
label_4626a0:
    // 0x4626a0: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4626a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4626a4:
    // 0x4626a4: 0xac540030  sw          $s4, 0x30($v0)
    ctx->pc = 0x4626a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 20));
label_4626a8:
    // 0x4626a8: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4626a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4626ac:
    // 0x4626ac: 0xac640034  sw          $a0, 0x34($v1)
    ctx->pc = 0x4626acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 4));
label_4626b0:
    // 0x4626b0: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4626b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4626b4:
    // 0x4626b4: 0xac470038  sw          $a3, 0x38($v0)
    ctx->pc = 0x4626b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 7));
label_4626b8:
    // 0x4626b8: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4626b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4626bc:
    // 0x4626bc: 0xac64003c  sw          $a0, 0x3C($v1)
    ctx->pc = 0x4626bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 4));
label_4626c0:
    // 0x4626c0: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4626c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4626c4:
    // 0x4626c4: 0xac550040  sw          $s5, 0x40($v0)
    ctx->pc = 0x4626c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 21));
label_4626c8:
    // 0x4626c8: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4626c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4626cc:
    // 0x4626cc: 0xac640044  sw          $a0, 0x44($v1)
    ctx->pc = 0x4626ccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 68), GPR_U32(ctx, 4));
label_4626d0:
    // 0x4626d0: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4626d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4626d4:
    // 0x4626d4: 0xac4f0048  sw          $t7, 0x48($v0)
    ctx->pc = 0x4626d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 72), GPR_U32(ctx, 15));
label_4626d8:
    // 0x4626d8: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4626d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4626dc:
    // 0x4626dc: 0xac64004c  sw          $a0, 0x4C($v1)
    ctx->pc = 0x4626dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 76), GPR_U32(ctx, 4));
label_4626e0:
    // 0x4626e0: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4626e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4626e4:
    // 0x4626e4: 0xac560050  sw          $s6, 0x50($v0)
    ctx->pc = 0x4626e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 80), GPR_U32(ctx, 22));
label_4626e8:
    // 0x4626e8: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4626e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4626ec:
    // 0x4626ec: 0xac640054  sw          $a0, 0x54($v1)
    ctx->pc = 0x4626ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 84), GPR_U32(ctx, 4));
label_4626f0:
    // 0x4626f0: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4626f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4626f4:
    // 0x4626f4: 0xac480058  sw          $t0, 0x58($v0)
    ctx->pc = 0x4626f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 88), GPR_U32(ctx, 8));
label_4626f8:
    // 0x4626f8: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4626f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4626fc:
    // 0x4626fc: 0xac64005c  sw          $a0, 0x5C($v1)
    ctx->pc = 0x4626fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 92), GPR_U32(ctx, 4));
label_462700:
    // 0x462700: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462704:
    // 0x462704: 0xac570060  sw          $s7, 0x60($v0)
    ctx->pc = 0x462704u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 96), GPR_U32(ctx, 23));
label_462708:
    // 0x462708: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_46270c:
    // 0x46270c: 0xac640064  sw          $a0, 0x64($v1)
    ctx->pc = 0x46270cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 100), GPR_U32(ctx, 4));
label_462710:
    // 0x462710: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462714:
    // 0x462714: 0xac4f0068  sw          $t7, 0x68($v0)
    ctx->pc = 0x462714u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 104), GPR_U32(ctx, 15));
label_462718:
    // 0x462718: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_46271c:
    // 0x46271c: 0xac64006c  sw          $a0, 0x6C($v1)
    ctx->pc = 0x46271cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 108), GPR_U32(ctx, 4));
label_462720:
    // 0x462720: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462724:
    // 0x462724: 0xac580070  sw          $t8, 0x70($v0)
    ctx->pc = 0x462724u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 112), GPR_U32(ctx, 24));
label_462728:
    // 0x462728: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462728u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_46272c:
    // 0x46272c: 0xac640074  sw          $a0, 0x74($v1)
    ctx->pc = 0x46272cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 116), GPR_U32(ctx, 4));
label_462730:
    // 0x462730: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462734:
    // 0x462734: 0xac490078  sw          $t1, 0x78($v0)
    ctx->pc = 0x462734u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 120), GPR_U32(ctx, 9));
label_462738:
    // 0x462738: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462738u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_46273c:
    // 0x46273c: 0xac64007c  sw          $a0, 0x7C($v1)
    ctx->pc = 0x46273cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 124), GPR_U32(ctx, 4));
label_462740:
    // 0x462740: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462744:
    // 0x462744: 0xac590080  sw          $t9, 0x80($v0)
    ctx->pc = 0x462744u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 128), GPR_U32(ctx, 25));
label_462748:
    // 0x462748: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_46274c:
    // 0x46274c: 0xac640084  sw          $a0, 0x84($v1)
    ctx->pc = 0x46274cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 132), GPR_U32(ctx, 4));
label_462750:
    // 0x462750: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462754:
    // 0x462754: 0xac4a0088  sw          $t2, 0x88($v0)
    ctx->pc = 0x462754u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 136), GPR_U32(ctx, 10));
label_462758:
    // 0x462758: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_46275c:
    // 0x46275c: 0xac64008c  sw          $a0, 0x8C($v1)
    ctx->pc = 0x46275cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 140), GPR_U32(ctx, 4));
label_462760:
    // 0x462760: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x462760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_462764:
    // 0x462764: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462768:
    // 0x462768: 0xac430090  sw          $v1, 0x90($v0)
    ctx->pc = 0x462768u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 144), GPR_U32(ctx, 3));
label_46276c:
    // 0x46276c: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x46276cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462770:
    // 0x462770: 0xac640094  sw          $a0, 0x94($v1)
    ctx->pc = 0x462770u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 148), GPR_U32(ctx, 4));
label_462774:
    // 0x462774: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462778:
    // 0x462778: 0xac4f0098  sw          $t7, 0x98($v0)
    ctx->pc = 0x462778u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 152), GPR_U32(ctx, 15));
label_46277c:
    // 0x46277c: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x46277cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462780:
    // 0x462780: 0xac64009c  sw          $a0, 0x9C($v1)
    ctx->pc = 0x462780u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 156), GPR_U32(ctx, 4));
label_462784:
    // 0x462784: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x462784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_462788:
    // 0x462788: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_46278c:
    // 0x46278c: 0xac4300a0  sw          $v1, 0xA0($v0)
    ctx->pc = 0x46278cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 160), GPR_U32(ctx, 3));
label_462790:
    // 0x462790: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462794:
    // 0x462794: 0xac6400a4  sw          $a0, 0xA4($v1)
    ctx->pc = 0x462794u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 164), GPR_U32(ctx, 4));
label_462798:
    // 0x462798: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_46279c:
    // 0x46279c: 0xac4b00a8  sw          $t3, 0xA8($v0)
    ctx->pc = 0x46279cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 168), GPR_U32(ctx, 11));
label_4627a0:
    // 0x4627a0: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4627a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4627a4:
    // 0x4627a4: 0xac6400ac  sw          $a0, 0xAC($v1)
    ctx->pc = 0x4627a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 172), GPR_U32(ctx, 4));
label_4627a8:
    // 0x4627a8: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x4627a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_4627ac:
    // 0x4627ac: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4627acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4627b0:
    // 0x4627b0: 0xac4300b0  sw          $v1, 0xB0($v0)
    ctx->pc = 0x4627b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 176), GPR_U32(ctx, 3));
label_4627b4:
    // 0x4627b4: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4627b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4627b8:
    // 0x4627b8: 0xac6400b4  sw          $a0, 0xB4($v1)
    ctx->pc = 0x4627b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 180), GPR_U32(ctx, 4));
label_4627bc:
    // 0x4627bc: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4627bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4627c0:
    // 0x4627c0: 0xac4c00b8  sw          $t4, 0xB8($v0)
    ctx->pc = 0x4627c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 184), GPR_U32(ctx, 12));
label_4627c4:
    // 0x4627c4: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4627c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4627c8:
    // 0x4627c8: 0xac6400bc  sw          $a0, 0xBC($v1)
    ctx->pc = 0x4627c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 188), GPR_U32(ctx, 4));
label_4627cc:
    // 0x4627cc: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x4627ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_4627d0:
    // 0x4627d0: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4627d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4627d4:
    // 0x4627d4: 0xac4300c0  sw          $v1, 0xC0($v0)
    ctx->pc = 0x4627d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 192), GPR_U32(ctx, 3));
label_4627d8:
    // 0x4627d8: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4627d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4627dc:
    // 0x4627dc: 0xac6400c4  sw          $a0, 0xC4($v1)
    ctx->pc = 0x4627dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 196), GPR_U32(ctx, 4));
label_4627e0:
    // 0x4627e0: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4627e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4627e4:
    // 0x4627e4: 0xac4d00c8  sw          $t5, 0xC8($v0)
    ctx->pc = 0x4627e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 200), GPR_U32(ctx, 13));
label_4627e8:
    // 0x4627e8: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4627e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4627ec:
    // 0x4627ec: 0xac6400cc  sw          $a0, 0xCC($v1)
    ctx->pc = 0x4627ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 204), GPR_U32(ctx, 4));
label_4627f0:
    // 0x4627f0: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x4627f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_4627f4:
    // 0x4627f4: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4627f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4627f8:
    // 0x4627f8: 0xac4300d0  sw          $v1, 0xD0($v0)
    ctx->pc = 0x4627f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 208), GPR_U32(ctx, 3));
label_4627fc:
    // 0x4627fc: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4627fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462800:
    // 0x462800: 0xac6400d4  sw          $a0, 0xD4($v1)
    ctx->pc = 0x462800u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 212), GPR_U32(ctx, 4));
label_462804:
    // 0x462804: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462808:
    // 0x462808: 0xac4e00d8  sw          $t6, 0xD8($v0)
    ctx->pc = 0x462808u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 216), GPR_U32(ctx, 14));
label_46280c:
    // 0x46280c: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x46280cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462810:
    // 0x462810: 0xac6400dc  sw          $a0, 0xDC($v1)
    ctx->pc = 0x462810u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 220), GPR_U32(ctx, 4));
label_462814:
    // 0x462814: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x462814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_462818:
    // 0x462818: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_46281c:
    // 0x46281c: 0xac4300e0  sw          $v1, 0xE0($v0)
    ctx->pc = 0x46281cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 224), GPR_U32(ctx, 3));
label_462820:
    // 0x462820: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462824:
    // 0x462824: 0xac6400e4  sw          $a0, 0xE4($v1)
    ctx->pc = 0x462824u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 228), GPR_U32(ctx, 4));
label_462828:
    // 0x462828: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_46282c:
    // 0x46282c: 0xac4500e8  sw          $a1, 0xE8($v0)
    ctx->pc = 0x46282cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 232), GPR_U32(ctx, 5));
label_462830:
    // 0x462830: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462834:
    // 0x462834: 0xac6400ec  sw          $a0, 0xEC($v1)
    ctx->pc = 0x462834u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 236), GPR_U32(ctx, 4));
label_462838:
    // 0x462838: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x462838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_46283c:
    // 0x46283c: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x46283cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462840:
    // 0x462840: 0xac4300f0  sw          $v1, 0xF0($v0)
    ctx->pc = 0x462840u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 240), GPR_U32(ctx, 3));
label_462844:
    // 0x462844: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462844u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462848:
    // 0x462848: 0xac6400f4  sw          $a0, 0xF4($v1)
    ctx->pc = 0x462848u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 244), GPR_U32(ctx, 4));
label_46284c:
    // 0x46284c: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x46284cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462850:
    // 0x462850: 0xac5000f8  sw          $s0, 0xF8($v0)
    ctx->pc = 0x462850u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 248), GPR_U32(ctx, 16));
label_462854:
    // 0x462854: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462854u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462858:
    // 0x462858: 0xac6400fc  sw          $a0, 0xFC($v1)
    ctx->pc = 0x462858u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 252), GPR_U32(ctx, 4));
label_46285c:
    // 0x46285c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x46285cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_462860:
    // 0x462860: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462864:
    // 0x462864: 0xac430100  sw          $v1, 0x100($v0)
    ctx->pc = 0x462864u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 256), GPR_U32(ctx, 3));
label_462868:
    // 0x462868: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_46286c:
    // 0x46286c: 0xac640104  sw          $a0, 0x104($v1)
    ctx->pc = 0x46286cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 260), GPR_U32(ctx, 4));
label_462870:
    // 0x462870: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462874:
    // 0x462874: 0xac510108  sw          $s1, 0x108($v0)
    ctx->pc = 0x462874u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 264), GPR_U32(ctx, 17));
label_462878:
    // 0x462878: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_46287c:
    // 0x46287c: 0xac64010c  sw          $a0, 0x10C($v1)
    ctx->pc = 0x46287cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 268), GPR_U32(ctx, 4));
label_462880:
    // 0x462880: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462884:
    // 0x462884: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x462884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_462888:
    // 0x462888: 0xac430110  sw          $v1, 0x110($v0)
    ctx->pc = 0x462888u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 272), GPR_U32(ctx, 3));
label_46288c:
    // 0x46288c: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x46288cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462890:
    // 0x462890: 0xac640114  sw          $a0, 0x114($v1)
    ctx->pc = 0x462890u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 276), GPR_U32(ctx, 4));
label_462894:
    // 0x462894: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462898:
    // 0x462898: 0xac520118  sw          $s2, 0x118($v0)
    ctx->pc = 0x462898u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 280), GPR_U32(ctx, 18));
label_46289c:
    // 0x46289c: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x46289cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4628a0:
    // 0x4628a0: 0xac64011c  sw          $a0, 0x11C($v1)
    ctx->pc = 0x4628a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 284), GPR_U32(ctx, 4));
label_4628a4:
    // 0x4628a4: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x4628a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_4628a8:
    // 0x4628a8: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4628a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4628ac:
    // 0x4628ac: 0xac430140  sw          $v1, 0x140($v0)
    ctx->pc = 0x4628acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 320), GPR_U32(ctx, 3));
label_4628b0:
    // 0x4628b0: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4628b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4628b4:
    // 0x4628b4: 0xac640144  sw          $a0, 0x144($v1)
    ctx->pc = 0x4628b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 324), GPR_U32(ctx, 4));
label_4628b8:
    // 0x4628b8: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4628b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4628bc:
    // 0x4628bc: 0xac4c0148  sw          $t4, 0x148($v0)
    ctx->pc = 0x4628bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 328), GPR_U32(ctx, 12));
label_4628c0:
    // 0x4628c0: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4628c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4628c4:
    // 0x4628c4: 0xac64014c  sw          $a0, 0x14C($v1)
    ctx->pc = 0x4628c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 332), GPR_U32(ctx, 4));
label_4628c8:
    // 0x4628c8: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x4628c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_4628cc:
    // 0x4628cc: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4628ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4628d0:
    // 0x4628d0: 0xac430150  sw          $v1, 0x150($v0)
    ctx->pc = 0x4628d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 336), GPR_U32(ctx, 3));
label_4628d4:
    // 0x4628d4: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4628d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4628d8:
    // 0x4628d8: 0xac640154  sw          $a0, 0x154($v1)
    ctx->pc = 0x4628d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 340), GPR_U32(ctx, 4));
label_4628dc:
    // 0x4628dc: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4628dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4628e0:
    // 0x4628e0: 0xac4d0158  sw          $t5, 0x158($v0)
    ctx->pc = 0x4628e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 344), GPR_U32(ctx, 13));
label_4628e4:
    // 0x4628e4: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4628e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4628e8:
    // 0x4628e8: 0xac64015c  sw          $a0, 0x15C($v1)
    ctx->pc = 0x4628e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 348), GPR_U32(ctx, 4));
label_4628ec:
    // 0x4628ec: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x4628ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_4628f0:
    // 0x4628f0: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4628f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4628f4:
    // 0x4628f4: 0xac430160  sw          $v1, 0x160($v0)
    ctx->pc = 0x4628f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 352), GPR_U32(ctx, 3));
label_4628f8:
    // 0x4628f8: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4628f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4628fc:
    // 0x4628fc: 0xac640164  sw          $a0, 0x164($v1)
    ctx->pc = 0x4628fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 356), GPR_U32(ctx, 4));
label_462900:
    // 0x462900: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462904:
    // 0x462904: 0xac4e0168  sw          $t6, 0x168($v0)
    ctx->pc = 0x462904u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 360), GPR_U32(ctx, 14));
label_462908:
    // 0x462908: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462908u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_46290c:
    // 0x46290c: 0xac64016c  sw          $a0, 0x16C($v1)
    ctx->pc = 0x46290cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 364), GPR_U32(ctx, 4));
label_462910:
    // 0x462910: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x462910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_462914:
    // 0x462914: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462918:
    // 0x462918: 0xac430170  sw          $v1, 0x170($v0)
    ctx->pc = 0x462918u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 368), GPR_U32(ctx, 3));
label_46291c:
    // 0x46291c: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x46291cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462920:
    // 0x462920: 0xac640174  sw          $a0, 0x174($v1)
    ctx->pc = 0x462920u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 372), GPR_U32(ctx, 4));
label_462924:
    // 0x462924: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462928:
    // 0x462928: 0xac450178  sw          $a1, 0x178($v0)
    ctx->pc = 0x462928u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 376), GPR_U32(ctx, 5));
label_46292c:
    // 0x46292c: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x46292cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462930:
    // 0x462930: 0xac64017c  sw          $a0, 0x17C($v1)
    ctx->pc = 0x462930u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 380), GPR_U32(ctx, 4));
label_462934:
    // 0x462934: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x462934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_462938:
    // 0x462938: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_46293c:
    // 0x46293c: 0xac430180  sw          $v1, 0x180($v0)
    ctx->pc = 0x46293cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 384), GPR_U32(ctx, 3));
label_462940:
    // 0x462940: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462944:
    // 0x462944: 0xac640184  sw          $a0, 0x184($v1)
    ctx->pc = 0x462944u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 388), GPR_U32(ctx, 4));
label_462948:
    // 0x462948: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_46294c:
    // 0x46294c: 0xac500188  sw          $s0, 0x188($v0)
    ctx->pc = 0x46294cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 392), GPR_U32(ctx, 16));
label_462950:
    // 0x462950: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462950u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462954:
    // 0x462954: 0xac64018c  sw          $a0, 0x18C($v1)
    ctx->pc = 0x462954u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 396), GPR_U32(ctx, 4));
label_462958:
    // 0x462958: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x462958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_46295c:
    // 0x46295c: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x46295cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462960:
    // 0x462960: 0xac430190  sw          $v1, 0x190($v0)
    ctx->pc = 0x462960u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 400), GPR_U32(ctx, 3));
label_462964:
    // 0x462964: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462968:
    // 0x462968: 0xac640194  sw          $a0, 0x194($v1)
    ctx->pc = 0x462968u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 404), GPR_U32(ctx, 4));
label_46296c:
    // 0x46296c: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x46296cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462970:
    // 0x462970: 0xac510198  sw          $s1, 0x198($v0)
    ctx->pc = 0x462970u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 408), GPR_U32(ctx, 17));
label_462974:
    // 0x462974: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462978:
    // 0x462978: 0xac64019c  sw          $a0, 0x19C($v1)
    ctx->pc = 0x462978u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 412), GPR_U32(ctx, 4));
label_46297c:
    // 0x46297c: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x46297cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_462980:
    // 0x462980: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462984:
    // 0x462984: 0xac4301a0  sw          $v1, 0x1A0($v0)
    ctx->pc = 0x462984u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 416), GPR_U32(ctx, 3));
label_462988:
    // 0x462988: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_46298c:
    // 0x46298c: 0xac6401a4  sw          $a0, 0x1A4($v1)
    ctx->pc = 0x46298cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 420), GPR_U32(ctx, 4));
label_462990:
    // 0x462990: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462994:
    // 0x462994: 0xac5201a8  sw          $s2, 0x1A8($v0)
    ctx->pc = 0x462994u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 424), GPR_U32(ctx, 18));
label_462998:
    // 0x462998: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_46299c:
    // 0x46299c: 0xac6401ac  sw          $a0, 0x1AC($v1)
    ctx->pc = 0x46299cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 428), GPR_U32(ctx, 4));
label_4629a0:
    // 0x4629a0: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x4629a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_4629a4:
    // 0x4629a4: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4629a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4629a8:
    // 0x4629a8: 0xac430120  sw          $v1, 0x120($v0)
    ctx->pc = 0x4629a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 288), GPR_U32(ctx, 3));
label_4629ac:
    // 0x4629ac: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4629acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4629b0:
    // 0x4629b0: 0xac640124  sw          $a0, 0x124($v1)
    ctx->pc = 0x4629b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 292), GPR_U32(ctx, 4));
label_4629b4:
    // 0x4629b4: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4629b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4629b8:
    // 0x4629b8: 0xac530128  sw          $s3, 0x128($v0)
    ctx->pc = 0x4629b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 296), GPR_U32(ctx, 19));
label_4629bc:
    // 0x4629bc: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4629bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4629c0:
    // 0x4629c0: 0xac64012c  sw          $a0, 0x12C($v1)
    ctx->pc = 0x4629c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 300), GPR_U32(ctx, 4));
label_4629c4:
    // 0x4629c4: 0x2403001d  addiu       $v1, $zero, 0x1D
    ctx->pc = 0x4629c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
label_4629c8:
    // 0x4629c8: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4629c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4629cc:
    // 0x4629cc: 0xac4301d0  sw          $v1, 0x1D0($v0)
    ctx->pc = 0x4629ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 464), GPR_U32(ctx, 3));
label_4629d0:
    // 0x4629d0: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4629d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4629d4:
    // 0x4629d4: 0xac6401d4  sw          $a0, 0x1D4($v1)
    ctx->pc = 0x4629d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 468), GPR_U32(ctx, 4));
label_4629d8:
    // 0x4629d8: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4629d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4629dc:
    // 0x4629dc: 0xac4f01d8  sw          $t7, 0x1D8($v0)
    ctx->pc = 0x4629dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 472), GPR_U32(ctx, 15));
label_4629e0:
    // 0x4629e0: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4629e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4629e4:
    // 0x4629e4: 0xac6401dc  sw          $a0, 0x1DC($v1)
    ctx->pc = 0x4629e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 476), GPR_U32(ctx, 4));
label_4629e8:
    // 0x4629e8: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x4629e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_4629ec:
    // 0x4629ec: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4629ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4629f0:
    // 0x4629f0: 0xac4301b0  sw          $v1, 0x1B0($v0)
    ctx->pc = 0x4629f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 432), GPR_U32(ctx, 3));
label_4629f4:
    // 0x4629f4: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4629f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4629f8:
    // 0x4629f8: 0xac6401b4  sw          $a0, 0x1B4($v1)
    ctx->pc = 0x4629f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 436), GPR_U32(ctx, 4));
label_4629fc:
    // 0x4629fc: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4629fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462a00:
    // 0x462a00: 0xac5301b8  sw          $s3, 0x1B8($v0)
    ctx->pc = 0x462a00u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 440), GPR_U32(ctx, 19));
label_462a04:
    // 0x462a04: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462a04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462a08:
    // 0x462a08: 0xac6401bc  sw          $a0, 0x1BC($v1)
    ctx->pc = 0x462a08u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 444), GPR_U32(ctx, 4));
label_462a0c:
    // 0x462a0c: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x462a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_462a10:
    // 0x462a10: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462a14:
    // 0x462a14: 0xac430130  sw          $v1, 0x130($v0)
    ctx->pc = 0x462a14u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 304), GPR_U32(ctx, 3));
label_462a18:
    // 0x462a18: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462a18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462a1c:
    // 0x462a1c: 0xac640134  sw          $a0, 0x134($v1)
    ctx->pc = 0x462a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 308), GPR_U32(ctx, 4));
label_462a20:
    // 0x462a20: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462a24:
    // 0x462a24: 0xac460138  sw          $a2, 0x138($v0)
    ctx->pc = 0x462a24u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 312), GPR_U32(ctx, 6));
label_462a28:
    // 0x462a28: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462a28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462a2c:
    // 0x462a2c: 0xac64013c  sw          $a0, 0x13C($v1)
    ctx->pc = 0x462a2cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 316), GPR_U32(ctx, 4));
label_462a30:
    // 0x462a30: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x462a30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_462a34:
    // 0x462a34: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462a34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462a38:
    // 0x462a38: 0xac4301c0  sw          $v1, 0x1C0($v0)
    ctx->pc = 0x462a38u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 448), GPR_U32(ctx, 3));
label_462a3c:
    // 0x462a3c: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462a40:
    // 0x462a40: 0xac6401c4  sw          $a0, 0x1C4($v1)
    ctx->pc = 0x462a40u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 452), GPR_U32(ctx, 4));
label_462a44:
    // 0x462a44: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462a48:
    // 0x462a48: 0xac4601c8  sw          $a2, 0x1C8($v0)
    ctx->pc = 0x462a48u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 456), GPR_U32(ctx, 6));
label_462a4c:
    // 0x462a4c: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462a50:
    // 0x462a50: 0xc1171c4  jal         func_45C710
label_462a54:
    if (ctx->pc == 0x462A54u) {
        ctx->pc = 0x462A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462A50u;
        // 0x462a54: 0xac6401cc  sw          $a0, 0x1CC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 460), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462A58u;
        goto label_462a58;
    }
    ctx->pc = 0x462A50u;
    SET_GPR_U32(ctx, 31, 0x462A58u);
    ctx->pc = 0x462A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462A50u;
    // 0x462a54: 0xac6401cc  sw          $a0, 0x1CC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 460), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C710u, 0x462A50u, 0x462A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462A58u;
label_462a58:
    // 0x462a58: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x462a58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462a5c:
    // 0x462a5c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x462a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_462a60:
    // 0x462a60: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x462a60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_462a64:
    // 0x462a64: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x462a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_462a68:
    // 0x462a68: 0x40f809  jalr        $v0
label_462a6c:
    if (ctx->pc == 0x462A6Cu) {
        ctx->pc = 0x462A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462A68u;
        // 0x462a6c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462A70u;
        goto label_462a70;
    }
    ctx->pc = 0x462A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x462A70u);
        ctx->pc = 0x462A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462A68u;
        // 0x462a6c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462A68u, 0x462A70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x462A70u;
label_462a70:
    // 0x462a70: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_462a74:
    if (ctx->pc == 0x462A74u) {
        ctx->pc = 0x462A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462A70u;
        // 0x462a74: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462A78u;
        goto label_462a78;
    }
    ctx->pc = 0x462A70u;
    {
        const bool branch_taken_0x462a70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x462A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462A70u;
        // 0x462a74: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x462a70) {
            ctx->pc = 0x462AD0u;
            goto label_462ad0;
        }
    }
    ctx->pc = 0x462A78u;
label_462a78:
    // 0x462a78: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x462a78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_462a7c:
    // 0x462a7c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x462a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_462a80:
    // 0x462a80: 0x40f809  jalr        $v0
label_462a84:
    if (ctx->pc == 0x462A84u) {
        ctx->pc = 0x462A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462A80u;
        // 0x462a84: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462A88u;
        goto label_462a88;
    }
    ctx->pc = 0x462A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x462A88u);
        ctx->pc = 0x462A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462A80u;
        // 0x462a84: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462A80u, 0x462A88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x462A88u;
label_462a88:
    // 0x462a88: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x462a88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_462a8c:
    // 0x462a8c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x462a8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462a90:
    // 0x462a90: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x462a90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_462a94:
    // 0x462a94: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x462a94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_462a98:
    // 0x462a98: 0x40f809  jalr        $v0
label_462a9c:
    if (ctx->pc == 0x462A9Cu) {
        ctx->pc = 0x462A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462A98u;
        // 0x462a9c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462AA0u;
        goto label_462aa0;
    }
    ctx->pc = 0x462A98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x462AA0u);
        ctx->pc = 0x462A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462A98u;
        // 0x462a9c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462A98u, 0x462AA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x462AA0u;
label_462aa0:
    // 0x462aa0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x462aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_462aa4:
    // 0x462aa4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x462aa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462aa8:
    // 0x462aa8: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x462aa8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_462aac:
    // 0x462aac: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x462aacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_462ab0:
    // 0x462ab0: 0x40f809  jalr        $v0
label_462ab4:
    if (ctx->pc == 0x462AB4u) {
        ctx->pc = 0x462AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462AB0u;
        // 0x462ab4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462AB8u;
        goto label_462ab8;
    }
    ctx->pc = 0x462AB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x462AB8u);
        ctx->pc = 0x462AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462AB0u;
        // 0x462ab4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462AB0u, 0x462AB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x462AB8u;
label_462ab8:
    // 0x462ab8: 0x8fc40044  lw          $a0, 0x44($fp)
    ctx->pc = 0x462ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462abc:
    // 0x462abc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x462abcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_462ac0:
    // 0x462ac0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x462ac0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_462ac4:
    // 0x462ac4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x462ac4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462ac8:
    // 0x462ac8: 0x10000016  b           . + 4 + (0x16 << 2)
label_462acc:
    if (ctx->pc == 0x462ACCu) {
        ctx->pc = 0x462ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462AC8u;
        // 0x462acc: 0x24070005  addiu       $a3, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462AD0u;
        goto label_462ad0;
    }
    ctx->pc = 0x462AC8u;
    {
        const bool branch_taken_0x462ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x462ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462AC8u;
        // 0x462acc: 0x24070005  addiu       $a3, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x462ac8) {
            ctx->pc = 0x462B24u;
            goto label_462b24;
        }
    }
    ctx->pc = 0x462AD0u;
label_462ad0:
    // 0x462ad0: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x462ad0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_462ad4:
    // 0x462ad4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x462ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_462ad8:
    // 0x462ad8: 0x40f809  jalr        $v0
label_462adc:
    if (ctx->pc == 0x462ADCu) {
        ctx->pc = 0x462ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462AD8u;
        // 0x462adc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462AE0u;
        goto label_462ae0;
    }
    ctx->pc = 0x462AD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x462AE0u);
        ctx->pc = 0x462ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462AD8u;
        // 0x462adc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462AD8u, 0x462AE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x462AE0u;
label_462ae0:
    // 0x462ae0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x462ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_462ae4:
    // 0x462ae4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x462ae4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462ae8:
    // 0x462ae8: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x462ae8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_462aec:
    // 0x462aec: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x462aecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_462af0:
    // 0x462af0: 0x40f809  jalr        $v0
label_462af4:
    if (ctx->pc == 0x462AF4u) {
        ctx->pc = 0x462AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462AF0u;
        // 0x462af4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462AF8u;
        goto label_462af8;
    }
    ctx->pc = 0x462AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x462AF8u);
        ctx->pc = 0x462AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462AF0u;
        // 0x462af4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462AF0u, 0x462AF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x462AF8u;
label_462af8:
    // 0x462af8: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x462af8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_462afc:
    // 0x462afc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x462afcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462b00:
    // 0x462b00: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x462b00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_462b04:
    // 0x462b04: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x462b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_462b08:
    // 0x462b08: 0x40f809  jalr        $v0
label_462b0c:
    if (ctx->pc == 0x462B0Cu) {
        ctx->pc = 0x462B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462B08u;
        // 0x462b0c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462B10u;
        goto label_462b10;
    }
    ctx->pc = 0x462B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x462B10u);
        ctx->pc = 0x462B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462B08u;
        // 0x462b0c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462B08u, 0x462B10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x462B10u;
label_462b10:
    // 0x462b10: 0x8fc40044  lw          $a0, 0x44($fp)
    ctx->pc = 0x462b10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462b14:
    // 0x462b14: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x462b14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_462b18:
    // 0x462b18: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x462b18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_462b1c:
    // 0x462b1c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x462b1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462b20:
    // 0x462b20: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x462b20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_462b24:
    // 0x462b24: 0xc102924  jal         func_40A490
label_462b28:
    if (ctx->pc == 0x462B28u) {
        ctx->pc = 0x462B2Cu;
        goto label_462b2c;
    }
    ctx->pc = 0x462B24u;
    SET_GPR_U32(ctx, 31, 0x462B2Cu);
    ctx->pc = 0x40A490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40A490u, 0x462B24u, 0x462B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462B2Cu;
label_462b2c:
    // 0x462b2c: 0xafc20038  sw          $v0, 0x38($fp)
    ctx->pc = 0x462b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 2));
label_462b30:
    // 0x462b30: 0xc102b8e  jal         func_40AE38
label_462b34:
    if (ctx->pc == 0x462B34u) {
        ctx->pc = 0x462B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462B30u;
        // 0x462b34: 0x8fc40038  lw          $a0, 0x38($fp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462B38u;
        goto label_462b38;
    }
    ctx->pc = 0x462B30u;
    SET_GPR_U32(ctx, 31, 0x462B38u);
    ctx->pc = 0x462B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462B30u;
    // 0x462b34: 0x8fc40038  lw          $a0, 0x38($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40AE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40AE38u, 0x462B30u, 0x462B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462B38u;
label_462b38:
    // 0x462b38: 0xc209a88  jal         func_826A20
label_462b3c:
    if (ctx->pc == 0x462B3Cu) {
        ctx->pc = 0x462B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462B38u;
        // 0x462b3c: 0xafc2003c  sw          $v0, 0x3C($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462B40u;
        goto label_462b40;
    }
    ctx->pc = 0x462B38u;
    SET_GPR_U32(ctx, 31, 0x462B40u);
    ctx->pc = 0x462B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462B38u;
    // 0x462b3c: 0xafc2003c  sw          $v0, 0x3C($fp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 30), 60), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x826A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x826A20u, 0x462B38u, 0x462B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462B40u;
label_462b40:
    // 0x462b40: 0xc117170  jal         func_45C5C0
label_462b44:
    if (ctx->pc == 0x462B44u) {
        ctx->pc = 0x462B48u;
        goto label_462b48;
    }
    ctx->pc = 0x462B40u;
    SET_GPR_U32(ctx, 31, 0x462B48u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x462B40u, 0x462B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462B48u;
label_462b48:
    // 0x462b48: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x462b48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_462b4c:
    // 0x462b4c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x462b4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_462b50:
    // 0x462b50: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x462b50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462b54:
    // 0x462b54: 0xc11600c  jal         func_458030
label_462b58:
    if (ctx->pc == 0x462B58u) {
        ctx->pc = 0x462B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462B54u;
        // 0x462b58: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462B5Cu;
        goto label_462b5c;
    }
    ctx->pc = 0x462B54u;
    SET_GPR_U32(ctx, 31, 0x462B5Cu);
    ctx->pc = 0x462B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462B54u;
    // 0x462b58: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x462B54u, 0x462B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462B5Cu;
label_462b5c:
    // 0x462b5c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x462b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_462b60:
    // 0x462b60: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x462b60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_462b64:
    // 0x462b64: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x462b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_462b68:
    // 0x462b68: 0x40f809  jalr        $v0
label_462b6c:
    if (ctx->pc == 0x462B6Cu) {
        ctx->pc = 0x462B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462B68u;
        // 0x462b6c: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462B70u;
        goto label_462b70;
    }
    ctx->pc = 0x462B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x462B70u);
        ctx->pc = 0x462B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462B68u;
        // 0x462b6c: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462B68u, 0x462B70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x462B70u;
label_462b70:
    // 0x462b70: 0x8fc5003c  lw          $a1, 0x3C($fp)
    ctx->pc = 0x462b70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 60)));
label_462b74:
    // 0x462b74: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x462b74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462b78:
    // 0x462b78: 0xc1029b8  jal         func_40A6E0
label_462b7c:
    if (ctx->pc == 0x462B7Cu) {
        ctx->pc = 0x462B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462B78u;
        // 0x462b7c: 0x8fc40038  lw          $a0, 0x38($fp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462B80u;
        goto label_462b80;
    }
    ctx->pc = 0x462B78u;
    SET_GPR_U32(ctx, 31, 0x462B80u);
    ctx->pc = 0x462B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462B78u;
    // 0x462b7c: 0x8fc40038  lw          $a0, 0x38($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40A6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40A6E0u, 0x462B78u, 0x462B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462B80u;
label_462b80:
    // 0x462b80: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x462b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_462b84:
    // 0x462b84: 0xc11608c  jal         func_458230
label_462b88:
    if (ctx->pc == 0x462B88u) {
        ctx->pc = 0x462B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462B84u;
        // 0x462b88: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462B8Cu;
        goto label_462b8c;
    }
    ctx->pc = 0x462B84u;
    SET_GPR_U32(ctx, 31, 0x462B8Cu);
    ctx->pc = 0x462B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462B84u;
    // 0x462b88: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x462B84u, 0x462B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462B8Cu;
label_462b8c:
    // 0x462b8c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x462b8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_462b90:
    // 0x462b90: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x462b90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_462b94:
    // 0x462b94: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x462b94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_462b98:
    // 0x462b98: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x462b98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_462b9c:
    // 0x462b9c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x462b9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_462ba0:
    // 0x462ba0: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x462ba0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_462ba4:
    // 0x462ba4: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x462ba4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_462ba8:
    // 0x462ba8: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x462ba8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_462bac:
    // 0x462bac: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x462bacu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_462bb0:
    // 0x462bb0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x462bb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_462bb4:
    // 0x462bb4: 0x3e00008  jr          $ra
label_462bb8:
    if (ctx->pc == 0x462BB8u) {
        ctx->pc = 0x462BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462BB4u;
        // 0x462bb8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462BBCu;
        goto label_fallthrough_0x462bb4;
    }
    ctx->pc = 0x462BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x462BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462BB4u;
        // 0x462bb8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x462bb4:
    ctx->pc = 0x462BBCu;
}
