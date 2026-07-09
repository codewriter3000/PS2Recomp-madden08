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

// Function: sub_00447540
// Address: 0x447540 - 0x447dd0
void sub_00447540_0x447540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00447540_0x447540");
#endif

    switch (ctx->pc) {
        case 0x447540u: goto label_447540;
        case 0x447544u: goto label_447544;
        case 0x447548u: goto label_447548;
        case 0x44754cu: goto label_44754c;
        case 0x447550u: goto label_447550;
        case 0x447554u: goto label_447554;
        case 0x447558u: goto label_447558;
        case 0x44755cu: goto label_44755c;
        case 0x447560u: goto label_447560;
        case 0x447564u: goto label_447564;
        case 0x447568u: goto label_447568;
        case 0x44756cu: goto label_44756c;
        case 0x447570u: goto label_447570;
        case 0x447574u: goto label_447574;
        case 0x447578u: goto label_447578;
        case 0x44757cu: goto label_44757c;
        case 0x447580u: goto label_447580;
        case 0x447584u: goto label_447584;
        case 0x447588u: goto label_447588;
        case 0x44758cu: goto label_44758c;
        case 0x447590u: goto label_447590;
        case 0x447594u: goto label_447594;
        case 0x447598u: goto label_447598;
        case 0x44759cu: goto label_44759c;
        case 0x4475a0u: goto label_4475a0;
        case 0x4475a4u: goto label_4475a4;
        case 0x4475a8u: goto label_4475a8;
        case 0x4475acu: goto label_4475ac;
        case 0x4475b0u: goto label_4475b0;
        case 0x4475b4u: goto label_4475b4;
        case 0x4475b8u: goto label_4475b8;
        case 0x4475bcu: goto label_4475bc;
        case 0x4475c0u: goto label_4475c0;
        case 0x4475c4u: goto label_4475c4;
        case 0x4475c8u: goto label_4475c8;
        case 0x4475ccu: goto label_4475cc;
        case 0x4475d0u: goto label_4475d0;
        case 0x4475d4u: goto label_4475d4;
        case 0x4475d8u: goto label_4475d8;
        case 0x4475dcu: goto label_4475dc;
        case 0x4475e0u: goto label_4475e0;
        case 0x4475e4u: goto label_4475e4;
        case 0x4475e8u: goto label_4475e8;
        case 0x4475ecu: goto label_4475ec;
        case 0x4475f0u: goto label_4475f0;
        case 0x4475f4u: goto label_4475f4;
        case 0x4475f8u: goto label_4475f8;
        case 0x4475fcu: goto label_4475fc;
        case 0x447600u: goto label_447600;
        case 0x447604u: goto label_447604;
        case 0x447608u: goto label_447608;
        case 0x44760cu: goto label_44760c;
        case 0x447610u: goto label_447610;
        case 0x447614u: goto label_447614;
        case 0x447618u: goto label_447618;
        case 0x44761cu: goto label_44761c;
        case 0x447620u: goto label_447620;
        case 0x447624u: goto label_447624;
        case 0x447628u: goto label_447628;
        case 0x44762cu: goto label_44762c;
        case 0x447630u: goto label_447630;
        case 0x447634u: goto label_447634;
        case 0x447638u: goto label_447638;
        case 0x44763cu: goto label_44763c;
        case 0x447640u: goto label_447640;
        case 0x447644u: goto label_447644;
        case 0x447648u: goto label_447648;
        case 0x44764cu: goto label_44764c;
        case 0x447650u: goto label_447650;
        case 0x447654u: goto label_447654;
        case 0x447658u: goto label_447658;
        case 0x44765cu: goto label_44765c;
        case 0x447660u: goto label_447660;
        case 0x447664u: goto label_447664;
        case 0x447668u: goto label_447668;
        case 0x44766cu: goto label_44766c;
        case 0x447670u: goto label_447670;
        case 0x447674u: goto label_447674;
        case 0x447678u: goto label_447678;
        case 0x44767cu: goto label_44767c;
        case 0x447680u: goto label_447680;
        case 0x447684u: goto label_447684;
        case 0x447688u: goto label_447688;
        case 0x44768cu: goto label_44768c;
        case 0x447690u: goto label_447690;
        case 0x447694u: goto label_447694;
        case 0x447698u: goto label_447698;
        case 0x44769cu: goto label_44769c;
        case 0x4476a0u: goto label_4476a0;
        case 0x4476a4u: goto label_4476a4;
        case 0x4476a8u: goto label_4476a8;
        case 0x4476acu: goto label_4476ac;
        case 0x4476b0u: goto label_4476b0;
        case 0x4476b4u: goto label_4476b4;
        case 0x4476b8u: goto label_4476b8;
        case 0x4476bcu: goto label_4476bc;
        case 0x4476c0u: goto label_4476c0;
        case 0x4476c4u: goto label_4476c4;
        case 0x4476c8u: goto label_4476c8;
        case 0x4476ccu: goto label_4476cc;
        case 0x4476d0u: goto label_4476d0;
        case 0x4476d4u: goto label_4476d4;
        case 0x4476d8u: goto label_4476d8;
        case 0x4476dcu: goto label_4476dc;
        case 0x4476e0u: goto label_4476e0;
        case 0x4476e4u: goto label_4476e4;
        case 0x4476e8u: goto label_4476e8;
        case 0x4476ecu: goto label_4476ec;
        case 0x4476f0u: goto label_4476f0;
        case 0x4476f4u: goto label_4476f4;
        case 0x4476f8u: goto label_4476f8;
        case 0x4476fcu: goto label_4476fc;
        case 0x447700u: goto label_447700;
        case 0x447704u: goto label_447704;
        case 0x447708u: goto label_447708;
        case 0x44770cu: goto label_44770c;
        case 0x447710u: goto label_447710;
        case 0x447714u: goto label_447714;
        case 0x447718u: goto label_447718;
        case 0x44771cu: goto label_44771c;
        case 0x447720u: goto label_447720;
        case 0x447724u: goto label_447724;
        case 0x447728u: goto label_447728;
        case 0x44772cu: goto label_44772c;
        case 0x447730u: goto label_447730;
        case 0x447734u: goto label_447734;
        case 0x447738u: goto label_447738;
        case 0x44773cu: goto label_44773c;
        case 0x447740u: goto label_447740;
        case 0x447744u: goto label_447744;
        case 0x447748u: goto label_447748;
        case 0x44774cu: goto label_44774c;
        case 0x447750u: goto label_447750;
        case 0x447754u: goto label_447754;
        case 0x447758u: goto label_447758;
        case 0x44775cu: goto label_44775c;
        case 0x447760u: goto label_447760;
        case 0x447764u: goto label_447764;
        case 0x447768u: goto label_447768;
        case 0x44776cu: goto label_44776c;
        case 0x447770u: goto label_447770;
        case 0x447774u: goto label_447774;
        case 0x447778u: goto label_447778;
        case 0x44777cu: goto label_44777c;
        case 0x447780u: goto label_447780;
        case 0x447784u: goto label_447784;
        case 0x447788u: goto label_447788;
        case 0x44778cu: goto label_44778c;
        case 0x447790u: goto label_447790;
        case 0x447794u: goto label_447794;
        case 0x447798u: goto label_447798;
        case 0x44779cu: goto label_44779c;
        case 0x4477a0u: goto label_4477a0;
        case 0x4477a4u: goto label_4477a4;
        case 0x4477a8u: goto label_4477a8;
        case 0x4477acu: goto label_4477ac;
        case 0x4477b0u: goto label_4477b0;
        case 0x4477b4u: goto label_4477b4;
        case 0x4477b8u: goto label_4477b8;
        case 0x4477bcu: goto label_4477bc;
        case 0x4477c0u: goto label_4477c0;
        case 0x4477c4u: goto label_4477c4;
        case 0x4477c8u: goto label_4477c8;
        case 0x4477ccu: goto label_4477cc;
        case 0x4477d0u: goto label_4477d0;
        case 0x4477d4u: goto label_4477d4;
        case 0x4477d8u: goto label_4477d8;
        case 0x4477dcu: goto label_4477dc;
        case 0x4477e0u: goto label_4477e0;
        case 0x4477e4u: goto label_4477e4;
        case 0x4477e8u: goto label_4477e8;
        case 0x4477ecu: goto label_4477ec;
        case 0x4477f0u: goto label_4477f0;
        case 0x4477f4u: goto label_4477f4;
        case 0x4477f8u: goto label_4477f8;
        case 0x4477fcu: goto label_4477fc;
        case 0x447800u: goto label_447800;
        case 0x447804u: goto label_447804;
        case 0x447808u: goto label_447808;
        case 0x44780cu: goto label_44780c;
        case 0x447810u: goto label_447810;
        case 0x447814u: goto label_447814;
        case 0x447818u: goto label_447818;
        case 0x44781cu: goto label_44781c;
        case 0x447820u: goto label_447820;
        case 0x447824u: goto label_447824;
        case 0x447828u: goto label_447828;
        case 0x44782cu: goto label_44782c;
        case 0x447830u: goto label_447830;
        case 0x447834u: goto label_447834;
        case 0x447838u: goto label_447838;
        case 0x44783cu: goto label_44783c;
        case 0x447840u: goto label_447840;
        case 0x447844u: goto label_447844;
        case 0x447848u: goto label_447848;
        case 0x44784cu: goto label_44784c;
        case 0x447850u: goto label_447850;
        case 0x447854u: goto label_447854;
        case 0x447858u: goto label_447858;
        case 0x44785cu: goto label_44785c;
        case 0x447860u: goto label_447860;
        case 0x447864u: goto label_447864;
        case 0x447868u: goto label_447868;
        case 0x44786cu: goto label_44786c;
        case 0x447870u: goto label_447870;
        case 0x447874u: goto label_447874;
        case 0x447878u: goto label_447878;
        case 0x44787cu: goto label_44787c;
        case 0x447880u: goto label_447880;
        case 0x447884u: goto label_447884;
        case 0x447888u: goto label_447888;
        case 0x44788cu: goto label_44788c;
        case 0x447890u: goto label_447890;
        case 0x447894u: goto label_447894;
        case 0x447898u: goto label_447898;
        case 0x44789cu: goto label_44789c;
        case 0x4478a0u: goto label_4478a0;
        case 0x4478a4u: goto label_4478a4;
        case 0x4478a8u: goto label_4478a8;
        case 0x4478acu: goto label_4478ac;
        case 0x4478b0u: goto label_4478b0;
        case 0x4478b4u: goto label_4478b4;
        case 0x4478b8u: goto label_4478b8;
        case 0x4478bcu: goto label_4478bc;
        case 0x4478c0u: goto label_4478c0;
        case 0x4478c4u: goto label_4478c4;
        case 0x4478c8u: goto label_4478c8;
        case 0x4478ccu: goto label_4478cc;
        case 0x4478d0u: goto label_4478d0;
        case 0x4478d4u: goto label_4478d4;
        case 0x4478d8u: goto label_4478d8;
        case 0x4478dcu: goto label_4478dc;
        case 0x4478e0u: goto label_4478e0;
        case 0x4478e4u: goto label_4478e4;
        case 0x4478e8u: goto label_4478e8;
        case 0x4478ecu: goto label_4478ec;
        case 0x4478f0u: goto label_4478f0;
        case 0x4478f4u: goto label_4478f4;
        case 0x4478f8u: goto label_4478f8;
        case 0x4478fcu: goto label_4478fc;
        case 0x447900u: goto label_447900;
        case 0x447904u: goto label_447904;
        case 0x447908u: goto label_447908;
        case 0x44790cu: goto label_44790c;
        case 0x447910u: goto label_447910;
        case 0x447914u: goto label_447914;
        case 0x447918u: goto label_447918;
        case 0x44791cu: goto label_44791c;
        case 0x447920u: goto label_447920;
        case 0x447924u: goto label_447924;
        case 0x447928u: goto label_447928;
        case 0x44792cu: goto label_44792c;
        case 0x447930u: goto label_447930;
        case 0x447934u: goto label_447934;
        case 0x447938u: goto label_447938;
        case 0x44793cu: goto label_44793c;
        case 0x447940u: goto label_447940;
        case 0x447944u: goto label_447944;
        case 0x447948u: goto label_447948;
        case 0x44794cu: goto label_44794c;
        case 0x447950u: goto label_447950;
        case 0x447954u: goto label_447954;
        case 0x447958u: goto label_447958;
        case 0x44795cu: goto label_44795c;
        case 0x447960u: goto label_447960;
        case 0x447964u: goto label_447964;
        case 0x447968u: goto label_447968;
        case 0x44796cu: goto label_44796c;
        case 0x447970u: goto label_447970;
        case 0x447974u: goto label_447974;
        case 0x447978u: goto label_447978;
        case 0x44797cu: goto label_44797c;
        case 0x447980u: goto label_447980;
        case 0x447984u: goto label_447984;
        case 0x447988u: goto label_447988;
        case 0x44798cu: goto label_44798c;
        case 0x447990u: goto label_447990;
        case 0x447994u: goto label_447994;
        case 0x447998u: goto label_447998;
        case 0x44799cu: goto label_44799c;
        case 0x4479a0u: goto label_4479a0;
        case 0x4479a4u: goto label_4479a4;
        case 0x4479a8u: goto label_4479a8;
        case 0x4479acu: goto label_4479ac;
        case 0x4479b0u: goto label_4479b0;
        case 0x4479b4u: goto label_4479b4;
        case 0x4479b8u: goto label_4479b8;
        case 0x4479bcu: goto label_4479bc;
        case 0x4479c0u: goto label_4479c0;
        case 0x4479c4u: goto label_4479c4;
        case 0x4479c8u: goto label_4479c8;
        case 0x4479ccu: goto label_4479cc;
        case 0x4479d0u: goto label_4479d0;
        case 0x4479d4u: goto label_4479d4;
        case 0x4479d8u: goto label_4479d8;
        case 0x4479dcu: goto label_4479dc;
        case 0x4479e0u: goto label_4479e0;
        case 0x4479e4u: goto label_4479e4;
        case 0x4479e8u: goto label_4479e8;
        case 0x4479ecu: goto label_4479ec;
        case 0x4479f0u: goto label_4479f0;
        case 0x4479f4u: goto label_4479f4;
        case 0x4479f8u: goto label_4479f8;
        case 0x4479fcu: goto label_4479fc;
        case 0x447a00u: goto label_447a00;
        case 0x447a04u: goto label_447a04;
        case 0x447a08u: goto label_447a08;
        case 0x447a0cu: goto label_447a0c;
        case 0x447a10u: goto label_447a10;
        case 0x447a14u: goto label_447a14;
        case 0x447a18u: goto label_447a18;
        case 0x447a1cu: goto label_447a1c;
        case 0x447a20u: goto label_447a20;
        case 0x447a24u: goto label_447a24;
        case 0x447a28u: goto label_447a28;
        case 0x447a2cu: goto label_447a2c;
        case 0x447a30u: goto label_447a30;
        case 0x447a34u: goto label_447a34;
        case 0x447a38u: goto label_447a38;
        case 0x447a3cu: goto label_447a3c;
        case 0x447a40u: goto label_447a40;
        case 0x447a44u: goto label_447a44;
        case 0x447a48u: goto label_447a48;
        case 0x447a4cu: goto label_447a4c;
        case 0x447a50u: goto label_447a50;
        case 0x447a54u: goto label_447a54;
        case 0x447a58u: goto label_447a58;
        case 0x447a5cu: goto label_447a5c;
        case 0x447a60u: goto label_447a60;
        case 0x447a64u: goto label_447a64;
        case 0x447a68u: goto label_447a68;
        case 0x447a6cu: goto label_447a6c;
        case 0x447a70u: goto label_447a70;
        case 0x447a74u: goto label_447a74;
        case 0x447a78u: goto label_447a78;
        case 0x447a7cu: goto label_447a7c;
        case 0x447a80u: goto label_447a80;
        case 0x447a84u: goto label_447a84;
        case 0x447a88u: goto label_447a88;
        case 0x447a8cu: goto label_447a8c;
        case 0x447a90u: goto label_447a90;
        case 0x447a94u: goto label_447a94;
        case 0x447a98u: goto label_447a98;
        case 0x447a9cu: goto label_447a9c;
        case 0x447aa0u: goto label_447aa0;
        case 0x447aa4u: goto label_447aa4;
        case 0x447aa8u: goto label_447aa8;
        case 0x447aacu: goto label_447aac;
        case 0x447ab0u: goto label_447ab0;
        case 0x447ab4u: goto label_447ab4;
        case 0x447ab8u: goto label_447ab8;
        case 0x447abcu: goto label_447abc;
        case 0x447ac0u: goto label_447ac0;
        case 0x447ac4u: goto label_447ac4;
        case 0x447ac8u: goto label_447ac8;
        case 0x447accu: goto label_447acc;
        case 0x447ad0u: goto label_447ad0;
        case 0x447ad4u: goto label_447ad4;
        case 0x447ad8u: goto label_447ad8;
        case 0x447adcu: goto label_447adc;
        case 0x447ae0u: goto label_447ae0;
        case 0x447ae4u: goto label_447ae4;
        case 0x447ae8u: goto label_447ae8;
        case 0x447aecu: goto label_447aec;
        case 0x447af0u: goto label_447af0;
        case 0x447af4u: goto label_447af4;
        case 0x447af8u: goto label_447af8;
        case 0x447afcu: goto label_447afc;
        case 0x447b00u: goto label_447b00;
        case 0x447b04u: goto label_447b04;
        case 0x447b08u: goto label_447b08;
        case 0x447b0cu: goto label_447b0c;
        case 0x447b10u: goto label_447b10;
        case 0x447b14u: goto label_447b14;
        case 0x447b18u: goto label_447b18;
        case 0x447b1cu: goto label_447b1c;
        case 0x447b20u: goto label_447b20;
        case 0x447b24u: goto label_447b24;
        case 0x447b28u: goto label_447b28;
        case 0x447b2cu: goto label_447b2c;
        case 0x447b30u: goto label_447b30;
        case 0x447b34u: goto label_447b34;
        case 0x447b38u: goto label_447b38;
        case 0x447b3cu: goto label_447b3c;
        case 0x447b40u: goto label_447b40;
        case 0x447b44u: goto label_447b44;
        case 0x447b48u: goto label_447b48;
        case 0x447b4cu: goto label_447b4c;
        case 0x447b50u: goto label_447b50;
        case 0x447b54u: goto label_447b54;
        case 0x447b58u: goto label_447b58;
        case 0x447b5cu: goto label_447b5c;
        case 0x447b60u: goto label_447b60;
        case 0x447b64u: goto label_447b64;
        case 0x447b68u: goto label_447b68;
        case 0x447b6cu: goto label_447b6c;
        case 0x447b70u: goto label_447b70;
        case 0x447b74u: goto label_447b74;
        case 0x447b78u: goto label_447b78;
        case 0x447b7cu: goto label_447b7c;
        case 0x447b80u: goto label_447b80;
        case 0x447b84u: goto label_447b84;
        case 0x447b88u: goto label_447b88;
        case 0x447b8cu: goto label_447b8c;
        case 0x447b90u: goto label_447b90;
        case 0x447b94u: goto label_447b94;
        case 0x447b98u: goto label_447b98;
        case 0x447b9cu: goto label_447b9c;
        case 0x447ba0u: goto label_447ba0;
        case 0x447ba4u: goto label_447ba4;
        case 0x447ba8u: goto label_447ba8;
        case 0x447bacu: goto label_447bac;
        case 0x447bb0u: goto label_447bb0;
        case 0x447bb4u: goto label_447bb4;
        case 0x447bb8u: goto label_447bb8;
        case 0x447bbcu: goto label_447bbc;
        case 0x447bc0u: goto label_447bc0;
        case 0x447bc4u: goto label_447bc4;
        case 0x447bc8u: goto label_447bc8;
        case 0x447bccu: goto label_447bcc;
        case 0x447bd0u: goto label_447bd0;
        case 0x447bd4u: goto label_447bd4;
        case 0x447bd8u: goto label_447bd8;
        case 0x447bdcu: goto label_447bdc;
        case 0x447be0u: goto label_447be0;
        case 0x447be4u: goto label_447be4;
        case 0x447be8u: goto label_447be8;
        case 0x447becu: goto label_447bec;
        case 0x447bf0u: goto label_447bf0;
        case 0x447bf4u: goto label_447bf4;
        case 0x447bf8u: goto label_447bf8;
        case 0x447bfcu: goto label_447bfc;
        case 0x447c00u: goto label_447c00;
        case 0x447c04u: goto label_447c04;
        case 0x447c08u: goto label_447c08;
        case 0x447c0cu: goto label_447c0c;
        case 0x447c10u: goto label_447c10;
        case 0x447c14u: goto label_447c14;
        case 0x447c18u: goto label_447c18;
        case 0x447c1cu: goto label_447c1c;
        case 0x447c20u: goto label_447c20;
        case 0x447c24u: goto label_447c24;
        case 0x447c28u: goto label_447c28;
        case 0x447c2cu: goto label_447c2c;
        case 0x447c30u: goto label_447c30;
        case 0x447c34u: goto label_447c34;
        case 0x447c38u: goto label_447c38;
        case 0x447c3cu: goto label_447c3c;
        case 0x447c40u: goto label_447c40;
        case 0x447c44u: goto label_447c44;
        case 0x447c48u: goto label_447c48;
        case 0x447c4cu: goto label_447c4c;
        case 0x447c50u: goto label_447c50;
        case 0x447c54u: goto label_447c54;
        case 0x447c58u: goto label_447c58;
        case 0x447c5cu: goto label_447c5c;
        case 0x447c60u: goto label_447c60;
        case 0x447c64u: goto label_447c64;
        case 0x447c68u: goto label_447c68;
        case 0x447c6cu: goto label_447c6c;
        case 0x447c70u: goto label_447c70;
        case 0x447c74u: goto label_447c74;
        case 0x447c78u: goto label_447c78;
        case 0x447c7cu: goto label_447c7c;
        case 0x447c80u: goto label_447c80;
        case 0x447c84u: goto label_447c84;
        case 0x447c88u: goto label_447c88;
        case 0x447c8cu: goto label_447c8c;
        case 0x447c90u: goto label_447c90;
        case 0x447c94u: goto label_447c94;
        case 0x447c98u: goto label_447c98;
        case 0x447c9cu: goto label_447c9c;
        case 0x447ca0u: goto label_447ca0;
        case 0x447ca4u: goto label_447ca4;
        case 0x447ca8u: goto label_447ca8;
        case 0x447cacu: goto label_447cac;
        case 0x447cb0u: goto label_447cb0;
        case 0x447cb4u: goto label_447cb4;
        case 0x447cb8u: goto label_447cb8;
        case 0x447cbcu: goto label_447cbc;
        case 0x447cc0u: goto label_447cc0;
        case 0x447cc4u: goto label_447cc4;
        case 0x447cc8u: goto label_447cc8;
        case 0x447cccu: goto label_447ccc;
        case 0x447cd0u: goto label_447cd0;
        case 0x447cd4u: goto label_447cd4;
        case 0x447cd8u: goto label_447cd8;
        case 0x447cdcu: goto label_447cdc;
        case 0x447ce0u: goto label_447ce0;
        case 0x447ce4u: goto label_447ce4;
        case 0x447ce8u: goto label_447ce8;
        case 0x447cecu: goto label_447cec;
        case 0x447cf0u: goto label_447cf0;
        case 0x447cf4u: goto label_447cf4;
        case 0x447cf8u: goto label_447cf8;
        case 0x447cfcu: goto label_447cfc;
        case 0x447d00u: goto label_447d00;
        case 0x447d04u: goto label_447d04;
        case 0x447d08u: goto label_447d08;
        case 0x447d0cu: goto label_447d0c;
        case 0x447d10u: goto label_447d10;
        case 0x447d14u: goto label_447d14;
        case 0x447d18u: goto label_447d18;
        case 0x447d1cu: goto label_447d1c;
        case 0x447d20u: goto label_447d20;
        case 0x447d24u: goto label_447d24;
        case 0x447d28u: goto label_447d28;
        case 0x447d2cu: goto label_447d2c;
        case 0x447d30u: goto label_447d30;
        case 0x447d34u: goto label_447d34;
        case 0x447d38u: goto label_447d38;
        case 0x447d3cu: goto label_447d3c;
        case 0x447d40u: goto label_447d40;
        case 0x447d44u: goto label_447d44;
        case 0x447d48u: goto label_447d48;
        case 0x447d4cu: goto label_447d4c;
        case 0x447d50u: goto label_447d50;
        case 0x447d54u: goto label_447d54;
        case 0x447d58u: goto label_447d58;
        case 0x447d5cu: goto label_447d5c;
        case 0x447d60u: goto label_447d60;
        case 0x447d64u: goto label_447d64;
        case 0x447d68u: goto label_447d68;
        case 0x447d6cu: goto label_447d6c;
        case 0x447d70u: goto label_447d70;
        case 0x447d74u: goto label_447d74;
        case 0x447d78u: goto label_447d78;
        case 0x447d7cu: goto label_447d7c;
        case 0x447d80u: goto label_447d80;
        case 0x447d84u: goto label_447d84;
        case 0x447d88u: goto label_447d88;
        case 0x447d8cu: goto label_447d8c;
        case 0x447d90u: goto label_447d90;
        case 0x447d94u: goto label_447d94;
        case 0x447d98u: goto label_447d98;
        case 0x447d9cu: goto label_447d9c;
        case 0x447da0u: goto label_447da0;
        case 0x447da4u: goto label_447da4;
        case 0x447da8u: goto label_447da8;
        case 0x447dacu: goto label_447dac;
        case 0x447db0u: goto label_447db0;
        case 0x447db4u: goto label_447db4;
        case 0x447db8u: goto label_447db8;
        case 0x447dbcu: goto label_447dbc;
        case 0x447dc0u: goto label_447dc0;
        case 0x447dc4u: goto label_447dc4;
        case 0x447dc8u: goto label_447dc8;
        case 0x447dccu: goto label_447dcc;
        default: break;
    }

    ctx->pc = 0x447540u;

label_447540:
    // 0x447540: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x447540u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_447544:
    // 0x447544: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x447544u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_447548:
    // 0x447548: 0x24420378  addiu       $v0, $v0, 0x378
    ctx->pc = 0x447548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 888));
label_44754c:
    // 0x44754c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44754cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_447550:
    // 0x447550: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x447550u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_447554:
    // 0x447554: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_447558:
    if (ctx->pc == 0x447558u) {
        ctx->pc = 0x447558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447554u;
        // 0x447558: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44755Cu;
        goto label_44755c;
    }
    ctx->pc = 0x447554u;
    {
        const bool branch_taken_0x447554 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x447558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447554u;
        // 0x447558: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447554) {
            ctx->pc = 0x447564u;
            goto label_447564;
        }
    }
    ctx->pc = 0x44755Cu;
label_44755c:
    // 0x44755c: 0xc1f203e  jal         func_7C80F8
label_447560:
    if (ctx->pc == 0x447560u) {
        ctx->pc = 0x447564u;
        goto label_447564;
    }
    ctx->pc = 0x44755Cu;
    SET_GPR_U32(ctx, 31, 0x447564u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44755Cu, 0x447564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447564u;
label_447564:
    // 0x447564: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x447564u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_447568:
    // 0x447568: 0x3e00008  jr          $ra
label_44756c:
    if (ctx->pc == 0x44756Cu) {
        ctx->pc = 0x44756Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447568u;
        // 0x44756c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447570u;
        goto label_447570;
    }
    ctx->pc = 0x447568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44756Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447568u;
        // 0x44756c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x447570u;
label_447570:
    // 0x447570: 0x2ca20009  sltiu       $v0, $a1, 0x9
    ctx->pc = 0x447570u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
label_447574:
    // 0x447574: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_447578:
    if (ctx->pc == 0x447578u) {
        ctx->pc = 0x447578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447574u;
        // 0x447578: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44757Cu;
        goto label_44757c;
    }
    ctx->pc = 0x447574u;
    {
        const bool branch_taken_0x447574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x447578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447574u;
        // 0x447578: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447574) {
            ctx->pc = 0x4475B4u;
            goto label_4475b4;
        }
    }
    ctx->pc = 0x44757Cu;
label_44757c:
    // 0x44757c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44757cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_447580:
    // 0x447580: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x447580u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_447584:
    // 0x447584: 0x2442f0c0  addiu       $v0, $v0, -0xF40
    ctx->pc = 0x447584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963392));
label_447588:
    // 0x447588: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x447588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_44758c:
    // 0x44758c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x44758cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_447590:
    // 0x447590: 0x800008  jr          $a0
label_447594:
    if (ctx->pc == 0x447594u) {
        ctx->pc = 0x447598u;
        goto label_447598;
    }
    ctx->pc = 0x447590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x447598u: goto label_447598;
            case 0x4475A0u: goto label_4475a0;
            case 0x4475A8u: goto label_4475a8;
            case 0x4475B0u: goto label_4475b0;
            case 0x4475B4u: goto label_4475b4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447590u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x447598u;
label_447598:
    // 0x447598: 0x10000006  b           . + 4 + (0x6 << 2)
label_44759c:
    if (ctx->pc == 0x44759Cu) {
        ctx->pc = 0x44759Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447598u;
        // 0x44759c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4475A0u;
        goto label_4475a0;
    }
    ctx->pc = 0x447598u;
    {
        const bool branch_taken_0x447598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44759Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447598u;
        // 0x44759c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447598) {
            ctx->pc = 0x4475B4u;
            goto label_4475b4;
        }
    }
    ctx->pc = 0x4475A0u;
label_4475a0:
    // 0x4475a0: 0x10000004  b           . + 4 + (0x4 << 2)
label_4475a4:
    if (ctx->pc == 0x4475A4u) {
        ctx->pc = 0x4475A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4475A0u;
        // 0x4475a4: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4475A8u;
        goto label_4475a8;
    }
    ctx->pc = 0x4475A0u;
    {
        const bool branch_taken_0x4475a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4475A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4475A0u;
        // 0x4475a4: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4475a0) {
            ctx->pc = 0x4475B4u;
            goto label_4475b4;
        }
    }
    ctx->pc = 0x4475A8u;
label_4475a8:
    // 0x4475a8: 0x10000002  b           . + 4 + (0x2 << 2)
label_4475ac:
    if (ctx->pc == 0x4475ACu) {
        ctx->pc = 0x4475ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4475A8u;
        // 0x4475ac: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4475B0u;
        goto label_4475b0;
    }
    ctx->pc = 0x4475A8u;
    {
        const bool branch_taken_0x4475a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4475ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4475A8u;
        // 0x4475ac: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4475a8) {
            ctx->pc = 0x4475B4u;
            goto label_4475b4;
        }
    }
    ctx->pc = 0x4475B0u;
label_4475b0:
    // 0x4475b0: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x4475b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_4475b4:
    // 0x4475b4: 0x3e00008  jr          $ra
label_4475b8:
    if (ctx->pc == 0x4475B8u) {
        ctx->pc = 0x4475B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4475B4u;
        // 0x4475b8: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4475BCu;
        goto label_4475bc;
    }
    ctx->pc = 0x4475B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4475B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4475B4u;
        // 0x4475b8: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4475B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4475BCu;
label_4475bc:
    // 0x4475bc: 0x0  nop
    ctx->pc = 0x4475bcu;
    // NOP
label_4475c0:
    // 0x4475c0: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x4475c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_4475c4:
    // 0x4475c4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x4475c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_4475c8:
    // 0x4475c8: 0xc23018  mult        $a2, $a2, $v0
    ctx->pc = 0x4475c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_4475cc:
    // 0x4475cc: 0x2463a280  addiu       $v1, $v1, -0x5D80
    ctx->pc = 0x4475ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943360));
label_4475d0:
    // 0x4475d0: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x4475d0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_4475d4:
    // 0x4475d4: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x4475d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_4475d8:
    // 0x4475d8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x4475d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_4475dc:
    // 0x4475dc: 0x3e00008  jr          $ra
label_4475e0:
    if (ctx->pc == 0x4475E0u) {
        ctx->pc = 0x4475E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4475DCu;
        // 0x4475e0: 0x461021  addu        $v0, $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4475E4u;
        goto label_4475e4;
    }
    ctx->pc = 0x4475DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4475E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4475DCu;
        // 0x4475e0: 0x461021  addu        $v0, $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4475DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4475E4u;
label_4475e4:
    // 0x4475e4: 0x0  nop
    ctx->pc = 0x4475e4u;
    // NOP
label_4475e8:
    // 0x4475e8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4475e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_4475ec:
    // 0x4475ec: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x4475ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
label_4475f0:
    // 0x4475f0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4475f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_4475f4:
    // 0x4475f4: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x4475f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_4475f8:
    // 0x4475f8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4475f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_4475fc:
    // 0x4475fc: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x4475fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_447600:
    // 0x447600: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x447600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_447604:
    // 0x447604: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x447604u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_447608:
    // 0x447608: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x447608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_44760c:
    // 0x44760c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x44760cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_447610:
    // 0x447610: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x447610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_447614:
    // 0x447614: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x447614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_447618:
    // 0x447618: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x447618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_44761c:
    // 0x44761c: 0x24744670  addiu       $s4, $v1, 0x4670
    ctx->pc = 0x44761cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 18032));
label_447620:
    // 0x447620: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x447620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_447624:
    // 0x447624: 0x24e7e9b8  addiu       $a3, $a3, -0x1648
    ctx->pc = 0x447624u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294961592));
label_447628:
    // 0x447628: 0x60a82d  daddu       $s5, $v1, $zero
    ctx->pc = 0x447628u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_44762c:
    // 0x44762c: 0x8e680004  lw          $t0, 0x4($s3)
    ctx->pc = 0x44762cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_447630:
    // 0x447630: 0x85040240  lh          $a0, 0x240($t0)
    ctx->pc = 0x447630u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 576)));
label_447634:
    // 0x447634: 0x8d020244  lw          $v0, 0x244($t0)
    ctx->pc = 0x447634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 580)));
label_447638:
    // 0x447638: 0x40f809  jalr        $v0
label_44763c:
    if (ctx->pc == 0x44763Cu) {
        ctx->pc = 0x44763Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447638u;
        // 0x44763c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447640u;
        goto label_447640;
    }
    ctx->pc = 0x447638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x447640u);
        ctx->pc = 0x44763Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447638u;
        // 0x44763c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447638u, 0x447640u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x447640u;
label_447640:
    // 0x447640: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x447640u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_447644:
    // 0x447644: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x447644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_447648:
    // 0x447648: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x447648u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44764c:
    // 0x44764c: 0xc1eb53a  jal         func_7AD4E8
label_447650:
    if (ctx->pc == 0x447650u) {
        ctx->pc = 0x447650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44764Cu;
        // 0x447650: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447654u;
        goto label_447654;
    }
    ctx->pc = 0x44764Cu;
    SET_GPR_U32(ctx, 31, 0x447654u);
    ctx->pc = 0x447650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44764Cu;
    // 0x447650: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x44764Cu, 0x447654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447654u;
label_447654:
    // 0x447654: 0x3c027069  lui         $v0, 0x7069
    ctx->pc = 0x447654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28777 << 16));
label_447658:
    // 0x447658: 0x34426e67  ori         $v0, $v0, 0x6E67
    ctx->pc = 0x447658u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28263);
label_44765c:
    // 0x44765c: 0x120200c8  beq         $s0, $v0, . + 4 + (0xC8 << 2)
label_447660:
    if (ctx->pc == 0x447660u) {
        ctx->pc = 0x447660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44765Cu;
        // 0x447660: 0x50102b  sltu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x447664u;
        goto label_447664;
    }
    ctx->pc = 0x44765Cu;
    {
        const bool branch_taken_0x44765c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x447660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44765Cu;
        // 0x447660: 0x50102b  sltu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x44765c) {
            ctx->pc = 0x447980u;
            goto label_447980;
        }
    }
    ctx->pc = 0x447664u;
label_447664:
    // 0x447664: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
label_447668:
    if (ctx->pc == 0x447668u) {
        ctx->pc = 0x447668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447664u;
        // 0x447668: 0x3c027265  lui         $v0, 0x7265 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29285 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44766Cu;
        goto label_44766c;
    }
    ctx->pc = 0x447664u;
    {
        const bool branch_taken_0x447664 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x447668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447664u;
        // 0x447668: 0x3c027265  lui         $v0, 0x7265 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29285 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447664) {
            ctx->pc = 0x447714u;
            goto label_447714;
        }
    }
    ctx->pc = 0x44766Cu;
label_44766c:
    // 0x44766c: 0x3c02676c  lui         $v0, 0x676C
    ctx->pc = 0x44766cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26476 << 16));
label_447670:
    // 0x447670: 0x3442766c  ori         $v0, $v0, 0x766C
    ctx->pc = 0x447670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30316);
label_447674:
    // 0x447674: 0x120200b8  beq         $s0, $v0, . + 4 + (0xB8 << 2)
label_447678:
    if (ctx->pc == 0x447678u) {
        ctx->pc = 0x447678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447674u;
        // 0x447678: 0x50102b  sltu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x44767Cu;
        goto label_44767c;
    }
    ctx->pc = 0x447674u;
    {
        const bool branch_taken_0x447674 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x447678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447674u;
        // 0x447678: 0x50102b  sltu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x447674) {
            ctx->pc = 0x447958u;
            goto label_447958;
        }
    }
    ctx->pc = 0x44767Cu;
label_44767c:
    // 0x44767c: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
label_447680:
    if (ctx->pc == 0x447680u) {
        ctx->pc = 0x447680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44767Cu;
        // 0x447680: 0x3c026c76  lui         $v0, 0x6C76 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27766 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447684u;
        goto label_447684;
    }
    ctx->pc = 0x44767Cu;
    {
        const bool branch_taken_0x44767c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x447680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44767Cu;
        // 0x447680: 0x3c026c76  lui         $v0, 0x6C76 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27766 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44767c) {
            ctx->pc = 0x4476C8u;
            goto label_4476c8;
        }
    }
    ctx->pc = 0x447684u;
label_447684:
    // 0x447684: 0x3c02666c  lui         $v0, 0x666C
    ctx->pc = 0x447684u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26220 << 16));
label_447688:
    // 0x447688: 0x34426167  ori         $v0, $v0, 0x6167
    ctx->pc = 0x447688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24935);
label_44768c:
    // 0x44768c: 0x12020152  beq         $s0, $v0, . + 4 + (0x152 << 2)
label_447690:
    if (ctx->pc == 0x447690u) {
        ctx->pc = 0x447690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44768Cu;
        // 0x447690: 0x50102b  sltu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x447694u;
        goto label_447694;
    }
    ctx->pc = 0x44768Cu;
    {
        const bool branch_taken_0x44768c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x447690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44768Cu;
        // 0x447690: 0x50102b  sltu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x44768c) {
            ctx->pc = 0x447BD8u;
            goto label_447bd8;
        }
    }
    ctx->pc = 0x447694u;
label_447694:
    // 0x447694: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_447698:
    if (ctx->pc == 0x447698u) {
        ctx->pc = 0x447698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447694u;
        // 0x447698: 0x3c02666c  lui         $v0, 0x666C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26220 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44769Cu;
        goto label_44769c;
    }
    ctx->pc = 0x447694u;
    {
        const bool branch_taken_0x447694 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x447698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447694u;
        // 0x447698: 0x3c02666c  lui         $v0, 0x666C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26220 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447694) {
            ctx->pc = 0x4476B4u;
            goto label_4476b4;
        }
    }
    ctx->pc = 0x44769Cu;
label_44769c:
    // 0x44769c: 0x3c02646e  lui         $v0, 0x646E
    ctx->pc = 0x44769cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25710 << 16));
label_4476a0:
    // 0x4476a0: 0x34426670  ori         $v0, $v0, 0x6670
    ctx->pc = 0x4476a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26224);
label_4476a4:
    // 0x4476a4: 0x12020093  beq         $s0, $v0, . + 4 + (0x93 << 2)
label_4476a8:
    if (ctx->pc == 0x4476A8u) {
        ctx->pc = 0x4476ACu;
        goto label_4476ac;
    }
    ctx->pc = 0x4476A4u;
    {
        const bool branch_taken_0x4476a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4476a4) {
            ctx->pc = 0x4478F4u;
            goto label_4478f4;
        }
    }
    ctx->pc = 0x4476ACu;
label_4476ac:
    // 0x4476ac: 0x100001bc  b           . + 4 + (0x1BC << 2)
label_4476b0:
    if (ctx->pc == 0x4476B0u) {
        ctx->pc = 0x4476B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4476ACu;
        // 0x4476b0: 0xa2a04670  sb          $zero, 0x4670($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 18032), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4476B4u;
        goto label_4476b4;
    }
    ctx->pc = 0x4476ACu;
    {
        const bool branch_taken_0x4476ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4476B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4476ACu;
        // 0x4476b0: 0xa2a04670  sb          $zero, 0x4670($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 18032), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4476ac) {
            ctx->pc = 0x447DA0u;
            goto label_447da0;
        }
    }
    ctx->pc = 0x4476B4u;
label_4476b4:
    // 0x4476b4: 0x34426772  ori         $v0, $v0, 0x6772
    ctx->pc = 0x4476b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26482);
label_4476b8:
    // 0x4476b8: 0x5202012d  beql        $s0, $v0, . + 4 + (0x12D << 2)
label_4476bc:
    if (ctx->pc == 0x4476BCu) {
        ctx->pc = 0x4476BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4476B8u;
        // 0x4476bc: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4476C0u;
        goto label_4476c0;
    }
    ctx->pc = 0x4476B8u;
    {
        const bool branch_taken_0x4476b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4476b8) {
            ctx->pc = 0x4476BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4476B8u;
            // 0x4476bc: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x447B70u;
            goto label_447b70;
        }
    }
    ctx->pc = 0x4476C0u;
label_4476c0:
    // 0x4476c0: 0x100001b7  b           . + 4 + (0x1B7 << 2)
label_4476c4:
    if (ctx->pc == 0x4476C4u) {
        ctx->pc = 0x4476C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4476C0u;
        // 0x4476c4: 0xa2a04670  sb          $zero, 0x4670($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 18032), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4476C8u;
        goto label_4476c8;
    }
    ctx->pc = 0x4476C0u;
    {
        const bool branch_taken_0x4476c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4476C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4476C0u;
        // 0x4476c4: 0xa2a04670  sb          $zero, 0x4670($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 18032), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4476c0) {
            ctx->pc = 0x447DA0u;
            goto label_447da0;
        }
    }
    ctx->pc = 0x4476C8u;
label_4476c8:
    // 0x4476c8: 0x34426c72  ori         $v0, $v0, 0x6C72
    ctx->pc = 0x4476c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27762);
label_4476cc:
    // 0x4476cc: 0x1202014a  beq         $s0, $v0, . + 4 + (0x14A << 2)
label_4476d0:
    if (ctx->pc == 0x4476D0u) {
        ctx->pc = 0x4476D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4476CCu;
        // 0x4476d0: 0x50102b  sltu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4476D4u;
        goto label_4476d4;
    }
    ctx->pc = 0x4476CCu;
    {
        const bool branch_taken_0x4476cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4476D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4476CCu;
        // 0x4476d0: 0x50102b  sltu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4476cc) {
            ctx->pc = 0x447BF8u;
            goto label_447bf8;
        }
    }
    ctx->pc = 0x4476D4u;
label_4476d4:
    // 0x4476d4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_4476d8:
    if (ctx->pc == 0x4476D8u) {
        ctx->pc = 0x4476D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4476D4u;
        // 0x4476d8: 0x3c026e61  lui         $v0, 0x6E61 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28257 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4476DCu;
        goto label_4476dc;
    }
    ctx->pc = 0x4476D4u;
    {
        const bool branch_taken_0x4476d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4476D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4476D4u;
        // 0x4476d8: 0x3c026e61  lui         $v0, 0x6E61 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28257 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4476d4) {
            ctx->pc = 0x4476F4u;
            goto label_4476f4;
        }
    }
    ctx->pc = 0x4476DCu;
label_4476dc:
    // 0x4476dc: 0x3c02686f  lui         $v0, 0x686F
    ctx->pc = 0x4476dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26735 << 16));
label_4476e0:
    // 0x4476e0: 0x34427374  ori         $v0, $v0, 0x7374
    ctx->pc = 0x4476e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29556);
label_4476e4:
    // 0x4476e4: 0x12020175  beq         $s0, $v0, . + 4 + (0x175 << 2)
label_4476e8:
    if (ctx->pc == 0x4476E8u) {
        ctx->pc = 0x4476ECu;
        goto label_4476ec;
    }
    ctx->pc = 0x4476E4u;
    {
        const bool branch_taken_0x4476e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4476e4) {
            ctx->pc = 0x447CBCu;
            goto label_447cbc;
        }
    }
    ctx->pc = 0x4476ECu;
label_4476ec:
    // 0x4476ec: 0x100001ac  b           . + 4 + (0x1AC << 2)
label_4476f0:
    if (ctx->pc == 0x4476F0u) {
        ctx->pc = 0x4476F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4476ECu;
        // 0x4476f0: 0xa2a04670  sb          $zero, 0x4670($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 18032), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4476F4u;
        goto label_4476f4;
    }
    ctx->pc = 0x4476ECu;
    {
        const bool branch_taken_0x4476ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4476F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4476ECu;
        // 0x4476f0: 0xa2a04670  sb          $zero, 0x4670($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 18032), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4476ec) {
            ctx->pc = 0x447DA0u;
            goto label_447da0;
        }
    }
    ctx->pc = 0x4476F4u;
label_4476f4:
    // 0x4476f4: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x4476f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_4476f8:
    // 0x4476f8: 0x12020032  beq         $s0, $v0, . + 4 + (0x32 << 2)
label_4476fc:
    if (ctx->pc == 0x4476FCu) {
        ctx->pc = 0x4476FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4476F8u;
        // 0x4476fc: 0x3c026f70  lui         $v0, 0x6F70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28528 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447700u;
        goto label_447700;
    }
    ctx->pc = 0x4476F8u;
    {
        const bool branch_taken_0x4476f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4476FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4476F8u;
        // 0x4476fc: 0x3c026f70  lui         $v0, 0x6F70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28528 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4476f8) {
            ctx->pc = 0x4477C4u;
            goto label_4477c4;
        }
    }
    ctx->pc = 0x447700u;
label_447700:
    // 0x447700: 0x3442706f  ori         $v0, $v0, 0x706F
    ctx->pc = 0x447700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28783);
label_447704:
    // 0x447704: 0x12020140  beq         $s0, $v0, . + 4 + (0x140 << 2)
label_447708:
    if (ctx->pc == 0x447708u) {
        ctx->pc = 0x447708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447704u;
        // 0x447708: 0x8f8243a0  lw          $v0, 0x43A0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44770Cu;
        goto label_44770c;
    }
    ctx->pc = 0x447704u;
    {
        const bool branch_taken_0x447704 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x447708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447704u;
        // 0x447708: 0x8f8243a0  lw          $v0, 0x43A0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447704) {
            ctx->pc = 0x447C08u;
            goto label_447c08;
        }
    }
    ctx->pc = 0x44770Cu;
label_44770c:
    // 0x44770c: 0x100001a4  b           . + 4 + (0x1A4 << 2)
label_447710:
    if (ctx->pc == 0x447710u) {
        ctx->pc = 0x447710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44770Cu;
        // 0x447710: 0xa2a04670  sb          $zero, 0x4670($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 18032), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447714u;
        goto label_447714;
    }
    ctx->pc = 0x44770Cu;
    {
        const bool branch_taken_0x44770c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x447710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44770Cu;
        // 0x447710: 0xa2a04670  sb          $zero, 0x4670($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 18032), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44770c) {
            ctx->pc = 0x447DA0u;
            goto label_447da0;
        }
    }
    ctx->pc = 0x447714u;
label_447714:
    // 0x447714: 0x34427072  ori         $v0, $v0, 0x7072
    ctx->pc = 0x447714u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28786);
label_447718:
    // 0x447718: 0x12020107  beq         $s0, $v0, . + 4 + (0x107 << 2)
label_44771c:
    if (ctx->pc == 0x44771Cu) {
        ctx->pc = 0x44771Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447718u;
        // 0x44771c: 0x50102b  sltu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x447720u;
        goto label_447720;
    }
    ctx->pc = 0x447718u;
    {
        const bool branch_taken_0x447718 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x44771Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447718u;
        // 0x44771c: 0x50102b  sltu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x447718) {
            ctx->pc = 0x447B38u;
            goto label_447b38;
        }
    }
    ctx->pc = 0x447720u;
label_447720:
    // 0x447720: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
label_447724:
    if (ctx->pc == 0x447724u) {
        ctx->pc = 0x447724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447720u;
        // 0x447724: 0x3c02736c  lui         $v0, 0x736C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29548 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447728u;
        goto label_447728;
    }
    ctx->pc = 0x447720u;
    {
        const bool branch_taken_0x447720 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x447724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447720u;
        // 0x447724: 0x3c02736c  lui         $v0, 0x736C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29548 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447720) {
            ctx->pc = 0x447778u;
            goto label_447778;
        }
    }
    ctx->pc = 0x447728u;
label_447728:
    // 0x447728: 0x3c02706d  lui         $v0, 0x706D
    ctx->pc = 0x447728u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28781 << 16));
label_44772c:
    // 0x44772c: 0x34427472  ori         $v0, $v0, 0x7472
    ctx->pc = 0x44772cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29810);
label_447730:
    // 0x447730: 0x120200b2  beq         $s0, $v0, . + 4 + (0xB2 << 2)
label_447734:
    if (ctx->pc == 0x447734u) {
        ctx->pc = 0x447734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447730u;
        // 0x447734: 0x50102b  sltu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x447738u;
        goto label_447738;
    }
    ctx->pc = 0x447730u;
    {
        const bool branch_taken_0x447730 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x447734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447730u;
        // 0x447734: 0x50102b  sltu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x447730) {
            ctx->pc = 0x4479FCu;
            goto label_4479fc;
        }
    }
    ctx->pc = 0x447738u;
label_447738:
    // 0x447738: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_44773c:
    if (ctx->pc == 0x44773Cu) {
        ctx->pc = 0x44773Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447738u;
        // 0x44773c: 0x3c027261  lui         $v0, 0x7261 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29281 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447740u;
        goto label_447740;
    }
    ctx->pc = 0x447738u;
    {
        const bool branch_taken_0x447738 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x44773Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447738u;
        // 0x44773c: 0x3c027261  lui         $v0, 0x7261 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29281 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447738) {
            ctx->pc = 0x447758u;
            goto label_447758;
        }
    }
    ctx->pc = 0x447740u;
label_447740:
    // 0x447740: 0x3c02706c  lui         $v0, 0x706C
    ctx->pc = 0x447740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28780 << 16));
label_447744:
    // 0x447744: 0x3442766c  ori         $v0, $v0, 0x766C
    ctx->pc = 0x447744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30316);
label_447748:
    // 0x447748: 0x520200e8  beql        $s0, $v0, . + 4 + (0xE8 << 2)
label_44774c:
    if (ctx->pc == 0x44774Cu) {
        ctx->pc = 0x44774Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447748u;
        // 0x44774c: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447750u;
        goto label_447750;
    }
    ctx->pc = 0x447748u;
    {
        const bool branch_taken_0x447748 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x447748) {
            ctx->pc = 0x44774Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x447748u;
            // 0x44774c: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x447AECu;
            goto label_447aec;
        }
    }
    ctx->pc = 0x447750u;
label_447750:
    // 0x447750: 0x10000193  b           . + 4 + (0x193 << 2)
label_447754:
    if (ctx->pc == 0x447754u) {
        ctx->pc = 0x447754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447750u;
        // 0x447754: 0xa2a04670  sb          $zero, 0x4670($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 18032), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447758u;
        goto label_447758;
    }
    ctx->pc = 0x447750u;
    {
        const bool branch_taken_0x447750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x447754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447750u;
        // 0x447754: 0xa2a04670  sb          $zero, 0x4670($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 18032), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447750) {
            ctx->pc = 0x447DA0u;
            goto label_447da0;
        }
    }
    ctx->pc = 0x447758u;
label_447758:
    // 0x447758: 0x34426e6b  ori         $v0, $v0, 0x6E6B
    ctx->pc = 0x447758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28267);
label_44775c:
    // 0x44775c: 0x1202006f  beq         $s0, $v0, . + 4 + (0x6F << 2)
label_447760:
    if (ctx->pc == 0x447760u) {
        ctx->pc = 0x447760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44775Cu;
        // 0x447760: 0x3c027265  lui         $v0, 0x7265 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29285 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447764u;
        goto label_447764;
    }
    ctx->pc = 0x44775Cu;
    {
        const bool branch_taken_0x44775c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x447760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44775Cu;
        // 0x447760: 0x3c027265  lui         $v0, 0x7265 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29285 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44775c) {
            ctx->pc = 0x44791Cu;
            goto label_44791c;
        }
    }
    ctx->pc = 0x447764u;
label_447764:
    // 0x447764: 0x34426364  ori         $v0, $v0, 0x6364
    ctx->pc = 0x447764u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25444);
label_447768:
    // 0x447768: 0x1202004e  beq         $s0, $v0, . + 4 + (0x4E << 2)
label_44776c:
    if (ctx->pc == 0x44776Cu) {
        ctx->pc = 0x447770u;
        goto label_447770;
    }
    ctx->pc = 0x447768u;
    {
        const bool branch_taken_0x447768 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x447768) {
            ctx->pc = 0x4478A4u;
            goto label_4478a4;
        }
    }
    ctx->pc = 0x447770u;
label_447770:
    // 0x447770: 0x1000018b  b           . + 4 + (0x18B << 2)
label_447774:
    if (ctx->pc == 0x447774u) {
        ctx->pc = 0x447774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447770u;
        // 0x447774: 0xa2a04670  sb          $zero, 0x4670($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 18032), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447778u;
        goto label_447778;
    }
    ctx->pc = 0x447770u;
    {
        const bool branch_taken_0x447770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x447774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447770u;
        // 0x447774: 0xa2a04670  sb          $zero, 0x4670($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 18032), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447770) {
            ctx->pc = 0x447DA0u;
            goto label_447da0;
        }
    }
    ctx->pc = 0x447778u;
label_447778:
    // 0x447778: 0x3442766c  ori         $v0, $v0, 0x766C
    ctx->pc = 0x447778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30316);
label_44777c:
    // 0x44777c: 0x120200e4  beq         $s0, $v0, . + 4 + (0xE4 << 2)
label_447780:
    if (ctx->pc == 0x447780u) {
        ctx->pc = 0x447780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44777Cu;
        // 0x447780: 0x50102b  sltu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x447784u;
        goto label_447784;
    }
    ctx->pc = 0x44777Cu;
    {
        const bool branch_taken_0x44777c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x447780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44777Cu;
        // 0x447780: 0x50102b  sltu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x44777c) {
            ctx->pc = 0x447B10u;
            goto label_447b10;
        }
    }
    ctx->pc = 0x447784u;
label_447784:
    // 0x447784: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_447788:
    if (ctx->pc == 0x447788u) {
        ctx->pc = 0x447788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447784u;
        // 0x447788: 0x3c027663  lui         $v0, 0x7663 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30307 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44778Cu;
        goto label_44778c;
    }
    ctx->pc = 0x447784u;
    {
        const bool branch_taken_0x447784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x447788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447784u;
        // 0x447788: 0x3c027663  lui         $v0, 0x7663 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30307 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447784) {
            ctx->pc = 0x4477A4u;
            goto label_4477a4;
        }
    }
    ctx->pc = 0x44778Cu;
label_44778c:
    // 0x44778c: 0x3c027265  lui         $v0, 0x7265
    ctx->pc = 0x44778cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29285 << 16));
label_447790:
    // 0x447790: 0x34427075  ori         $v0, $v0, 0x7075
    ctx->pc = 0x447790u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28789);
label_447794:
    // 0x447794: 0x520200ec  beql        $s0, $v0, . + 4 + (0xEC << 2)
label_447798:
    if (ctx->pc == 0x447798u) {
        ctx->pc = 0x447798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447794u;
        // 0x447798: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44779Cu;
        goto label_44779c;
    }
    ctx->pc = 0x447794u;
    {
        const bool branch_taken_0x447794 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x447794) {
            ctx->pc = 0x447798u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x447794u;
            // 0x447798: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x447B48u;
            goto label_447b48;
        }
    }
    ctx->pc = 0x44779Cu;
label_44779c:
    // 0x44779c: 0x10000180  b           . + 4 + (0x180 << 2)
label_4477a0:
    if (ctx->pc == 0x4477A0u) {
        ctx->pc = 0x4477A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44779Cu;
        // 0x4477a0: 0xa2a04670  sb          $zero, 0x4670($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 18032), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4477A4u;
        goto label_4477a4;
    }
    ctx->pc = 0x44779Cu;
    {
        const bool branch_taken_0x44779c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4477A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44779Cu;
        // 0x4477a0: 0xa2a04670  sb          $zero, 0x4670($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 18032), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44779c) {
            ctx->pc = 0x447DA0u;
            goto label_447da0;
        }
    }
    ctx->pc = 0x4477A4u;
label_4477a4:
    // 0x4477a4: 0x34426f6e  ori         $v0, $v0, 0x6F6E
    ctx->pc = 0x4477a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28526);
label_4477a8:
    // 0x4477a8: 0x120200cc  beq         $s0, $v0, . + 4 + (0xCC << 2)
label_4477ac:
    if (ctx->pc == 0x4477ACu) {
        ctx->pc = 0x4477ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4477A8u;
        // 0x4477ac: 0x3c02766f  lui         $v0, 0x766F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30319 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4477B0u;
        goto label_4477b0;
    }
    ctx->pc = 0x4477A8u;
    {
        const bool branch_taken_0x4477a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4477ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4477A8u;
        // 0x4477ac: 0x3c02766f  lui         $v0, 0x766F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30319 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4477a8) {
            ctx->pc = 0x447ADCu;
            goto label_447adc;
        }
    }
    ctx->pc = 0x4477B0u;
label_4477b0:
    // 0x4477b0: 0x34426970  ori         $v0, $v0, 0x6970
    ctx->pc = 0x4477b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26992);
label_4477b4:
    // 0x4477b4: 0x12020095  beq         $s0, $v0, . + 4 + (0x95 << 2)
label_4477b8:
    if (ctx->pc == 0x4477B8u) {
        ctx->pc = 0x4477BCu;
        goto label_4477bc;
    }
    ctx->pc = 0x4477B4u;
    {
        const bool branch_taken_0x4477b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4477b4) {
            ctx->pc = 0x447A0Cu;
            goto label_447a0c;
        }
    }
    ctx->pc = 0x4477BCu;
label_4477bc:
    // 0x4477bc: 0x10000178  b           . + 4 + (0x178 << 2)
label_4477c0:
    if (ctx->pc == 0x4477C0u) {
        ctx->pc = 0x4477C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4477BCu;
        // 0x4477c0: 0xa2a04670  sb          $zero, 0x4670($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 18032), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4477C4u;
        goto label_4477c4;
    }
    ctx->pc = 0x4477BCu;
    {
        const bool branch_taken_0x4477bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4477C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4477BCu;
        // 0x4477c0: 0xa2a04670  sb          $zero, 0x4670($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 18032), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4477bc) {
            ctx->pc = 0x447DA0u;
            goto label_447da0;
        }
    }
    ctx->pc = 0x4477C4u;
label_4477c4:
    // 0x4477c4: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x4477c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_4477c8:
    // 0x4477c8: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x4477c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_4477cc:
    // 0x4477cc: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x4477ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_4477d0:
    // 0x4477d0: 0x40f809  jalr        $v0
label_4477d4:
    if (ctx->pc == 0x4477D4u) {
        ctx->pc = 0x4477D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4477D0u;
        // 0x4477d4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4477D8u;
        goto label_4477d8;
    }
    ctx->pc = 0x4477D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4477D8u);
        ctx->pc = 0x4477D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4477D0u;
        // 0x4477d4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4477D0u, 0x4477D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4477D8u;
label_4477d8:
    // 0x4477d8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4477d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4477dc:
    // 0x4477dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4477dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4477e0:
    // 0x4477e0: 0xc1eb932  jal         func_7AE4C8
label_4477e4:
    if (ctx->pc == 0x4477E4u) {
        ctx->pc = 0x4477E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4477E0u;
        // 0x4477e4: 0x24a5e780  addiu       $a1, $a1, -0x1880 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4477E8u;
        goto label_4477e8;
    }
    ctx->pc = 0x4477E0u;
    SET_GPR_U32(ctx, 31, 0x4477E8u);
    ctx->pc = 0x4477E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4477E0u;
    // 0x4477e4: 0x24a5e780  addiu       $a1, $a1, -0x1880 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x4477E0u, 0x4477E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4477E8u;
label_4477e8:
    // 0x4477e8: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
label_4477ec:
    if (ctx->pc == 0x4477ECu) {
        ctx->pc = 0x4477ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4477E8u;
        // 0x4477ec: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4477F0u;
        goto label_4477f0;
    }
    ctx->pc = 0x4477E8u;
    {
        const bool branch_taken_0x4477e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4477ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4477E8u;
        // 0x4477ec: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4477e8) {
            ctx->pc = 0x44785Cu;
            goto label_44785c;
        }
    }
    ctx->pc = 0x4477F0u;
label_4477f0:
    // 0x4477f0: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x4477f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_4477f4:
    // 0x4477f4: 0x2610f0e8  addiu       $s0, $s0, -0xF18
    ctx->pc = 0x4477f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963432));
label_4477f8:
    // 0x4477f8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x4477f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_4477fc:
    // 0x4477fc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x4477fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_447800:
    // 0x447800: 0x40f809  jalr        $v0
label_447804:
    if (ctx->pc == 0x447804u) {
        ctx->pc = 0x447804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447800u;
        // 0x447804: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447808u;
        goto label_447808;
    }
    ctx->pc = 0x447800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x447808u);
        ctx->pc = 0x447804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447800u;
        // 0x447804: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447800u, 0x447808u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x447808u;
label_447808:
    // 0x447808: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x447808u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_44780c:
    // 0x44780c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x44780cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_447810:
    // 0x447810: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x447810u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_447814:
    // 0x447814: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x447814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_447818:
    // 0x447818: 0x40f809  jalr        $v0
label_44781c:
    if (ctx->pc == 0x44781Cu) {
        ctx->pc = 0x44781Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447818u;
        // 0x44781c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447820u;
        goto label_447820;
    }
    ctx->pc = 0x447818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x447820u);
        ctx->pc = 0x44781Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447818u;
        // 0x44781c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447818u, 0x447820u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x447820u;
label_447820:
    // 0x447820: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x447820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_447824:
    // 0x447824: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x447824u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_447828:
    // 0x447828: 0x846401b8  lh          $a0, 0x1B8($v1)
    ctx->pc = 0x447828u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 440)));
label_44782c:
    // 0x44782c: 0x8c6201bc  lw          $v0, 0x1BC($v1)
    ctx->pc = 0x44782cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 444)));
label_447830:
    // 0x447830: 0x40f809  jalr        $v0
label_447834:
    if (ctx->pc == 0x447834u) {
        ctx->pc = 0x447834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447830u;
        // 0x447834: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447838u;
        goto label_447838;
    }
    ctx->pc = 0x447830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x447838u);
        ctx->pc = 0x447834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447830u;
        // 0x447834: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447830u, 0x447838u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x447838u;
label_447838:
    // 0x447838: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x447838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_44783c:
    // 0x44783c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x44783cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_447840:
    // 0x447840: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x447840u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_447844:
    // 0x447844: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x447844u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_447848:
    // 0x447848: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x447848u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44784c:
    // 0x44784c: 0xc1eb8ae  jal         func_7AE2B8
label_447850:
    if (ctx->pc == 0x447850u) {
        ctx->pc = 0x447850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44784Cu;
        // 0x447850: 0x2405003f  addiu       $a1, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447854u;
        goto label_447854;
    }
    ctx->pc = 0x44784Cu;
    SET_GPR_U32(ctx, 31, 0x447854u);
    ctx->pc = 0x447850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44784Cu;
    // 0x447850: 0x2405003f  addiu       $a1, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x44784Cu, 0x447854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447854u;
label_447854:
    // 0x447854: 0x10000153  b           . + 4 + (0x153 << 2)
label_447858:
    if (ctx->pc == 0x447858u) {
        ctx->pc = 0x447858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447854u;
        // 0x447858: 0x26a34670  addiu       $v1, $s5, 0x4670 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 18032));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44785Cu;
        goto label_44785c;
    }
    ctx->pc = 0x447854u;
    {
        const bool branch_taken_0x447854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x447858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447854u;
        // 0x447858: 0x26a34670  addiu       $v1, $s5, 0x4670 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 18032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447854) {
            ctx->pc = 0x447DA4u;
            goto label_447da4;
        }
    }
    ctx->pc = 0x44785Cu;
label_44785c:
    // 0x44785c: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x44785cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_447860:
    // 0x447860: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x447860u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
label_447864:
    // 0x447864: 0x2610f0f8  addiu       $s0, $s0, -0xF08
    ctx->pc = 0x447864u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963448));
label_447868:
    // 0x447868: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x447868u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_44786c:
    // 0x44786c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x44786cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_447870:
    // 0x447870: 0x40f809  jalr        $v0
label_447874:
    if (ctx->pc == 0x447874u) {
        ctx->pc = 0x447874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447870u;
        // 0x447874: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447878u;
        goto label_447878;
    }
    ctx->pc = 0x447870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x447878u);
        ctx->pc = 0x447874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447870u;
        // 0x447874: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447870u, 0x447878u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x447878u;
label_447878:
    // 0x447878: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x447878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_44787c:
    // 0x44787c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44787cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_447880:
    // 0x447880: 0x846401b8  lh          $a0, 0x1B8($v1)
    ctx->pc = 0x447880u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 440)));
label_447884:
    // 0x447884: 0x8c6201bc  lw          $v0, 0x1BC($v1)
    ctx->pc = 0x447884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 444)));
label_447888:
    // 0x447888: 0x40f809  jalr        $v0
label_44788c:
    if (ctx->pc == 0x44788Cu) {
        ctx->pc = 0x44788Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447888u;
        // 0x44788c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447890u;
        goto label_447890;
    }
    ctx->pc = 0x447888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x447890u);
        ctx->pc = 0x44788Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447888u;
        // 0x44788c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447888u, 0x447890u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x447890u;
label_447890:
    // 0x447890: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x447890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_447894:
    // 0x447894: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x447894u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_447898:
    // 0x447898: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x447898u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_44789c:
    // 0x44789c: 0x1000000a  b           . + 4 + (0xA << 2)
label_4478a0:
    if (ctx->pc == 0x4478A0u) {
        ctx->pc = 0x4478A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44789Cu;
        // 0x4478a0: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4478A4u;
        goto label_4478a4;
    }
    ctx->pc = 0x44789Cu;
    {
        const bool branch_taken_0x44789c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4478A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44789Cu;
        // 0x4478a0: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44789c) {
            ctx->pc = 0x4478C8u;
            goto label_4478c8;
        }
    }
    ctx->pc = 0x4478A4u;
label_4478a4:
    // 0x4478a4: 0x16200010  bnez        $s1, . + 4 + (0x10 << 2)
label_4478a8:
    if (ctx->pc == 0x4478A8u) {
        ctx->pc = 0x4478A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4478A4u;
        // 0x4478a8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4478ACu;
        goto label_4478ac;
    }
    ctx->pc = 0x4478A4u;
    {
        const bool branch_taken_0x4478a4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x4478A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4478A4u;
        // 0x4478a8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4478a4) {
            ctx->pc = 0x4478E8u;
            goto label_4478e8;
        }
    }
    ctx->pc = 0x4478ACu;
label_4478ac:
    // 0x4478ac: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x4478acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_4478b0:
    // 0x4478b0: 0x4e00009  bltz        $a3, . + 4 + (0x9 << 2)
label_4478b4:
    if (ctx->pc == 0x4478B4u) {
        ctx->pc = 0x4478B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4478B0u;
        // 0x4478b4: 0x8fa80008  lw          $t0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4478B8u;
        goto label_4478b8;
    }
    ctx->pc = 0x4478B0u;
    {
        const bool branch_taken_0x4478b0 = (GPR_S32(ctx, 7) < 0);
        ctx->pc = 0x4478B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4478B0u;
        // 0x4478b4: 0x8fa80008  lw          $t0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4478b0) {
            ctx->pc = 0x4478D8u;
            goto label_4478d8;
        }
    }
    ctx->pc = 0x4478B8u;
label_4478b8:
    // 0x4478b8: 0x5000007  bltz        $t0, . + 4 + (0x7 << 2)
label_4478bc:
    if (ctx->pc == 0x4478BCu) {
        ctx->pc = 0x4478BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4478B8u;
        // 0x4478bc: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4478C0u;
        goto label_4478c0;
    }
    ctx->pc = 0x4478B8u;
    {
        const bool branch_taken_0x4478b8 = (GPR_S32(ctx, 8) < 0);
        ctx->pc = 0x4478BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4478B8u;
        // 0x4478bc: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4478b8) {
            ctx->pc = 0x4478D8u;
            goto label_4478d8;
        }
    }
    ctx->pc = 0x4478C0u;
label_4478c0:
    // 0x4478c0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4478c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4478c4:
    // 0x4478c4: 0x24c6e9c0  addiu       $a2, $a2, -0x1640
    ctx->pc = 0x4478c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961600));
label_4478c8:
    // 0x4478c8: 0xc1eb8ae  jal         func_7AE2B8
label_4478cc:
    if (ctx->pc == 0x4478CCu) {
        ctx->pc = 0x4478CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4478C8u;
        // 0x4478cc: 0x2405003f  addiu       $a1, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4478D0u;
        goto label_4478d0;
    }
    ctx->pc = 0x4478C8u;
    SET_GPR_U32(ctx, 31, 0x4478D0u);
    ctx->pc = 0x4478CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4478C8u;
    // 0x4478cc: 0x2405003f  addiu       $a1, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x4478C8u, 0x4478D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4478D0u;
label_4478d0:
    // 0x4478d0: 0x10000134  b           . + 4 + (0x134 << 2)
label_4478d4:
    if (ctx->pc == 0x4478D4u) {
        ctx->pc = 0x4478D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4478D0u;
        // 0x4478d4: 0x26a34670  addiu       $v1, $s5, 0x4670 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 18032));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4478D8u;
        goto label_4478d8;
    }
    ctx->pc = 0x4478D0u;
    {
        const bool branch_taken_0x4478d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4478D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4478D0u;
        // 0x4478d4: 0x26a34670  addiu       $v1, $s5, 0x4670 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 18032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4478d0) {
            ctx->pc = 0x447DA4u;
            goto label_447da4;
        }
    }
    ctx->pc = 0x4478D8u;
label_4478d8:
    // 0x4478d8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4478d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4478dc:
    // 0x4478dc: 0x26a44670  addiu       $a0, $s5, 0x4670
    ctx->pc = 0x4478dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 18032));
label_4478e0:
    // 0x4478e0: 0x1000012b  b           . + 4 + (0x12B << 2)
label_4478e4:
    if (ctx->pc == 0x4478E4u) {
        ctx->pc = 0x4478E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4478E0u;
        // 0x4478e4: 0x24a5e9c8  addiu       $a1, $a1, -0x1638 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961608));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4478E8u;
        goto label_4478e8;
    }
    ctx->pc = 0x4478E0u;
    {
        const bool branch_taken_0x4478e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4478E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4478E0u;
        // 0x4478e4: 0x24a5e9c8  addiu       $a1, $a1, -0x1638 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961608));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4478e0) {
            ctx->pc = 0x447D90u;
            goto label_447d90;
        }
    }
    ctx->pc = 0x4478E8u;
label_4478e8:
    // 0x4478e8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4478e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4478ec:
    // 0x4478ec: 0x10000128  b           . + 4 + (0x128 << 2)
label_4478f0:
    if (ctx->pc == 0x4478F0u) {
        ctx->pc = 0x4478F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4478ECu;
        // 0x4478f0: 0x24a5e780  addiu       $a1, $a1, -0x1880 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4478F4u;
        goto label_4478f4;
    }
    ctx->pc = 0x4478ECu;
    {
        const bool branch_taken_0x4478ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4478F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4478ECu;
        // 0x4478f0: 0x24a5e780  addiu       $a1, $a1, -0x1880 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4478ec) {
            ctx->pc = 0x447D90u;
            goto label_447d90;
        }
    }
    ctx->pc = 0x4478F4u;
label_4478f4:
    // 0x4478f4: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
label_4478f8:
    if (ctx->pc == 0x4478F8u) {
        ctx->pc = 0x4478F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4478F4u;
        // 0x4478f8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4478FCu;
        goto label_4478fc;
    }
    ctx->pc = 0x4478F4u;
    {
        const bool branch_taken_0x4478f4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x4478F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4478F4u;
        // 0x4478f8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4478f4) {
            ctx->pc = 0x447910u;
            goto label_447910;
        }
    }
    ctx->pc = 0x4478FCu;
label_4478fc:
    // 0x4478fc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x4478fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_447900:
    // 0x447900: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x447900u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_447904:
    // 0x447904: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x447904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_447908:
    // 0x447908: 0x100000a9  b           . + 4 + (0xA9 << 2)
label_44790c:
    if (ctx->pc == 0x44790Cu) {
        ctx->pc = 0x44790Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447908u;
        // 0x44790c: 0x24c6e9d0  addiu       $a2, $a2, -0x1630 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961616));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447910u;
        goto label_447910;
    }
    ctx->pc = 0x447908u;
    {
        const bool branch_taken_0x447908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44790Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447908u;
        // 0x44790c: 0x24c6e9d0  addiu       $a2, $a2, -0x1630 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961616));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447908) {
            ctx->pc = 0x447BB0u;
            goto label_447bb0;
        }
    }
    ctx->pc = 0x447910u;
label_447910:
    // 0x447910: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x447910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_447914:
    // 0x447914: 0x1000011e  b           . + 4 + (0x11E << 2)
label_447918:
    if (ctx->pc == 0x447918u) {
        ctx->pc = 0x447918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447914u;
        // 0x447918: 0x24a5e780  addiu       $a1, $a1, -0x1880 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44791Cu;
        goto label_44791c;
    }
    ctx->pc = 0x447914u;
    {
        const bool branch_taken_0x447914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x447918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447914u;
        // 0x447918: 0x24a5e780  addiu       $a1, $a1, -0x1880 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447914) {
            ctx->pc = 0x447D90u;
            goto label_447d90;
        }
    }
    ctx->pc = 0x44791Cu;
label_44791c:
    // 0x44791c: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x44791cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_447920:
    // 0x447920: 0x846400c0  lh          $a0, 0xC0($v1)
    ctx->pc = 0x447920u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 192)));
label_447924:
    // 0x447924: 0x8c6200c4  lw          $v0, 0xC4($v1)
    ctx->pc = 0x447924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 196)));
label_447928:
    // 0x447928: 0x40f809  jalr        $v0
label_44792c:
    if (ctx->pc == 0x44792Cu) {
        ctx->pc = 0x44792Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447928u;
        // 0x44792c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447930u;
        goto label_447930;
    }
    ctx->pc = 0x447928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x447930u);
        ctx->pc = 0x44792Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447928u;
        // 0x44792c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447928u, 0x447930u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x447930u;
label_447930:
    // 0x447930: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_447934:
    if (ctx->pc == 0x447934u) {
        ctx->pc = 0x447934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447930u;
        // 0x447934: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447938u;
        goto label_447938;
    }
    ctx->pc = 0x447930u;
    {
        const bool branch_taken_0x447930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x447934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447930u;
        // 0x447934: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447930) {
            ctx->pc = 0x447948u;
            goto label_447948;
        }
    }
    ctx->pc = 0x447938u;
label_447938:
    // 0x447938: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x447938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_44793c:
    // 0x44793c: 0x24c6e9d8  addiu       $a2, $a2, -0x1628
    ctx->pc = 0x44793cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961624));
label_447940:
    // 0x447940: 0x1000009b  b           . + 4 + (0x9B << 2)
label_447944:
    if (ctx->pc == 0x447944u) {
        ctx->pc = 0x447944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447940u;
        // 0x447944: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447948u;
        goto label_447948;
    }
    ctx->pc = 0x447940u;
    {
        const bool branch_taken_0x447940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x447944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447940u;
        // 0x447944: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447940) {
            ctx->pc = 0x447BB0u;
            goto label_447bb0;
        }
    }
    ctx->pc = 0x447948u;
label_447948:
    // 0x447948: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x447948u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44794c:
    // 0x44794c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x44794cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_447950:
    // 0x447950: 0x1000010f  b           . + 4 + (0x10F << 2)
label_447954:
    if (ctx->pc == 0x447954u) {
        ctx->pc = 0x447954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447950u;
        // 0x447954: 0x24a5e9e0  addiu       $a1, $a1, -0x1620 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961632));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447958u;
        goto label_447958;
    }
    ctx->pc = 0x447950u;
    {
        const bool branch_taken_0x447950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x447954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447950u;
        // 0x447954: 0x24a5e9e0  addiu       $a1, $a1, -0x1620 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961632));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447950) {
            ctx->pc = 0x447D90u;
            goto label_447d90;
        }
    }
    ctx->pc = 0x447958u;
label_447958:
    // 0x447958: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x447958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_44795c:
    // 0x44795c: 0x846400c8  lh          $a0, 0xC8($v1)
    ctx->pc = 0x44795cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 200)));
label_447960:
    // 0x447960: 0x8c6200cc  lw          $v0, 0xCC($v1)
    ctx->pc = 0x447960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
label_447964:
    // 0x447964: 0x40f809  jalr        $v0
label_447968:
    if (ctx->pc == 0x447968u) {
        ctx->pc = 0x447968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447964u;
        // 0x447968: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44796Cu;
        goto label_44796c;
    }
    ctx->pc = 0x447964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44796Cu);
        ctx->pc = 0x447968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447964u;
        // 0x447968: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447964u, 0x44796Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44796Cu;
label_44796c:
    // 0x44796c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x44796cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_447970:
    // 0x447970: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x447970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_447974:
    // 0x447974: 0x24c6e9d8  addiu       $a2, $a2, -0x1628
    ctx->pc = 0x447974u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961624));
label_447978:
    // 0x447978: 0x1000008d  b           . + 4 + (0x8D << 2)
label_44797c:
    if (ctx->pc == 0x44797Cu) {
        ctx->pc = 0x44797Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447978u;
        // 0x44797c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447980u;
        goto label_447980;
    }
    ctx->pc = 0x447978u;
    {
        const bool branch_taken_0x447978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44797Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447978u;
        // 0x44797c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447978) {
            ctx->pc = 0x447BB0u;
            goto label_447bb0;
        }
    }
    ctx->pc = 0x447980u;
label_447980:
    // 0x447980: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x447980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_447984:
    // 0x447984: 0x84640140  lh          $a0, 0x140($v1)
    ctx->pc = 0x447984u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 320)));
label_447988:
    // 0x447988: 0x8c620144  lw          $v0, 0x144($v1)
    ctx->pc = 0x447988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 324)));
label_44798c:
    // 0x44798c: 0x40f809  jalr        $v0
label_447990:
    if (ctx->pc == 0x447990u) {
        ctx->pc = 0x447990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44798Cu;
        // 0x447990: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447994u;
        goto label_447994;
    }
    ctx->pc = 0x44798Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x447994u);
        ctx->pc = 0x447990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44798Cu;
        // 0x447990: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44798Cu, 0x447994u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x447994u;
label_447994:
    // 0x447994: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x447994u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_447998:
    // 0x447998: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x447998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44799c:
    // 0x44799c: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
label_4479a0:
    if (ctx->pc == 0x4479A0u) {
        ctx->pc = 0x4479A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44799Cu;
        // 0x4479a0: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4479A4u;
        goto label_4479a4;
    }
    ctx->pc = 0x44799Cu;
    {
        const bool branch_taken_0x44799c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4479A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44799Cu;
        // 0x4479a0: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x44799c) {
            ctx->pc = 0x4479DCu;
            goto label_4479dc;
        }
    }
    ctx->pc = 0x4479A4u;
label_4479a4:
    // 0x4479a4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_4479a8:
    if (ctx->pc == 0x4479A8u) {
        ctx->pc = 0x4479A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4479A4u;
        // 0x4479a8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4479ACu;
        goto label_4479ac;
    }
    ctx->pc = 0x4479A4u;
    {
        const bool branch_taken_0x4479a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4479A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4479A4u;
        // 0x4479a8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4479a4) {
            ctx->pc = 0x4479BCu;
            goto label_4479bc;
        }
    }
    ctx->pc = 0x4479ACu;
label_4479ac:
    // 0x4479ac: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_4479b0:
    if (ctx->pc == 0x4479B0u) {
        ctx->pc = 0x4479B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4479ACu;
        // 0x4479b0: 0x26a34670  addiu       $v1, $s5, 0x4670 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 18032));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4479B4u;
        goto label_4479b4;
    }
    ctx->pc = 0x4479ACu;
    {
        const bool branch_taken_0x4479ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4479B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4479ACu;
        // 0x4479b0: 0x26a34670  addiu       $v1, $s5, 0x4670 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 18032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4479ac) {
            ctx->pc = 0x4479CCu;
            goto label_4479cc;
        }
    }
    ctx->pc = 0x4479B4u;
label_4479b4:
    // 0x4479b4: 0x100000fc  b           . + 4 + (0xFC << 2)
label_4479b8:
    if (ctx->pc == 0x4479B8u) {
        ctx->pc = 0x4479B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4479B4u;
        // 0x4479b8: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4479BCu;
        goto label_4479bc;
    }
    ctx->pc = 0x4479B4u;
    {
        const bool branch_taken_0x4479b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4479B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4479B4u;
        // 0x4479b8: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4479b4) {
            ctx->pc = 0x447DA8u;
            goto label_447da8;
        }
    }
    ctx->pc = 0x4479BCu;
label_4479bc:
    // 0x4479bc: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
label_4479c0:
    if (ctx->pc == 0x4479C0u) {
        ctx->pc = 0x4479C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4479BCu;
        // 0x4479c0: 0x26a34670  addiu       $v1, $s5, 0x4670 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 18032));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4479C4u;
        goto label_4479c4;
    }
    ctx->pc = 0x4479BCu;
    {
        const bool branch_taken_0x4479bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4479C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4479BCu;
        // 0x4479c0: 0x26a34670  addiu       $v1, $s5, 0x4670 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 18032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4479bc) {
            ctx->pc = 0x4479ECu;
            goto label_4479ec;
        }
    }
    ctx->pc = 0x4479C4u;
label_4479c4:
    // 0x4479c4: 0x100000f8  b           . + 4 + (0xF8 << 2)
label_4479c8:
    if (ctx->pc == 0x4479C8u) {
        ctx->pc = 0x4479C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4479C4u;
        // 0x4479c8: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4479CCu;
        goto label_4479cc;
    }
    ctx->pc = 0x4479C4u;
    {
        const bool branch_taken_0x4479c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4479C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4479C4u;
        // 0x4479c8: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4479c4) {
            ctx->pc = 0x447DA8u;
            goto label_447da8;
        }
    }
    ctx->pc = 0x4479CCu;
label_4479cc:
    // 0x4479cc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4479ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4479d0:
    // 0x4479d0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4479d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4479d4:
    // 0x4479d4: 0x100000ee  b           . + 4 + (0xEE << 2)
label_4479d8:
    if (ctx->pc == 0x4479D8u) {
        ctx->pc = 0x4479D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4479D4u;
        // 0x4479d8: 0x24a5e9e8  addiu       $a1, $a1, -0x1618 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961640));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4479DCu;
        goto label_4479dc;
    }
    ctx->pc = 0x4479D4u;
    {
        const bool branch_taken_0x4479d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4479D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4479D4u;
        // 0x4479d8: 0x24a5e9e8  addiu       $a1, $a1, -0x1618 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961640));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4479d4) {
            ctx->pc = 0x447D90u;
            goto label_447d90;
        }
    }
    ctx->pc = 0x4479DCu;
label_4479dc:
    // 0x4479dc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4479dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4479e0:
    // 0x4479e0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4479e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4479e4:
    // 0x4479e4: 0x100000ea  b           . + 4 + (0xEA << 2)
label_4479e8:
    if (ctx->pc == 0x4479E8u) {
        ctx->pc = 0x4479E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4479E4u;
        // 0x4479e8: 0x24a5e9f0  addiu       $a1, $a1, -0x1610 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961648));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4479ECu;
        goto label_4479ec;
    }
    ctx->pc = 0x4479E4u;
    {
        const bool branch_taken_0x4479e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4479E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4479E4u;
        // 0x4479e8: 0x24a5e9f0  addiu       $a1, $a1, -0x1610 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4479e4) {
            ctx->pc = 0x447D90u;
            goto label_447d90;
        }
    }
    ctx->pc = 0x4479ECu;
label_4479ec:
    // 0x4479ec: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4479ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4479f0:
    // 0x4479f0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4479f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4479f4:
    // 0x4479f4: 0x100000e6  b           . + 4 + (0xE6 << 2)
label_4479f8:
    if (ctx->pc == 0x4479F8u) {
        ctx->pc = 0x4479F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4479F4u;
        // 0x4479f8: 0x24a5e9f8  addiu       $a1, $a1, -0x1608 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961656));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4479FCu;
        goto label_4479fc;
    }
    ctx->pc = 0x4479F4u;
    {
        const bool branch_taken_0x4479f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4479F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4479F4u;
        // 0x4479f8: 0x24a5e9f8  addiu       $a1, $a1, -0x1608 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961656));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4479f4) {
            ctx->pc = 0x447D90u;
            goto label_447d90;
        }
    }
    ctx->pc = 0x4479FCu;
label_4479fc:
    // 0x4479fc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x4479fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_447a00:
    // 0x447a00: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x447a00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_447a04:
    // 0x447a04: 0x100000e2  b           . + 4 + (0xE2 << 2)
label_447a08:
    if (ctx->pc == 0x447A08u) {
        ctx->pc = 0x447A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447A04u;
        // 0x447a08: 0x24a5f108  addiu       $a1, $a1, -0xEF8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963464));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447A0Cu;
        goto label_447a0c;
    }
    ctx->pc = 0x447A04u;
    {
        const bool branch_taken_0x447a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x447A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447A04u;
        // 0x447a08: 0x24a5f108  addiu       $a1, $a1, -0xEF8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963464));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447a04) {
            ctx->pc = 0x447D90u;
            goto label_447d90;
        }
    }
    ctx->pc = 0x447A0Cu;
label_447a0c:
    // 0x447a0c: 0xc115ad6  jal         func_456B58
label_447a10:
    if (ctx->pc == 0x447A10u) {
        ctx->pc = 0x447A14u;
        goto label_447a14;
    }
    ctx->pc = 0x447A0Cu;
    SET_GPR_U32(ctx, 31, 0x447A14u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x447A0Cu, 0x447A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447A14u;
label_447a14:
    // 0x447a14: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x447a14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_447a18:
    // 0x447a18: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x447a18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_447a1c:
    // 0x447a1c: 0x8c65008c  lw          $a1, 0x8C($v1)
    ctx->pc = 0x447a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_447a20:
    // 0x447a20: 0xa0f809  jalr        $a1
label_447a24:
    if (ctx->pc == 0x447A24u) {
        ctx->pc = 0x447A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447A20u;
        // 0x447a24: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447A28u;
        goto label_447a28;
    }
    ctx->pc = 0x447A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x447A28u);
        ctx->pc = 0x447A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447A20u;
        // 0x447a24: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447A20u, 0x447A28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x447A28u;
label_447a28:
    // 0x447a28: 0xc1169d8  jal         func_45A760
label_447a2c:
    if (ctx->pc == 0x447A2Cu) {
        ctx->pc = 0x447A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447A28u;
        // 0x447a2c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447A30u;
        goto label_447a30;
    }
    ctx->pc = 0x447A28u;
    SET_GPR_U32(ctx, 31, 0x447A30u);
    ctx->pc = 0x447A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x447A28u;
    // 0x447a2c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45A760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45A760u, 0x447A28u, 0x447A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447A30u;
label_447a30:
    // 0x447a30: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_447a34:
    if (ctx->pc == 0x447A34u) {
        ctx->pc = 0x447A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447A30u;
        // 0x447a34: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447A38u;
        goto label_447a38;
    }
    ctx->pc = 0x447A30u;
    {
        const bool branch_taken_0x447a30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x447A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447A30u;
        // 0x447a34: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447a30) {
            ctx->pc = 0x447A44u;
            goto label_447a44;
        }
    }
    ctx->pc = 0x447A38u;
label_447a38:
    // 0x447a38: 0x846401c8  lh          $a0, 0x1C8($v1)
    ctx->pc = 0x447a38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 456)));
label_447a3c:
    // 0x447a3c: 0x10000003  b           . + 4 + (0x3 << 2)
label_447a40:
    if (ctx->pc == 0x447A40u) {
        ctx->pc = 0x447A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447A3Cu;
        // 0x447a40: 0x8c6201cc  lw          $v0, 0x1CC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 460)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447A44u;
        goto label_447a44;
    }
    ctx->pc = 0x447A3Cu;
    {
        const bool branch_taken_0x447a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x447A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447A3Cu;
        // 0x447a40: 0x8c6201cc  lw          $v0, 0x1CC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 460)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447a3c) {
            ctx->pc = 0x447A4Cu;
            goto label_447a4c;
        }
    }
    ctx->pc = 0x447A44u;
label_447a44:
    // 0x447a44: 0x846401c0  lh          $a0, 0x1C0($v1)
    ctx->pc = 0x447a44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 448)));
label_447a48:
    // 0x447a48: 0x8c6201c4  lw          $v0, 0x1C4($v1)
    ctx->pc = 0x447a48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 452)));
label_447a4c:
    // 0x447a4c: 0x40f809  jalr        $v0
label_447a50:
    if (ctx->pc == 0x447A50u) {
        ctx->pc = 0x447A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447A4Cu;
        // 0x447a50: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447A54u;
        goto label_447a54;
    }
    ctx->pc = 0x447A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x447A54u);
        ctx->pc = 0x447A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447A4Cu;
        // 0x447a50: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447A4Cu, 0x447A54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x447A54u;
label_447a54:
    // 0x447a54: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x447a54u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_447a58:
    // 0x447a58: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x447a58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_447a5c:
    // 0x447a5c: 0x104000d0  beqz        $v0, . + 4 + (0xD0 << 2)
label_447a60:
    if (ctx->pc == 0x447A60u) {
        ctx->pc = 0x447A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447A5Cu;
        // 0x447a60: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447A64u;
        goto label_447a64;
    }
    ctx->pc = 0x447A5Cu;
    {
        const bool branch_taken_0x447a5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x447A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447A5Cu;
        // 0x447a60: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447a5c) {
            ctx->pc = 0x447DA0u;
            goto label_447da0;
        }
    }
    ctx->pc = 0x447A64u;
label_447a64:
    // 0x447a64: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x447a64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_447a68:
    // 0x447a68: 0x2442f210  addiu       $v0, $v0, -0xDF0
    ctx->pc = 0x447a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963728));
label_447a6c:
    // 0x447a6c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x447a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_447a70:
    // 0x447a70: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x447a70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_447a74:
    // 0x447a74: 0x800008  jr          $a0
label_447a78:
    if (ctx->pc == 0x447A78u) {
        ctx->pc = 0x447A7Cu;
        goto label_447a7c;
    }
    ctx->pc = 0x447A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x447A7Cu: goto label_447a7c;
            case 0x447A8Cu: goto label_447a8c;
            case 0x447A9Cu: goto label_447a9c;
            case 0x447AACu: goto label_447aac;
            case 0x447ABCu: goto label_447abc;
            case 0x447ACCu: goto label_447acc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447A74u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x447A7Cu;
label_447a7c:
    // 0x447a7c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x447a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_447a80:
    // 0x447a80: 0x26a44670  addiu       $a0, $s5, 0x4670
    ctx->pc = 0x447a80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 18032));
label_447a84:
    // 0x447a84: 0x100000c2  b           . + 4 + (0xC2 << 2)
label_447a88:
    if (ctx->pc == 0x447A88u) {
        ctx->pc = 0x447A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447A84u;
        // 0x447a88: 0x24a5ea00  addiu       $a1, $a1, -0x1600 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961664));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447A8Cu;
        goto label_447a8c;
    }
    ctx->pc = 0x447A84u;
    {
        const bool branch_taken_0x447a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x447A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447A84u;
        // 0x447a88: 0x24a5ea00  addiu       $a1, $a1, -0x1600 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961664));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447a84) {
            ctx->pc = 0x447D90u;
            goto label_447d90;
        }
    }
    ctx->pc = 0x447A8Cu;
label_447a8c:
    // 0x447a8c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x447a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_447a90:
    // 0x447a90: 0x26a44670  addiu       $a0, $s5, 0x4670
    ctx->pc = 0x447a90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 18032));
label_447a94:
    // 0x447a94: 0x100000be  b           . + 4 + (0xBE << 2)
label_447a98:
    if (ctx->pc == 0x447A98u) {
        ctx->pc = 0x447A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447A94u;
        // 0x447a98: 0x24a5ea08  addiu       $a1, $a1, -0x15F8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961672));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447A9Cu;
        goto label_447a9c;
    }
    ctx->pc = 0x447A94u;
    {
        const bool branch_taken_0x447a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x447A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447A94u;
        // 0x447a98: 0x24a5ea08  addiu       $a1, $a1, -0x15F8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961672));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447a94) {
            ctx->pc = 0x447D90u;
            goto label_447d90;
        }
    }
    ctx->pc = 0x447A9Cu;
label_447a9c:
    // 0x447a9c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x447a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_447aa0:
    // 0x447aa0: 0x26a44670  addiu       $a0, $s5, 0x4670
    ctx->pc = 0x447aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 18032));
label_447aa4:
    // 0x447aa4: 0x100000ba  b           . + 4 + (0xBA << 2)
label_447aa8:
    if (ctx->pc == 0x447AA8u) {
        ctx->pc = 0x447AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447AA4u;
        // 0x447aa8: 0x24a5ea10  addiu       $a1, $a1, -0x15F0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961680));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447AACu;
        goto label_447aac;
    }
    ctx->pc = 0x447AA4u;
    {
        const bool branch_taken_0x447aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x447AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447AA4u;
        // 0x447aa8: 0x24a5ea10  addiu       $a1, $a1, -0x15F0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961680));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447aa4) {
            ctx->pc = 0x447D90u;
            goto label_447d90;
        }
    }
    ctx->pc = 0x447AACu;
label_447aac:
    // 0x447aac: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x447aacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_447ab0:
    // 0x447ab0: 0x26a44670  addiu       $a0, $s5, 0x4670
    ctx->pc = 0x447ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 18032));
label_447ab4:
    // 0x447ab4: 0x100000b6  b           . + 4 + (0xB6 << 2)
label_447ab8:
    if (ctx->pc == 0x447AB8u) {
        ctx->pc = 0x447AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447AB4u;
        // 0x447ab8: 0x24a5f138  addiu       $a1, $a1, -0xEC8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447ABCu;
        goto label_447abc;
    }
    ctx->pc = 0x447AB4u;
    {
        const bool branch_taken_0x447ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x447AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447AB4u;
        // 0x447ab8: 0x24a5f138  addiu       $a1, $a1, -0xEC8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447ab4) {
            ctx->pc = 0x447D90u;
            goto label_447d90;
        }
    }
    ctx->pc = 0x447ABCu;
label_447abc:
    // 0x447abc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x447abcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_447ac0:
    // 0x447ac0: 0x26a44670  addiu       $a0, $s5, 0x4670
    ctx->pc = 0x447ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 18032));
label_447ac4:
    // 0x447ac4: 0x100000b2  b           . + 4 + (0xB2 << 2)
label_447ac8:
    if (ctx->pc == 0x447AC8u) {
        ctx->pc = 0x447AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447AC4u;
        // 0x447ac8: 0x24a5ea18  addiu       $a1, $a1, -0x15E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961688));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447ACCu;
        goto label_447acc;
    }
    ctx->pc = 0x447AC4u;
    {
        const bool branch_taken_0x447ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x447AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447AC4u;
        // 0x447ac8: 0x24a5ea18  addiu       $a1, $a1, -0x15E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961688));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447ac4) {
            ctx->pc = 0x447D90u;
            goto label_447d90;
        }
    }
    ctx->pc = 0x447ACCu;
label_447acc:
    // 0x447acc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x447accu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_447ad0:
    // 0x447ad0: 0x26a44670  addiu       $a0, $s5, 0x4670
    ctx->pc = 0x447ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 18032));
label_447ad4:
    // 0x447ad4: 0x100000ae  b           . + 4 + (0xAE << 2)
label_447ad8:
    if (ctx->pc == 0x447AD8u) {
        ctx->pc = 0x447AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447AD4u;
        // 0x447ad8: 0x24a5ea20  addiu       $a1, $a1, -0x15E0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961696));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447ADCu;
        goto label_447adc;
    }
    ctx->pc = 0x447AD4u;
    {
        const bool branch_taken_0x447ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x447AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447AD4u;
        // 0x447ad8: 0x24a5ea20  addiu       $a1, $a1, -0x15E0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961696));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447ad4) {
            ctx->pc = 0x447D90u;
            goto label_447d90;
        }
    }
    ctx->pc = 0x447ADCu;
label_447adc:
    // 0x447adc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x447adcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_447ae0:
    // 0x447ae0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x447ae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_447ae4:
    // 0x447ae4: 0x100000aa  b           . + 4 + (0xAA << 2)
label_447ae8:
    if (ctx->pc == 0x447AE8u) {
        ctx->pc = 0x447AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447AE4u;
        // 0x447ae8: 0x24a5f148  addiu       $a1, $a1, -0xEB8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963528));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447AECu;
        goto label_447aec;
    }
    ctx->pc = 0x447AE4u;
    {
        const bool branch_taken_0x447ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x447AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447AE4u;
        // 0x447ae8: 0x24a5f148  addiu       $a1, $a1, -0xEB8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963528));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447ae4) {
            ctx->pc = 0x447D90u;
            goto label_447d90;
        }
    }
    ctx->pc = 0x447AECu;
label_447aec:
    // 0x447aec: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x447aecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_447af0:
    // 0x447af0: 0x8c6200dc  lw          $v0, 0xDC($v1)
    ctx->pc = 0x447af0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_447af4:
    // 0x447af4: 0x40f809  jalr        $v0
label_447af8:
    if (ctx->pc == 0x447AF8u) {
        ctx->pc = 0x447AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447AF4u;
        // 0x447af8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447AFCu;
        goto label_447afc;
    }
    ctx->pc = 0x447AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x447AFCu);
        ctx->pc = 0x447AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447AF4u;
        // 0x447af8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447AF4u, 0x447AFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x447AFCu;
label_447afc:
    // 0x447afc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x447afcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_447b00:
    // 0x447b00: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x447b00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_447b04:
    // 0x447b04: 0x24c6e9d8  addiu       $a2, $a2, -0x1628
    ctx->pc = 0x447b04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961624));
label_447b08:
    // 0x447b08: 0x10000029  b           . + 4 + (0x29 << 2)
label_447b0c:
    if (ctx->pc == 0x447B0Cu) {
        ctx->pc = 0x447B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447B08u;
        // 0x447b0c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447B10u;
        goto label_447b10;
    }
    ctx->pc = 0x447B08u;
    {
        const bool branch_taken_0x447b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x447B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447B08u;
        // 0x447b0c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447b08) {
            ctx->pc = 0x447BB0u;
            goto label_447bb0;
        }
    }
    ctx->pc = 0x447B10u;
label_447b10:
    // 0x447b10: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x447b10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_447b14:
    // 0x447b14: 0x846400d0  lh          $a0, 0xD0($v1)
    ctx->pc = 0x447b14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 208)));
label_447b18:
    // 0x447b18: 0x8c6200d4  lw          $v0, 0xD4($v1)
    ctx->pc = 0x447b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 212)));
label_447b1c:
    // 0x447b1c: 0x40f809  jalr        $v0
label_447b20:
    if (ctx->pc == 0x447B20u) {
        ctx->pc = 0x447B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447B1Cu;
        // 0x447b20: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447B24u;
        goto label_447b24;
    }
    ctx->pc = 0x447B1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x447B24u);
        ctx->pc = 0x447B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447B1Cu;
        // 0x447b20: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447B1Cu, 0x447B24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x447B24u;
label_447b24:
    // 0x447b24: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x447b24u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_447b28:
    // 0x447b28: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x447b28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_447b2c:
    // 0x447b2c: 0x24c6e9d8  addiu       $a2, $a2, -0x1628
    ctx->pc = 0x447b2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961624));
label_447b30:
    // 0x447b30: 0x1000001f  b           . + 4 + (0x1F << 2)
label_447b34:
    if (ctx->pc == 0x447B34u) {
        ctx->pc = 0x447B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447B30u;
        // 0x447b34: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447B38u;
        goto label_447b38;
    }
    ctx->pc = 0x447B30u;
    {
        const bool branch_taken_0x447b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x447B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447B30u;
        // 0x447b34: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447b30) {
            ctx->pc = 0x447BB0u;
            goto label_447bb0;
        }
    }
    ctx->pc = 0x447B38u;
label_447b38:
    // 0x447b38: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x447b38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_447b3c:
    // 0x447b3c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x447b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_447b40:
    // 0x447b40: 0x10000093  b           . + 4 + (0x93 << 2)
label_447b44:
    if (ctx->pc == 0x447B44u) {
        ctx->pc = 0x447B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447B40u;
        // 0x447b44: 0x24a5f178  addiu       $a1, $a1, -0xE88 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963576));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447B48u;
        goto label_447b48;
    }
    ctx->pc = 0x447B40u;
    {
        const bool branch_taken_0x447b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x447B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447B40u;
        // 0x447b44: 0x24a5f178  addiu       $a1, $a1, -0xE88 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447b40) {
            ctx->pc = 0x447D90u;
            goto label_447d90;
        }
    }
    ctx->pc = 0x447B48u;
label_447b48:
    // 0x447b48: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x447b48u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_447b4c:
    // 0x447b4c: 0x2610ea28  addiu       $s0, $s0, -0x15D8
    ctx->pc = 0x447b4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961704));
label_447b50:
    // 0x447b50: 0x846400e0  lh          $a0, 0xE0($v1)
    ctx->pc = 0x447b50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 224)));
label_447b54:
    // 0x447b54: 0x8c6200e4  lw          $v0, 0xE4($v1)
    ctx->pc = 0x447b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 228)));
label_447b58:
    // 0x447b58: 0x40f809  jalr        $v0
label_447b5c:
    if (ctx->pc == 0x447B5Cu) {
        ctx->pc = 0x447B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447B58u;
        // 0x447b5c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447B60u;
        goto label_447b60;
    }
    ctx->pc = 0x447B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x447B60u);
        ctx->pc = 0x447B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447B58u;
        // 0x447b5c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447B58u, 0x447B60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x447B60u;
label_447b60:
    // 0x447b60: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x447b60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_447b64:
    // 0x447b64: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x447b64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_447b68:
    // 0x447b68: 0x10000011  b           . + 4 + (0x11 << 2)
label_447b6c:
    if (ctx->pc == 0x447B6Cu) {
        ctx->pc = 0x447B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447B68u;
        // 0x447b6c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447B70u;
        goto label_447b70;
    }
    ctx->pc = 0x447B68u;
    {
        const bool branch_taken_0x447b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x447B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447B68u;
        // 0x447b6c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447b68) {
            ctx->pc = 0x447BB0u;
            goto label_447bb0;
        }
    }
    ctx->pc = 0x447B70u;
label_447b70:
    // 0x447b70: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x447b70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_447b74:
    // 0x447b74: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x447b74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_447b78:
    // 0x447b78: 0x84640258  lh          $a0, 0x258($v1)
    ctx->pc = 0x447b78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 600)));
label_447b7c:
    // 0x447b7c: 0x8c62025c  lw          $v0, 0x25C($v1)
    ctx->pc = 0x447b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 604)));
label_447b80:
    // 0x447b80: 0x40f809  jalr        $v0
label_447b84:
    if (ctx->pc == 0x447B84u) {
        ctx->pc = 0x447B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447B80u;
        // 0x447b84: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447B88u;
        goto label_447b88;
    }
    ctx->pc = 0x447B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x447B88u);
        ctx->pc = 0x447B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447B80u;
        // 0x447b84: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447B80u, 0x447B88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x447B88u;
label_447b88:
    // 0x447b88: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x447b88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_447b8c:
    // 0x447b8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x447b8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_447b90:
    // 0x447b90: 0x2470e780  addiu       $s0, $v1, -0x1880
    ctx->pc = 0x447b90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961024));
label_447b94:
    // 0x447b94: 0xc1eb932  jal         func_7AE4C8
label_447b98:
    if (ctx->pc == 0x447B98u) {
        ctx->pc = 0x447B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447B94u;
        // 0x447b98: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447B9Cu;
        goto label_447b9c;
    }
    ctx->pc = 0x447B94u;
    SET_GPR_U32(ctx, 31, 0x447B9Cu);
    ctx->pc = 0x447B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x447B94u;
    // 0x447b98: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x447B94u, 0x447B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447B9Cu;
label_447b9c:
    // 0x447b9c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_447ba0:
    if (ctx->pc == 0x447BA0u) {
        ctx->pc = 0x447BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447B9Cu;
        // 0x447ba0: 0x3c060011  lui         $a2, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447BA4u;
        goto label_447ba4;
    }
    ctx->pc = 0x447B9Cu;
    {
        const bool branch_taken_0x447b9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x447BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447B9Cu;
        // 0x447ba0: 0x3c060011  lui         $a2, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447b9c) {
            ctx->pc = 0x447BC0u;
            goto label_447bc0;
        }
    }
    ctx->pc = 0x447BA4u;
label_447ba4:
    // 0x447ba4: 0x83a70030  lb          $a3, 0x30($sp)
    ctx->pc = 0x447ba4u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
label_447ba8:
    // 0x447ba8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x447ba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_447bac:
    // 0x447bac: 0x24c6f1a0  addiu       $a2, $a2, -0xE60
    ctx->pc = 0x447bacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294963616));
label_447bb0:
    // 0x447bb0: 0xc1eb8ae  jal         func_7AE2B8
label_447bb4:
    if (ctx->pc == 0x447BB4u) {
        ctx->pc = 0x447BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447BB0u;
        // 0x447bb4: 0x2405003f  addiu       $a1, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447BB8u;
        goto label_447bb8;
    }
    ctx->pc = 0x447BB0u;
    SET_GPR_U32(ctx, 31, 0x447BB8u);
    ctx->pc = 0x447BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x447BB0u;
    // 0x447bb4: 0x2405003f  addiu       $a1, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x447BB0u, 0x447BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447BB8u;
label_447bb8:
    // 0x447bb8: 0x1000007a  b           . + 4 + (0x7A << 2)
label_447bbc:
    if (ctx->pc == 0x447BBCu) {
        ctx->pc = 0x447BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447BB8u;
        // 0x447bbc: 0x26a34670  addiu       $v1, $s5, 0x4670 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 18032));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447BC0u;
        goto label_447bc0;
    }
    ctx->pc = 0x447BB8u;
    {
        const bool branch_taken_0x447bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x447BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447BB8u;
        // 0x447bbc: 0x26a34670  addiu       $v1, $s5, 0x4670 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 18032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447bb8) {
            ctx->pc = 0x447DA4u;
            goto label_447da4;
        }
    }
    ctx->pc = 0x447BC0u;
label_447bc0:
    // 0x447bc0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x447bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_447bc4:
    // 0x447bc4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x447bc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_447bc8:
    // 0x447bc8: 0xc1eba28  jal         func_7AE8A0
label_447bcc:
    if (ctx->pc == 0x447BCCu) {
        ctx->pc = 0x447BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447BC8u;
        // 0x447bcc: 0x2406003f  addiu       $a2, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447BD0u;
        goto label_447bd0;
    }
    ctx->pc = 0x447BC8u;
    SET_GPR_U32(ctx, 31, 0x447BD0u);
    ctx->pc = 0x447BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x447BC8u;
    // 0x447bcc: 0x2406003f  addiu       $a2, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x447BC8u, 0x447BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447BD0u;
label_447bd0:
    // 0x447bd0: 0x10000074  b           . + 4 + (0x74 << 2)
label_447bd4:
    if (ctx->pc == 0x447BD4u) {
        ctx->pc = 0x447BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447BD0u;
        // 0x447bd4: 0x26a34670  addiu       $v1, $s5, 0x4670 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 18032));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447BD8u;
        goto label_447bd8;
    }
    ctx->pc = 0x447BD0u;
    {
        const bool branch_taken_0x447bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x447BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447BD0u;
        // 0x447bd4: 0x26a34670  addiu       $v1, $s5, 0x4670 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 18032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447bd0) {
            ctx->pc = 0x447DA4u;
            goto label_447da4;
        }
    }
    ctx->pc = 0x447BD8u;
label_447bd8:
    // 0x447bd8: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x447bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_447bdc:
    // 0x447bdc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x447bdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_447be0:
    // 0x447be0: 0x84440258  lh          $a0, 0x258($v0)
    ctx->pc = 0x447be0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 600)));
label_447be4:
    // 0x447be4: 0x8c43025c  lw          $v1, 0x25C($v0)
    ctx->pc = 0x447be4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 604)));
label_447be8:
    // 0x447be8: 0x60f809  jalr        $v1
label_447bec:
    if (ctx->pc == 0x447BECu) {
        ctx->pc = 0x447BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447BE8u;
        // 0x447bec: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447BF0u;
        goto label_447bf0;
    }
    ctx->pc = 0x447BE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x447BF0u);
        ctx->pc = 0x447BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447BE8u;
        // 0x447bec: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447BE8u, 0x447BF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x447BF0u;
label_447bf0:
    // 0x447bf0: 0x1000006c  b           . + 4 + (0x6C << 2)
label_447bf4:
    if (ctx->pc == 0x447BF4u) {
        ctx->pc = 0x447BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447BF0u;
        // 0x447bf4: 0x26a34670  addiu       $v1, $s5, 0x4670 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 18032));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447BF8u;
        goto label_447bf8;
    }
    ctx->pc = 0x447BF0u;
    {
        const bool branch_taken_0x447bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x447BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447BF0u;
        // 0x447bf4: 0x26a34670  addiu       $v1, $s5, 0x4670 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 18032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447bf0) {
            ctx->pc = 0x447DA4u;
            goto label_447da4;
        }
    }
    ctx->pc = 0x447BF8u;
label_447bf8:
    // 0x447bf8: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x447bf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_447bfc:
    // 0x447bfc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x447bfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_447c00:
    // 0x447c00: 0x10000063  b           . + 4 + (0x63 << 2)
label_447c04:
    if (ctx->pc == 0x447C04u) {
        ctx->pc = 0x447C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447C00u;
        // 0x447c04: 0x24a5f1d0  addiu       $a1, $a1, -0xE30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963664));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447C08u;
        goto label_447c08;
    }
    ctx->pc = 0x447C00u;
    {
        const bool branch_taken_0x447c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x447C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447C00u;
        // 0x447c04: 0x24a5f1d0  addiu       $a1, $a1, -0xE30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963664));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447c00) {
            ctx->pc = 0x447D90u;
            goto label_447d90;
        }
    }
    ctx->pc = 0x447C08u;
label_447c08:
    // 0x447c08: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x447c08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_447c0c:
    // 0x447c0c: 0xc0ec162  jal         func_3B0588
label_447c10:
    if (ctx->pc == 0x447C10u) {
        ctx->pc = 0x447C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447C0Cu;
        // 0x447c10: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447C14u;
        goto label_447c14;
    }
    ctx->pc = 0x447C0Cu;
    SET_GPR_U32(ctx, 31, 0x447C14u);
    ctx->pc = 0x447C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x447C0Cu;
    // 0x447c10: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0588u, 0x447C0Cu, 0x447C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447C14u;
label_447c14:
    // 0x447c14: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x447c14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_447c18:
    // 0x447c18: 0x12200024  beqz        $s1, . + 4 + (0x24 << 2)
label_447c1c:
    if (ctx->pc == 0x447C1Cu) {
        ctx->pc = 0x447C20u;
        goto label_447c20;
    }
    ctx->pc = 0x447C18u;
    {
        const bool branch_taken_0x447c18 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x447c18) {
            ctx->pc = 0x447CACu;
            goto label_447cac;
        }
    }
    ctx->pc = 0x447C20u;
label_447c20:
    // 0x447c20: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x447c20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_447c24:
    // 0x447c24: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x447c24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_447c28:
    // 0x447c28: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x447c28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_447c2c:
    // 0x447c2c: 0x40f809  jalr        $v0
label_447c30:
    if (ctx->pc == 0x447C30u) {
        ctx->pc = 0x447C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447C2Cu;
        // 0x447c30: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447C34u;
        goto label_447c34;
    }
    ctx->pc = 0x447C2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x447C34u);
        ctx->pc = 0x447C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447C2Cu;
        // 0x447c30: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447C2Cu, 0x447C34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x447C34u;
label_447c34:
    // 0x447c34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x447c34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_447c38:
    // 0x447c38: 0xc0d9d72  jal         func_3675C8
label_447c3c:
    if (ctx->pc == 0x447C3Cu) {
        ctx->pc = 0x447C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447C38u;
        // 0x447c3c: 0x26250110  addiu       $a1, $s1, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447C40u;
        goto label_447c40;
    }
    ctx->pc = 0x447C38u;
    SET_GPR_U32(ctx, 31, 0x447C40u);
    ctx->pc = 0x447C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x447C38u;
    // 0x447c3c: 0x26250110  addiu       $a1, $s1, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3675C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3675C8u, 0x447C38u, 0x447C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447C40u;
label_447c40:
    // 0x447c40: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_447c44:
    if (ctx->pc == 0x447C44u) {
        ctx->pc = 0x447C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447C40u;
        // 0x447c44: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447C48u;
        goto label_447c48;
    }
    ctx->pc = 0x447C40u;
    {
        const bool branch_taken_0x447c40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x447C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447C40u;
        // 0x447c44: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447c40) {
            ctx->pc = 0x447C54u;
            goto label_447c54;
        }
    }
    ctx->pc = 0x447C48u;
label_447c48:
    // 0x447c48: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x447c48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_447c4c:
    // 0x447c4c: 0x10000014  b           . + 4 + (0x14 << 2)
label_447c50:
    if (ctx->pc == 0x447C50u) {
        ctx->pc = 0x447C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447C4Cu;
        // 0x447c50: 0x24a5f200  addiu       $a1, $a1, -0xE00 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963712));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447C54u;
        goto label_447c54;
    }
    ctx->pc = 0x447C4Cu;
    {
        const bool branch_taken_0x447c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x447C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447C4Cu;
        // 0x447c50: 0x24a5f200  addiu       $a1, $a1, -0xE00 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963712));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447c4c) {
            ctx->pc = 0x447CA0u;
            goto label_447ca0;
        }
    }
    ctx->pc = 0x447C54u;
label_447c54:
    // 0x447c54: 0x8e220258  lw          $v0, 0x258($s1)
    ctx->pc = 0x447c54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 600)));
label_447c58:
    // 0x447c58: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x447c58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
label_447c5c:
    // 0x447c5c: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_447c60:
    if (ctx->pc == 0x447C60u) {
        ctx->pc = 0x447C64u;
        goto label_447c64;
    }
    ctx->pc = 0x447C5Cu;
    {
        const bool branch_taken_0x447c5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x447c5c) {
            ctx->pc = 0x447CACu;
            goto label_447cac;
        }
    }
    ctx->pc = 0x447C64u;
label_447c64:
    // 0x447c64: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x447c64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_447c68:
    // 0x447c68: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x447c68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_447c6c:
    // 0x447c6c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x447c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_447c70:
    // 0x447c70: 0x40f809  jalr        $v0
label_447c74:
    if (ctx->pc == 0x447C74u) {
        ctx->pc = 0x447C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447C70u;
        // 0x447c74: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447C78u;
        goto label_447c78;
    }
    ctx->pc = 0x447C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x447C78u);
        ctx->pc = 0x447C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447C70u;
        // 0x447c74: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447C70u, 0x447C78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x447C78u;
label_447c78:
    // 0x447c78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x447c78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_447c7c:
    // 0x447c7c: 0xc0eb9b6  jal         func_3AE6D8
label_447c80:
    if (ctx->pc == 0x447C80u) {
        ctx->pc = 0x447C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447C7Cu;
        // 0x447c80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447C84u;
        goto label_447c84;
    }
    ctx->pc = 0x447C7Cu;
    SET_GPR_U32(ctx, 31, 0x447C84u);
    ctx->pc = 0x447C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x447C7Cu;
    // 0x447c80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AE6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AE6D8u, 0x447C7Cu, 0x447C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447C84u;
label_447c84:
    // 0x447c84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x447c84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_447c88:
    // 0x447c88: 0xc0d9d72  jal         func_3675C8
label_447c8c:
    if (ctx->pc == 0x447C8Cu) {
        ctx->pc = 0x447C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447C88u;
        // 0x447c8c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447C90u;
        goto label_447c90;
    }
    ctx->pc = 0x447C88u;
    SET_GPR_U32(ctx, 31, 0x447C90u);
    ctx->pc = 0x447C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x447C88u;
    // 0x447c8c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3675C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3675C8u, 0x447C88u, 0x447C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447C90u;
label_447c90:
    // 0x447c90: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_447c94:
    if (ctx->pc == 0x447C94u) {
        ctx->pc = 0x447C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447C90u;
        // 0x447c94: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447C98u;
        goto label_447c98;
    }
    ctx->pc = 0x447C90u;
    {
        const bool branch_taken_0x447c90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x447C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447C90u;
        // 0x447c94: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447c90) {
            ctx->pc = 0x447CACu;
            goto label_447cac;
        }
    }
    ctx->pc = 0x447C98u;
label_447c98:
    // 0x447c98: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x447c98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_447c9c:
    // 0x447c9c: 0x24a5ea30  addiu       $a1, $a1, -0x15D0
    ctx->pc = 0x447c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961712));
label_447ca0:
    // 0x447ca0: 0xc1eb8e2  jal         func_7AE388
label_447ca4:
    if (ctx->pc == 0x447CA4u) {
        ctx->pc = 0x447CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447CA0u;
        // 0x447ca4: 0x2406003f  addiu       $a2, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447CA8u;
        goto label_447ca8;
    }
    ctx->pc = 0x447CA0u;
    SET_GPR_U32(ctx, 31, 0x447CA8u);
    ctx->pc = 0x447CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x447CA0u;
    // 0x447ca4: 0x2406003f  addiu       $a2, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x447CA0u, 0x447CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447CA8u;
label_447ca8:
    // 0x447ca8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x447ca8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_447cac:
    // 0x447cac: 0x1640003d  bnez        $s2, . + 4 + (0x3D << 2)
label_447cb0:
    if (ctx->pc == 0x447CB0u) {
        ctx->pc = 0x447CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447CACu;
        // 0x447cb0: 0x26a34670  addiu       $v1, $s5, 0x4670 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 18032));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447CB4u;
        goto label_447cb4;
    }
    ctx->pc = 0x447CACu;
    {
        const bool branch_taken_0x447cac = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x447CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447CACu;
        // 0x447cb0: 0x26a34670  addiu       $v1, $s5, 0x4670 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 18032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447cac) {
            ctx->pc = 0x447DA4u;
            goto label_447da4;
        }
    }
    ctx->pc = 0x447CB4u;
label_447cb4:
    // 0x447cb4: 0x1000003b  b           . + 4 + (0x3B << 2)
label_447cb8:
    if (ctx->pc == 0x447CB8u) {
        ctx->pc = 0x447CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447CB4u;
        // 0x447cb8: 0xa2a04670  sb          $zero, 0x4670($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 18032), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447CBCu;
        goto label_447cbc;
    }
    ctx->pc = 0x447CB4u;
    {
        const bool branch_taken_0x447cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x447CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447CB4u;
        // 0x447cb8: 0xa2a04670  sb          $zero, 0x4670($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 18032), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447cb4) {
            ctx->pc = 0x447DA4u;
            goto label_447da4;
        }
    }
    ctx->pc = 0x447CBCu;
label_447cbc:
    // 0x447cbc: 0xc115ad6  jal         func_456B58
label_447cc0:
    if (ctx->pc == 0x447CC0u) {
        ctx->pc = 0x447CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447CBCu;
        // 0x447cc0: 0xa2a04670  sb          $zero, 0x4670($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 18032), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447CC4u;
        goto label_447cc4;
    }
    ctx->pc = 0x447CBCu;
    SET_GPR_U32(ctx, 31, 0x447CC4u);
    ctx->pc = 0x447CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x447CBCu;
    // 0x447cc0: 0xa2a04670  sb          $zero, 0x4670($s5) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 21), 18032), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x447CBCu, 0x447CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447CC4u;
label_447cc4:
    // 0x447cc4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x447cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_447cc8:
    // 0x447cc8: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x447cc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_447ccc:
    // 0x447ccc: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x447cccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_447cd0:
    // 0x447cd0: 0xa0f809  jalr        $a1
label_447cd4:
    if (ctx->pc == 0x447CD4u) {
        ctx->pc = 0x447CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447CD0u;
        // 0x447cd4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447CD8u;
        goto label_447cd8;
    }
    ctx->pc = 0x447CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x447CD8u);
        ctx->pc = 0x447CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447CD0u;
        // 0x447cd4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447CD0u, 0x447CD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x447CD8u;
label_447cd8:
    // 0x447cd8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x447cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_447cdc:
    // 0x447cdc: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x447cdcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_447ce0:
    // 0x447ce0: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x447ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_447ce4:
    // 0x447ce4: 0xa0f809  jalr        $a1
label_447ce8:
    if (ctx->pc == 0x447CE8u) {
        ctx->pc = 0x447CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447CE4u;
        // 0x447ce8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447CECu;
        goto label_447cec;
    }
    ctx->pc = 0x447CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x447CECu);
        ctx->pc = 0x447CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447CE4u;
        // 0x447ce8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447CE4u, 0x447CECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x447CECu;
label_447cec:
    // 0x447cec: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
label_447cf0:
    if (ctx->pc == 0x447CF0u) {
        ctx->pc = 0x447CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447CECu;
        // 0x447cf0: 0x26a34670  addiu       $v1, $s5, 0x4670 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 18032));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447CF4u;
        goto label_447cf4;
    }
    ctx->pc = 0x447CECu;
    {
        const bool branch_taken_0x447cec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x447CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447CECu;
        // 0x447cf0: 0x26a34670  addiu       $v1, $s5, 0x4670 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 18032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447cec) {
            ctx->pc = 0x447DA4u;
            goto label_447da4;
        }
    }
    ctx->pc = 0x447CF4u;
label_447cf4:
    // 0x447cf4: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x447cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_447cf8:
    // 0x447cf8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x447cf8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_447cfc:
    // 0x447cfc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x447cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_447d00:
    // 0x447d00: 0x40f809  jalr        $v0
label_447d04:
    if (ctx->pc == 0x447D04u) {
        ctx->pc = 0x447D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447D00u;
        // 0x447d04: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447D08u;
        goto label_447d08;
    }
    ctx->pc = 0x447D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x447D08u);
        ctx->pc = 0x447D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447D00u;
        // 0x447d04: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447D00u, 0x447D08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x447D08u;
label_447d08:
    // 0x447d08: 0xc115ad6  jal         func_456B58
label_447d0c:
    if (ctx->pc == 0x447D0Cu) {
        ctx->pc = 0x447D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447D08u;
        // 0x447d0c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447D10u;
        goto label_447d10;
    }
    ctx->pc = 0x447D08u;
    SET_GPR_U32(ctx, 31, 0x447D10u);
    ctx->pc = 0x447D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x447D08u;
    // 0x447d0c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x447D08u, 0x447D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447D10u;
label_447d10:
    // 0x447d10: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x447d10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_447d14:
    // 0x447d14: 0x846400c8  lh          $a0, 0xC8($v1)
    ctx->pc = 0x447d14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 200)));
label_447d18:
    // 0x447d18: 0x8c6500cc  lw          $a1, 0xCC($v1)
    ctx->pc = 0x447d18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
label_447d1c:
    // 0x447d1c: 0xa0f809  jalr        $a1
label_447d20:
    if (ctx->pc == 0x447D20u) {
        ctx->pc = 0x447D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447D1Cu;
        // 0x447d20: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447D24u;
        goto label_447d24;
    }
    ctx->pc = 0x447D1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x447D24u);
        ctx->pc = 0x447D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447D1Cu;
        // 0x447d20: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447D1Cu, 0x447D24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x447D24u;
label_447d24:
    // 0x447d24: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x447d24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_447d28:
    // 0x447d28: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x447d28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_447d2c:
    // 0x447d2c: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x447d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_447d30:
    // 0x447d30: 0xa0f809  jalr        $a1
label_447d34:
    if (ctx->pc == 0x447D34u) {
        ctx->pc = 0x447D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447D30u;
        // 0x447d34: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447D38u;
        goto label_447d38;
    }
    ctx->pc = 0x447D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x447D38u);
        ctx->pc = 0x447D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447D30u;
        // 0x447d34: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447D30u, 0x447D38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x447D38u;
label_447d38:
    // 0x447d38: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x447d38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_447d3c:
    // 0x447d3c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x447d3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_447d40:
    // 0x447d40: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x447d40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_447d44:
    // 0x447d44: 0xa0f809  jalr        $a1
label_447d48:
    if (ctx->pc == 0x447D48u) {
        ctx->pc = 0x447D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447D44u;
        // 0x447d48: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447D4Cu;
        goto label_447d4c;
    }
    ctx->pc = 0x447D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x447D4Cu);
        ctx->pc = 0x447D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447D44u;
        // 0x447d48: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447D44u, 0x447D4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x447D4Cu;
label_447d4c:
    // 0x447d4c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x447d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_447d50:
    // 0x447d50: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x447d50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_447d54:
    // 0x447d54: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x447d54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_447d58:
    // 0x447d58: 0xa0f809  jalr        $a1
label_447d5c:
    if (ctx->pc == 0x447D5Cu) {
        ctx->pc = 0x447D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447D58u;
        // 0x447d5c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447D60u;
        goto label_447d60;
    }
    ctx->pc = 0x447D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x447D60u);
        ctx->pc = 0x447D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447D58u;
        // 0x447d5c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447D58u, 0x447D60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x447D60u;
label_447d60:
    // 0x447d60: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x447d60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_447d64:
    // 0x447d64: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x447d64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_447d68:
    // 0x447d68: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x447d68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_447d6c:
    // 0x447d6c: 0xa0f809  jalr        $a1
label_447d70:
    if (ctx->pc == 0x447D70u) {
        ctx->pc = 0x447D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447D6Cu;
        // 0x447d70: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447D74u;
        goto label_447d74;
    }
    ctx->pc = 0x447D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x447D74u);
        ctx->pc = 0x447D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447D6Cu;
        // 0x447d70: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447D6Cu, 0x447D74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x447D74u;
label_447d74:
    // 0x447d74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x447d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_447d78:
    // 0x447d78: 0xc0d9d72  jal         func_3675C8
label_447d7c:
    if (ctx->pc == 0x447D7Cu) {
        ctx->pc = 0x447D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447D78u;
        // 0x447d7c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447D80u;
        goto label_447d80;
    }
    ctx->pc = 0x447D78u;
    SET_GPR_U32(ctx, 31, 0x447D80u);
    ctx->pc = 0x447D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x447D78u;
    // 0x447d7c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3675C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3675C8u, 0x447D78u, 0x447D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447D80u;
label_447d80:
    // 0x447d80: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_447d84:
    if (ctx->pc == 0x447D84u) {
        ctx->pc = 0x447D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447D80u;
        // 0x447d84: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447D88u;
        goto label_447d88;
    }
    ctx->pc = 0x447D80u;
    {
        const bool branch_taken_0x447d80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x447D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447D80u;
        // 0x447d84: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447d80) {
            ctx->pc = 0x447DA0u;
            goto label_447da0;
        }
    }
    ctx->pc = 0x447D88u;
label_447d88:
    // 0x447d88: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x447d88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_447d8c:
    // 0x447d8c: 0x24a5ea38  addiu       $a1, $a1, -0x15C8
    ctx->pc = 0x447d8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961720));
label_447d90:
    // 0x447d90: 0xc1eb8e2  jal         func_7AE388
label_447d94:
    if (ctx->pc == 0x447D94u) {
        ctx->pc = 0x447D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447D90u;
        // 0x447d94: 0x2406003f  addiu       $a2, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447D98u;
        goto label_447d98;
    }
    ctx->pc = 0x447D90u;
    SET_GPR_U32(ctx, 31, 0x447D98u);
    ctx->pc = 0x447D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x447D90u;
    // 0x447d94: 0x2406003f  addiu       $a2, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x447D90u, 0x447D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447D98u;
label_447d98:
    // 0x447d98: 0x10000002  b           . + 4 + (0x2 << 2)
label_447d9c:
    if (ctx->pc == 0x447D9Cu) {
        ctx->pc = 0x447D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447D98u;
        // 0x447d9c: 0x26a34670  addiu       $v1, $s5, 0x4670 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 18032));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447DA0u;
        goto label_447da0;
    }
    ctx->pc = 0x447D98u;
    {
        const bool branch_taken_0x447d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x447D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447D98u;
        // 0x447d9c: 0x26a34670  addiu       $v1, $s5, 0x4670 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 18032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447d98) {
            ctx->pc = 0x447DA4u;
            goto label_447da4;
        }
    }
    ctx->pc = 0x447DA0u;
label_447da0:
    // 0x447da0: 0x26a34670  addiu       $v1, $s5, 0x4670
    ctx->pc = 0x447da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 18032));
label_447da4:
    // 0x447da4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x447da4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_447da8:
    // 0x447da8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x447da8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_447dac:
    // 0x447dac: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x447dacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_447db0:
    // 0x447db0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x447db0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_447db4:
    // 0x447db4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x447db4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_447db8:
    // 0x447db8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x447db8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_447dbc:
    // 0x447dbc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x447dbcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_447dc0:
    // 0x447dc0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x447dc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_447dc4:
    // 0x447dc4: 0xa060003f  sb          $zero, 0x3F($v1)
    ctx->pc = 0x447dc4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 63), (uint8_t)GPR_U32(ctx, 0));
label_447dc8:
    // 0x447dc8: 0x3e00008  jr          $ra
label_447dcc:
    if (ctx->pc == 0x447DCCu) {
        ctx->pc = 0x447DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447DC8u;
        // 0x447dcc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x447DD0u;
        goto label_fallthrough_0x447dc8;
    }
    ctx->pc = 0x447DC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x447DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447DC8u;
        // 0x447dcc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447DC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x447dc8:
    ctx->pc = 0x447DD0u;
}
