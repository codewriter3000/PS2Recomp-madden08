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

// Function: sub_00360518
// Address: 0x360518 - 0x360d98
void sub_00360518_0x360518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00360518_0x360518");
#endif

    switch (ctx->pc) {
        case 0x360518u: goto label_360518;
        case 0x36051cu: goto label_36051c;
        case 0x360520u: goto label_360520;
        case 0x360524u: goto label_360524;
        case 0x360528u: goto label_360528;
        case 0x36052cu: goto label_36052c;
        case 0x360530u: goto label_360530;
        case 0x360534u: goto label_360534;
        case 0x360538u: goto label_360538;
        case 0x36053cu: goto label_36053c;
        case 0x360540u: goto label_360540;
        case 0x360544u: goto label_360544;
        case 0x360548u: goto label_360548;
        case 0x36054cu: goto label_36054c;
        case 0x360550u: goto label_360550;
        case 0x360554u: goto label_360554;
        case 0x360558u: goto label_360558;
        case 0x36055cu: goto label_36055c;
        case 0x360560u: goto label_360560;
        case 0x360564u: goto label_360564;
        case 0x360568u: goto label_360568;
        case 0x36056cu: goto label_36056c;
        case 0x360570u: goto label_360570;
        case 0x360574u: goto label_360574;
        case 0x360578u: goto label_360578;
        case 0x36057cu: goto label_36057c;
        case 0x360580u: goto label_360580;
        case 0x360584u: goto label_360584;
        case 0x360588u: goto label_360588;
        case 0x36058cu: goto label_36058c;
        case 0x360590u: goto label_360590;
        case 0x360594u: goto label_360594;
        case 0x360598u: goto label_360598;
        case 0x36059cu: goto label_36059c;
        case 0x3605a0u: goto label_3605a0;
        case 0x3605a4u: goto label_3605a4;
        case 0x3605a8u: goto label_3605a8;
        case 0x3605acu: goto label_3605ac;
        case 0x3605b0u: goto label_3605b0;
        case 0x3605b4u: goto label_3605b4;
        case 0x3605b8u: goto label_3605b8;
        case 0x3605bcu: goto label_3605bc;
        case 0x3605c0u: goto label_3605c0;
        case 0x3605c4u: goto label_3605c4;
        case 0x3605c8u: goto label_3605c8;
        case 0x3605ccu: goto label_3605cc;
        case 0x3605d0u: goto label_3605d0;
        case 0x3605d4u: goto label_3605d4;
        case 0x3605d8u: goto label_3605d8;
        case 0x3605dcu: goto label_3605dc;
        case 0x3605e0u: goto label_3605e0;
        case 0x3605e4u: goto label_3605e4;
        case 0x3605e8u: goto label_3605e8;
        case 0x3605ecu: goto label_3605ec;
        case 0x3605f0u: goto label_3605f0;
        case 0x3605f4u: goto label_3605f4;
        case 0x3605f8u: goto label_3605f8;
        case 0x3605fcu: goto label_3605fc;
        case 0x360600u: goto label_360600;
        case 0x360604u: goto label_360604;
        case 0x360608u: goto label_360608;
        case 0x36060cu: goto label_36060c;
        case 0x360610u: goto label_360610;
        case 0x360614u: goto label_360614;
        case 0x360618u: goto label_360618;
        case 0x36061cu: goto label_36061c;
        case 0x360620u: goto label_360620;
        case 0x360624u: goto label_360624;
        case 0x360628u: goto label_360628;
        case 0x36062cu: goto label_36062c;
        case 0x360630u: goto label_360630;
        case 0x360634u: goto label_360634;
        case 0x360638u: goto label_360638;
        case 0x36063cu: goto label_36063c;
        case 0x360640u: goto label_360640;
        case 0x360644u: goto label_360644;
        case 0x360648u: goto label_360648;
        case 0x36064cu: goto label_36064c;
        case 0x360650u: goto label_360650;
        case 0x360654u: goto label_360654;
        case 0x360658u: goto label_360658;
        case 0x36065cu: goto label_36065c;
        case 0x360660u: goto label_360660;
        case 0x360664u: goto label_360664;
        case 0x360668u: goto label_360668;
        case 0x36066cu: goto label_36066c;
        case 0x360670u: goto label_360670;
        case 0x360674u: goto label_360674;
        case 0x360678u: goto label_360678;
        case 0x36067cu: goto label_36067c;
        case 0x360680u: goto label_360680;
        case 0x360684u: goto label_360684;
        case 0x360688u: goto label_360688;
        case 0x36068cu: goto label_36068c;
        case 0x360690u: goto label_360690;
        case 0x360694u: goto label_360694;
        case 0x360698u: goto label_360698;
        case 0x36069cu: goto label_36069c;
        case 0x3606a0u: goto label_3606a0;
        case 0x3606a4u: goto label_3606a4;
        case 0x3606a8u: goto label_3606a8;
        case 0x3606acu: goto label_3606ac;
        case 0x3606b0u: goto label_3606b0;
        case 0x3606b4u: goto label_3606b4;
        case 0x3606b8u: goto label_3606b8;
        case 0x3606bcu: goto label_3606bc;
        case 0x3606c0u: goto label_3606c0;
        case 0x3606c4u: goto label_3606c4;
        case 0x3606c8u: goto label_3606c8;
        case 0x3606ccu: goto label_3606cc;
        case 0x3606d0u: goto label_3606d0;
        case 0x3606d4u: goto label_3606d4;
        case 0x3606d8u: goto label_3606d8;
        case 0x3606dcu: goto label_3606dc;
        case 0x3606e0u: goto label_3606e0;
        case 0x3606e4u: goto label_3606e4;
        case 0x3606e8u: goto label_3606e8;
        case 0x3606ecu: goto label_3606ec;
        case 0x3606f0u: goto label_3606f0;
        case 0x3606f4u: goto label_3606f4;
        case 0x3606f8u: goto label_3606f8;
        case 0x3606fcu: goto label_3606fc;
        case 0x360700u: goto label_360700;
        case 0x360704u: goto label_360704;
        case 0x360708u: goto label_360708;
        case 0x36070cu: goto label_36070c;
        case 0x360710u: goto label_360710;
        case 0x360714u: goto label_360714;
        case 0x360718u: goto label_360718;
        case 0x36071cu: goto label_36071c;
        case 0x360720u: goto label_360720;
        case 0x360724u: goto label_360724;
        case 0x360728u: goto label_360728;
        case 0x36072cu: goto label_36072c;
        case 0x360730u: goto label_360730;
        case 0x360734u: goto label_360734;
        case 0x360738u: goto label_360738;
        case 0x36073cu: goto label_36073c;
        case 0x360740u: goto label_360740;
        case 0x360744u: goto label_360744;
        case 0x360748u: goto label_360748;
        case 0x36074cu: goto label_36074c;
        case 0x360750u: goto label_360750;
        case 0x360754u: goto label_360754;
        case 0x360758u: goto label_360758;
        case 0x36075cu: goto label_36075c;
        case 0x360760u: goto label_360760;
        case 0x360764u: goto label_360764;
        case 0x360768u: goto label_360768;
        case 0x36076cu: goto label_36076c;
        case 0x360770u: goto label_360770;
        case 0x360774u: goto label_360774;
        case 0x360778u: goto label_360778;
        case 0x36077cu: goto label_36077c;
        case 0x360780u: goto label_360780;
        case 0x360784u: goto label_360784;
        case 0x360788u: goto label_360788;
        case 0x36078cu: goto label_36078c;
        case 0x360790u: goto label_360790;
        case 0x360794u: goto label_360794;
        case 0x360798u: goto label_360798;
        case 0x36079cu: goto label_36079c;
        case 0x3607a0u: goto label_3607a0;
        case 0x3607a4u: goto label_3607a4;
        case 0x3607a8u: goto label_3607a8;
        case 0x3607acu: goto label_3607ac;
        case 0x3607b0u: goto label_3607b0;
        case 0x3607b4u: goto label_3607b4;
        case 0x3607b8u: goto label_3607b8;
        case 0x3607bcu: goto label_3607bc;
        case 0x3607c0u: goto label_3607c0;
        case 0x3607c4u: goto label_3607c4;
        case 0x3607c8u: goto label_3607c8;
        case 0x3607ccu: goto label_3607cc;
        case 0x3607d0u: goto label_3607d0;
        case 0x3607d4u: goto label_3607d4;
        case 0x3607d8u: goto label_3607d8;
        case 0x3607dcu: goto label_3607dc;
        case 0x3607e0u: goto label_3607e0;
        case 0x3607e4u: goto label_3607e4;
        case 0x3607e8u: goto label_3607e8;
        case 0x3607ecu: goto label_3607ec;
        case 0x3607f0u: goto label_3607f0;
        case 0x3607f4u: goto label_3607f4;
        case 0x3607f8u: goto label_3607f8;
        case 0x3607fcu: goto label_3607fc;
        case 0x360800u: goto label_360800;
        case 0x360804u: goto label_360804;
        case 0x360808u: goto label_360808;
        case 0x36080cu: goto label_36080c;
        case 0x360810u: goto label_360810;
        case 0x360814u: goto label_360814;
        case 0x360818u: goto label_360818;
        case 0x36081cu: goto label_36081c;
        case 0x360820u: goto label_360820;
        case 0x360824u: goto label_360824;
        case 0x360828u: goto label_360828;
        case 0x36082cu: goto label_36082c;
        case 0x360830u: goto label_360830;
        case 0x360834u: goto label_360834;
        case 0x360838u: goto label_360838;
        case 0x36083cu: goto label_36083c;
        case 0x360840u: goto label_360840;
        case 0x360844u: goto label_360844;
        case 0x360848u: goto label_360848;
        case 0x36084cu: goto label_36084c;
        case 0x360850u: goto label_360850;
        case 0x360854u: goto label_360854;
        case 0x360858u: goto label_360858;
        case 0x36085cu: goto label_36085c;
        case 0x360860u: goto label_360860;
        case 0x360864u: goto label_360864;
        case 0x360868u: goto label_360868;
        case 0x36086cu: goto label_36086c;
        case 0x360870u: goto label_360870;
        case 0x360874u: goto label_360874;
        case 0x360878u: goto label_360878;
        case 0x36087cu: goto label_36087c;
        case 0x360880u: goto label_360880;
        case 0x360884u: goto label_360884;
        case 0x360888u: goto label_360888;
        case 0x36088cu: goto label_36088c;
        case 0x360890u: goto label_360890;
        case 0x360894u: goto label_360894;
        case 0x360898u: goto label_360898;
        case 0x36089cu: goto label_36089c;
        case 0x3608a0u: goto label_3608a0;
        case 0x3608a4u: goto label_3608a4;
        case 0x3608a8u: goto label_3608a8;
        case 0x3608acu: goto label_3608ac;
        case 0x3608b0u: goto label_3608b0;
        case 0x3608b4u: goto label_3608b4;
        case 0x3608b8u: goto label_3608b8;
        case 0x3608bcu: goto label_3608bc;
        case 0x3608c0u: goto label_3608c0;
        case 0x3608c4u: goto label_3608c4;
        case 0x3608c8u: goto label_3608c8;
        case 0x3608ccu: goto label_3608cc;
        case 0x3608d0u: goto label_3608d0;
        case 0x3608d4u: goto label_3608d4;
        case 0x3608d8u: goto label_3608d8;
        case 0x3608dcu: goto label_3608dc;
        case 0x3608e0u: goto label_3608e0;
        case 0x3608e4u: goto label_3608e4;
        case 0x3608e8u: goto label_3608e8;
        case 0x3608ecu: goto label_3608ec;
        case 0x3608f0u: goto label_3608f0;
        case 0x3608f4u: goto label_3608f4;
        case 0x3608f8u: goto label_3608f8;
        case 0x3608fcu: goto label_3608fc;
        case 0x360900u: goto label_360900;
        case 0x360904u: goto label_360904;
        case 0x360908u: goto label_360908;
        case 0x36090cu: goto label_36090c;
        case 0x360910u: goto label_360910;
        case 0x360914u: goto label_360914;
        case 0x360918u: goto label_360918;
        case 0x36091cu: goto label_36091c;
        case 0x360920u: goto label_360920;
        case 0x360924u: goto label_360924;
        case 0x360928u: goto label_360928;
        case 0x36092cu: goto label_36092c;
        case 0x360930u: goto label_360930;
        case 0x360934u: goto label_360934;
        case 0x360938u: goto label_360938;
        case 0x36093cu: goto label_36093c;
        case 0x360940u: goto label_360940;
        case 0x360944u: goto label_360944;
        case 0x360948u: goto label_360948;
        case 0x36094cu: goto label_36094c;
        case 0x360950u: goto label_360950;
        case 0x360954u: goto label_360954;
        case 0x360958u: goto label_360958;
        case 0x36095cu: goto label_36095c;
        case 0x360960u: goto label_360960;
        case 0x360964u: goto label_360964;
        case 0x360968u: goto label_360968;
        case 0x36096cu: goto label_36096c;
        case 0x360970u: goto label_360970;
        case 0x360974u: goto label_360974;
        case 0x360978u: goto label_360978;
        case 0x36097cu: goto label_36097c;
        case 0x360980u: goto label_360980;
        case 0x360984u: goto label_360984;
        case 0x360988u: goto label_360988;
        case 0x36098cu: goto label_36098c;
        case 0x360990u: goto label_360990;
        case 0x360994u: goto label_360994;
        case 0x360998u: goto label_360998;
        case 0x36099cu: goto label_36099c;
        case 0x3609a0u: goto label_3609a0;
        case 0x3609a4u: goto label_3609a4;
        case 0x3609a8u: goto label_3609a8;
        case 0x3609acu: goto label_3609ac;
        case 0x3609b0u: goto label_3609b0;
        case 0x3609b4u: goto label_3609b4;
        case 0x3609b8u: goto label_3609b8;
        case 0x3609bcu: goto label_3609bc;
        case 0x3609c0u: goto label_3609c0;
        case 0x3609c4u: goto label_3609c4;
        case 0x3609c8u: goto label_3609c8;
        case 0x3609ccu: goto label_3609cc;
        case 0x3609d0u: goto label_3609d0;
        case 0x3609d4u: goto label_3609d4;
        case 0x3609d8u: goto label_3609d8;
        case 0x3609dcu: goto label_3609dc;
        case 0x3609e0u: goto label_3609e0;
        case 0x3609e4u: goto label_3609e4;
        case 0x3609e8u: goto label_3609e8;
        case 0x3609ecu: goto label_3609ec;
        case 0x3609f0u: goto label_3609f0;
        case 0x3609f4u: goto label_3609f4;
        case 0x3609f8u: goto label_3609f8;
        case 0x3609fcu: goto label_3609fc;
        case 0x360a00u: goto label_360a00;
        case 0x360a04u: goto label_360a04;
        case 0x360a08u: goto label_360a08;
        case 0x360a0cu: goto label_360a0c;
        case 0x360a10u: goto label_360a10;
        case 0x360a14u: goto label_360a14;
        case 0x360a18u: goto label_360a18;
        case 0x360a1cu: goto label_360a1c;
        case 0x360a20u: goto label_360a20;
        case 0x360a24u: goto label_360a24;
        case 0x360a28u: goto label_360a28;
        case 0x360a2cu: goto label_360a2c;
        case 0x360a30u: goto label_360a30;
        case 0x360a34u: goto label_360a34;
        case 0x360a38u: goto label_360a38;
        case 0x360a3cu: goto label_360a3c;
        case 0x360a40u: goto label_360a40;
        case 0x360a44u: goto label_360a44;
        case 0x360a48u: goto label_360a48;
        case 0x360a4cu: goto label_360a4c;
        case 0x360a50u: goto label_360a50;
        case 0x360a54u: goto label_360a54;
        case 0x360a58u: goto label_360a58;
        case 0x360a5cu: goto label_360a5c;
        case 0x360a60u: goto label_360a60;
        case 0x360a64u: goto label_360a64;
        case 0x360a68u: goto label_360a68;
        case 0x360a6cu: goto label_360a6c;
        case 0x360a70u: goto label_360a70;
        case 0x360a74u: goto label_360a74;
        case 0x360a78u: goto label_360a78;
        case 0x360a7cu: goto label_360a7c;
        case 0x360a80u: goto label_360a80;
        case 0x360a84u: goto label_360a84;
        case 0x360a88u: goto label_360a88;
        case 0x360a8cu: goto label_360a8c;
        case 0x360a90u: goto label_360a90;
        case 0x360a94u: goto label_360a94;
        case 0x360a98u: goto label_360a98;
        case 0x360a9cu: goto label_360a9c;
        case 0x360aa0u: goto label_360aa0;
        case 0x360aa4u: goto label_360aa4;
        case 0x360aa8u: goto label_360aa8;
        case 0x360aacu: goto label_360aac;
        case 0x360ab0u: goto label_360ab0;
        case 0x360ab4u: goto label_360ab4;
        case 0x360ab8u: goto label_360ab8;
        case 0x360abcu: goto label_360abc;
        case 0x360ac0u: goto label_360ac0;
        case 0x360ac4u: goto label_360ac4;
        case 0x360ac8u: goto label_360ac8;
        case 0x360accu: goto label_360acc;
        case 0x360ad0u: goto label_360ad0;
        case 0x360ad4u: goto label_360ad4;
        case 0x360ad8u: goto label_360ad8;
        case 0x360adcu: goto label_360adc;
        case 0x360ae0u: goto label_360ae0;
        case 0x360ae4u: goto label_360ae4;
        case 0x360ae8u: goto label_360ae8;
        case 0x360aecu: goto label_360aec;
        case 0x360af0u: goto label_360af0;
        case 0x360af4u: goto label_360af4;
        case 0x360af8u: goto label_360af8;
        case 0x360afcu: goto label_360afc;
        case 0x360b00u: goto label_360b00;
        case 0x360b04u: goto label_360b04;
        case 0x360b08u: goto label_360b08;
        case 0x360b0cu: goto label_360b0c;
        case 0x360b10u: goto label_360b10;
        case 0x360b14u: goto label_360b14;
        case 0x360b18u: goto label_360b18;
        case 0x360b1cu: goto label_360b1c;
        case 0x360b20u: goto label_360b20;
        case 0x360b24u: goto label_360b24;
        case 0x360b28u: goto label_360b28;
        case 0x360b2cu: goto label_360b2c;
        case 0x360b30u: goto label_360b30;
        case 0x360b34u: goto label_360b34;
        case 0x360b38u: goto label_360b38;
        case 0x360b3cu: goto label_360b3c;
        case 0x360b40u: goto label_360b40;
        case 0x360b44u: goto label_360b44;
        case 0x360b48u: goto label_360b48;
        case 0x360b4cu: goto label_360b4c;
        case 0x360b50u: goto label_360b50;
        case 0x360b54u: goto label_360b54;
        case 0x360b58u: goto label_360b58;
        case 0x360b5cu: goto label_360b5c;
        case 0x360b60u: goto label_360b60;
        case 0x360b64u: goto label_360b64;
        case 0x360b68u: goto label_360b68;
        case 0x360b6cu: goto label_360b6c;
        case 0x360b70u: goto label_360b70;
        case 0x360b74u: goto label_360b74;
        case 0x360b78u: goto label_360b78;
        case 0x360b7cu: goto label_360b7c;
        case 0x360b80u: goto label_360b80;
        case 0x360b84u: goto label_360b84;
        case 0x360b88u: goto label_360b88;
        case 0x360b8cu: goto label_360b8c;
        case 0x360b90u: goto label_360b90;
        case 0x360b94u: goto label_360b94;
        case 0x360b98u: goto label_360b98;
        case 0x360b9cu: goto label_360b9c;
        case 0x360ba0u: goto label_360ba0;
        case 0x360ba4u: goto label_360ba4;
        case 0x360ba8u: goto label_360ba8;
        case 0x360bacu: goto label_360bac;
        case 0x360bb0u: goto label_360bb0;
        case 0x360bb4u: goto label_360bb4;
        case 0x360bb8u: goto label_360bb8;
        case 0x360bbcu: goto label_360bbc;
        case 0x360bc0u: goto label_360bc0;
        case 0x360bc4u: goto label_360bc4;
        case 0x360bc8u: goto label_360bc8;
        case 0x360bccu: goto label_360bcc;
        case 0x360bd0u: goto label_360bd0;
        case 0x360bd4u: goto label_360bd4;
        case 0x360bd8u: goto label_360bd8;
        case 0x360bdcu: goto label_360bdc;
        case 0x360be0u: goto label_360be0;
        case 0x360be4u: goto label_360be4;
        case 0x360be8u: goto label_360be8;
        case 0x360becu: goto label_360bec;
        case 0x360bf0u: goto label_360bf0;
        case 0x360bf4u: goto label_360bf4;
        case 0x360bf8u: goto label_360bf8;
        case 0x360bfcu: goto label_360bfc;
        case 0x360c00u: goto label_360c00;
        case 0x360c04u: goto label_360c04;
        case 0x360c08u: goto label_360c08;
        case 0x360c0cu: goto label_360c0c;
        case 0x360c10u: goto label_360c10;
        case 0x360c14u: goto label_360c14;
        case 0x360c18u: goto label_360c18;
        case 0x360c1cu: goto label_360c1c;
        case 0x360c20u: goto label_360c20;
        case 0x360c24u: goto label_360c24;
        case 0x360c28u: goto label_360c28;
        case 0x360c2cu: goto label_360c2c;
        case 0x360c30u: goto label_360c30;
        case 0x360c34u: goto label_360c34;
        case 0x360c38u: goto label_360c38;
        case 0x360c3cu: goto label_360c3c;
        case 0x360c40u: goto label_360c40;
        case 0x360c44u: goto label_360c44;
        case 0x360c48u: goto label_360c48;
        case 0x360c4cu: goto label_360c4c;
        case 0x360c50u: goto label_360c50;
        case 0x360c54u: goto label_360c54;
        case 0x360c58u: goto label_360c58;
        case 0x360c5cu: goto label_360c5c;
        case 0x360c60u: goto label_360c60;
        case 0x360c64u: goto label_360c64;
        case 0x360c68u: goto label_360c68;
        case 0x360c6cu: goto label_360c6c;
        case 0x360c70u: goto label_360c70;
        case 0x360c74u: goto label_360c74;
        case 0x360c78u: goto label_360c78;
        case 0x360c7cu: goto label_360c7c;
        case 0x360c80u: goto label_360c80;
        case 0x360c84u: goto label_360c84;
        case 0x360c88u: goto label_360c88;
        case 0x360c8cu: goto label_360c8c;
        case 0x360c90u: goto label_360c90;
        case 0x360c94u: goto label_360c94;
        case 0x360c98u: goto label_360c98;
        case 0x360c9cu: goto label_360c9c;
        case 0x360ca0u: goto label_360ca0;
        case 0x360ca4u: goto label_360ca4;
        case 0x360ca8u: goto label_360ca8;
        case 0x360cacu: goto label_360cac;
        case 0x360cb0u: goto label_360cb0;
        case 0x360cb4u: goto label_360cb4;
        case 0x360cb8u: goto label_360cb8;
        case 0x360cbcu: goto label_360cbc;
        case 0x360cc0u: goto label_360cc0;
        case 0x360cc4u: goto label_360cc4;
        case 0x360cc8u: goto label_360cc8;
        case 0x360cccu: goto label_360ccc;
        case 0x360cd0u: goto label_360cd0;
        case 0x360cd4u: goto label_360cd4;
        case 0x360cd8u: goto label_360cd8;
        case 0x360cdcu: goto label_360cdc;
        case 0x360ce0u: goto label_360ce0;
        case 0x360ce4u: goto label_360ce4;
        case 0x360ce8u: goto label_360ce8;
        case 0x360cecu: goto label_360cec;
        case 0x360cf0u: goto label_360cf0;
        case 0x360cf4u: goto label_360cf4;
        case 0x360cf8u: goto label_360cf8;
        case 0x360cfcu: goto label_360cfc;
        case 0x360d00u: goto label_360d00;
        case 0x360d04u: goto label_360d04;
        case 0x360d08u: goto label_360d08;
        case 0x360d0cu: goto label_360d0c;
        case 0x360d10u: goto label_360d10;
        case 0x360d14u: goto label_360d14;
        case 0x360d18u: goto label_360d18;
        case 0x360d1cu: goto label_360d1c;
        case 0x360d20u: goto label_360d20;
        case 0x360d24u: goto label_360d24;
        case 0x360d28u: goto label_360d28;
        case 0x360d2cu: goto label_360d2c;
        case 0x360d30u: goto label_360d30;
        case 0x360d34u: goto label_360d34;
        case 0x360d38u: goto label_360d38;
        case 0x360d3cu: goto label_360d3c;
        case 0x360d40u: goto label_360d40;
        case 0x360d44u: goto label_360d44;
        case 0x360d48u: goto label_360d48;
        case 0x360d4cu: goto label_360d4c;
        case 0x360d50u: goto label_360d50;
        case 0x360d54u: goto label_360d54;
        case 0x360d58u: goto label_360d58;
        case 0x360d5cu: goto label_360d5c;
        case 0x360d60u: goto label_360d60;
        case 0x360d64u: goto label_360d64;
        case 0x360d68u: goto label_360d68;
        case 0x360d6cu: goto label_360d6c;
        case 0x360d70u: goto label_360d70;
        case 0x360d74u: goto label_360d74;
        case 0x360d78u: goto label_360d78;
        case 0x360d7cu: goto label_360d7c;
        case 0x360d80u: goto label_360d80;
        case 0x360d84u: goto label_360d84;
        case 0x360d88u: goto label_360d88;
        case 0x360d8cu: goto label_360d8c;
        case 0x360d90u: goto label_360d90;
        case 0x360d94u: goto label_360d94;
        default: break;
    }

    ctx->pc = 0x360518u;

label_360518:
    // 0x360518: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x360518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36051c:
    // 0x36051c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36051cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_360520:
    // 0x360520: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x360520u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_360524:
    // 0x360524: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x360524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_360528:
    // 0x360528: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x360528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36052c:
    // 0x36052c: 0xc1196ec  jal         func_465BB0
label_360530:
    if (ctx->pc == 0x360530u) {
        ctx->pc = 0x360530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36052Cu;
        // 0x360530: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360534u;
        goto label_360534;
    }
    ctx->pc = 0x36052Cu;
    SET_GPR_U32(ctx, 31, 0x360534u);
    ctx->pc = 0x360530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36052Cu;
    // 0x360530: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465BB0u, 0x36052Cu, 0x360534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360534u;
label_360534:
    // 0x360534: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x360534u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_360538:
    // 0x360538: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x360538u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_36053c:
    // 0x36053c: 0x2463a1f8  addiu       $v1, $v1, -0x5E08
    ctx->pc = 0x36053cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943224));
label_360540:
    // 0x360540: 0x2442a228  addiu       $v0, $v0, -0x5DD8
    ctx->pc = 0x360540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943272));
label_360544:
    // 0x360544: 0xae110018  sw          $s1, 0x18($s0)
    ctx->pc = 0x360544u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17));
label_360548:
    // 0x360548: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x360548u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_36054c:
    // 0x36054c: 0x3c057164  lui         $a1, 0x7164
    ctx->pc = 0x36054cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29028 << 16));
label_360550:
    // 0x360550: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x360550u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_360554:
    // 0x360554: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x360554u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_360558:
    // 0x360558: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x360558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36055c:
    // 0x36055c: 0x24c60490  addiu       $a2, $a2, 0x490
    ctx->pc = 0x36055cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1168));
label_360560:
    // 0x360560: 0xc119724  jal         func_465C90
label_360564:
    if (ctx->pc == 0x360564u) {
        ctx->pc = 0x360564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360560u;
        // 0x360564: 0x34a56566  ori         $a1, $a1, 0x6566 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25958);
        ctx->in_delay_slot = false;
        ctx->pc = 0x360568u;
        goto label_360568;
    }
    ctx->pc = 0x360560u;
    SET_GPR_U32(ctx, 31, 0x360568u);
    ctx->pc = 0x360564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360560u;
    // 0x360564: 0x34a56566  ori         $a1, $a1, 0x6566 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25958);
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C90u, 0x360560u, 0x360568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360568u;
label_360568:
    // 0x360568: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x360568u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36056c:
    // 0x36056c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36056cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_360570:
    // 0x360570: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x360570u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_360574:
    // 0x360574: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x360574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_360578:
    // 0x360578: 0x3e00008  jr          $ra
label_36057c:
    if (ctx->pc == 0x36057Cu) {
        ctx->pc = 0x36057Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360578u;
        // 0x36057c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360580u;
        goto label_360580;
    }
    ctx->pc = 0x360578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36057Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360578u;
        // 0x36057c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x360580u;
label_360580:
    // 0x360580: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x360580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_360584:
    // 0x360584: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x360584u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_360588:
    // 0x360588: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x360588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36058c:
    // 0x36058c: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x36058cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_360590:
    // 0x360590: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x360590u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_360594:
    // 0x360594: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x360594u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_360598:
    // 0x360598: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x360598u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36059c:
    // 0x36059c: 0x60f809  jalr        $v1
label_3605a0:
    if (ctx->pc == 0x3605A0u) {
        ctx->pc = 0x3605A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36059Cu;
        // 0x3605a0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3605A4u;
        goto label_3605a4;
    }
    ctx->pc = 0x36059Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3605A4u);
        ctx->pc = 0x3605A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36059Cu;
        // 0x3605a0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36059Cu, 0x3605A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3605A4u;
label_3605a4:
    // 0x3605a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3605a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3605a8:
    // 0x3605a8: 0x3e00008  jr          $ra
label_3605ac:
    if (ctx->pc == 0x3605ACu) {
        ctx->pc = 0x3605ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3605A8u;
        // 0x3605ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3605B0u;
        goto label_3605b0;
    }
    ctx->pc = 0x3605A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3605ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3605A8u;
        // 0x3605ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3605A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3605B0u;
label_3605b0:
    // 0x3605b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3605b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3605b4:
    // 0x3605b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3605b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3605b8:
    // 0x3605b8: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x3605b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_3605bc:
    // 0x3605bc: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_3605c0:
    if (ctx->pc == 0x3605C0u) {
        ctx->pc = 0x3605C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3605BCu;
        // 0x3605c0: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3605C4u;
        goto label_3605c4;
    }
    ctx->pc = 0x3605BCu;
    {
        const bool branch_taken_0x3605bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3605C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3605BCu;
        // 0x3605c0: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3605bc) {
            ctx->pc = 0x3605E4u;
            goto label_3605e4;
        }
    }
    ctx->pc = 0x3605C4u;
label_3605c4:
    // 0x3605c4: 0x8ca50010  lw          $a1, 0x10($a1)
    ctx->pc = 0x3605c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_3605c8:
    // 0x3605c8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3605c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3605cc:
    // 0x3605cc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3605ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3605d0:
    // 0x3605d0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3605d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3605d4:
    // 0x3605d4: 0x60f809  jalr        $v1
label_3605d8:
    if (ctx->pc == 0x3605D8u) {
        ctx->pc = 0x3605D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3605D4u;
        // 0x3605d8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3605DCu;
        goto label_3605dc;
    }
    ctx->pc = 0x3605D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3605DCu);
        ctx->pc = 0x3605D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3605D4u;
        // 0x3605d8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3605D4u, 0x3605DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3605DCu;
label_3605dc:
    // 0x3605dc: 0x10000008  b           . + 4 + (0x8 << 2)
label_3605e0:
    if (ctx->pc == 0x3605E0u) {
        ctx->pc = 0x3605E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3605DCu;
        // 0x3605e0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3605E4u;
        goto label_3605e4;
    }
    ctx->pc = 0x3605DCu;
    {
        const bool branch_taken_0x3605dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3605E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3605DCu;
        // 0x3605e0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3605dc) {
            ctx->pc = 0x360600u;
            goto label_360600;
        }
    }
    ctx->pc = 0x3605E4u;
label_3605e4:
    // 0x3605e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3605e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3605e8:
    // 0x3605e8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3605e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3605ec:
    // 0x3605ec: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3605ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3605f0:
    // 0x3605f0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3605f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3605f4:
    // 0x3605f4: 0x60f809  jalr        $v1
label_3605f8:
    if (ctx->pc == 0x3605F8u) {
        ctx->pc = 0x3605F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3605F4u;
        // 0x3605f8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3605FCu;
        goto label_3605fc;
    }
    ctx->pc = 0x3605F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3605FCu);
        ctx->pc = 0x3605F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3605F4u;
        // 0x3605f8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3605F4u, 0x3605FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3605FCu;
label_3605fc:
    // 0x3605fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3605fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_360600:
    // 0x360600: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x360600u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_360604:
    // 0x360604: 0x3e00008  jr          $ra
label_360608:
    if (ctx->pc == 0x360608u) {
        ctx->pc = 0x360608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360604u;
        // 0x360608: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36060Cu;
        goto label_36060c;
    }
    ctx->pc = 0x360604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x360608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360604u;
        // 0x360608: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36060Cu;
label_36060c:
    // 0x36060c: 0x0  nop
    ctx->pc = 0x36060cu;
    // NOP
label_360610:
    // 0x360610: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x360610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_360614:
    // 0x360614: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x360614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_360618:
    // 0x360618: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x360618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_36061c:
    // 0x36061c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x36061cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_360620:
    // 0x360620: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x360620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_360624:
    // 0x360624: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x360624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_360628:
    // 0x360628: 0x14c0000f  bnez        $a2, . + 4 + (0xF << 2)
label_36062c:
    if (ctx->pc == 0x36062Cu) {
        ctx->pc = 0x36062Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360628u;
        // 0x36062c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360630u;
        goto label_360630;
    }
    ctx->pc = 0x360628u;
    {
        const bool branch_taken_0x360628 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x36062Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360628u;
        // 0x36062c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x360628) {
            ctx->pc = 0x360668u;
            goto label_360668;
        }
    }
    ctx->pc = 0x360630u;
label_360630:
    // 0x360630: 0x26420020  addiu       $v0, $s2, 0x20
    ctx->pc = 0x360630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
label_360634:
    // 0x360634: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x360634u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_360638:
    // 0x360638: 0x8c51000c  lw          $s1, 0xC($v0)
    ctx->pc = 0x360638u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36063c:
    // 0x36063c: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
label_360640:
    if (ctx->pc == 0x360640u) {
        ctx->pc = 0x360640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36063Cu;
        // 0x360640: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360644u;
        goto label_360644;
    }
    ctx->pc = 0x36063Cu;
    {
        const bool branch_taken_0x36063c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x360640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36063Cu;
        // 0x360640: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36063c) {
            ctx->pc = 0x360668u;
            goto label_360668;
        }
    }
    ctx->pc = 0x360644u;
label_360644:
    // 0x360644: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x360644u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_360648:
    // 0x360648: 0xc116efa  jal         func_45BBE8
label_36064c:
    if (ctx->pc == 0x36064Cu) {
        ctx->pc = 0x36064Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360648u;
        // 0x36064c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360650u;
        goto label_360650;
    }
    ctx->pc = 0x360648u;
    SET_GPR_U32(ctx, 31, 0x360650u);
    ctx->pc = 0x36064Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360648u;
    // 0x36064c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x360648u, 0x360650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360650u;
label_360650:
    // 0x360650: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x360650u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_360654:
    // 0x360654: 0xc0dd4de  jal         func_375378
label_360658:
    if (ctx->pc == 0x360658u) {
        ctx->pc = 0x360658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360654u;
        // 0x360658: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36065Cu;
        goto label_36065c;
    }
    ctx->pc = 0x360654u;
    SET_GPR_U32(ctx, 31, 0x36065Cu);
    ctx->pc = 0x360658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360654u;
    // 0x360658: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x375378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x375378u, 0x360654u, 0x36065Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36065Cu;
label_36065c:
    // 0x36065c: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x36065cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_360660:
    // 0x360660: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
label_360664:
    if (ctx->pc == 0x360664u) {
        ctx->pc = 0x360664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360660u;
        // 0x360664: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360668u;
        goto label_360668;
    }
    ctx->pc = 0x360660u;
    {
        const bool branch_taken_0x360660 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x360664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360660u;
        // 0x360664: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x360660) {
            ctx->pc = 0x360648u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_360648;
        }
    }
    ctx->pc = 0x360668u;
label_360668:
    // 0x360668: 0x8e4400b4  lw          $a0, 0xB4($s2)
    ctx->pc = 0x360668u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 180)));
label_36066c:
    // 0x36066c: 0xc115d5a  jal         func_457568
label_360670:
    if (ctx->pc == 0x360670u) {
        ctx->pc = 0x360670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36066Cu;
        // 0x360670: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360674u;
        goto label_360674;
    }
    ctx->pc = 0x36066Cu;
    SET_GPR_U32(ctx, 31, 0x360674u);
    ctx->pc = 0x360670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36066Cu;
    // 0x360670: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x36066Cu, 0x360674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360674u;
label_360674:
    // 0x360674: 0xae4000b4  sw          $zero, 0xB4($s2)
    ctx->pc = 0x360674u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 180), GPR_U32(ctx, 0));
label_360678:
    // 0x360678: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x360678u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36067c:
    // 0x36067c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x36067cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_360680:
    // 0x360680: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x360680u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_360684:
    // 0x360684: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x360684u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_360688:
    // 0x360688: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x360688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36068c:
    // 0x36068c: 0x3e00008  jr          $ra
label_360690:
    if (ctx->pc == 0x360690u) {
        ctx->pc = 0x360690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36068Cu;
        // 0x360690: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360694u;
        goto label_360694;
    }
    ctx->pc = 0x36068Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x360690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36068Cu;
        // 0x360690: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36068Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x360694u;
label_360694:
    // 0x360694: 0x0  nop
    ctx->pc = 0x360694u;
    // NOP
label_360698:
    // 0x360698: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x360698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
label_36069c:
    // 0x36069c: 0x7fb40140  sq          $s4, 0x140($sp)
    ctx->pc = 0x36069cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 20));
label_3606a0:
    // 0x3606a0: 0x7fb00180  sq          $s0, 0x180($sp)
    ctx->pc = 0x3606a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 16));
label_3606a4:
    // 0x3606a4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3606a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3606a8:
    // 0x3606a8: 0x7fb10170  sq          $s1, 0x170($sp)
    ctx->pc = 0x3606a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 17));
label_3606ac:
    // 0x3606ac: 0x7fb20160  sq          $s2, 0x160($sp)
    ctx->pc = 0x3606acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 18));
label_3606b0:
    // 0x3606b0: 0x7fb30150  sq          $s3, 0x150($sp)
    ctx->pc = 0x3606b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 19));
label_3606b4:
    // 0x3606b4: 0x7fb50130  sq          $s5, 0x130($sp)
    ctx->pc = 0x3606b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 21));
label_3606b8:
    // 0x3606b8: 0x7fb60120  sq          $s6, 0x120($sp)
    ctx->pc = 0x3606b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 22));
label_3606bc:
    // 0x3606bc: 0x7fb70110  sq          $s7, 0x110($sp)
    ctx->pc = 0x3606bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 23));
label_3606c0:
    // 0x3606c0: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
label_3606c4:
    if (ctx->pc == 0x3606C4u) {
        ctx->pc = 0x3606C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3606C0u;
        // 0x3606c4: 0xffbf0100  sd          $ra, 0x100($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3606C8u;
        goto label_3606c8;
    }
    ctx->pc = 0x3606C0u;
    {
        const bool branch_taken_0x3606c0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3606C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3606C0u;
        // 0x3606c4: 0xffbf0100  sd          $ra, 0x100($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3606c0) {
            ctx->pc = 0x3606D0u;
            goto label_3606d0;
        }
    }
    ctx->pc = 0x3606C8u;
label_3606c8:
    // 0x3606c8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3606c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_3606cc:
    // 0x3606cc: 0x24450498  addiu       $a1, $v0, 0x498
    ctx->pc = 0x3606ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1176));
label_3606d0:
    // 0x3606d0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3606d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3606d4:
    // 0x3606d4: 0xc116050  jal         func_458140
label_3606d8:
    if (ctx->pc == 0x3606D8u) {
        ctx->pc = 0x3606D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3606D4u;
        // 0x3606d8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3606DCu;
        goto label_3606dc;
    }
    ctx->pc = 0x3606D4u;
    SET_GPR_U32(ctx, 31, 0x3606DCu);
    ctx->pc = 0x3606D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3606D4u;
    // 0x3606d8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458140u, 0x3606D4u, 0x3606DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3606DCu;
label_3606dc:
    // 0x3606dc: 0x3c170091  lui         $s7, 0x91
    ctx->pc = 0x3606dcu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)145 << 16));
label_3606e0:
    // 0x3606e0: 0x27b300f0  addiu       $s3, $sp, 0xF0
    ctx->pc = 0x3606e0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
label_3606e4:
    // 0x3606e4: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x3606e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3606e8:
    // 0x3606e8: 0x3c160091  lui         $s6, 0x91
    ctx->pc = 0x3606e8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)145 << 16));
label_3606ec:
    // 0x3606ec: 0x3c150091  lui         $s5, 0x91
    ctx->pc = 0x3606ecu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)145 << 16));
label_3606f0:
    // 0x3606f0: 0x26900078  addiu       $s0, $s4, 0x78
    ctx->pc = 0x3606f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 120));
label_3606f4:
    // 0x3606f4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x3606f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3606f8:
    // 0x3606f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3606f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3606fc:
    // 0x3606fc: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x3606fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_360700:
    // 0x360700: 0x26e604a0  addiu       $a2, $s7, 0x4A0
    ctx->pc = 0x360700u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 1184));
label_360704:
    // 0x360704: 0x26c704a8  addiu       $a3, $s6, 0x4A8
    ctx->pc = 0x360704u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), 1192));
label_360708:
    // 0x360708: 0xc1170f4  jal         func_45C3D0
label_36070c:
    if (ctx->pc == 0x36070Cu) {
        ctx->pc = 0x36070Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360708u;
        // 0x36070c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360710u;
        goto label_360710;
    }
    ctx->pc = 0x360708u;
    SET_GPR_U32(ctx, 31, 0x360710u);
    ctx->pc = 0x36070Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360708u;
    // 0x36070c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x360708u, 0x360710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360710u;
label_360710:
    // 0x360710: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x360710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_360714:
    // 0x360714: 0x26a60490  addiu       $a2, $s5, 0x490
    ctx->pc = 0x360714u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 1168));
label_360718:
    // 0x360718: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x360718u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_36071c:
    // 0x36071c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x36071cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_360720:
    // 0x360720: 0xc1160cc  jal         func_458330
label_360724:
    if (ctx->pc == 0x360724u) {
        ctx->pc = 0x360724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360720u;
        // 0x360724: 0x240800c1  addiu       $t0, $zero, 0xC1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 193));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360728u;
        goto label_360728;
    }
    ctx->pc = 0x360720u;
    SET_GPR_U32(ctx, 31, 0x360728u);
    ctx->pc = 0x360724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360720u;
    // 0x360724: 0x240800c1  addiu       $t0, $zero, 0xC1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 193));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458330u, 0x360720u, 0x360728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360728u;
label_360728:
    // 0x360728: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x360728u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_36072c:
    // 0x36072c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x36072cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_360730:
    // 0x360730: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x360730u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_360734:
    // 0x360734: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x360734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_360738:
    // 0x360738: 0x84440078  lh          $a0, 0x78($v0)
    ctx->pc = 0x360738u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 120)));
label_36073c:
    // 0x36073c: 0x8c43007c  lw          $v1, 0x7C($v0)
    ctx->pc = 0x36073cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
label_360740:
    // 0x360740: 0x60f809  jalr        $v1
label_360744:
    if (ctx->pc == 0x360744u) {
        ctx->pc = 0x360744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360740u;
        // 0x360744: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360748u;
        goto label_360748;
    }
    ctx->pc = 0x360740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x360748u);
        ctx->pc = 0x360744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360740u;
        // 0x360744: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360740u, 0x360748u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x360748u;
label_360748:
    // 0x360748: 0x2e220009  sltiu       $v0, $s1, 0x9
    ctx->pc = 0x360748u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
label_36074c:
    // 0x36074c: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
label_360750:
    if (ctx->pc == 0x360750u) {
        ctx->pc = 0x360750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36074Cu;
        // 0x360750: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360754u;
        goto label_360754;
    }
    ctx->pc = 0x36074Cu;
    {
        const bool branch_taken_0x36074c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x360750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36074Cu;
        // 0x360750: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36074c) {
            ctx->pc = 0x3606F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3606f8;
        }
    }
    ctx->pc = 0x360754u;
label_360754:
    // 0x360754: 0x8e8400b8  lw          $a0, 0xB8($s4)
    ctx->pc = 0x360754u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 184)));
label_360758:
    // 0x360758: 0xc115d5a  jal         func_457568
label_36075c:
    if (ctx->pc == 0x36075Cu) {
        ctx->pc = 0x36075Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360758u;
        // 0x36075c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360760u;
        goto label_360760;
    }
    ctx->pc = 0x360758u;
    SET_GPR_U32(ctx, 31, 0x360760u);
    ctx->pc = 0x36075Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360758u;
    // 0x36075c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x360758u, 0x360760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360760u;
label_360760:
    // 0x360760: 0xae8000b8  sw          $zero, 0xB8($s4)
    ctx->pc = 0x360760u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 184), GPR_U32(ctx, 0));
label_360764:
    // 0x360764: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x360764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_360768:
    // 0x360768: 0xc11608c  jal         func_458230
label_36076c:
    if (ctx->pc == 0x36076Cu) {
        ctx->pc = 0x36076Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360768u;
        // 0x36076c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360770u;
        goto label_360770;
    }
    ctx->pc = 0x360768u;
    SET_GPR_U32(ctx, 31, 0x360770u);
    ctx->pc = 0x36076Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360768u;
    // 0x36076c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x360768u, 0x360770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360770u;
label_360770:
    // 0x360770: 0x7bb00180  lq          $s0, 0x180($sp)
    ctx->pc = 0x360770u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_360774:
    // 0x360774: 0x7bb10170  lq          $s1, 0x170($sp)
    ctx->pc = 0x360774u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_360778:
    // 0x360778: 0x7bb20160  lq          $s2, 0x160($sp)
    ctx->pc = 0x360778u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_36077c:
    // 0x36077c: 0x7bb30150  lq          $s3, 0x150($sp)
    ctx->pc = 0x36077cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_360780:
    // 0x360780: 0x7bb40140  lq          $s4, 0x140($sp)
    ctx->pc = 0x360780u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_360784:
    // 0x360784: 0x7bb50130  lq          $s5, 0x130($sp)
    ctx->pc = 0x360784u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_360788:
    // 0x360788: 0x7bb60120  lq          $s6, 0x120($sp)
    ctx->pc = 0x360788u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_36078c:
    // 0x36078c: 0x7bb70110  lq          $s7, 0x110($sp)
    ctx->pc = 0x36078cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_360790:
    // 0x360790: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x360790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
label_360794:
    // 0x360794: 0x3e00008  jr          $ra
label_360798:
    if (ctx->pc == 0x360798u) {
        ctx->pc = 0x360798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360794u;
        // 0x360798: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36079Cu;
        goto label_36079c;
    }
    ctx->pc = 0x360794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x360798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360794u;
        // 0x360798: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36079Cu;
label_36079c:
    // 0x36079c: 0x0  nop
    ctx->pc = 0x36079cu;
    // NOP
label_3607a0:
    // 0x3607a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3607a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3607a4:
    // 0x3607a4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3607a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3607a8:
    // 0x3607a8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3607a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3607ac:
    // 0x3607ac: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3607acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3607b0:
    // 0x3607b0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3607b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3607b4:
    // 0x3607b4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3607b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3607b8:
    // 0x3607b8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3607b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3607bc:
    // 0x3607bc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3607bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3607c0:
    // 0x3607c0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3607c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3607c4:
    // 0x3607c4: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3607c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_3607c8:
    // 0x3607c8: 0x12420008  beq         $s2, $v0, . + 4 + (0x8 << 2)
label_3607cc:
    if (ctx->pc == 0x3607CCu) {
        ctx->pc = 0x3607CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3607C8u;
        // 0x3607cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3607D0u;
        goto label_3607d0;
    }
    ctx->pc = 0x3607C8u;
    {
        const bool branch_taken_0x3607c8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x3607CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3607C8u;
        // 0x3607cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3607c8) {
            ctx->pc = 0x3607ECu;
            goto label_3607ec;
        }
    }
    ctx->pc = 0x3607D0u;
label_3607d0:
    // 0x3607d0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x3607d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_3607d4:
    // 0x3607d4: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
label_3607d8:
    if (ctx->pc == 0x3607D8u) {
        ctx->pc = 0x3607D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3607D4u;
        // 0x3607d8: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3607DCu;
        goto label_3607dc;
    }
    ctx->pc = 0x3607D4u;
    {
        const bool branch_taken_0x3607d4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x3607D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3607D4u;
        // 0x3607d8: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3607d4) {
            ctx->pc = 0x3607ECu;
            goto label_3607ec;
        }
    }
    ctx->pc = 0x3607DCu;
label_3607dc:
    // 0x3607dc: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
label_3607e0:
    if (ctx->pc == 0x3607E0u) {
        ctx->pc = 0x3607E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3607DCu;
        // 0x3607e0: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3607E4u;
        goto label_3607e4;
    }
    ctx->pc = 0x3607DCu;
    {
        const bool branch_taken_0x3607dc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x3607E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3607DCu;
        // 0x3607e0: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3607dc) {
            ctx->pc = 0x3607ECu;
            goto label_3607ec;
        }
    }
    ctx->pc = 0x3607E4u;
label_3607e4:
    // 0x3607e4: 0x56420165  bnel        $s2, $v0, . + 4 + (0x165 << 2)
label_3607e8:
    if (ctx->pc == 0x3607E8u) {
        ctx->pc = 0x3607E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3607E4u;
        // 0x3607e8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3607ECu;
        goto label_3607ec;
    }
    ctx->pc = 0x3607E4u;
    {
        const bool branch_taken_0x3607e4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x3607e4) {
            ctx->pc = 0x3607E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3607E4u;
            // 0x3607e8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x360D7Cu;
            goto label_360d7c;
        }
    }
    ctx->pc = 0x3607ECu;
label_3607ec:
    // 0x3607ec: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3607ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3607f0:
    // 0x3607f0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3607f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3607f4:
    // 0x3607f4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3607f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3607f8:
    // 0x3607f8: 0x40f809  jalr        $v0
label_3607fc:
    if (ctx->pc == 0x3607FCu) {
        ctx->pc = 0x3607FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3607F8u;
        // 0x3607fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360800u;
        goto label_360800;
    }
    ctx->pc = 0x3607F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x360800u);
        ctx->pc = 0x3607FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3607F8u;
        // 0x3607fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3607F8u, 0x360800u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x360800u;
label_360800:
    // 0x360800: 0x8f852888  lw          $a1, 0x2888($gp)
    ctx->pc = 0x360800u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10376)));
label_360804:
    // 0x360804: 0xc1eb932  jal         func_7AE4C8
label_360808:
    if (ctx->pc == 0x360808u) {
        ctx->pc = 0x360808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360804u;
        // 0x360808: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36080Cu;
        goto label_36080c;
    }
    ctx->pc = 0x360804u;
    SET_GPR_U32(ctx, 31, 0x36080Cu);
    ctx->pc = 0x360808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360804u;
    // 0x360808: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x360804u, 0x36080Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36080Cu;
label_36080c:
    // 0x36080c: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
label_360810:
    if (ctx->pc == 0x360810u) {
        ctx->pc = 0x360810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36080Cu;
        // 0x360810: 0x8e250058  lw          $a1, 0x58($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360814u;
        goto label_360814;
    }
    ctx->pc = 0x36080Cu;
    {
        const bool branch_taken_0x36080c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x36080c) {
            ctx->pc = 0x360810u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36080Cu;
            // 0x360810: 0x8e250058  lw          $a1, 0x58($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x360840u;
            goto label_360840;
        }
    }
    ctx->pc = 0x360814u;
label_360814:
    // 0x360814: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x360814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_360818:
    // 0x360818: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x360818u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_36081c:
    // 0x36081c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x36081cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_360820:
    // 0x360820: 0x40f809  jalr        $v0
label_360824:
    if (ctx->pc == 0x360824u) {
        ctx->pc = 0x360824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360820u;
        // 0x360824: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360828u;
        goto label_360828;
    }
    ctx->pc = 0x360820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x360828u);
        ctx->pc = 0x360824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360820u;
        // 0x360824: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360820u, 0x360828u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x360828u;
label_360828:
    // 0x360828: 0x8f852894  lw          $a1, 0x2894($gp)
    ctx->pc = 0x360828u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10388)));
label_36082c:
    // 0x36082c: 0xc1eb932  jal         func_7AE4C8
label_360830:
    if (ctx->pc == 0x360830u) {
        ctx->pc = 0x360830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36082Cu;
        // 0x360830: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360834u;
        goto label_360834;
    }
    ctx->pc = 0x36082Cu;
    SET_GPR_U32(ctx, 31, 0x360834u);
    ctx->pc = 0x360830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36082Cu;
    // 0x360830: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x36082Cu, 0x360834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360834u;
label_360834:
    // 0x360834: 0x544000a0  bnel        $v0, $zero, . + 4 + (0xA0 << 2)
label_360838:
    if (ctx->pc == 0x360838u) {
        ctx->pc = 0x360838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360834u;
        // 0x360838: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36083Cu;
        goto label_36083c;
    }
    ctx->pc = 0x360834u;
    {
        const bool branch_taken_0x360834 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x360834) {
            ctx->pc = 0x360838u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x360834u;
            // 0x360838: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x360AB8u;
            goto label_360ab8;
        }
    }
    ctx->pc = 0x36083Cu;
label_36083c:
    // 0x36083c: 0x8e250058  lw          $a1, 0x58($s1)
    ctx->pc = 0x36083cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_360840:
    // 0x360840: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x360840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_360844:
    // 0x360844: 0x2453eb58  addiu       $s3, $v0, -0x14A8
    ctx->pc = 0x360844u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962008));
label_360848:
    // 0x360848: 0x24120005  addiu       $s2, $zero, 0x5
    ctx->pc = 0x360848u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_36084c:
    // 0x36084c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x36084cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_360850:
    // 0x360850: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x360850u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_360854:
    // 0x360854: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x360854u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_360858:
    // 0x360858: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x360858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_36085c:
    // 0x36085c: 0x40f809  jalr        $v0
label_360860:
    if (ctx->pc == 0x360860u) {
        ctx->pc = 0x360860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36085Cu;
        // 0x360860: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360864u;
        goto label_360864;
    }
    ctx->pc = 0x36085Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x360864u);
        ctx->pc = 0x360860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36085Cu;
        // 0x360860: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36085Cu, 0x360864u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x360864u;
label_360864:
    // 0x360864: 0x8e250048  lw          $a1, 0x48($s1)
    ctx->pc = 0x360864u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_360868:
    // 0x360868: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x360868u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36086c:
    // 0x36086c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x36086cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_360870:
    // 0x360870: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x360870u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_360874:
    // 0x360874: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x360874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_360878:
    // 0x360878: 0x40f809  jalr        $v0
label_36087c:
    if (ctx->pc == 0x36087Cu) {
        ctx->pc = 0x36087Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360878u;
        // 0x36087c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360880u;
        goto label_360880;
    }
    ctx->pc = 0x360878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x360880u);
        ctx->pc = 0x36087Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360878u;
        // 0x36087c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360878u, 0x360880u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x360880u;
label_360880:
    // 0x360880: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x360880u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_360884:
    // 0x360884: 0x54600012  bnel        $v1, $zero, . + 4 + (0x12 << 2)
label_360888:
    if (ctx->pc == 0x360888u) {
        ctx->pc = 0x360888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360884u;
        // 0x360888: 0x8e250048  lw          $a1, 0x48($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36088Cu;
        goto label_36088c;
    }
    ctx->pc = 0x360884u;
    {
        const bool branch_taken_0x360884 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x360884) {
            ctx->pc = 0x360888u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x360884u;
            // 0x360888: 0x8e250048  lw          $a1, 0x48($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3608D0u;
            goto label_3608d0;
        }
    }
    ctx->pc = 0x36088Cu;
label_36088c:
    // 0x36088c: 0x8e25004c  lw          $a1, 0x4C($s1)
    ctx->pc = 0x36088cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_360890:
    // 0x360890: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x360890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_360894:
    // 0x360894: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x360894u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_360898:
    // 0x360898: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x360898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_36089c:
    // 0x36089c: 0x40f809  jalr        $v0
label_3608a0:
    if (ctx->pc == 0x3608A0u) {
        ctx->pc = 0x3608A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36089Cu;
        // 0x3608a0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3608A4u;
        goto label_3608a4;
    }
    ctx->pc = 0x36089Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3608A4u);
        ctx->pc = 0x3608A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36089Cu;
        // 0x3608a0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36089Cu, 0x3608A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3608A4u;
label_3608a4:
    // 0x3608a4: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x3608a4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_3608a8:
    // 0x3608a8: 0x54600009  bnel        $v1, $zero, . + 4 + (0x9 << 2)
label_3608ac:
    if (ctx->pc == 0x3608ACu) {
        ctx->pc = 0x3608ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3608A8u;
        // 0x3608ac: 0x8e250048  lw          $a1, 0x48($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3608B0u;
        goto label_3608b0;
    }
    ctx->pc = 0x3608A8u;
    {
        const bool branch_taken_0x3608a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3608a8) {
            ctx->pc = 0x3608ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3608A8u;
            // 0x3608ac: 0x8e250048  lw          $a1, 0x48($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3608D0u;
            goto label_3608d0;
        }
    }
    ctx->pc = 0x3608B0u;
label_3608b0:
    // 0x3608b0: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3608b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_3608b4:
    // 0x3608b4: 0x2e040002  sltiu       $a0, $s0, 0x2
    ctx->pc = 0x3608b4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_3608b8:
    // 0x3608b8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x3608b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3608bc:
    // 0x3608bc: 0x2453eb90  addiu       $s3, $v0, -0x1470
    ctx->pc = 0x3608bcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962064));
label_3608c0:
    // 0x3608c0: 0x64800b  movn        $s0, $v1, $a0
    ctx->pc = 0x3608c0u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_3608c4:
    // 0x3608c4: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x3608c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3608c8:
    // 0x3608c8: 0x1000001c  b           . + 4 + (0x1C << 2)
label_3608cc:
    if (ctx->pc == 0x3608CCu) {
        ctx->pc = 0x3608CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3608C8u;
        // 0x3608cc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3608D0u;
        goto label_3608d0;
    }
    ctx->pc = 0x3608C8u;
    {
        const bool branch_taken_0x3608c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3608CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3608C8u;
        // 0x3608cc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3608c8) {
            ctx->pc = 0x36093Cu;
            goto label_36093c;
        }
    }
    ctx->pc = 0x3608D0u;
label_3608d0:
    // 0x3608d0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3608d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3608d4:
    // 0x3608d4: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3608d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3608d8:
    // 0x3608d8: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3608d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3608dc:
    // 0x3608dc: 0x40f809  jalr        $v0
label_3608e0:
    if (ctx->pc == 0x3608E0u) {
        ctx->pc = 0x3608E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3608DCu;
        // 0x3608e0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3608E4u;
        goto label_3608e4;
    }
    ctx->pc = 0x3608DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3608E4u);
        ctx->pc = 0x3608E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3608DCu;
        // 0x3608e0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3608DCu, 0x3608E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3608E4u;
label_3608e4:
    // 0x3608e4: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x3608e4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_3608e8:
    // 0x3608e8: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
label_3608ec:
    if (ctx->pc == 0x3608ECu) {
        ctx->pc = 0x3608ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3608E8u;
        // 0x3608ec: 0x8e25004c  lw          $a1, 0x4C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3608F0u;
        goto label_3608f0;
    }
    ctx->pc = 0x3608E8u;
    {
        const bool branch_taken_0x3608e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3608e8) {
            ctx->pc = 0x3608ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3608E8u;
            // 0x3608ec: 0x8e25004c  lw          $a1, 0x4C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x360908u;
            goto label_360908;
        }
    }
    ctx->pc = 0x3608F0u;
label_3608f0:
    // 0x3608f0: 0x24120004  addiu       $s2, $zero, 0x4
    ctx->pc = 0x3608f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3608f4:
    // 0x3608f4: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3608f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_3608f8:
    // 0x3608f8: 0x2453eb70  addiu       $s3, $v0, -0x1490
    ctx->pc = 0x3608f8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962032));
label_3608fc:
    // 0x3608fc: 0x250800a  movz        $s0, $s2, $s0
    ctx->pc = 0x3608fcu;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 18));
label_360900:
    // 0x360900: 0x1000000e  b           . + 4 + (0xE << 2)
label_360904:
    if (ctx->pc == 0x360904u) {
        ctx->pc = 0x360904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360900u;
        // 0x360904: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360908u;
        goto label_360908;
    }
    ctx->pc = 0x360900u;
    {
        const bool branch_taken_0x360900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x360904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360900u;
        // 0x360904: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x360900) {
            ctx->pc = 0x36093Cu;
            goto label_36093c;
        }
    }
    ctx->pc = 0x360908u;
label_360908:
    // 0x360908: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x360908u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_36090c:
    // 0x36090c: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x36090cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_360910:
    // 0x360910: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x360910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_360914:
    // 0x360914: 0x40f809  jalr        $v0
label_360918:
    if (ctx->pc == 0x360918u) {
        ctx->pc = 0x360918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360914u;
        // 0x360918: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36091Cu;
        goto label_36091c;
    }
    ctx->pc = 0x360914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36091Cu);
        ctx->pc = 0x360918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360914u;
        // 0x360918: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360914u, 0x36091Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36091Cu;
label_36091c:
    // 0x36091c: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x36091cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_360920:
    // 0x360920: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
label_360924:
    if (ctx->pc == 0x360924u) {
        ctx->pc = 0x360924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360920u;
        // 0x360924: 0x8e250058  lw          $a1, 0x58($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360928u;
        goto label_360928;
    }
    ctx->pc = 0x360920u;
    {
        const bool branch_taken_0x360920 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x360920) {
            ctx->pc = 0x360924u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x360920u;
            // 0x360924: 0x8e250058  lw          $a1, 0x58($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x360940u;
            goto label_360940;
        }
    }
    ctx->pc = 0x360928u;
label_360928:
    // 0x360928: 0x24120004  addiu       $s2, $zero, 0x4
    ctx->pc = 0x360928u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_36092c:
    // 0x36092c: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x36092cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_360930:
    // 0x360930: 0x3a030001  xori        $v1, $s0, 0x1
    ctx->pc = 0x360930u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
label_360934:
    // 0x360934: 0x2453eb80  addiu       $s3, $v0, -0x1480
    ctx->pc = 0x360934u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962048));
label_360938:
    // 0x360938: 0x243800a  movz        $s0, $s2, $v1
    ctx->pc = 0x360938u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 18));
label_36093c:
    // 0x36093c: 0x8e250058  lw          $a1, 0x58($s1)
    ctx->pc = 0x36093cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_360940:
    // 0x360940: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x360940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_360944:
    // 0x360944: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x360944u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_360948:
    // 0x360948: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x360948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_36094c:
    // 0x36094c: 0x60f809  jalr        $v1
label_360950:
    if (ctx->pc == 0x360950u) {
        ctx->pc = 0x360950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36094Cu;
        // 0x360950: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360954u;
        goto label_360954;
    }
    ctx->pc = 0x36094Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x360954u);
        ctx->pc = 0x360950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36094Cu;
        // 0x360950: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36094Cu, 0x360954u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x360954u;
label_360954:
    // 0x360954: 0x8e290058  lw          $t1, 0x58($s1)
    ctx->pc = 0x360954u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_360958:
    // 0x360958: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x360958u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36095c:
    // 0x36095c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x36095cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_360960:
    // 0x360960: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x360960u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_360964:
    // 0x360964: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x360964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
label_360968:
    // 0x360968: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x360968u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_36096c:
    // 0x36096c: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x36096cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_360970:
    // 0x360970: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x360970u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_360974:
    // 0x360974: 0x60f809  jalr        $v1
label_360978:
    if (ctx->pc == 0x360978u) {
        ctx->pc = 0x360978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360974u;
        // 0x360978: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36097Cu;
        goto label_36097c;
    }
    ctx->pc = 0x360974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36097Cu);
        ctx->pc = 0x360978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360974u;
        // 0x360978: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360974u, 0x36097Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36097Cu;
label_36097c:
    // 0x36097c: 0x52800033  beql        $s4, $zero, . + 4 + (0x33 << 2)
label_360980:
    if (ctx->pc == 0x360980u) {
        ctx->pc = 0x360980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36097Cu;
        // 0x360980: 0x8e29005c  lw          $t1, 0x5C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360984u;
        goto label_360984;
    }
    ctx->pc = 0x36097Cu;
    {
        const bool branch_taken_0x36097c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x36097c) {
            ctx->pc = 0x360980u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36097Cu;
            // 0x360980: 0x8e29005c  lw          $t1, 0x5C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x360A4Cu;
            goto label_360a4c;
        }
    }
    ctx->pc = 0x360984u;
label_360984:
    // 0x360984: 0x8e25005c  lw          $a1, 0x5C($s1)
    ctx->pc = 0x360984u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
label_360988:
    // 0x360988: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x360988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_36098c:
    // 0x36098c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x36098cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_360990:
    // 0x360990: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x360990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_360994:
    // 0x360994: 0x40f809  jalr        $v0
label_360998:
    if (ctx->pc == 0x360998u) {
        ctx->pc = 0x360998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360994u;
        // 0x360998: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36099Cu;
        goto label_36099c;
    }
    ctx->pc = 0x360994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36099Cu);
        ctx->pc = 0x360998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360994u;
        // 0x360998: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360994u, 0x36099Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36099Cu;
label_36099c:
    // 0x36099c: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
label_3609a0:
    if (ctx->pc == 0x3609A0u) {
        ctx->pc = 0x3609A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36099Cu;
        // 0x3609a0: 0x8e250060  lw          $a1, 0x60($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3609A4u;
        goto label_3609a4;
    }
    ctx->pc = 0x36099Cu;
    {
        const bool branch_taken_0x36099c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x36099c) {
            ctx->pc = 0x3609A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36099Cu;
            // 0x3609a0: 0x8e250060  lw          $a1, 0x60($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3609E8u;
            goto label_3609e8;
        }
    }
    ctx->pc = 0x3609A4u;
label_3609a4:
    // 0x3609a4: 0x8e25005c  lw          $a1, 0x5C($s1)
    ctx->pc = 0x3609a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
label_3609a8:
    // 0x3609a8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3609a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3609ac:
    // 0x3609ac: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x3609acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_3609b0:
    // 0x3609b0: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x3609b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_3609b4:
    // 0x3609b4: 0x60f809  jalr        $v1
label_3609b8:
    if (ctx->pc == 0x3609B8u) {
        ctx->pc = 0x3609B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3609B4u;
        // 0x3609b8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3609BCu;
        goto label_3609bc;
    }
    ctx->pc = 0x3609B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3609BCu);
        ctx->pc = 0x3609B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3609B4u;
        // 0x3609b8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3609B4u, 0x3609BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3609BCu;
label_3609bc:
    // 0x3609bc: 0x8e29005c  lw          $t1, 0x5C($s1)
    ctx->pc = 0x3609bcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
label_3609c0:
    // 0x3609c0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3609c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3609c4:
    // 0x3609c4: 0x278629e8  addiu       $a2, $gp, 0x29E8
    ctx->pc = 0x3609c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 10728));
label_3609c8:
    // 0x3609c8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3609c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3609cc:
    // 0x3609cc: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x3609ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
label_3609d0:
    // 0x3609d0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3609d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3609d4:
    // 0x3609d4: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x3609d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_3609d8:
    // 0x3609d8: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x3609d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_3609dc:
    // 0x3609dc: 0x60f809  jalr        $v1
label_3609e0:
    if (ctx->pc == 0x3609E0u) {
        ctx->pc = 0x3609E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3609DCu;
        // 0x3609e0: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3609E4u;
        goto label_3609e4;
    }
    ctx->pc = 0x3609DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3609E4u);
        ctx->pc = 0x3609E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3609DCu;
        // 0x3609e0: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3609DCu, 0x3609E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3609E4u;
label_3609e4:
    // 0x3609e4: 0x8e250060  lw          $a1, 0x60($s1)
    ctx->pc = 0x3609e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_3609e8:
    // 0x3609e8: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3609e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3609ec:
    // 0x3609ec: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3609ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3609f0:
    // 0x3609f0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3609f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3609f4:
    // 0x3609f4: 0x40f809  jalr        $v0
label_3609f8:
    if (ctx->pc == 0x3609F8u) {
        ctx->pc = 0x3609F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3609F4u;
        // 0x3609f8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3609FCu;
        goto label_3609fc;
    }
    ctx->pc = 0x3609F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3609FCu);
        ctx->pc = 0x3609F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3609F4u;
        // 0x3609f8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3609F4u, 0x3609FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3609FCu;
label_3609fc:
    // 0x3609fc: 0x144000df  bnez        $v0, . + 4 + (0xDF << 2)
label_360a00:
    if (ctx->pc == 0x360A00u) {
        ctx->pc = 0x360A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3609FCu;
        // 0x360a00: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360A04u;
        goto label_360a04;
    }
    ctx->pc = 0x3609FCu;
    {
        const bool branch_taken_0x3609fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x360A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3609FCu;
        // 0x360a00: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3609fc) {
            ctx->pc = 0x360D7Cu;
            goto label_360d7c;
        }
    }
    ctx->pc = 0x360A04u;
label_360a04:
    // 0x360a04: 0x8e250060  lw          $a1, 0x60($s1)
    ctx->pc = 0x360a04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_360a08:
    // 0x360a08: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x360a08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_360a0c:
    // 0x360a0c: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x360a0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_360a10:
    // 0x360a10: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x360a10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_360a14:
    // 0x360a14: 0x60f809  jalr        $v1
label_360a18:
    if (ctx->pc == 0x360A18u) {
        ctx->pc = 0x360A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360A14u;
        // 0x360a18: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360A1Cu;
        goto label_360a1c;
    }
    ctx->pc = 0x360A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x360A1Cu);
        ctx->pc = 0x360A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360A14u;
        // 0x360a18: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360A14u, 0x360A1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x360A1Cu;
label_360a1c:
    // 0x360a1c: 0x8e290060  lw          $t1, 0x60($s1)
    ctx->pc = 0x360a1cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_360a20:
    // 0x360a20: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x360a20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_360a24:
    // 0x360a24: 0x278629e8  addiu       $a2, $gp, 0x29E8
    ctx->pc = 0x360a24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 10728));
label_360a28:
    // 0x360a28: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x360a28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_360a2c:
    // 0x360a2c: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x360a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
label_360a30:
    // 0x360a30: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x360a30u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_360a34:
    // 0x360a34: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x360a34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_360a38:
    // 0x360a38: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x360a38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_360a3c:
    // 0x360a3c: 0x60f809  jalr        $v1
label_360a40:
    if (ctx->pc == 0x360A40u) {
        ctx->pc = 0x360A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360A3Cu;
        // 0x360a40: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360A44u;
        goto label_360a44;
    }
    ctx->pc = 0x360A3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x360A44u);
        ctx->pc = 0x360A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360A3Cu;
        // 0x360a40: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360A3Cu, 0x360A44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x360A44u;
label_360a44:
    // 0x360a44: 0x100000cd  b           . + 4 + (0xCD << 2)
label_360a48:
    if (ctx->pc == 0x360A48u) {
        ctx->pc = 0x360A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360A44u;
        // 0x360a48: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360A4Cu;
        goto label_360a4c;
    }
    ctx->pc = 0x360A44u;
    {
        const bool branch_taken_0x360a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x360A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360A44u;
        // 0x360a48: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x360a44) {
            ctx->pc = 0x360D7Cu;
            goto label_360d7c;
        }
    }
    ctx->pc = 0x360A4Cu;
label_360a4c:
    // 0x360a4c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x360a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_360a50:
    // 0x360a50: 0x278629f0  addiu       $a2, $gp, 0x29F0
    ctx->pc = 0x360a50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 10736));
label_360a54:
    // 0x360a54: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x360a54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_360a58:
    // 0x360a58: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x360a58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
label_360a5c:
    // 0x360a5c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x360a5cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_360a60:
    // 0x360a60: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x360a60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_360a64:
    // 0x360a64: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x360a64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_360a68:
    // 0x360a68: 0x60f809  jalr        $v1
label_360a6c:
    if (ctx->pc == 0x360A6Cu) {
        ctx->pc = 0x360A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360A68u;
        // 0x360a6c: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360A70u;
        goto label_360a70;
    }
    ctx->pc = 0x360A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x360A70u);
        ctx->pc = 0x360A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360A68u;
        // 0x360a6c: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360A68u, 0x360A70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x360A70u;
label_360a70:
    // 0x360a70: 0x8e25005c  lw          $a1, 0x5C($s1)
    ctx->pc = 0x360a70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
label_360a74:
    // 0x360a74: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x360a74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_360a78:
    // 0x360a78: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x360a78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_360a7c:
    // 0x360a7c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x360a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_360a80:
    // 0x360a80: 0x60f809  jalr        $v1
label_360a84:
    if (ctx->pc == 0x360A84u) {
        ctx->pc = 0x360A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360A80u;
        // 0x360a84: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360A88u;
        goto label_360a88;
    }
    ctx->pc = 0x360A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x360A88u);
        ctx->pc = 0x360A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360A80u;
        // 0x360a84: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360A80u, 0x360A88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x360A88u;
label_360a88:
    // 0x360a88: 0x8e290060  lw          $t1, 0x60($s1)
    ctx->pc = 0x360a88u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_360a8c:
    // 0x360a8c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x360a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_360a90:
    // 0x360a90: 0x278629f0  addiu       $a2, $gp, 0x29F0
    ctx->pc = 0x360a90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 10736));
label_360a94:
    // 0x360a94: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x360a94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_360a98:
    // 0x360a98: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x360a98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
label_360a9c:
    // 0x360a9c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x360a9cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_360aa0:
    // 0x360aa0: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x360aa0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_360aa4:
    // 0x360aa4: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x360aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_360aa8:
    // 0x360aa8: 0x60f809  jalr        $v1
label_360aac:
    if (ctx->pc == 0x360AACu) {
        ctx->pc = 0x360AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360AA8u;
        // 0x360aac: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360AB0u;
        goto label_360ab0;
    }
    ctx->pc = 0x360AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x360AB0u);
        ctx->pc = 0x360AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360AA8u;
        // 0x360aac: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360AA8u, 0x360AB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x360AB0u;
label_360ab0:
    // 0x360ab0: 0x1000008d  b           . + 4 + (0x8D << 2)
label_360ab4:
    if (ctx->pc == 0x360AB4u) {
        ctx->pc = 0x360AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360AB0u;
        // 0x360ab4: 0x8e250060  lw          $a1, 0x60($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360AB8u;
        goto label_360ab8;
    }
    ctx->pc = 0x360AB0u;
    {
        const bool branch_taken_0x360ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x360AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360AB0u;
        // 0x360ab4: 0x8e250060  lw          $a1, 0x60($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x360ab0) {
            ctx->pc = 0x360CE8u;
            goto label_360ce8;
        }
    }
    ctx->pc = 0x360AB8u;
label_360ab8:
    // 0x360ab8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x360ab8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_360abc:
    // 0x360abc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x360abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_360ac0:
    // 0x360ac0: 0x40f809  jalr        $v0
label_360ac4:
    if (ctx->pc == 0x360AC4u) {
        ctx->pc = 0x360AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360AC0u;
        // 0x360ac4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360AC8u;
        goto label_360ac8;
    }
    ctx->pc = 0x360AC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x360AC8u);
        ctx->pc = 0x360AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360AC0u;
        // 0x360ac4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360AC0u, 0x360AC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x360AC8u;
label_360ac8:
    // 0x360ac8: 0x8f8529c4  lw          $a1, 0x29C4($gp)
    ctx->pc = 0x360ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10692)));
label_360acc:
    // 0x360acc: 0xc1eb932  jal         func_7AE4C8
label_360ad0:
    if (ctx->pc == 0x360AD0u) {
        ctx->pc = 0x360AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360ACCu;
        // 0x360ad0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360AD4u;
        goto label_360ad4;
    }
    ctx->pc = 0x360ACCu;
    SET_GPR_U32(ctx, 31, 0x360AD4u);
    ctx->pc = 0x360AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360ACCu;
    // 0x360ad0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x360ACCu, 0x360AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360AD4u;
label_360ad4:
    // 0x360ad4: 0x5440006e  bnel        $v0, $zero, . + 4 + (0x6E << 2)
label_360ad8:
    if (ctx->pc == 0x360AD8u) {
        ctx->pc = 0x360AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360AD4u;
        // 0x360ad8: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360ADCu;
        goto label_360adc;
    }
    ctx->pc = 0x360AD4u;
    {
        const bool branch_taken_0x360ad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x360ad4) {
            ctx->pc = 0x360AD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x360AD4u;
            // 0x360ad8: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x360C90u;
            goto label_360c90;
        }
    }
    ctx->pc = 0x360ADCu;
label_360adc:
    // 0x360adc: 0x8e2500b0  lw          $a1, 0xB0($s1)
    ctx->pc = 0x360adcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
label_360ae0:
    // 0x360ae0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x360ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_360ae4:
    // 0x360ae4: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x360ae4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_360ae8:
    // 0x360ae8: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x360ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_360aec:
    // 0x360aec: 0x40f809  jalr        $v0
label_360af0:
    if (ctx->pc == 0x360AF0u) {
        ctx->pc = 0x360AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360AECu;
        // 0x360af0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360AF4u;
        goto label_360af4;
    }
    ctx->pc = 0x360AECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x360AF4u);
        ctx->pc = 0x360AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360AECu;
        // 0x360af0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360AECu, 0x360AF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x360AF4u;
label_360af4:
    // 0x360af4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x360af4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_360af8:
    // 0x360af8: 0x54430020  bnel        $v0, $v1, . + 4 + (0x20 << 2)
label_360afc:
    if (ctx->pc == 0x360AFCu) {
        ctx->pc = 0x360AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360AF8u;
        // 0x360afc: 0x8e2200cc  lw          $v0, 0xCC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 204)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360B00u;
        goto label_360b00;
    }
    ctx->pc = 0x360AF8u;
    {
        const bool branch_taken_0x360af8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x360af8) {
            ctx->pc = 0x360AFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x360AF8u;
            // 0x360afc: 0x8e2200cc  lw          $v0, 0xCC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 204)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x360B7Cu;
            goto label_360b7c;
        }
    }
    ctx->pc = 0x360B00u;
label_360b00:
    // 0x360b00: 0x8e2500a4  lw          $a1, 0xA4($s1)
    ctx->pc = 0x360b00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 164)));
label_360b04:
    // 0x360b04: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x360b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_360b08:
    // 0x360b08: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x360b08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_360b0c:
    // 0x360b0c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x360b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_360b10:
    // 0x360b10: 0x60f809  jalr        $v1
label_360b14:
    if (ctx->pc == 0x360B14u) {
        ctx->pc = 0x360B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360B10u;
        // 0x360b14: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360B18u;
        goto label_360b18;
    }
    ctx->pc = 0x360B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x360B18u);
        ctx->pc = 0x360B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360B10u;
        // 0x360b14: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360B10u, 0x360B18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x360B18u;
label_360b18:
    // 0x360b18: 0x8e2500a8  lw          $a1, 0xA8($s1)
    ctx->pc = 0x360b18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
label_360b1c:
    // 0x360b1c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x360b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_360b20:
    // 0x360b20: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x360b20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_360b24:
    // 0x360b24: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x360b24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_360b28:
    // 0x360b28: 0x60f809  jalr        $v1
label_360b2c:
    if (ctx->pc == 0x360B2Cu) {
        ctx->pc = 0x360B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360B28u;
        // 0x360b2c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360B30u;
        goto label_360b30;
    }
    ctx->pc = 0x360B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x360B30u);
        ctx->pc = 0x360B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360B28u;
        // 0x360b2c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360B28u, 0x360B30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x360B30u;
label_360b30:
    // 0x360b30: 0x8e2500ac  lw          $a1, 0xAC($s1)
    ctx->pc = 0x360b30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 172)));
label_360b34:
    // 0x360b34: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x360b34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_360b38:
    // 0x360b38: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x360b38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_360b3c:
    // 0x360b3c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x360b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_360b40:
    // 0x360b40: 0x60f809  jalr        $v1
label_360b44:
    if (ctx->pc == 0x360B44u) {
        ctx->pc = 0x360B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360B40u;
        // 0x360b44: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360B48u;
        goto label_360b48;
    }
    ctx->pc = 0x360B40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x360B48u);
        ctx->pc = 0x360B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360B40u;
        // 0x360b44: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360B40u, 0x360B48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x360B48u;
label_360b48:
    // 0x360b48: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x360b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_360b4c:
    // 0x360b4c: 0x1642008b  bne         $s2, $v0, . + 4 + (0x8B << 2)
label_360b50:
    if (ctx->pc == 0x360B50u) {
        ctx->pc = 0x360B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360B4Cu;
        // 0x360b50: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360B54u;
        goto label_360b54;
    }
    ctx->pc = 0x360B4Cu;
    {
        const bool branch_taken_0x360b4c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x360B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360B4Cu;
        // 0x360b50: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x360b4c) {
            ctx->pc = 0x360D7Cu;
            goto label_360d7c;
        }
    }
    ctx->pc = 0x360B54u;
label_360b54:
    // 0x360b54: 0x8e2600a4  lw          $a2, 0xA4($s1)
    ctx->pc = 0x360b54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 164)));
label_360b58:
    // 0x360b58: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x360b58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_360b5c:
    // 0x360b5c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x360b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_360b60:
    // 0x360b60: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x360b60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_360b64:
    // 0x360b64: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x360b64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_360b68:
    // 0x360b68: 0x60f809  jalr        $v1
label_360b6c:
    if (ctx->pc == 0x360B6Cu) {
        ctx->pc = 0x360B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360B68u;
        // 0x360b6c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360B70u;
        goto label_360b70;
    }
    ctx->pc = 0x360B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x360B70u);
        ctx->pc = 0x360B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360B68u;
        // 0x360b6c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360B68u, 0x360B70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x360B70u;
label_360b70:
    // 0x360b70: 0x8e2600a8  lw          $a2, 0xA8($s1)
    ctx->pc = 0x360b70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
label_360b74:
    // 0x360b74: 0x10000038  b           . + 4 + (0x38 << 2)
label_360b78:
    if (ctx->pc == 0x360B78u) {
        ctx->pc = 0x360B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360B74u;
        // 0x360b78: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360B7Cu;
        goto label_360b7c;
    }
    ctx->pc = 0x360B74u;
    {
        const bool branch_taken_0x360b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x360B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360B74u;
        // 0x360b78: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x360b74) {
            ctx->pc = 0x360C58u;
            goto label_360c58;
        }
    }
    ctx->pc = 0x360B7Cu;
label_360b7c:
    // 0x360b7c: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_360b80:
    if (ctx->pc == 0x360B80u) {
        ctx->pc = 0x360B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360B7Cu;
        // 0x360b80: 0x8e2200c8  lw          $v0, 0xC8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 200)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360B84u;
        goto label_360b84;
    }
    ctx->pc = 0x360B7Cu;
    {
        const bool branch_taken_0x360b7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x360b7c) {
            ctx->pc = 0x360B80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x360B7Cu;
            // 0x360b80: 0x8e2200c8  lw          $v0, 0xC8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 200)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x360BA0u;
            goto label_360ba0;
        }
    }
    ctx->pc = 0x360B84u;
label_360b84:
    // 0x360b84: 0x8e2500a4  lw          $a1, 0xA4($s1)
    ctx->pc = 0x360b84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 164)));
label_360b88:
    // 0x360b88: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x360b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_360b8c:
    // 0x360b8c: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x360b8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_360b90:
    // 0x360b90: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x360b90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_360b94:
    // 0x360b94: 0x60f809  jalr        $v1
label_360b98:
    if (ctx->pc == 0x360B98u) {
        ctx->pc = 0x360B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360B94u;
        // 0x360b98: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360B9Cu;
        goto label_360b9c;
    }
    ctx->pc = 0x360B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x360B9Cu);
        ctx->pc = 0x360B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360B94u;
        // 0x360b98: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360B94u, 0x360B9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x360B9Cu;
label_360b9c:
    // 0x360b9c: 0x8e2200c8  lw          $v0, 0xC8($s1)
    ctx->pc = 0x360b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 200)));
label_360ba0:
    // 0x360ba0: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_360ba4:
    if (ctx->pc == 0x360BA4u) {
        ctx->pc = 0x360BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360BA0u;
        // 0x360ba4: 0x8e2500ac  lw          $a1, 0xAC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360BA8u;
        goto label_360ba8;
    }
    ctx->pc = 0x360BA0u;
    {
        const bool branch_taken_0x360ba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x360ba0) {
            ctx->pc = 0x360BA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x360BA0u;
            // 0x360ba4: 0x8e2500ac  lw          $a1, 0xAC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 172)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x360BC4u;
            goto label_360bc4;
        }
    }
    ctx->pc = 0x360BA8u;
label_360ba8:
    // 0x360ba8: 0x8e2500a8  lw          $a1, 0xA8($s1)
    ctx->pc = 0x360ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
label_360bac:
    // 0x360bac: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x360bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_360bb0:
    // 0x360bb0: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x360bb0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_360bb4:
    // 0x360bb4: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x360bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_360bb8:
    // 0x360bb8: 0x60f809  jalr        $v1
label_360bbc:
    if (ctx->pc == 0x360BBCu) {
        ctx->pc = 0x360BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360BB8u;
        // 0x360bbc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360BC0u;
        goto label_360bc0;
    }
    ctx->pc = 0x360BB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x360BC0u);
        ctx->pc = 0x360BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360BB8u;
        // 0x360bbc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360BB8u, 0x360BC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x360BC0u;
label_360bc0:
    // 0x360bc0: 0x8e2500ac  lw          $a1, 0xAC($s1)
    ctx->pc = 0x360bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 172)));
label_360bc4:
    // 0x360bc4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x360bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_360bc8:
    // 0x360bc8: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x360bc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_360bcc:
    // 0x360bcc: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x360bccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_360bd0:
    // 0x360bd0: 0x60f809  jalr        $v1
label_360bd4:
    if (ctx->pc == 0x360BD4u) {
        ctx->pc = 0x360BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360BD0u;
        // 0x360bd4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360BD8u;
        goto label_360bd8;
    }
    ctx->pc = 0x360BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x360BD8u);
        ctx->pc = 0x360BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360BD0u;
        // 0x360bd4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360BD0u, 0x360BD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x360BD8u;
label_360bd8:
    // 0x360bd8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x360bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_360bdc:
    // 0x360bdc: 0x16420067  bne         $s2, $v0, . + 4 + (0x67 << 2)
label_360be0:
    if (ctx->pc == 0x360BE0u) {
        ctx->pc = 0x360BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360BDCu;
        // 0x360be0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360BE4u;
        goto label_360be4;
    }
    ctx->pc = 0x360BDCu;
    {
        const bool branch_taken_0x360bdc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x360BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360BDCu;
        // 0x360be0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x360bdc) {
            ctx->pc = 0x360D7Cu;
            goto label_360d7c;
        }
    }
    ctx->pc = 0x360BE4u;
label_360be4:
    // 0x360be4: 0x8e2600a4  lw          $a2, 0xA4($s1)
    ctx->pc = 0x360be4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 164)));
label_360be8:
    // 0x360be8: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x360be8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_360bec:
    // 0x360bec: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x360becu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_360bf0:
    // 0x360bf0: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x360bf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_360bf4:
    // 0x360bf4: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x360bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_360bf8:
    // 0x360bf8: 0x60f809  jalr        $v1
label_360bfc:
    if (ctx->pc == 0x360BFCu) {
        ctx->pc = 0x360BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360BF8u;
        // 0x360bfc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360C00u;
        goto label_360c00;
    }
    ctx->pc = 0x360BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x360C00u);
        ctx->pc = 0x360BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360BF8u;
        // 0x360bfc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360BF8u, 0x360C00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x360C00u;
label_360c00:
    // 0x360c00: 0xc115ad6  jal         func_456B58
label_360c04:
    if (ctx->pc == 0x360C04u) {
        ctx->pc = 0x360C08u;
        goto label_360c08;
    }
    ctx->pc = 0x360C00u;
    SET_GPR_U32(ctx, 31, 0x360C08u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x360C00u, 0x360C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360C08u;
label_360c08:
    // 0x360c08: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x360c08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_360c0c:
    // 0x360c0c: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x360c0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_360c10:
    // 0x360c10: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x360c10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_360c14:
    // 0x360c14: 0xa0f809  jalr        $a1
label_360c18:
    if (ctx->pc == 0x360C18u) {
        ctx->pc = 0x360C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360C14u;
        // 0x360c18: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360C1Cu;
        goto label_360c1c;
    }
    ctx->pc = 0x360C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x360C1Cu);
        ctx->pc = 0x360C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360C14u;
        // 0x360c18: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360C14u, 0x360C1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x360C1Cu;
label_360c1c:
    // 0x360c1c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x360c1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_360c20:
    // 0x360c20: 0x10a00056  beqz        $a1, . + 4 + (0x56 << 2)
label_360c24:
    if (ctx->pc == 0x360C24u) {
        ctx->pc = 0x360C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360C20u;
        // 0x360c24: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360C28u;
        goto label_360c28;
    }
    ctx->pc = 0x360C20u;
    {
        const bool branch_taken_0x360c20 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x360C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360C20u;
        // 0x360c24: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x360c20) {
            ctx->pc = 0x360D7Cu;
            goto label_360d7c;
        }
    }
    ctx->pc = 0x360C28u;
label_360c28:
    // 0x360c28: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x360c28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_360c2c:
    // 0x360c2c: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x360c2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_360c30:
    // 0x360c30: 0x8c6200dc  lw          $v0, 0xDC($v1)
    ctx->pc = 0x360c30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_360c34:
    // 0x360c34: 0x40f809  jalr        $v0
label_360c38:
    if (ctx->pc == 0x360C38u) {
        ctx->pc = 0x360C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360C34u;
        // 0x360c38: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360C3Cu;
        goto label_360c3c;
    }
    ctx->pc = 0x360C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x360C3Cu);
        ctx->pc = 0x360C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360C34u;
        // 0x360c38: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360C34u, 0x360C3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x360C3Cu;
label_360c3c:
    // 0x360c3c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x360c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_360c40:
    // 0x360c40: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x360c40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_360c44:
    // 0x360c44: 0x8c6500dc  lw          $a1, 0xDC($v1)
    ctx->pc = 0x360c44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_360c48:
    // 0x360c48: 0xa0f809  jalr        $a1
label_360c4c:
    if (ctx->pc == 0x360C4Cu) {
        ctx->pc = 0x360C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360C48u;
        // 0x360c4c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360C50u;
        goto label_360c50;
    }
    ctx->pc = 0x360C48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x360C50u);
        ctx->pc = 0x360C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360C48u;
        // 0x360c4c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360C48u, 0x360C50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x360C50u;
label_360c50:
    // 0x360c50: 0x8e2600a8  lw          $a2, 0xA8($s1)
    ctx->pc = 0x360c50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
label_360c54:
    // 0x360c54: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x360c54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_360c58:
    // 0x360c58: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x360c58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_360c5c:
    // 0x360c5c: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x360c5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_360c60:
    // 0x360c60: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x360c60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_360c64:
    // 0x360c64: 0x60f809  jalr        $v1
label_360c68:
    if (ctx->pc == 0x360C68u) {
        ctx->pc = 0x360C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360C64u;
        // 0x360c68: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360C6Cu;
        goto label_360c6c;
    }
    ctx->pc = 0x360C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x360C6Cu);
        ctx->pc = 0x360C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360C64u;
        // 0x360c68: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360C64u, 0x360C6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x360C6Cu;
label_360c6c:
    // 0x360c6c: 0x8e2600ac  lw          $a2, 0xAC($s1)
    ctx->pc = 0x360c6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 172)));
label_360c70:
    // 0x360c70: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x360c70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_360c74:
    // 0x360c74: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x360c74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_360c78:
    // 0x360c78: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x360c78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_360c7c:
    // 0x360c7c: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x360c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_360c80:
    // 0x360c80: 0x60f809  jalr        $v1
label_360c84:
    if (ctx->pc == 0x360C84u) {
        ctx->pc = 0x360C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360C80u;
        // 0x360c84: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360C88u;
        goto label_360c88;
    }
    ctx->pc = 0x360C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x360C88u);
        ctx->pc = 0x360C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360C80u;
        // 0x360c84: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360C80u, 0x360C88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x360C88u;
label_360c88:
    // 0x360c88: 0x1000003c  b           . + 4 + (0x3C << 2)
label_360c8c:
    if (ctx->pc == 0x360C8Cu) {
        ctx->pc = 0x360C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360C88u;
        // 0x360c8c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360C90u;
        goto label_360c90;
    }
    ctx->pc = 0x360C88u;
    {
        const bool branch_taken_0x360c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x360C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360C88u;
        // 0x360c8c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x360c88) {
            ctx->pc = 0x360D7Cu;
            goto label_360d7c;
        }
    }
    ctx->pc = 0x360C90u;
label_360c90:
    // 0x360c90: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x360c90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_360c94:
    // 0x360c94: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x360c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_360c98:
    // 0x360c98: 0x40f809  jalr        $v0
label_360c9c:
    if (ctx->pc == 0x360C9Cu) {
        ctx->pc = 0x360C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360C98u;
        // 0x360c9c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360CA0u;
        goto label_360ca0;
    }
    ctx->pc = 0x360C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x360CA0u);
        ctx->pc = 0x360C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360C98u;
        // 0x360c9c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360C98u, 0x360CA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x360CA0u;
label_360ca0:
    // 0x360ca0: 0x8f85283c  lw          $a1, 0x283C($gp)
    ctx->pc = 0x360ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10300)));
label_360ca4:
    // 0x360ca4: 0xc1eb932  jal         func_7AE4C8
label_360ca8:
    if (ctx->pc == 0x360CA8u) {
        ctx->pc = 0x360CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360CA4u;
        // 0x360ca8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360CACu;
        goto label_360cac;
    }
    ctx->pc = 0x360CA4u;
    SET_GPR_U32(ctx, 31, 0x360CACu);
    ctx->pc = 0x360CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360CA4u;
    // 0x360ca8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x360CA4u, 0x360CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360CACu;
label_360cac:
    // 0x360cac: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
label_360cb0:
    if (ctx->pc == 0x360CB0u) {
        ctx->pc = 0x360CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360CACu;
        // 0x360cb0: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360CB4u;
        goto label_360cb4;
    }
    ctx->pc = 0x360CACu;
    {
        const bool branch_taken_0x360cac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x360cac) {
            ctx->pc = 0x360CB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x360CACu;
            // 0x360cb0: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x360D04u;
            goto label_360d04;
        }
    }
    ctx->pc = 0x360CB4u;
label_360cb4:
    // 0x360cb4: 0x8e250040  lw          $a1, 0x40($s1)
    ctx->pc = 0x360cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_360cb8:
    // 0x360cb8: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x360cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_360cbc:
    // 0x360cbc: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x360cbcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_360cc0:
    // 0x360cc0: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x360cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_360cc4:
    // 0x360cc4: 0x40f809  jalr        $v0
label_360cc8:
    if (ctx->pc == 0x360CC8u) {
        ctx->pc = 0x360CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360CC4u;
        // 0x360cc8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360CCCu;
        goto label_360ccc;
    }
    ctx->pc = 0x360CC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x360CCCu);
        ctx->pc = 0x360CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360CC4u;
        // 0x360cc8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360CC4u, 0x360CCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x360CCCu;
label_360ccc:
    // 0x360ccc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x360cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_360cd0:
    // 0x360cd0: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
label_360cd4:
    if (ctx->pc == 0x360CD4u) {
        ctx->pc = 0x360CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360CD0u;
        // 0x360cd4: 0x8e250044  lw          $a1, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360CD8u;
        goto label_360cd8;
    }
    ctx->pc = 0x360CD0u;
    {
        const bool branch_taken_0x360cd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x360CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360CD0u;
        // 0x360cd4: 0x8e250044  lw          $a1, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x360cd0) {
            ctx->pc = 0x360CE8u;
            goto label_360ce8;
        }
    }
    ctx->pc = 0x360CD8u;
label_360cd8:
    // 0x360cd8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x360cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_360cdc:
    // 0x360cdc: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x360cdcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_360ce0:
    // 0x360ce0: 0x10000004  b           . + 4 + (0x4 << 2)
label_360ce4:
    if (ctx->pc == 0x360CE4u) {
        ctx->pc = 0x360CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360CE0u;
        // 0x360ce4: 0x8c43002c  lw          $v1, 0x2C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360CE8u;
        goto label_360ce8;
    }
    ctx->pc = 0x360CE0u;
    {
        const bool branch_taken_0x360ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x360CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360CE0u;
        // 0x360ce4: 0x8c43002c  lw          $v1, 0x2C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x360ce0) {
            ctx->pc = 0x360CF4u;
            goto label_360cf4;
        }
    }
    ctx->pc = 0x360CE8u;
label_360ce8:
    // 0x360ce8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x360ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_360cec:
    // 0x360cec: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x360cecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_360cf0:
    // 0x360cf0: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x360cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_360cf4:
    // 0x360cf4: 0x60f809  jalr        $v1
label_360cf8:
    if (ctx->pc == 0x360CF8u) {
        ctx->pc = 0x360CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360CF4u;
        // 0x360cf8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360CFCu;
        goto label_360cfc;
    }
    ctx->pc = 0x360CF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x360CFCu);
        ctx->pc = 0x360CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360CF4u;
        // 0x360cf8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360CF4u, 0x360CFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x360CFCu;
label_360cfc:
    // 0x360cfc: 0x1000001f  b           . + 4 + (0x1F << 2)
label_360d00:
    if (ctx->pc == 0x360D00u) {
        ctx->pc = 0x360D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360CFCu;
        // 0x360d00: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360D04u;
        goto label_360d04;
    }
    ctx->pc = 0x360CFCu;
    {
        const bool branch_taken_0x360cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x360D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360CFCu;
        // 0x360d00: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x360cfc) {
            ctx->pc = 0x360D7Cu;
            goto label_360d7c;
        }
    }
    ctx->pc = 0x360D04u;
label_360d04:
    // 0x360d04: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x360d04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_360d08:
    // 0x360d08: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x360d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_360d0c:
    // 0x360d0c: 0x40f809  jalr        $v0
label_360d10:
    if (ctx->pc == 0x360D10u) {
        ctx->pc = 0x360D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360D0Cu;
        // 0x360d10: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360D14u;
        goto label_360d14;
    }
    ctx->pc = 0x360D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x360D14u);
        ctx->pc = 0x360D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360D0Cu;
        // 0x360d10: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360D0Cu, 0x360D14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x360D14u;
label_360d14:
    // 0x360d14: 0x8f852840  lw          $a1, 0x2840($gp)
    ctx->pc = 0x360d14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10304)));
label_360d18:
    // 0x360d18: 0xc1eb932  jal         func_7AE4C8
label_360d1c:
    if (ctx->pc == 0x360D1Cu) {
        ctx->pc = 0x360D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360D18u;
        // 0x360d1c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360D20u;
        goto label_360d20;
    }
    ctx->pc = 0x360D18u;
    SET_GPR_U32(ctx, 31, 0x360D20u);
    ctx->pc = 0x360D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360D18u;
    // 0x360d1c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x360D18u, 0x360D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360D20u;
label_360d20:
    // 0x360d20: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
label_360d24:
    if (ctx->pc == 0x360D24u) {
        ctx->pc = 0x360D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360D20u;
        // 0x360d24: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360D28u;
        goto label_360d28;
    }
    ctx->pc = 0x360D20u;
    {
        const bool branch_taken_0x360d20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x360d20) {
            ctx->pc = 0x360D24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x360D20u;
            // 0x360d24: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x360D7Cu;
            goto label_360d7c;
        }
    }
    ctx->pc = 0x360D28u;
label_360d28:
    // 0x360d28: 0x2642fff9  addiu       $v0, $s2, -0x7
    ctx->pc = 0x360d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967289));
label_360d2c:
    // 0x360d2c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x360d2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_360d30:
    // 0x360d30: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
label_360d34:
    if (ctx->pc == 0x360D34u) {
        ctx->pc = 0x360D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360D30u;
        // 0x360d34: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360D38u;
        goto label_360d38;
    }
    ctx->pc = 0x360D30u;
    {
        const bool branch_taken_0x360d30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x360d30) {
            ctx->pc = 0x360D34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x360D30u;
            // 0x360d34: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x360D7Cu;
            goto label_360d7c;
        }
    }
    ctx->pc = 0x360D38u;
label_360d38:
    // 0x360d38: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x360d38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_360d3c:
    // 0x360d3c: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x360d3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_360d40:
    // 0x360d40: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x360d40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_360d44:
    // 0x360d44: 0x40f809  jalr        $v0
label_360d48:
    if (ctx->pc == 0x360D48u) {
        ctx->pc = 0x360D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360D44u;
        // 0x360d48: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360D4Cu;
        goto label_360d4c;
    }
    ctx->pc = 0x360D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x360D4Cu);
        ctx->pc = 0x360D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360D44u;
        // 0x360d48: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360D44u, 0x360D4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x360D4Cu;
label_360d4c:
    // 0x360d4c: 0x8f8320f0  lw          $v1, 0x20F0($gp)
    ctx->pc = 0x360d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_360d50:
    // 0x360d50: 0x8c640018  lw          $a0, 0x18($v1)
    ctx->pc = 0x360d50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_360d54:
    // 0x360d54: 0x8c850034  lw          $a1, 0x34($a0)
    ctx->pc = 0x360d54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_360d58:
    // 0x360d58: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_360d5c:
    if (ctx->pc == 0x360D5Cu) {
        ctx->pc = 0x360D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360D58u;
        // 0x360d5c: 0x8ca40014  lw          $a0, 0x14($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360D60u;
        goto label_360d60;
    }
    ctx->pc = 0x360D58u;
    {
        const bool branch_taken_0x360d58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x360D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360D58u;
        // 0x360d5c: 0x8ca40014  lw          $a0, 0x14($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x360d58) {
            ctx->pc = 0x360D70u;
            goto label_360d70;
        }
    }
    ctx->pc = 0x360D60u;
label_360d60:
    // 0x360d60: 0xc0d65c6  jal         func_359718
label_360d64:
    if (ctx->pc == 0x360D64u) {
        ctx->pc = 0x360D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360D60u;
        // 0x360d64: 0x24054000  addiu       $a1, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360D68u;
        goto label_360d68;
    }
    ctx->pc = 0x360D60u;
    SET_GPR_U32(ctx, 31, 0x360D68u);
    ctx->pc = 0x360D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360D60u;
    // 0x360d64: 0x24054000  addiu       $a1, $zero, 0x4000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x359718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x359718u, 0x360D60u, 0x360D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360D68u;
label_360d68:
    // 0x360d68: 0x10000004  b           . + 4 + (0x4 << 2)
label_360d6c:
    if (ctx->pc == 0x360D6Cu) {
        ctx->pc = 0x360D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360D68u;
        // 0x360d6c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360D70u;
        goto label_360d70;
    }
    ctx->pc = 0x360D68u;
    {
        const bool branch_taken_0x360d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x360D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360D68u;
        // 0x360d6c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x360d68) {
            ctx->pc = 0x360D7Cu;
            goto label_360d7c;
        }
    }
    ctx->pc = 0x360D70u;
label_360d70:
    // 0x360d70: 0xc0d6592  jal         func_359648
label_360d74:
    if (ctx->pc == 0x360D74u) {
        ctx->pc = 0x360D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360D70u;
        // 0x360d74: 0x24054000  addiu       $a1, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360D78u;
        goto label_360d78;
    }
    ctx->pc = 0x360D70u;
    SET_GPR_U32(ctx, 31, 0x360D78u);
    ctx->pc = 0x360D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360D70u;
    // 0x360d74: 0x24054000  addiu       $a1, $zero, 0x4000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x359648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x359648u, 0x360D70u, 0x360D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360D78u;
label_360d78:
    // 0x360d78: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x360d78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_360d7c:
    // 0x360d7c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x360d7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_360d80:
    // 0x360d80: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x360d80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_360d84:
    // 0x360d84: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x360d84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_360d88:
    // 0x360d88: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x360d88u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_360d8c:
    // 0x360d8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x360d8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_360d90:
    // 0x360d90: 0x3e00008  jr          $ra
label_360d94:
    if (ctx->pc == 0x360D94u) {
        ctx->pc = 0x360D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360D90u;
        // 0x360d94: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360D98u;
        goto label_fallthrough_0x360d90;
    }
    ctx->pc = 0x360D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x360D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360D90u;
        // 0x360d94: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360D90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x360d90:
    ctx->pc = 0x360D98u;
}
