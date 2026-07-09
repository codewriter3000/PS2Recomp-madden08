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

// Function: sub_00356470
// Address: 0x356470 - 0x356b50
void sub_00356470_0x356470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00356470_0x356470");
#endif

    switch (ctx->pc) {
        case 0x356470u: goto label_356470;
        case 0x356474u: goto label_356474;
        case 0x356478u: goto label_356478;
        case 0x35647cu: goto label_35647c;
        case 0x356480u: goto label_356480;
        case 0x356484u: goto label_356484;
        case 0x356488u: goto label_356488;
        case 0x35648cu: goto label_35648c;
        case 0x356490u: goto label_356490;
        case 0x356494u: goto label_356494;
        case 0x356498u: goto label_356498;
        case 0x35649cu: goto label_35649c;
        case 0x3564a0u: goto label_3564a0;
        case 0x3564a4u: goto label_3564a4;
        case 0x3564a8u: goto label_3564a8;
        case 0x3564acu: goto label_3564ac;
        case 0x3564b0u: goto label_3564b0;
        case 0x3564b4u: goto label_3564b4;
        case 0x3564b8u: goto label_3564b8;
        case 0x3564bcu: goto label_3564bc;
        case 0x3564c0u: goto label_3564c0;
        case 0x3564c4u: goto label_3564c4;
        case 0x3564c8u: goto label_3564c8;
        case 0x3564ccu: goto label_3564cc;
        case 0x3564d0u: goto label_3564d0;
        case 0x3564d4u: goto label_3564d4;
        case 0x3564d8u: goto label_3564d8;
        case 0x3564dcu: goto label_3564dc;
        case 0x3564e0u: goto label_3564e0;
        case 0x3564e4u: goto label_3564e4;
        case 0x3564e8u: goto label_3564e8;
        case 0x3564ecu: goto label_3564ec;
        case 0x3564f0u: goto label_3564f0;
        case 0x3564f4u: goto label_3564f4;
        case 0x3564f8u: goto label_3564f8;
        case 0x3564fcu: goto label_3564fc;
        case 0x356500u: goto label_356500;
        case 0x356504u: goto label_356504;
        case 0x356508u: goto label_356508;
        case 0x35650cu: goto label_35650c;
        case 0x356510u: goto label_356510;
        case 0x356514u: goto label_356514;
        case 0x356518u: goto label_356518;
        case 0x35651cu: goto label_35651c;
        case 0x356520u: goto label_356520;
        case 0x356524u: goto label_356524;
        case 0x356528u: goto label_356528;
        case 0x35652cu: goto label_35652c;
        case 0x356530u: goto label_356530;
        case 0x356534u: goto label_356534;
        case 0x356538u: goto label_356538;
        case 0x35653cu: goto label_35653c;
        case 0x356540u: goto label_356540;
        case 0x356544u: goto label_356544;
        case 0x356548u: goto label_356548;
        case 0x35654cu: goto label_35654c;
        case 0x356550u: goto label_356550;
        case 0x356554u: goto label_356554;
        case 0x356558u: goto label_356558;
        case 0x35655cu: goto label_35655c;
        case 0x356560u: goto label_356560;
        case 0x356564u: goto label_356564;
        case 0x356568u: goto label_356568;
        case 0x35656cu: goto label_35656c;
        case 0x356570u: goto label_356570;
        case 0x356574u: goto label_356574;
        case 0x356578u: goto label_356578;
        case 0x35657cu: goto label_35657c;
        case 0x356580u: goto label_356580;
        case 0x356584u: goto label_356584;
        case 0x356588u: goto label_356588;
        case 0x35658cu: goto label_35658c;
        case 0x356590u: goto label_356590;
        case 0x356594u: goto label_356594;
        case 0x356598u: goto label_356598;
        case 0x35659cu: goto label_35659c;
        case 0x3565a0u: goto label_3565a0;
        case 0x3565a4u: goto label_3565a4;
        case 0x3565a8u: goto label_3565a8;
        case 0x3565acu: goto label_3565ac;
        case 0x3565b0u: goto label_3565b0;
        case 0x3565b4u: goto label_3565b4;
        case 0x3565b8u: goto label_3565b8;
        case 0x3565bcu: goto label_3565bc;
        case 0x3565c0u: goto label_3565c0;
        case 0x3565c4u: goto label_3565c4;
        case 0x3565c8u: goto label_3565c8;
        case 0x3565ccu: goto label_3565cc;
        case 0x3565d0u: goto label_3565d0;
        case 0x3565d4u: goto label_3565d4;
        case 0x3565d8u: goto label_3565d8;
        case 0x3565dcu: goto label_3565dc;
        case 0x3565e0u: goto label_3565e0;
        case 0x3565e4u: goto label_3565e4;
        case 0x3565e8u: goto label_3565e8;
        case 0x3565ecu: goto label_3565ec;
        case 0x3565f0u: goto label_3565f0;
        case 0x3565f4u: goto label_3565f4;
        case 0x3565f8u: goto label_3565f8;
        case 0x3565fcu: goto label_3565fc;
        case 0x356600u: goto label_356600;
        case 0x356604u: goto label_356604;
        case 0x356608u: goto label_356608;
        case 0x35660cu: goto label_35660c;
        case 0x356610u: goto label_356610;
        case 0x356614u: goto label_356614;
        case 0x356618u: goto label_356618;
        case 0x35661cu: goto label_35661c;
        case 0x356620u: goto label_356620;
        case 0x356624u: goto label_356624;
        case 0x356628u: goto label_356628;
        case 0x35662cu: goto label_35662c;
        case 0x356630u: goto label_356630;
        case 0x356634u: goto label_356634;
        case 0x356638u: goto label_356638;
        case 0x35663cu: goto label_35663c;
        case 0x356640u: goto label_356640;
        case 0x356644u: goto label_356644;
        case 0x356648u: goto label_356648;
        case 0x35664cu: goto label_35664c;
        case 0x356650u: goto label_356650;
        case 0x356654u: goto label_356654;
        case 0x356658u: goto label_356658;
        case 0x35665cu: goto label_35665c;
        case 0x356660u: goto label_356660;
        case 0x356664u: goto label_356664;
        case 0x356668u: goto label_356668;
        case 0x35666cu: goto label_35666c;
        case 0x356670u: goto label_356670;
        case 0x356674u: goto label_356674;
        case 0x356678u: goto label_356678;
        case 0x35667cu: goto label_35667c;
        case 0x356680u: goto label_356680;
        case 0x356684u: goto label_356684;
        case 0x356688u: goto label_356688;
        case 0x35668cu: goto label_35668c;
        case 0x356690u: goto label_356690;
        case 0x356694u: goto label_356694;
        case 0x356698u: goto label_356698;
        case 0x35669cu: goto label_35669c;
        case 0x3566a0u: goto label_3566a0;
        case 0x3566a4u: goto label_3566a4;
        case 0x3566a8u: goto label_3566a8;
        case 0x3566acu: goto label_3566ac;
        case 0x3566b0u: goto label_3566b0;
        case 0x3566b4u: goto label_3566b4;
        case 0x3566b8u: goto label_3566b8;
        case 0x3566bcu: goto label_3566bc;
        case 0x3566c0u: goto label_3566c0;
        case 0x3566c4u: goto label_3566c4;
        case 0x3566c8u: goto label_3566c8;
        case 0x3566ccu: goto label_3566cc;
        case 0x3566d0u: goto label_3566d0;
        case 0x3566d4u: goto label_3566d4;
        case 0x3566d8u: goto label_3566d8;
        case 0x3566dcu: goto label_3566dc;
        case 0x3566e0u: goto label_3566e0;
        case 0x3566e4u: goto label_3566e4;
        case 0x3566e8u: goto label_3566e8;
        case 0x3566ecu: goto label_3566ec;
        case 0x3566f0u: goto label_3566f0;
        case 0x3566f4u: goto label_3566f4;
        case 0x3566f8u: goto label_3566f8;
        case 0x3566fcu: goto label_3566fc;
        case 0x356700u: goto label_356700;
        case 0x356704u: goto label_356704;
        case 0x356708u: goto label_356708;
        case 0x35670cu: goto label_35670c;
        case 0x356710u: goto label_356710;
        case 0x356714u: goto label_356714;
        case 0x356718u: goto label_356718;
        case 0x35671cu: goto label_35671c;
        case 0x356720u: goto label_356720;
        case 0x356724u: goto label_356724;
        case 0x356728u: goto label_356728;
        case 0x35672cu: goto label_35672c;
        case 0x356730u: goto label_356730;
        case 0x356734u: goto label_356734;
        case 0x356738u: goto label_356738;
        case 0x35673cu: goto label_35673c;
        case 0x356740u: goto label_356740;
        case 0x356744u: goto label_356744;
        case 0x356748u: goto label_356748;
        case 0x35674cu: goto label_35674c;
        case 0x356750u: goto label_356750;
        case 0x356754u: goto label_356754;
        case 0x356758u: goto label_356758;
        case 0x35675cu: goto label_35675c;
        case 0x356760u: goto label_356760;
        case 0x356764u: goto label_356764;
        case 0x356768u: goto label_356768;
        case 0x35676cu: goto label_35676c;
        case 0x356770u: goto label_356770;
        case 0x356774u: goto label_356774;
        case 0x356778u: goto label_356778;
        case 0x35677cu: goto label_35677c;
        case 0x356780u: goto label_356780;
        case 0x356784u: goto label_356784;
        case 0x356788u: goto label_356788;
        case 0x35678cu: goto label_35678c;
        case 0x356790u: goto label_356790;
        case 0x356794u: goto label_356794;
        case 0x356798u: goto label_356798;
        case 0x35679cu: goto label_35679c;
        case 0x3567a0u: goto label_3567a0;
        case 0x3567a4u: goto label_3567a4;
        case 0x3567a8u: goto label_3567a8;
        case 0x3567acu: goto label_3567ac;
        case 0x3567b0u: goto label_3567b0;
        case 0x3567b4u: goto label_3567b4;
        case 0x3567b8u: goto label_3567b8;
        case 0x3567bcu: goto label_3567bc;
        case 0x3567c0u: goto label_3567c0;
        case 0x3567c4u: goto label_3567c4;
        case 0x3567c8u: goto label_3567c8;
        case 0x3567ccu: goto label_3567cc;
        case 0x3567d0u: goto label_3567d0;
        case 0x3567d4u: goto label_3567d4;
        case 0x3567d8u: goto label_3567d8;
        case 0x3567dcu: goto label_3567dc;
        case 0x3567e0u: goto label_3567e0;
        case 0x3567e4u: goto label_3567e4;
        case 0x3567e8u: goto label_3567e8;
        case 0x3567ecu: goto label_3567ec;
        case 0x3567f0u: goto label_3567f0;
        case 0x3567f4u: goto label_3567f4;
        case 0x3567f8u: goto label_3567f8;
        case 0x3567fcu: goto label_3567fc;
        case 0x356800u: goto label_356800;
        case 0x356804u: goto label_356804;
        case 0x356808u: goto label_356808;
        case 0x35680cu: goto label_35680c;
        case 0x356810u: goto label_356810;
        case 0x356814u: goto label_356814;
        case 0x356818u: goto label_356818;
        case 0x35681cu: goto label_35681c;
        case 0x356820u: goto label_356820;
        case 0x356824u: goto label_356824;
        case 0x356828u: goto label_356828;
        case 0x35682cu: goto label_35682c;
        case 0x356830u: goto label_356830;
        case 0x356834u: goto label_356834;
        case 0x356838u: goto label_356838;
        case 0x35683cu: goto label_35683c;
        case 0x356840u: goto label_356840;
        case 0x356844u: goto label_356844;
        case 0x356848u: goto label_356848;
        case 0x35684cu: goto label_35684c;
        case 0x356850u: goto label_356850;
        case 0x356854u: goto label_356854;
        case 0x356858u: goto label_356858;
        case 0x35685cu: goto label_35685c;
        case 0x356860u: goto label_356860;
        case 0x356864u: goto label_356864;
        case 0x356868u: goto label_356868;
        case 0x35686cu: goto label_35686c;
        case 0x356870u: goto label_356870;
        case 0x356874u: goto label_356874;
        case 0x356878u: goto label_356878;
        case 0x35687cu: goto label_35687c;
        case 0x356880u: goto label_356880;
        case 0x356884u: goto label_356884;
        case 0x356888u: goto label_356888;
        case 0x35688cu: goto label_35688c;
        case 0x356890u: goto label_356890;
        case 0x356894u: goto label_356894;
        case 0x356898u: goto label_356898;
        case 0x35689cu: goto label_35689c;
        case 0x3568a0u: goto label_3568a0;
        case 0x3568a4u: goto label_3568a4;
        case 0x3568a8u: goto label_3568a8;
        case 0x3568acu: goto label_3568ac;
        case 0x3568b0u: goto label_3568b0;
        case 0x3568b4u: goto label_3568b4;
        case 0x3568b8u: goto label_3568b8;
        case 0x3568bcu: goto label_3568bc;
        case 0x3568c0u: goto label_3568c0;
        case 0x3568c4u: goto label_3568c4;
        case 0x3568c8u: goto label_3568c8;
        case 0x3568ccu: goto label_3568cc;
        case 0x3568d0u: goto label_3568d0;
        case 0x3568d4u: goto label_3568d4;
        case 0x3568d8u: goto label_3568d8;
        case 0x3568dcu: goto label_3568dc;
        case 0x3568e0u: goto label_3568e0;
        case 0x3568e4u: goto label_3568e4;
        case 0x3568e8u: goto label_3568e8;
        case 0x3568ecu: goto label_3568ec;
        case 0x3568f0u: goto label_3568f0;
        case 0x3568f4u: goto label_3568f4;
        case 0x3568f8u: goto label_3568f8;
        case 0x3568fcu: goto label_3568fc;
        case 0x356900u: goto label_356900;
        case 0x356904u: goto label_356904;
        case 0x356908u: goto label_356908;
        case 0x35690cu: goto label_35690c;
        case 0x356910u: goto label_356910;
        case 0x356914u: goto label_356914;
        case 0x356918u: goto label_356918;
        case 0x35691cu: goto label_35691c;
        case 0x356920u: goto label_356920;
        case 0x356924u: goto label_356924;
        case 0x356928u: goto label_356928;
        case 0x35692cu: goto label_35692c;
        case 0x356930u: goto label_356930;
        case 0x356934u: goto label_356934;
        case 0x356938u: goto label_356938;
        case 0x35693cu: goto label_35693c;
        case 0x356940u: goto label_356940;
        case 0x356944u: goto label_356944;
        case 0x356948u: goto label_356948;
        case 0x35694cu: goto label_35694c;
        case 0x356950u: goto label_356950;
        case 0x356954u: goto label_356954;
        case 0x356958u: goto label_356958;
        case 0x35695cu: goto label_35695c;
        case 0x356960u: goto label_356960;
        case 0x356964u: goto label_356964;
        case 0x356968u: goto label_356968;
        case 0x35696cu: goto label_35696c;
        case 0x356970u: goto label_356970;
        case 0x356974u: goto label_356974;
        case 0x356978u: goto label_356978;
        case 0x35697cu: goto label_35697c;
        case 0x356980u: goto label_356980;
        case 0x356984u: goto label_356984;
        case 0x356988u: goto label_356988;
        case 0x35698cu: goto label_35698c;
        case 0x356990u: goto label_356990;
        case 0x356994u: goto label_356994;
        case 0x356998u: goto label_356998;
        case 0x35699cu: goto label_35699c;
        case 0x3569a0u: goto label_3569a0;
        case 0x3569a4u: goto label_3569a4;
        case 0x3569a8u: goto label_3569a8;
        case 0x3569acu: goto label_3569ac;
        case 0x3569b0u: goto label_3569b0;
        case 0x3569b4u: goto label_3569b4;
        case 0x3569b8u: goto label_3569b8;
        case 0x3569bcu: goto label_3569bc;
        case 0x3569c0u: goto label_3569c0;
        case 0x3569c4u: goto label_3569c4;
        case 0x3569c8u: goto label_3569c8;
        case 0x3569ccu: goto label_3569cc;
        case 0x3569d0u: goto label_3569d0;
        case 0x3569d4u: goto label_3569d4;
        case 0x3569d8u: goto label_3569d8;
        case 0x3569dcu: goto label_3569dc;
        case 0x3569e0u: goto label_3569e0;
        case 0x3569e4u: goto label_3569e4;
        case 0x3569e8u: goto label_3569e8;
        case 0x3569ecu: goto label_3569ec;
        case 0x3569f0u: goto label_3569f0;
        case 0x3569f4u: goto label_3569f4;
        case 0x3569f8u: goto label_3569f8;
        case 0x3569fcu: goto label_3569fc;
        case 0x356a00u: goto label_356a00;
        case 0x356a04u: goto label_356a04;
        case 0x356a08u: goto label_356a08;
        case 0x356a0cu: goto label_356a0c;
        case 0x356a10u: goto label_356a10;
        case 0x356a14u: goto label_356a14;
        case 0x356a18u: goto label_356a18;
        case 0x356a1cu: goto label_356a1c;
        case 0x356a20u: goto label_356a20;
        case 0x356a24u: goto label_356a24;
        case 0x356a28u: goto label_356a28;
        case 0x356a2cu: goto label_356a2c;
        case 0x356a30u: goto label_356a30;
        case 0x356a34u: goto label_356a34;
        case 0x356a38u: goto label_356a38;
        case 0x356a3cu: goto label_356a3c;
        case 0x356a40u: goto label_356a40;
        case 0x356a44u: goto label_356a44;
        case 0x356a48u: goto label_356a48;
        case 0x356a4cu: goto label_356a4c;
        case 0x356a50u: goto label_356a50;
        case 0x356a54u: goto label_356a54;
        case 0x356a58u: goto label_356a58;
        case 0x356a5cu: goto label_356a5c;
        case 0x356a60u: goto label_356a60;
        case 0x356a64u: goto label_356a64;
        case 0x356a68u: goto label_356a68;
        case 0x356a6cu: goto label_356a6c;
        case 0x356a70u: goto label_356a70;
        case 0x356a74u: goto label_356a74;
        case 0x356a78u: goto label_356a78;
        case 0x356a7cu: goto label_356a7c;
        case 0x356a80u: goto label_356a80;
        case 0x356a84u: goto label_356a84;
        case 0x356a88u: goto label_356a88;
        case 0x356a8cu: goto label_356a8c;
        case 0x356a90u: goto label_356a90;
        case 0x356a94u: goto label_356a94;
        case 0x356a98u: goto label_356a98;
        case 0x356a9cu: goto label_356a9c;
        case 0x356aa0u: goto label_356aa0;
        case 0x356aa4u: goto label_356aa4;
        case 0x356aa8u: goto label_356aa8;
        case 0x356aacu: goto label_356aac;
        case 0x356ab0u: goto label_356ab0;
        case 0x356ab4u: goto label_356ab4;
        case 0x356ab8u: goto label_356ab8;
        case 0x356abcu: goto label_356abc;
        case 0x356ac0u: goto label_356ac0;
        case 0x356ac4u: goto label_356ac4;
        case 0x356ac8u: goto label_356ac8;
        case 0x356accu: goto label_356acc;
        case 0x356ad0u: goto label_356ad0;
        case 0x356ad4u: goto label_356ad4;
        case 0x356ad8u: goto label_356ad8;
        case 0x356adcu: goto label_356adc;
        case 0x356ae0u: goto label_356ae0;
        case 0x356ae4u: goto label_356ae4;
        case 0x356ae8u: goto label_356ae8;
        case 0x356aecu: goto label_356aec;
        case 0x356af0u: goto label_356af0;
        case 0x356af4u: goto label_356af4;
        case 0x356af8u: goto label_356af8;
        case 0x356afcu: goto label_356afc;
        case 0x356b00u: goto label_356b00;
        case 0x356b04u: goto label_356b04;
        case 0x356b08u: goto label_356b08;
        case 0x356b0cu: goto label_356b0c;
        case 0x356b10u: goto label_356b10;
        case 0x356b14u: goto label_356b14;
        case 0x356b18u: goto label_356b18;
        case 0x356b1cu: goto label_356b1c;
        case 0x356b20u: goto label_356b20;
        case 0x356b24u: goto label_356b24;
        case 0x356b28u: goto label_356b28;
        case 0x356b2cu: goto label_356b2c;
        case 0x356b30u: goto label_356b30;
        case 0x356b34u: goto label_356b34;
        case 0x356b38u: goto label_356b38;
        case 0x356b3cu: goto label_356b3c;
        case 0x356b40u: goto label_356b40;
        case 0x356b44u: goto label_356b44;
        case 0x356b48u: goto label_356b48;
        case 0x356b4cu: goto label_356b4c;
        default: break;
    }

    ctx->pc = 0x356470u;

label_356470:
    // 0x356470: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x356470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_356474:
    // 0x356474: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x356474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_356478:
    // 0x356478: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x356478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_35647c:
    // 0x35647c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x35647cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_356480:
    // 0x356480: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x356480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_356484:
    // 0x356484: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x356484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_356488:
    // 0x356488: 0xc115ad6  jal         func_456B58
label_35648c:
    if (ctx->pc == 0x35648Cu) {
        ctx->pc = 0x35648Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356488u;
        // 0x35648c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356490u;
        goto label_356490;
    }
    ctx->pc = 0x356488u;
    SET_GPR_U32(ctx, 31, 0x356490u);
    ctx->pc = 0x35648Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356488u;
    // 0x35648c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x356488u, 0x356490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356490u;
label_356490:
    // 0x356490: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x356490u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_356494:
    // 0x356494: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x356494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_356498:
    // 0x356498: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x356498u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_35649c:
    // 0x35649c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x35649cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3564a0:
    // 0x3564a0: 0x40f809  jalr        $v0
label_3564a4:
    if (ctx->pc == 0x3564A4u) {
        ctx->pc = 0x3564A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3564A0u;
        // 0x3564a4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3564A8u;
        goto label_3564a8;
    }
    ctx->pc = 0x3564A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3564A8u);
        ctx->pc = 0x3564A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3564A0u;
        // 0x3564a4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3564A0u, 0x3564A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3564A8u;
label_3564a8:
    // 0x3564a8: 0x50400021  beql        $v0, $zero, . + 4 + (0x21 << 2)
label_3564ac:
    if (ctx->pc == 0x3564ACu) {
        ctx->pc = 0x3564ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3564A8u;
        // 0x3564ac: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3564B0u;
        goto label_3564b0;
    }
    ctx->pc = 0x3564A8u;
    {
        const bool branch_taken_0x3564a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3564a8) {
            ctx->pc = 0x3564ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3564A8u;
            // 0x3564ac: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x356530u;
            goto label_356530;
        }
    }
    ctx->pc = 0x3564B0u;
label_3564b0:
    // 0x3564b0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3564b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3564b4:
    // 0x3564b4: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3564b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3564b8:
    // 0x3564b8: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x3564b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3564bc:
    // 0x3564bc: 0x40f809  jalr        $v0
label_3564c0:
    if (ctx->pc == 0x3564C0u) {
        ctx->pc = 0x3564C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3564BCu;
        // 0x3564c0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3564C4u;
        goto label_3564c4;
    }
    ctx->pc = 0x3564BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3564C4u);
        ctx->pc = 0x3564C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3564BCu;
        // 0x3564c0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3564BCu, 0x3564C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3564C4u;
label_3564c4:
    // 0x3564c4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3564c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3564c8:
    // 0x3564c8: 0x846400d0  lh          $a0, 0xD0($v1)
    ctx->pc = 0x3564c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 208)));
label_3564cc:
    // 0x3564cc: 0x8c6500d4  lw          $a1, 0xD4($v1)
    ctx->pc = 0x3564ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 212)));
label_3564d0:
    // 0x3564d0: 0xa0f809  jalr        $a1
label_3564d4:
    if (ctx->pc == 0x3564D4u) {
        ctx->pc = 0x3564D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3564D0u;
        // 0x3564d4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3564D8u;
        goto label_3564d8;
    }
    ctx->pc = 0x3564D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3564D8u);
        ctx->pc = 0x3564D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3564D0u;
        // 0x3564d4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3564D0u, 0x3564D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3564D8u;
label_3564d8:
    // 0x3564d8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3564d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3564dc:
    // 0x3564dc: 0x12600013  beqz        $s3, . + 4 + (0x13 << 2)
label_3564e0:
    if (ctx->pc == 0x3564E0u) {
        ctx->pc = 0x3564E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3564DCu;
        // 0x3564e0: 0x26320040  addiu       $s2, $s1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3564E4u;
        goto label_3564e4;
    }
    ctx->pc = 0x3564DCu;
    {
        const bool branch_taken_0x3564dc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3564E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3564DCu;
        // 0x3564e0: 0x26320040  addiu       $s2, $s1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3564dc) {
            ctx->pc = 0x35652Cu;
            goto label_35652c;
        }
    }
    ctx->pc = 0x3564E4u;
label_3564e4:
    // 0x3564e4: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x3564e4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_3564e8:
    // 0x3564e8: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
label_3564ec:
    if (ctx->pc == 0x3564ECu) {
        ctx->pc = 0x3564ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3564E8u;
        // 0x3564ec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3564F0u;
        goto label_3564f0;
    }
    ctx->pc = 0x3564E8u;
    {
        const bool branch_taken_0x3564e8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3564ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3564E8u;
        // 0x3564ec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3564e8) {
            ctx->pc = 0x35652Cu;
            goto label_35652c;
        }
    }
    ctx->pc = 0x3564F0u;
label_3564f0:
    // 0x3564f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3564f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3564f4:
    // 0x3564f4: 0x0  nop
    ctx->pc = 0x3564f4u;
    // NOP
label_3564f8:
    // 0x3564f8: 0xc117016  jal         func_45C058
label_3564fc:
    if (ctx->pc == 0x3564FCu) {
        ctx->pc = 0x3564FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3564F8u;
        // 0x3564fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356500u;
        goto label_356500;
    }
    ctx->pc = 0x3564F8u;
    SET_GPR_U32(ctx, 31, 0x356500u);
    ctx->pc = 0x3564FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3564F8u;
    // 0x3564fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x3564F8u, 0x356500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356500u;
label_356500:
    // 0x356500: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x356500u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_356504:
    // 0x356504: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x356504u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_356508:
    // 0x356508: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x356508u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_35650c:
    // 0x35650c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x35650cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_356510:
    // 0x356510: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x356510u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_356514:
    // 0x356514: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x356514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_356518:
    // 0x356518: 0x60f809  jalr        $v1
label_35651c:
    if (ctx->pc == 0x35651Cu) {
        ctx->pc = 0x35651Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356518u;
        // 0x35651c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356520u;
        goto label_356520;
    }
    ctx->pc = 0x356518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x356520u);
        ctx->pc = 0x35651Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356518u;
        // 0x35651c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x356518u, 0x356520u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x356520u;
label_356520:
    // 0x356520: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x356520u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_356524:
    // 0x356524: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_356528:
    if (ctx->pc == 0x356528u) {
        ctx->pc = 0x356528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356524u;
        // 0x356528: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35652Cu;
        goto label_35652c;
    }
    ctx->pc = 0x356524u;
    {
        const bool branch_taken_0x356524 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x356528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356524u;
        // 0x356528: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x356524) {
            ctx->pc = 0x3564F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3564f8;
        }
    }
    ctx->pc = 0x35652Cu;
label_35652c:
    // 0x35652c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x35652cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_356530:
    // 0x356530: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x356530u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_356534:
    // 0x356534: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x356534u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_356538:
    // 0x356538: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x356538u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35653c:
    // 0x35653c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35653cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_356540:
    // 0x356540: 0x3e00008  jr          $ra
label_356544:
    if (ctx->pc == 0x356544u) {
        ctx->pc = 0x356544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356540u;
        // 0x356544: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356548u;
        goto label_356548;
    }
    ctx->pc = 0x356540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x356544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356540u;
        // 0x356544: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x356540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x356548u;
label_356548:
    // 0x356548: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x356548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_35654c:
    // 0x35654c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x35654cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_356550:
    // 0x356550: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_356554:
    if (ctx->pc == 0x356554u) {
        ctx->pc = 0x356554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356550u;
        // 0x356554: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356558u;
        goto label_356558;
    }
    ctx->pc = 0x356550u;
    {
        const bool branch_taken_0x356550 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x356554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356550u;
        // 0x356554: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x356550) {
            ctx->pc = 0x356560u;
            goto label_356560;
        }
    }
    ctx->pc = 0x356558u;
label_356558:
    // 0x356558: 0xc0d591c  jal         func_356470
label_35655c:
    if (ctx->pc == 0x35655Cu) {
        ctx->pc = 0x356560u;
        goto label_356560;
    }
    ctx->pc = 0x356558u;
    SET_GPR_U32(ctx, 31, 0x356560u);
    ctx->pc = 0x356470u;
    goto label_356470;
    ctx->pc = 0x356560u;
label_356560:
    // 0x356560: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x356560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_356564:
    // 0x356564: 0x3e00008  jr          $ra
label_356568:
    if (ctx->pc == 0x356568u) {
        ctx->pc = 0x356568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356564u;
        // 0x356568: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35656Cu;
        goto label_35656c;
    }
    ctx->pc = 0x356564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x356568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356564u;
        // 0x356568: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x356564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35656Cu;
label_35656c:
    // 0x35656c: 0x0  nop
    ctx->pc = 0x35656cu;
    // NOP
label_356570:
    // 0x356570: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x356570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_356574:
    // 0x356574: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x356574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_356578:
    // 0x356578: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_35657c:
    if (ctx->pc == 0x35657Cu) {
        ctx->pc = 0x35657Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356578u;
        // 0x35657c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356580u;
        goto label_356580;
    }
    ctx->pc = 0x356578u;
    {
        const bool branch_taken_0x356578 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x35657Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356578u;
        // 0x35657c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x356578) {
            ctx->pc = 0x356588u;
            goto label_356588;
        }
    }
    ctx->pc = 0x356580u;
label_356580:
    // 0x356580: 0xc0d57e8  jal         func_355FA0
label_356584:
    if (ctx->pc == 0x356584u) {
        ctx->pc = 0x356588u;
        goto label_356588;
    }
    ctx->pc = 0x356580u;
    SET_GPR_U32(ctx, 31, 0x356588u);
    ctx->pc = 0x355FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x355FA0u, 0x356580u, 0x356588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356588u;
label_356588:
    // 0x356588: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x356588u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35658c:
    // 0x35658c: 0x3e00008  jr          $ra
label_356590:
    if (ctx->pc == 0x356590u) {
        ctx->pc = 0x356590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35658Cu;
        // 0x356590: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356594u;
        goto label_356594;
    }
    ctx->pc = 0x35658Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x356590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35658Cu;
        // 0x356590: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35658Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x356594u;
label_356594:
    // 0x356594: 0x0  nop
    ctx->pc = 0x356594u;
    // NOP
label_356598:
    // 0x356598: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x356598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_35659c:
    // 0x35659c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x35659cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_3565a0:
    // 0x3565a0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x3565a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_3565a4:
    // 0x3565a4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x3565a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_3565a8:
    // 0x3565a8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x3565a8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3565ac:
    // 0x3565ac: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x3565acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_3565b0:
    // 0x3565b0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x3565b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_3565b4:
    // 0x3565b4: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x3565b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_3565b8:
    // 0x3565b8: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x3565b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_3565bc:
    // 0x3565bc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3565bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_3565c0:
    // 0x3565c0: 0x8ea2010c  lw          $v0, 0x10C($s5)
    ctx->pc = 0x3565c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 268)));
label_3565c4:
    // 0x3565c4: 0x1040009a  beqz        $v0, . + 4 + (0x9A << 2)
label_3565c8:
    if (ctx->pc == 0x3565C8u) {
        ctx->pc = 0x3565C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3565C4u;
        // 0x3565c8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3565CCu;
        goto label_3565cc;
    }
    ctx->pc = 0x3565C4u;
    {
        const bool branch_taken_0x3565c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3565C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3565C4u;
        // 0x3565c8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3565c4) {
            ctx->pc = 0x356830u;
            goto label_356830;
        }
    }
    ctx->pc = 0x3565CCu;
label_3565cc:
    // 0x3565cc: 0x3c160091  lui         $s6, 0x91
    ctx->pc = 0x3565ccu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)145 << 16));
label_3565d0:
    // 0x3565d0: 0x24030674  addiu       $v1, $zero, 0x674
    ctx->pc = 0x3565d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1652));
label_3565d4:
    // 0x3565d4: 0x0  nop
    ctx->pc = 0x3565d4u;
    // NOP
label_3565d8:
    // 0x3565d8: 0x8ea40108  lw          $a0, 0x108($s5)
    ctx->pc = 0x3565d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 264)));
label_3565dc:
    // 0x3565dc: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x3565dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_3565e0:
    // 0x3565e0: 0x3c022b70  lui         $v0, 0x2B70
    ctx->pc = 0x3565e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11120 << 16));
label_3565e4:
    // 0x3565e4: 0x34426f70  ori         $v0, $v0, 0x6F70
    ctx->pc = 0x3565e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28528);
label_3565e8:
    // 0x3565e8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x3565e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_3565ec:
    // 0x3565ec: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x3565ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_3565f0:
    // 0x3565f0: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
label_3565f4:
    if (ctx->pc == 0x3565F4u) {
        ctx->pc = 0x3565F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3565F0u;
        // 0x3565f4: 0x3c022b72  lui         $v0, 0x2B72 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11122 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3565F8u;
        goto label_3565f8;
    }
    ctx->pc = 0x3565F0u;
    {
        const bool branch_taken_0x3565f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x3565F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3565F0u;
        // 0x3565f4: 0x3c022b72  lui         $v0, 0x2B72 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11122 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3565f0) {
            ctx->pc = 0x35660Cu;
            goto label_35660c;
        }
    }
    ctx->pc = 0x3565F8u;
label_3565f8:
    // 0x3565f8: 0x34426f6d  ori         $v0, $v0, 0x6F6D
    ctx->pc = 0x3565f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28525);
label_3565fc:
    // 0x3565fc: 0x1082004e  beq         $a0, $v0, . + 4 + (0x4E << 2)
label_356600:
    if (ctx->pc == 0x356600u) {
        ctx->pc = 0x356600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3565FCu;
        // 0x356600: 0x26340001  addiu       $s4, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356604u;
        goto label_356604;
    }
    ctx->pc = 0x3565FCu;
    {
        const bool branch_taken_0x3565fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x356600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3565FCu;
        // 0x356600: 0x26340001  addiu       $s4, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3565fc) {
            ctx->pc = 0x356738u;
            goto label_356738;
        }
    }
    ctx->pc = 0x356604u;
label_356604:
    // 0x356604: 0x10000086  b           . + 4 + (0x86 << 2)
label_356608:
    if (ctx->pc == 0x356608u) {
        ctx->pc = 0x356608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356604u;
        // 0x356608: 0x8ea2010c  lw          $v0, 0x10C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 268)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35660Cu;
        goto label_35660c;
    }
    ctx->pc = 0x356604u;
    {
        const bool branch_taken_0x356604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x356608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356604u;
        // 0x356608: 0x8ea2010c  lw          $v0, 0x10C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 268)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x356604) {
            ctx->pc = 0x356820u;
            goto label_356820;
        }
    }
    ctx->pc = 0x35660Cu;
label_35660c:
    // 0x35660c: 0x26340001  addiu       $s4, $s1, 0x1
    ctx->pc = 0x35660cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_356610:
    // 0x356610: 0x80620010  lb          $v0, 0x10($v1)
    ctx->pc = 0x356610u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 16)));
label_356614:
    // 0x356614: 0x10400081  beqz        $v0, . + 4 + (0x81 << 2)
label_356618:
    if (ctx->pc == 0x356618u) {
        ctx->pc = 0x356618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356614u;
        // 0x356618: 0x24710010  addiu       $s1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35661Cu;
        goto label_35661c;
    }
    ctx->pc = 0x356614u;
    {
        const bool branch_taken_0x356614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x356618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356614u;
        // 0x356618: 0x24710010  addiu       $s1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x356614) {
            ctx->pc = 0x35681Cu;
            goto label_35681c;
        }
    }
    ctx->pc = 0x35661Cu;
label_35661c:
    // 0x35661c: 0x92260000  lbu         $a2, 0x0($s1)
    ctx->pc = 0x35661cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_356620:
    // 0x356620: 0x24c2ffd0  addiu       $v0, $a2, -0x30
    ctx->pc = 0x356620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967248));
label_356624:
    // 0x356624: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x356624u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_356628:
    // 0x356628: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_35662c:
    if (ctx->pc == 0x35662Cu) {
        ctx->pc = 0x35662Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356628u;
        // 0x35662c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356630u;
        goto label_356630;
    }
    ctx->pc = 0x356628u;
    {
        const bool branch_taken_0x356628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35662Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356628u;
        // 0x35662c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x356628) {
            ctx->pc = 0x356658u;
            goto label_356658;
        }
    }
    ctx->pc = 0x356630u;
label_356630:
    // 0x356630: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x356630u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_356634:
    // 0x356634: 0x0  nop
    ctx->pc = 0x356634u;
    // NOP
label_356638:
    // 0x356638: 0x30c4000f  andi        $a0, $a2, 0xF
    ctx->pc = 0x356638u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
label_35663c:
    // 0x35663c: 0x2451818  mult        $v1, $s2, $a1
    ctx->pc = 0x35663cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_356640:
    // 0x356640: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x356640u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_356644:
    // 0x356644: 0x92260000  lbu         $a2, 0x0($s1)
    ctx->pc = 0x356644u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_356648:
    // 0x356648: 0x24c2ffd0  addiu       $v0, $a2, -0x30
    ctx->pc = 0x356648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967248));
label_35664c:
    // 0x35664c: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x35664cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_356650:
    // 0x356650: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
label_356654:
    if (ctx->pc == 0x356654u) {
        ctx->pc = 0x356654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356650u;
        // 0x356654: 0x649021  addu        $s2, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356658u;
        goto label_356658;
    }
    ctx->pc = 0x356650u;
    {
        const bool branch_taken_0x356650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x356654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356650u;
        // 0x356654: 0x649021  addu        $s2, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x356650) {
            ctx->pc = 0x356638u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_356638;
        }
    }
    ctx->pc = 0x356658u;
label_356658:
    // 0x356658: 0x12400070  beqz        $s2, . + 4 + (0x70 << 2)
label_35665c:
    if (ctx->pc == 0x35665Cu) {
        ctx->pc = 0x35665Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356658u;
        // 0x35665c: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356660u;
        goto label_356660;
    }
    ctx->pc = 0x356658u;
    {
        const bool branch_taken_0x356658 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x35665Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356658u;
        // 0x35665c: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x356658) {
            ctx->pc = 0x35681Cu;
            goto label_35681c;
        }
    }
    ctx->pc = 0x356660u;
label_356660:
    // 0x356660: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x356660u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_356664:
    // 0x356664: 0x43880b  movn        $s1, $v0, $v1
    ctx->pc = 0x356664u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_356668:
    // 0x356668: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x356668u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_35666c:
    // 0x35666c: 0x2442ffd0  addiu       $v0, $v0, -0x30
    ctx->pc = 0x35666cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967248));
label_356670:
    // 0x356670: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x356670u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_356674:
    // 0x356674: 0x0  nop
    ctx->pc = 0x356674u;
    // NOP
label_356678:
    // 0x356678: 0x0  nop
    ctx->pc = 0x356678u;
    // NOP
label_35667c:
    // 0x35667c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_356680:
    if (ctx->pc == 0x356680u) {
        ctx->pc = 0x356680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35667Cu;
        // 0x356680: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356684u;
        goto label_356684;
    }
    ctx->pc = 0x35667Cu;
    {
        const bool branch_taken_0x35667c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x35667c) {
            ctx->pc = 0x356680u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35667Cu;
            // 0x356680: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x356668u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_356668;
        }
    }
    ctx->pc = 0x356684u;
label_356684:
    // 0x356684: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x356684u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_356688:
    // 0x356688: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x356688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_35668c:
    // 0x35668c: 0xc117a02  jal         func_45E808
label_356690:
    if (ctx->pc == 0x356690u) {
        ctx->pc = 0x356690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35668Cu;
        // 0x356690: 0x62880b  movn        $s1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356694u;
        goto label_356694;
    }
    ctx->pc = 0x35668Cu;
    SET_GPR_U32(ctx, 31, 0x356694u);
    ctx->pc = 0x356690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35668Cu;
    // 0x356690: 0x62880b  movn        $s1, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x35668Cu, 0x356694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356694u;
label_356694:
    // 0x356694: 0xc117170  jal         func_45C5C0
label_356698:
    if (ctx->pc == 0x356698u) {
        ctx->pc = 0x356698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356694u;
        // 0x356698: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35669Cu;
        goto label_35669c;
    }
    ctx->pc = 0x356694u;
    SET_GPR_U32(ctx, 31, 0x35669Cu);
    ctx->pc = 0x356698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356694u;
    // 0x356698: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x356694u, 0x35669Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35669Cu;
label_35669c:
    // 0x35669c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x35669cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3566a0:
    // 0x3566a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3566a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3566a4:
    // 0x3566a4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x3566a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_3566a8:
    // 0x3566a8: 0xc115ce6  jal         func_457398
label_3566ac:
    if (ctx->pc == 0x3566ACu) {
        ctx->pc = 0x3566ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3566A8u;
        // 0x3566ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3566B0u;
        goto label_3566b0;
    }
    ctx->pc = 0x3566A8u;
    SET_GPR_U32(ctx, 31, 0x3566B0u);
    ctx->pc = 0x3566ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3566A8u;
    // 0x3566ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3566A8u, 0x3566B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3566B0u;
label_3566b0:
    // 0x3566b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3566b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3566b4:
    // 0x3566b4: 0xc0d662a  jal         func_3598A8
label_3566b8:
    if (ctx->pc == 0x3566B8u) {
        ctx->pc = 0x3566B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3566B4u;
        // 0x3566b8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3566BCu;
        goto label_3566bc;
    }
    ctx->pc = 0x3566B4u;
    SET_GPR_U32(ctx, 31, 0x3566BCu);
    ctx->pc = 0x3566B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3566B4u;
    // 0x3566b8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3598A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3598A8u, 0x3566B4u, 0x3566BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3566BCu;
label_3566bc:
    // 0x3566bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3566bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3566c0:
    // 0x3566c0: 0xc117a4c  jal         func_45E930
label_3566c4:
    if (ctx->pc == 0x3566C4u) {
        ctx->pc = 0x3566C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3566C0u;
        // 0x3566c4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3566C8u;
        goto label_3566c8;
    }
    ctx->pc = 0x3566C0u;
    SET_GPR_U32(ctx, 31, 0x3566C8u);
    ctx->pc = 0x3566C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3566C0u;
    // 0x3566c4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3566C0u, 0x3566C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3566C8u;
label_3566c8:
    // 0x3566c8: 0xc0d677a  jal         func_359DE8
label_3566cc:
    if (ctx->pc == 0x3566CCu) {
        ctx->pc = 0x3566CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3566C8u;
        // 0x3566cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3566D0u;
        goto label_3566d0;
    }
    ctx->pc = 0x3566C8u;
    SET_GPR_U32(ctx, 31, 0x3566D0u);
    ctx->pc = 0x3566CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3566C8u;
    // 0x3566cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x359DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x359DE8u, 0x3566C8u, 0x3566D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3566D0u;
label_3566d0:
    // 0x3566d0: 0x4420015  bltzl       $v0, . + 4 + (0x15 << 2)
label_3566d4:
    if (ctx->pc == 0x3566D4u) {
        ctx->pc = 0x3566D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3566D0u;
        // 0x3566d4: 0x82220000  lb          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3566D8u;
        goto label_3566d8;
    }
    ctx->pc = 0x3566D0u;
    {
        const bool branch_taken_0x3566d0 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x3566d0) {
            ctx->pc = 0x3566D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3566D0u;
            // 0x3566d4: 0x82220000  lb          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x356728u;
            goto label_356728;
        }
    }
    ctx->pc = 0x3566D8u;
label_3566d8:
    // 0x3566d8: 0x26b30024  addiu       $s3, $s5, 0x24
    ctx->pc = 0x3566d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), 36));
label_3566dc:
    // 0x3566dc: 0x8e72000c  lw          $s2, 0xC($s3)
    ctx->pc = 0x3566dcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_3566e0:
    // 0x3566e0: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
label_3566e4:
    if (ctx->pc == 0x3566E4u) {
        ctx->pc = 0x3566E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3566E0u;
        // 0x3566e4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3566E8u;
        goto label_3566e8;
    }
    ctx->pc = 0x3566E0u;
    {
        const bool branch_taken_0x3566e0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3566E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3566E0u;
        // 0x3566e4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3566e0) {
            ctx->pc = 0x356724u;
            goto label_356724;
        }
    }
    ctx->pc = 0x3566E8u;
label_3566e8:
    // 0x3566e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3566e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3566ec:
    // 0x3566ec: 0x0  nop
    ctx->pc = 0x3566ecu;
    // NOP
label_3566f0:
    // 0x3566f0: 0xc117016  jal         func_45C058
label_3566f4:
    if (ctx->pc == 0x3566F4u) {
        ctx->pc = 0x3566F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3566F0u;
        // 0x3566f4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3566F8u;
        goto label_3566f8;
    }
    ctx->pc = 0x3566F0u;
    SET_GPR_U32(ctx, 31, 0x3566F8u);
    ctx->pc = 0x3566F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3566F0u;
    // 0x3566f4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x3566F0u, 0x3566F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3566F8u;
label_3566f8:
    // 0x3566f8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3566f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3566fc:
    // 0x3566fc: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x3566fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_356700:
    // 0x356700: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x356700u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_356704:
    // 0x356704: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x356704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_356708:
    // 0x356708: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x356708u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_35670c:
    // 0x35670c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x35670cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_356710:
    // 0x356710: 0x60f809  jalr        $v1
label_356714:
    if (ctx->pc == 0x356714u) {
        ctx->pc = 0x356714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356710u;
        // 0x356714: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356718u;
        goto label_356718;
    }
    ctx->pc = 0x356710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x356718u);
        ctx->pc = 0x356714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356710u;
        // 0x356714: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x356710u, 0x356718u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x356718u;
label_356718:
    // 0x356718: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x356718u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_35671c:
    // 0x35671c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_356720:
    if (ctx->pc == 0x356720u) {
        ctx->pc = 0x356720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35671Cu;
        // 0x356720: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356724u;
        goto label_356724;
    }
    ctx->pc = 0x35671Cu;
    {
        const bool branch_taken_0x35671c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x356720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35671Cu;
        // 0x356720: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35671c) {
            ctx->pc = 0x3566F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3566f0;
        }
    }
    ctx->pc = 0x356724u;
label_356724:
    // 0x356724: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x356724u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_356728:
    // 0x356728: 0x5440ffbd  bnel        $v0, $zero, . + 4 + (-0x43 << 2)
label_35672c:
    if (ctx->pc == 0x35672Cu) {
        ctx->pc = 0x35672Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356728u;
        // 0x35672c: 0x92260000  lbu         $a2, 0x0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356730u;
        goto label_356730;
    }
    ctx->pc = 0x356728u;
    {
        const bool branch_taken_0x356728 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x356728) {
            ctx->pc = 0x35672Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x356728u;
            // 0x35672c: 0x92260000  lbu         $a2, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x356620u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_356620;
        }
    }
    ctx->pc = 0x356730u;
label_356730:
    // 0x356730: 0x1000003b  b           . + 4 + (0x3B << 2)
label_356734:
    if (ctx->pc == 0x356734u) {
        ctx->pc = 0x356734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356730u;
        // 0x356734: 0x8ea2010c  lw          $v0, 0x10C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 268)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356738u;
        goto label_356738;
    }
    ctx->pc = 0x356730u;
    {
        const bool branch_taken_0x356730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x356734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356730u;
        // 0x356734: 0x8ea2010c  lw          $v0, 0x10C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 268)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x356730) {
            ctx->pc = 0x356820u;
            goto label_356820;
        }
    }
    ctx->pc = 0x356738u;
label_356738:
    // 0x356738: 0x24700010  addiu       $s0, $v1, 0x10
    ctx->pc = 0x356738u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
label_35673c:
    // 0x35673c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x35673cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_356740:
    // 0x356740: 0x24a5fda8  addiu       $a1, $a1, -0x258
    ctx->pc = 0x356740u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966696));
label_356744:
    // 0x356744: 0xc0f7284  jal         func_3DCA10
label_356748:
    if (ctx->pc == 0x356748u) {
        ctx->pc = 0x356748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356744u;
        // 0x356748: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35674Cu;
        goto label_35674c;
    }
    ctx->pc = 0x356744u;
    SET_GPR_U32(ctx, 31, 0x35674Cu);
    ctx->pc = 0x356748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356744u;
    // 0x356748: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x356744u, 0x35674Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35674Cu;
label_35674c:
    // 0x35674c: 0x26340001  addiu       $s4, $s1, 0x1
    ctx->pc = 0x35674cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_356750:
    // 0x356750: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x356750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_356754:
    // 0x356754: 0xc0f73f0  jal         func_3DCFC0
label_356758:
    if (ctx->pc == 0x356758u) {
        ctx->pc = 0x356758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356754u;
        // 0x356758: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35675Cu;
        goto label_35675c;
    }
    ctx->pc = 0x356754u;
    SET_GPR_U32(ctx, 31, 0x35675Cu);
    ctx->pc = 0x356758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356754u;
    // 0x356758: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x356754u, 0x35675Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35675Cu;
label_35675c:
    // 0x35675c: 0x440002f  bltz        $v0, . + 4 + (0x2F << 2)
label_356760:
    if (ctx->pc == 0x356760u) {
        ctx->pc = 0x356760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35675Cu;
        // 0x356760: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356764u;
        goto label_356764;
    }
    ctx->pc = 0x35675Cu;
    {
        const bool branch_taken_0x35675c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x356760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35675Cu;
        // 0x356760: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35675c) {
            ctx->pc = 0x35681Cu;
            goto label_35681c;
        }
    }
    ctx->pc = 0x356764u;
label_356764:
    // 0x356764: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x356764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_356768:
    // 0x356768: 0xc0f7284  jal         func_3DCA10
label_35676c:
    if (ctx->pc == 0x35676Cu) {
        ctx->pc = 0x35676Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356768u;
        // 0x35676c: 0x24a5fdb0  addiu       $a1, $a1, -0x250 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966704));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356770u;
        goto label_356770;
    }
    ctx->pc = 0x356768u;
    SET_GPR_U32(ctx, 31, 0x356770u);
    ctx->pc = 0x35676Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356768u;
    // 0x35676c: 0x24a5fdb0  addiu       $a1, $a1, -0x250 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x356768u, 0x356770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356770u;
label_356770:
    // 0x356770: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_356774:
    if (ctx->pc == 0x356774u) {
        ctx->pc = 0x356774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356770u;
        // 0x356774: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356778u;
        goto label_356778;
    }
    ctx->pc = 0x356770u;
    {
        const bool branch_taken_0x356770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x356774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356770u;
        // 0x356774: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x356770) {
            ctx->pc = 0x3567ACu;
            goto label_3567ac;
        }
    }
    ctx->pc = 0x356778u;
label_356778:
    // 0x356778: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x356778u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_35677c:
    // 0x35677c: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x35677cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_356780:
    // 0x356780: 0xc0f75f4  jal         func_3DD7D0
label_356784:
    if (ctx->pc == 0x356784u) {
        ctx->pc = 0x356784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356780u;
        // 0x356784: 0x26c7fda0  addiu       $a3, $s6, -0x260 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), 4294966688));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356788u;
        goto label_356788;
    }
    ctx->pc = 0x356780u;
    SET_GPR_U32(ctx, 31, 0x356788u);
    ctx->pc = 0x356784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356780u;
    // 0x356784: 0x26c7fda0  addiu       $a3, $s6, -0x260 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), 4294966688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x356780u, 0x356788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356788u;
label_356788:
    // 0x356788: 0x8f8320f0  lw          $v1, 0x20F0($gp)
    ctx->pc = 0x356788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35678c:
    // 0x35678c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x35678cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_356790:
    // 0x356790: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x356790u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_356794:
    // 0x356794: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x356794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_356798:
    // 0x356798: 0x8c470034  lw          $a3, 0x34($v0)
    ctx->pc = 0x356798u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_35679c:
    // 0x35679c: 0xc0fca1c  jal         func_3F2870
label_3567a0:
    if (ctx->pc == 0x3567A0u) {
        ctx->pc = 0x3567A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35679Cu;
        // 0x3567a0: 0x8ce40034  lw          $a0, 0x34($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3567A4u;
        goto label_3567a4;
    }
    ctx->pc = 0x35679Cu;
    SET_GPR_U32(ctx, 31, 0x3567A4u);
    ctx->pc = 0x3567A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35679Cu;
    // 0x3567a0: 0x8ce40034  lw          $a0, 0x34($a3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2870u, 0x35679Cu, 0x3567A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3567A4u;
label_3567a4:
    // 0x3567a4: 0x10000009  b           . + 4 + (0x9 << 2)
label_3567a8:
    if (ctx->pc == 0x3567A8u) {
        ctx->pc = 0x3567A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3567A4u;
        // 0x3567a8: 0x26340001  addiu       $s4, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3567ACu;
        goto label_3567ac;
    }
    ctx->pc = 0x3567A4u;
    {
        const bool branch_taken_0x3567a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3567A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3567A4u;
        // 0x3567a8: 0x26340001  addiu       $s4, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3567a4) {
            ctx->pc = 0x3567CCu;
            goto label_3567cc;
        }
    }
    ctx->pc = 0x3567ACu;
label_3567ac:
    // 0x3567ac: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3567acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3567b0:
    // 0x3567b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3567b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3567b4:
    // 0x3567b4: 0xc0f7284  jal         func_3DCA10
label_3567b8:
    if (ctx->pc == 0x3567B8u) {
        ctx->pc = 0x3567B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3567B4u;
        // 0x3567b8: 0x24a5fdb8  addiu       $a1, $a1, -0x248 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966712));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3567BCu;
        goto label_3567bc;
    }
    ctx->pc = 0x3567B4u;
    SET_GPR_U32(ctx, 31, 0x3567BCu);
    ctx->pc = 0x3567B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3567B4u;
    // 0x3567b8: 0x24a5fdb8  addiu       $a1, $a1, -0x248 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3567B4u, 0x3567BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3567BCu;
label_3567bc:
    // 0x3567bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3567bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3567c0:
    // 0x3567c0: 0xc0f73f0  jal         func_3DCFC0
label_3567c4:
    if (ctx->pc == 0x3567C4u) {
        ctx->pc = 0x3567C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3567C0u;
        // 0x3567c4: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3567C8u;
        goto label_3567c8;
    }
    ctx->pc = 0x3567C0u;
    SET_GPR_U32(ctx, 31, 0x3567C8u);
    ctx->pc = 0x3567C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3567C0u;
    // 0x3567c4: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3567C0u, 0x3567C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3567C8u;
label_3567c8:
    // 0x3567c8: 0x26340001  addiu       $s4, $s1, 0x1
    ctx->pc = 0x3567c8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_3567cc:
    // 0x3567cc: 0x4420014  bltzl       $v0, . + 4 + (0x14 << 2)
label_3567d0:
    if (ctx->pc == 0x3567D0u) {
        ctx->pc = 0x3567D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3567CCu;
        // 0x3567d0: 0x8ea2010c  lw          $v0, 0x10C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 268)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3567D4u;
        goto label_3567d4;
    }
    ctx->pc = 0x3567CCu;
    {
        const bool branch_taken_0x3567cc = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x3567cc) {
            ctx->pc = 0x3567D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3567CCu;
            // 0x3567d0: 0x8ea2010c  lw          $v0, 0x10C($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 268)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x356820u;
            goto label_356820;
        }
    }
    ctx->pc = 0x3567D4u;
label_3567d4:
    // 0x3567d4: 0x26b20024  addiu       $s2, $s5, 0x24
    ctx->pc = 0x3567d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 36));
label_3567d8:
    // 0x3567d8: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x3567d8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_3567dc:
    // 0x3567dc: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
label_3567e0:
    if (ctx->pc == 0x3567E0u) {
        ctx->pc = 0x3567E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3567DCu;
        // 0x3567e0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3567E4u;
        goto label_3567e4;
    }
    ctx->pc = 0x3567DCu;
    {
        const bool branch_taken_0x3567dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3567E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3567DCu;
        // 0x3567e0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3567dc) {
            ctx->pc = 0x35681Cu;
            goto label_35681c;
        }
    }
    ctx->pc = 0x3567E4u;
label_3567e4:
    // 0x3567e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3567e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3567e8:
    // 0x3567e8: 0xc117016  jal         func_45C058
label_3567ec:
    if (ctx->pc == 0x3567ECu) {
        ctx->pc = 0x3567ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3567E8u;
        // 0x3567ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3567F0u;
        goto label_3567f0;
    }
    ctx->pc = 0x3567E8u;
    SET_GPR_U32(ctx, 31, 0x3567F0u);
    ctx->pc = 0x3567ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3567E8u;
    // 0x3567ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x3567E8u, 0x3567F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3567F0u;
label_3567f0:
    // 0x3567f0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3567f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3567f4:
    // 0x3567f4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x3567f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3567f8:
    // 0x3567f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3567f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3567fc:
    // 0x3567fc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3567fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_356800:
    // 0x356800: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x356800u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_356804:
    // 0x356804: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x356804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_356808:
    // 0x356808: 0x60f809  jalr        $v1
label_35680c:
    if (ctx->pc == 0x35680Cu) {
        ctx->pc = 0x35680Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356808u;
        // 0x35680c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356810u;
        goto label_356810;
    }
    ctx->pc = 0x356808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x356810u);
        ctx->pc = 0x35680Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356808u;
        // 0x35680c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x356808u, 0x356810u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x356810u;
label_356810:
    // 0x356810: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x356810u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_356814:
    // 0x356814: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_356818:
    if (ctx->pc == 0x356818u) {
        ctx->pc = 0x356818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356814u;
        // 0x356818: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35681Cu;
        goto label_35681c;
    }
    ctx->pc = 0x356814u;
    {
        const bool branch_taken_0x356814 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x356818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356814u;
        // 0x356818: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x356814) {
            ctx->pc = 0x3567E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3567e8;
        }
    }
    ctx->pc = 0x35681Cu;
label_35681c:
    // 0x35681c: 0x8ea2010c  lw          $v0, 0x10C($s5)
    ctx->pc = 0x35681cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 268)));
label_356820:
    // 0x356820: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x356820u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_356824:
    // 0x356824: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x356824u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_356828:
    // 0x356828: 0x1440ff6b  bnez        $v0, . + 4 + (-0x95 << 2)
label_35682c:
    if (ctx->pc == 0x35682Cu) {
        ctx->pc = 0x35682Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356828u;
        // 0x35682c: 0x24030674  addiu       $v1, $zero, 0x674 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1652));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356830u;
        goto label_356830;
    }
    ctx->pc = 0x356828u;
    {
        const bool branch_taken_0x356828 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35682Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356828u;
        // 0x35682c: 0x24030674  addiu       $v1, $zero, 0x674 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1652));
        ctx->in_delay_slot = false;
        if (branch_taken_0x356828) {
            ctx->pc = 0x3565D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3565d8;
        }
    }
    ctx->pc = 0x356830u;
label_356830:
    // 0x356830: 0xaea0010c  sw          $zero, 0x10C($s5)
    ctx->pc = 0x356830u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 268), GPR_U32(ctx, 0));
label_356834:
    // 0x356834: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x356834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_356838:
    // 0x356838: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x356838u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_35683c:
    // 0x35683c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x35683cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_356840:
    // 0x356840: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x356840u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_356844:
    // 0x356844: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x356844u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_356848:
    // 0x356848: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x356848u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_35684c:
    // 0x35684c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x35684cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_356850:
    // 0x356850: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x356850u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_356854:
    // 0x356854: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x356854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_356858:
    // 0x356858: 0x3e00008  jr          $ra
label_35685c:
    if (ctx->pc == 0x35685Cu) {
        ctx->pc = 0x35685Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356858u;
        // 0x35685c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356860u;
        goto label_356860;
    }
    ctx->pc = 0x356858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35685Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356858u;
        // 0x35685c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x356858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x356860u;
label_356860:
    // 0x356860: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x356860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_356864:
    // 0x356864: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x356864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_356868:
    // 0x356868: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x356868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_35686c:
    // 0x35686c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35686cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_356870:
    // 0x356870: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x356870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_356874:
    // 0x356874: 0xc117a02  jal         func_45E808
label_356878:
    if (ctx->pc == 0x356878u) {
        ctx->pc = 0x356878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356874u;
        // 0x356878: 0xae0500f0  sw          $a1, 0xF0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 240), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35687Cu;
        goto label_35687c;
    }
    ctx->pc = 0x356874u;
    SET_GPR_U32(ctx, 31, 0x35687Cu);
    ctx->pc = 0x356878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356874u;
    // 0x356878: 0xae0500f0  sw          $a1, 0xF0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 240), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x356874u, 0x35687Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35687Cu;
label_35687c:
    // 0x35687c: 0xc117170  jal         func_45C5C0
label_356880:
    if (ctx->pc == 0x356880u) {
        ctx->pc = 0x356880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35687Cu;
        // 0x356880: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356884u;
        goto label_356884;
    }
    ctx->pc = 0x35687Cu;
    SET_GPR_U32(ctx, 31, 0x356884u);
    ctx->pc = 0x356880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35687Cu;
    // 0x356880: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35687Cu, 0x356884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356884u;
label_356884:
    // 0x356884: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x356884u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_356888:
    // 0x356888: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x356888u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35688c:
    // 0x35688c: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x35688cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_356890:
    // 0x356890: 0xc115ce6  jal         func_457398
label_356894:
    if (ctx->pc == 0x356894u) {
        ctx->pc = 0x356894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356890u;
        // 0x356894: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356898u;
        goto label_356898;
    }
    ctx->pc = 0x356890u;
    SET_GPR_U32(ctx, 31, 0x356898u);
    ctx->pc = 0x356894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356890u;
    // 0x356894: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x356890u, 0x356898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356898u;
label_356898:
    // 0x356898: 0x2605009c  addiu       $a1, $s0, 0x9C
    ctx->pc = 0x356898u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 156));
label_35689c:
    // 0x35689c: 0xc0d4dc8  jal         func_353720
label_3568a0:
    if (ctx->pc == 0x3568A0u) {
        ctx->pc = 0x3568A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35689Cu;
        // 0x3568a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3568A4u;
        goto label_3568a4;
    }
    ctx->pc = 0x35689Cu;
    SET_GPR_U32(ctx, 31, 0x3568A4u);
    ctx->pc = 0x3568A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35689Cu;
    // 0x3568a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x353720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x353720u, 0x35689Cu, 0x3568A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3568A4u;
label_3568a4:
    // 0x3568a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3568a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3568a8:
    // 0x3568a8: 0xc117a4c  jal         func_45E930
label_3568ac:
    if (ctx->pc == 0x3568ACu) {
        ctx->pc = 0x3568ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3568A8u;
        // 0x3568ac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3568B0u;
        goto label_3568b0;
    }
    ctx->pc = 0x3568A8u;
    SET_GPR_U32(ctx, 31, 0x3568B0u);
    ctx->pc = 0x3568ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3568A8u;
    // 0x3568ac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3568A8u, 0x3568B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3568B0u;
label_3568b0:
    // 0x3568b0: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3568b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3568b4:
    // 0x3568b4: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3568b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3568b8:
    // 0x3568b8: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3568b8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3568bc:
    // 0x3568bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3568bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3568c0:
    // 0x3568c0: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x3568c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3568c4:
    // 0x3568c4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3568c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3568c8:
    // 0x3568c8: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3568c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3568cc:
    // 0x3568cc: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x3568ccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3568d0:
    // 0x3568d0: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3568d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3568d4:
    // 0x3568d4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3568d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3568d8:
    // 0x3568d8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3568d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3568dc:
    // 0x3568dc: 0x40f809  jalr        $v0
label_3568e0:
    if (ctx->pc == 0x3568E0u) {
        ctx->pc = 0x3568E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3568DCu;
        // 0x3568e0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3568E4u;
        goto label_3568e4;
    }
    ctx->pc = 0x3568DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3568E4u);
        ctx->pc = 0x3568E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3568DCu;
        // 0x3568e0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3568DCu, 0x3568E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3568E4u;
label_3568e4:
    // 0x3568e4: 0xae0200f4  sw          $v0, 0xF4($s0)
    ctx->pc = 0x3568e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 244), GPR_U32(ctx, 2));
label_3568e8:
    // 0x3568e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3568e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3568ec:
    // 0x3568ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3568ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3568f0:
    // 0x3568f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3568f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3568f4:
    // 0x3568f4: 0x3e00008  jr          $ra
label_3568f8:
    if (ctx->pc == 0x3568F8u) {
        ctx->pc = 0x3568F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3568F4u;
        // 0x3568f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3568FCu;
        goto label_3568fc;
    }
    ctx->pc = 0x3568F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3568F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3568F4u;
        // 0x3568f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3568F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3568FCu;
label_3568fc:
    // 0x3568fc: 0x0  nop
    ctx->pc = 0x3568fcu;
    // NOP
label_356900:
    // 0x356900: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x356900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_356904:
    // 0x356904: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x356904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_356908:
    // 0x356908: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x356908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_35690c:
    // 0x35690c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x35690cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_356910:
    // 0x356910: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x356910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_356914:
    // 0x356914: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x356914u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_356918:
    // 0x356918: 0xae0200fc  sw          $v0, 0xFC($s0)
    ctx->pc = 0x356918u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 252), GPR_U32(ctx, 2));
label_35691c:
    // 0x35691c: 0x8e0700f0  lw          $a3, 0xF0($s0)
    ctx->pc = 0x35691cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 240)));
label_356920:
    // 0x356920: 0x8e0500f4  lw          $a1, 0xF4($s0)
    ctx->pc = 0x356920u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 244)));
label_356924:
    // 0x356924: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x356924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_356928:
    // 0x356928: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x356928u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_35692c:
    // 0x35692c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x35692cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_356930:
    // 0x356930: 0x60f809  jalr        $v1
label_356934:
    if (ctx->pc == 0x356934u) {
        ctx->pc = 0x356934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356930u;
        // 0x356934: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356938u;
        goto label_356938;
    }
    ctx->pc = 0x356930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x356938u);
        ctx->pc = 0x356934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356930u;
        // 0x356934: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x356930u, 0x356938u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x356938u;
label_356938:
    // 0x356938: 0xae0000f4  sw          $zero, 0xF4($s0)
    ctx->pc = 0x356938u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 244), GPR_U32(ctx, 0));
label_35693c:
    // 0x35693c: 0xae0000f0  sw          $zero, 0xF0($s0)
    ctx->pc = 0x35693cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 240), GPR_U32(ctx, 0));
label_356940:
    // 0x356940: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x356940u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_356944:
    // 0x356944: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x356944u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_356948:
    // 0x356948: 0x3e00008  jr          $ra
label_35694c:
    if (ctx->pc == 0x35694Cu) {
        ctx->pc = 0x35694Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356948u;
        // 0x35694c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356950u;
        goto label_356950;
    }
    ctx->pc = 0x356948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35694Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356948u;
        // 0x35694c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x356948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x356950u;
label_356950:
    // 0x356950: 0x27bdf750  addiu       $sp, $sp, -0x8B0
    ctx->pc = 0x356950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965072));
label_356954:
    // 0x356954: 0x3c027072  lui         $v0, 0x7072
    ctx->pc = 0x356954u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28786 << 16));
label_356958:
    // 0x356958: 0x7fb008a0  sq          $s0, 0x8A0($sp)
    ctx->pc = 0x356958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2208), GPR_VEC(ctx, 16));
label_35695c:
    // 0x35695c: 0x34426976  ori         $v0, $v0, 0x6976
    ctx->pc = 0x35695cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26998);
label_356960:
    // 0x356960: 0x7fb20880  sq          $s2, 0x880($sp)
    ctx->pc = 0x356960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2176), GPR_VEC(ctx, 18));
label_356964:
    // 0x356964: 0x7fb10890  sq          $s1, 0x890($sp)
    ctx->pc = 0x356964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2192), GPR_VEC(ctx, 17));
label_356968:
    // 0x356968: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x356968u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_35696c:
    // 0x35696c: 0x7fb30870  sq          $s3, 0x870($sp)
    ctx->pc = 0x35696cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2160), GPR_VEC(ctx, 19));
label_356970:
    // 0x356970: 0x7fb40860  sq          $s4, 0x860($sp)
    ctx->pc = 0x356970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2144), GPR_VEC(ctx, 20));
label_356974:
    // 0x356974: 0x7fb50850  sq          $s5, 0x850($sp)
    ctx->pc = 0x356974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2128), GPR_VEC(ctx, 21));
label_356978:
    // 0x356978: 0x7fb60840  sq          $s6, 0x840($sp)
    ctx->pc = 0x356978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2112), GPR_VEC(ctx, 22));
label_35697c:
    // 0x35697c: 0xffbf0830  sd          $ra, 0x830($sp)
    ctx->pc = 0x35697cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2096), GPR_U64(ctx, 31));
label_356980:
    // 0x356980: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x356980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_356984:
    // 0x356984: 0x14620067  bne         $v1, $v0, . + 4 + (0x67 << 2)
label_356988:
    if (ctx->pc == 0x356988u) {
        ctx->pc = 0x356988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356984u;
        // 0x356988: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35698Cu;
        goto label_35698c;
    }
    ctx->pc = 0x356984u;
    {
        const bool branch_taken_0x356984 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x356988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356984u;
        // 0x356988: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x356984) {
            ctx->pc = 0x356B24u;
            goto label_356b24;
        }
    }
    ctx->pc = 0x35698Cu;
label_35698c:
    // 0x35698c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x35698cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_356990:
    // 0x356990: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x356990u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_356994:
    // 0x356994: 0x2456fdc0  addiu       $s6, $v0, -0x240
    ctx->pc = 0x356994u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966720));
label_356998:
    // 0x356998: 0xc0f7284  jal         func_3DCA10
label_35699c:
    if (ctx->pc == 0x35699Cu) {
        ctx->pc = 0x35699Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356998u;
        // 0x35699c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3569A0u;
        goto label_3569a0;
    }
    ctx->pc = 0x356998u;
    SET_GPR_U32(ctx, 31, 0x3569A0u);
    ctx->pc = 0x35699Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356998u;
    // 0x35699c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x356998u, 0x3569A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3569A0u;
label_3569a0:
    // 0x3569a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3569a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3569a4:
    // 0x3569a4: 0xc0f748c  jal         func_3DD230
label_3569a8:
    if (ctx->pc == 0x3569A8u) {
        ctx->pc = 0x3569A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3569A4u;
        // 0x3569a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3569ACu;
        goto label_3569ac;
    }
    ctx->pc = 0x3569A4u;
    SET_GPR_U32(ctx, 31, 0x3569ACu);
    ctx->pc = 0x3569A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3569A4u;
    // 0x3569a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD230u, 0x3569A4u, 0x3569ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3569ACu;
label_3569ac:
    // 0x3569ac: 0x3c030800  lui         $v1, 0x800
    ctx->pc = 0x3569acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2048 << 16));
label_3569b0:
    // 0x3569b0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x3569b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_3569b4:
    // 0x3569b4: 0x1040005b  beqz        $v0, . + 4 + (0x5B << 2)
label_3569b8:
    if (ctx->pc == 0x3569B8u) {
        ctx->pc = 0x3569B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3569B4u;
        // 0x3569b8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3569BCu;
        goto label_3569bc;
    }
    ctx->pc = 0x3569B4u;
    {
        const bool branch_taken_0x3569b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3569B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3569B4u;
        // 0x3569b8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3569b4) {
            ctx->pc = 0x356B24u;
            goto label_356b24;
        }
    }
    ctx->pc = 0x3569BCu;
label_3569bc:
    // 0x3569bc: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x3569bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_3569c0:
    // 0x3569c0: 0x24a5fdb0  addiu       $a1, $a1, -0x250
    ctx->pc = 0x3569c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966704));
label_3569c4:
    // 0x3569c4: 0xc0f7284  jal         func_3DCA10
label_3569c8:
    if (ctx->pc == 0x3569C8u) {
        ctx->pc = 0x3569C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3569C4u;
        // 0x3569c8: 0x26150078  addiu       $s5, $s0, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3569CCu;
        goto label_3569cc;
    }
    ctx->pc = 0x3569C4u;
    SET_GPR_U32(ctx, 31, 0x3569CCu);
    ctx->pc = 0x3569C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3569C4u;
    // 0x3569c8: 0x26150078  addiu       $s5, $s0, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3569C4u, 0x3569CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3569CCu;
label_3569cc:
    // 0x3569cc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x3569ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3569d0:
    // 0x3569d0: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x3569d0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_3569d4:
    // 0x3569d4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3569d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3569d8:
    // 0x3569d8: 0x2610fda0  addiu       $s0, $s0, -0x260
    ctx->pc = 0x3569d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294966688));
label_3569dc:
    // 0x3569dc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x3569dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_3569e0:
    // 0x3569e0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3569e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3569e4:
    // 0x3569e4: 0xc0f75f4  jal         func_3DD7D0
label_3569e8:
    if (ctx->pc == 0x3569E8u) {
        ctx->pc = 0x3569E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3569E4u;
        // 0x3569e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3569ECu;
        goto label_3569ec;
    }
    ctx->pc = 0x3569E4u;
    SET_GPR_U32(ctx, 31, 0x3569ECu);
    ctx->pc = 0x3569E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3569E4u;
    // 0x3569e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3569E4u, 0x3569ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3569ECu;
label_3569ec:
    // 0x3569ec: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x3569ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_3569f0:
    // 0x3569f0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3569f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3569f4:
    // 0x3569f4: 0xc0f7284  jal         func_3DCA10
label_3569f8:
    if (ctx->pc == 0x3569F8u) {
        ctx->pc = 0x3569F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3569F4u;
        // 0x3569f8: 0x24a5fdd0  addiu       $a1, $a1, -0x230 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966736));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3569FCu;
        goto label_3569fc;
    }
    ctx->pc = 0x3569F4u;
    SET_GPR_U32(ctx, 31, 0x3569FCu);
    ctx->pc = 0x3569F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3569F4u;
    // 0x3569f8: 0x24a5fdd0  addiu       $a1, $a1, -0x230 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3569F4u, 0x3569FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3569FCu;
label_3569fc:
    // 0x3569fc: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x3569fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_356a00:
    // 0x356a00: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x356a00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_356a04:
    // 0x356a04: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x356a04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_356a08:
    // 0x356a08: 0x24060404  addiu       $a2, $zero, 0x404
    ctx->pc = 0x356a08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1028));
label_356a0c:
    // 0x356a0c: 0xc0f75f4  jal         func_3DD7D0
label_356a10:
    if (ctx->pc == 0x356A10u) {
        ctx->pc = 0x356A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356A0Cu;
        // 0x356a10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356A14u;
        goto label_356a14;
    }
    ctx->pc = 0x356A0Cu;
    SET_GPR_U32(ctx, 31, 0x356A14u);
    ctx->pc = 0x356A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356A0Cu;
    // 0x356a10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x356A0Cu, 0x356A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356A14u;
label_356a14:
    // 0x356a14: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x356a14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_356a18:
    // 0x356a18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x356a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_356a1c:
    // 0x356a1c: 0xc0f7284  jal         func_3DCA10
label_356a20:
    if (ctx->pc == 0x356A20u) {
        ctx->pc = 0x356A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356A1Cu;
        // 0x356a20: 0x24a5fdd8  addiu       $a1, $a1, -0x228 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966744));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356A24u;
        goto label_356a24;
    }
    ctx->pc = 0x356A1Cu;
    SET_GPR_U32(ctx, 31, 0x356A24u);
    ctx->pc = 0x356A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356A1Cu;
    // 0x356a20: 0x24a5fdd8  addiu       $a1, $a1, -0x228 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x356A1Cu, 0x356A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356A24u;
label_356a24:
    // 0x356a24: 0x27b30420  addiu       $s3, $sp, 0x420
    ctx->pc = 0x356a24u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 1056));
label_356a28:
    // 0x356a28: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x356a28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_356a2c:
    // 0x356a2c: 0x24060404  addiu       $a2, $zero, 0x404
    ctx->pc = 0x356a2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1028));
label_356a30:
    // 0x356a30: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x356a30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_356a34:
    // 0x356a34: 0xc0f75f4  jal         func_3DD7D0
label_356a38:
    if (ctx->pc == 0x356A38u) {
        ctx->pc = 0x356A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356A34u;
        // 0x356a38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356A3Cu;
        goto label_356a3c;
    }
    ctx->pc = 0x356A34u;
    SET_GPR_U32(ctx, 31, 0x356A3Cu);
    ctx->pc = 0x356A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356A34u;
    // 0x356a38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x356A34u, 0x356A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356A3Cu;
label_356a3c:
    // 0x356a3c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x356a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_356a40:
    // 0x356a40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x356a40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_356a44:
    // 0x356a44: 0xc0f7284  jal         func_3DCA10
label_356a48:
    if (ctx->pc == 0x356A48u) {
        ctx->pc = 0x356A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356A44u;
        // 0x356a48: 0x24a5fde0  addiu       $a1, $a1, -0x220 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966752));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356A4Cu;
        goto label_356a4c;
    }
    ctx->pc = 0x356A44u;
    SET_GPR_U32(ctx, 31, 0x356A4Cu);
    ctx->pc = 0x356A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356A44u;
    // 0x356a48: 0x24a5fde0  addiu       $a1, $a1, -0x220 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x356A44u, 0x356A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356A4Cu;
label_356a4c:
    // 0x356a4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x356a4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_356a50:
    // 0x356a50: 0xc0f73f0  jal         func_3DCFC0
label_356a54:
    if (ctx->pc == 0x356A54u) {
        ctx->pc = 0x356A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356A50u;
        // 0x356a54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356A58u;
        goto label_356a58;
    }
    ctx->pc = 0x356A50u;
    SET_GPR_U32(ctx, 31, 0x356A58u);
    ctx->pc = 0x356A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356A50u;
    // 0x356a54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x356A50u, 0x356A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356A58u;
label_356a58:
    // 0x356a58: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x356a58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_356a5c:
    // 0x356a5c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x356a5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_356a60:
    // 0x356a60: 0xc0f7284  jal         func_3DCA10
label_356a64:
    if (ctx->pc == 0x356A64u) {
        ctx->pc = 0x356A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356A60u;
        // 0x356a64: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356A68u;
        goto label_356a68;
    }
    ctx->pc = 0x356A60u;
    SET_GPR_U32(ctx, 31, 0x356A68u);
    ctx->pc = 0x356A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356A60u;
    // 0x356a64: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x356A60u, 0x356A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356A68u;
label_356a68:
    // 0x356a68: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x356a68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_356a6c:
    // 0x356a6c: 0xc0f73f0  jal         func_3DCFC0
label_356a70:
    if (ctx->pc == 0x356A70u) {
        ctx->pc = 0x356A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356A6Cu;
        // 0x356a70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356A74u;
        goto label_356a74;
    }
    ctx->pc = 0x356A6Cu;
    SET_GPR_U32(ctx, 31, 0x356A74u);
    ctx->pc = 0x356A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356A6Cu;
    // 0x356a70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x356A6Cu, 0x356A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356A74u;
label_356a74:
    // 0x356a74: 0xc117a02  jal         func_45E808
label_356a78:
    if (ctx->pc == 0x356A78u) {
        ctx->pc = 0x356A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356A74u;
        // 0x356a78: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356A7Cu;
        goto label_356a7c;
    }
    ctx->pc = 0x356A74u;
    SET_GPR_U32(ctx, 31, 0x356A7Cu);
    ctx->pc = 0x356A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356A74u;
    // 0x356a78: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x356A74u, 0x356A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356A7Cu;
label_356a7c:
    // 0x356a7c: 0xc117170  jal         func_45C5C0
label_356a80:
    if (ctx->pc == 0x356A80u) {
        ctx->pc = 0x356A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356A7Cu;
        // 0x356a80: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356A84u;
        goto label_356a84;
    }
    ctx->pc = 0x356A7Cu;
    SET_GPR_U32(ctx, 31, 0x356A84u);
    ctx->pc = 0x356A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356A7Cu;
    // 0x356a80: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x356A7Cu, 0x356A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356A84u;
label_356a84:
    // 0x356a84: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x356a84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_356a88:
    // 0x356a88: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x356a88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
label_356a8c:
    // 0x356a8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x356a8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_356a90:
    // 0x356a90: 0xc115ce6  jal         func_457398
label_356a94:
    if (ctx->pc == 0x356A94u) {
        ctx->pc = 0x356A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356A90u;
        // 0x356a94: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356A98u;
        goto label_356a98;
    }
    ctx->pc = 0x356A90u;
    SET_GPR_U32(ctx, 31, 0x356A98u);
    ctx->pc = 0x356A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356A90u;
    // 0x356a94: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x356A90u, 0x356A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356A98u;
label_356a98:
    // 0x356a98: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x356a98u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_356a9c:
    // 0x356a9c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x356a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_356aa0:
    // 0x356aa0: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x356aa0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_356aa4:
    // 0x356aa4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x356aa4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_356aa8:
    // 0x356aa8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x356aa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_356aac:
    // 0x356aac: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x356aacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_356ab0:
    // 0x356ab0: 0xc0d6dde  jal         func_35B778
label_356ab4:
    if (ctx->pc == 0x356AB4u) {
        ctx->pc = 0x356AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356AB0u;
        // 0x356ab4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356AB8u;
        goto label_356ab8;
    }
    ctx->pc = 0x356AB0u;
    SET_GPR_U32(ctx, 31, 0x356AB8u);
    ctx->pc = 0x356AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356AB0u;
    // 0x356ab4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35B778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35B778u, 0x356AB0u, 0x356AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356AB8u;
label_356ab8:
    // 0x356ab8: 0x2445003c  addiu       $a1, $v0, 0x3C
    ctx->pc = 0x356ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
label_356abc:
    // 0x356abc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x356abcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_356ac0:
    // 0x356ac0: 0xc117a4c  jal         func_45E930
label_356ac4:
    if (ctx->pc == 0x356AC4u) {
        ctx->pc = 0x356AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356AC0u;
        // 0x356ac4: 0x2280a  movz        $a1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356AC8u;
        goto label_356ac8;
    }
    ctx->pc = 0x356AC0u;
    SET_GPR_U32(ctx, 31, 0x356AC8u);
    ctx->pc = 0x356AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356AC0u;
    // 0x356ac4: 0x2280a  movz        $a1, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x356AC0u, 0x356AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356AC8u;
label_356ac8:
    // 0x356ac8: 0x2443ffc4  addiu       $v1, $v0, -0x3C
    ctx->pc = 0x356ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967236));
label_356acc:
    // 0x356acc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x356accu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_356ad0:
    // 0x356ad0: 0x8eb0000c  lw          $s0, 0xC($s5)
    ctx->pc = 0x356ad0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
label_356ad4:
    // 0x356ad4: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
label_356ad8:
    if (ctx->pc == 0x356AD8u) {
        ctx->pc = 0x356AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356AD4u;
        // 0x356ad8: 0x62280b  movn        $a1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356ADCu;
        goto label_356adc;
    }
    ctx->pc = 0x356AD4u;
    {
        const bool branch_taken_0x356ad4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x356AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356AD4u;
        // 0x356ad8: 0x62280b  movn        $a1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x356ad4) {
            ctx->pc = 0x356B24u;
            goto label_356b24;
        }
    }
    ctx->pc = 0x356ADCu;
label_356adc:
    // 0x356adc: 0x24a2003c  addiu       $v0, $a1, 0x3C
    ctx->pc = 0x356adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 60));
label_356ae0:
    // 0x356ae0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x356ae0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_356ae4:
    // 0x356ae4: 0x45880b  movn        $s1, $v0, $a1
    ctx->pc = 0x356ae4u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_356ae8:
    // 0x356ae8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x356ae8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_356aec:
    // 0x356aec: 0x0  nop
    ctx->pc = 0x356aecu;
    // NOP
label_356af0:
    // 0x356af0: 0xc117016  jal         func_45C058
label_356af4:
    if (ctx->pc == 0x356AF4u) {
        ctx->pc = 0x356AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356AF0u;
        // 0x356af4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356AF8u;
        goto label_356af8;
    }
    ctx->pc = 0x356AF0u;
    SET_GPR_U32(ctx, 31, 0x356AF8u);
    ctx->pc = 0x356AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x356AF0u;
    // 0x356af4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x356AF0u, 0x356AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x356AF8u;
label_356af8:
    // 0x356af8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x356af8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_356afc:
    // 0x356afc: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x356afcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_356b00:
    // 0x356b00: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x356b00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_356b04:
    // 0x356b04: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x356b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_356b08:
    // 0x356b08: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x356b08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_356b0c:
    // 0x356b0c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x356b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_356b10:
    // 0x356b10: 0x60f809  jalr        $v1
label_356b14:
    if (ctx->pc == 0x356B14u) {
        ctx->pc = 0x356B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356B10u;
        // 0x356b14: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356B18u;
        goto label_356b18;
    }
    ctx->pc = 0x356B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x356B18u);
        ctx->pc = 0x356B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356B10u;
        // 0x356b14: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x356B10u, 0x356B18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x356B18u;
label_356b18:
    // 0x356b18: 0x290102b  sltu        $v0, $s4, $s0
    ctx->pc = 0x356b18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_356b1c:
    // 0x356b1c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_356b20:
    if (ctx->pc == 0x356B20u) {
        ctx->pc = 0x356B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356B1Cu;
        // 0x356b20: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356B24u;
        goto label_356b24;
    }
    ctx->pc = 0x356B1Cu;
    {
        const bool branch_taken_0x356b1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x356B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356B1Cu;
        // 0x356b20: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x356b1c) {
            ctx->pc = 0x356AF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_356af0;
        }
    }
    ctx->pc = 0x356B24u;
label_356b24:
    // 0x356b24: 0x7bb008a0  lq          $s0, 0x8A0($sp)
    ctx->pc = 0x356b24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 2208)));
label_356b28:
    // 0x356b28: 0x7bb10890  lq          $s1, 0x890($sp)
    ctx->pc = 0x356b28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 2192)));
label_356b2c:
    // 0x356b2c: 0x7bb20880  lq          $s2, 0x880($sp)
    ctx->pc = 0x356b2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 2176)));
label_356b30:
    // 0x356b30: 0x7bb30870  lq          $s3, 0x870($sp)
    ctx->pc = 0x356b30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 2160)));
label_356b34:
    // 0x356b34: 0x7bb40860  lq          $s4, 0x860($sp)
    ctx->pc = 0x356b34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 2144)));
label_356b38:
    // 0x356b38: 0x7bb50850  lq          $s5, 0x850($sp)
    ctx->pc = 0x356b38u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 2128)));
label_356b3c:
    // 0x356b3c: 0x7bb60840  lq          $s6, 0x840($sp)
    ctx->pc = 0x356b3cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 2112)));
label_356b40:
    // 0x356b40: 0xdfbf0830  ld          $ra, 0x830($sp)
    ctx->pc = 0x356b40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 2096)));
label_356b44:
    // 0x356b44: 0x3e00008  jr          $ra
label_356b48:
    if (ctx->pc == 0x356B48u) {
        ctx->pc = 0x356B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356B44u;
        // 0x356b48: 0x27bd08b0  addiu       $sp, $sp, 0x8B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356B4Cu;
        goto label_356b4c;
    }
    ctx->pc = 0x356B44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x356B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356B44u;
        // 0x356b48: 0x27bd08b0  addiu       $sp, $sp, 0x8B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x356B44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x356B4Cu;
label_356b4c:
    // 0x356b4c: 0x0  nop
    ctx->pc = 0x356b4cu;
    // NOP
}
