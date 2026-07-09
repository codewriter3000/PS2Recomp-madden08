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

// Function: sub_003754B0
// Address: 0x3754b0 - 0x376040
void sub_003754B0_0x3754b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003754B0_0x3754b0");
#endif

    switch (ctx->pc) {
        case 0x3754b0u: goto label_3754b0;
        case 0x3754b4u: goto label_3754b4;
        case 0x3754b8u: goto label_3754b8;
        case 0x3754bcu: goto label_3754bc;
        case 0x3754c0u: goto label_3754c0;
        case 0x3754c4u: goto label_3754c4;
        case 0x3754c8u: goto label_3754c8;
        case 0x3754ccu: goto label_3754cc;
        case 0x3754d0u: goto label_3754d0;
        case 0x3754d4u: goto label_3754d4;
        case 0x3754d8u: goto label_3754d8;
        case 0x3754dcu: goto label_3754dc;
        case 0x3754e0u: goto label_3754e0;
        case 0x3754e4u: goto label_3754e4;
        case 0x3754e8u: goto label_3754e8;
        case 0x3754ecu: goto label_3754ec;
        case 0x3754f0u: goto label_3754f0;
        case 0x3754f4u: goto label_3754f4;
        case 0x3754f8u: goto label_3754f8;
        case 0x3754fcu: goto label_3754fc;
        case 0x375500u: goto label_375500;
        case 0x375504u: goto label_375504;
        case 0x375508u: goto label_375508;
        case 0x37550cu: goto label_37550c;
        case 0x375510u: goto label_375510;
        case 0x375514u: goto label_375514;
        case 0x375518u: goto label_375518;
        case 0x37551cu: goto label_37551c;
        case 0x375520u: goto label_375520;
        case 0x375524u: goto label_375524;
        case 0x375528u: goto label_375528;
        case 0x37552cu: goto label_37552c;
        case 0x375530u: goto label_375530;
        case 0x375534u: goto label_375534;
        case 0x375538u: goto label_375538;
        case 0x37553cu: goto label_37553c;
        case 0x375540u: goto label_375540;
        case 0x375544u: goto label_375544;
        case 0x375548u: goto label_375548;
        case 0x37554cu: goto label_37554c;
        case 0x375550u: goto label_375550;
        case 0x375554u: goto label_375554;
        case 0x375558u: goto label_375558;
        case 0x37555cu: goto label_37555c;
        case 0x375560u: goto label_375560;
        case 0x375564u: goto label_375564;
        case 0x375568u: goto label_375568;
        case 0x37556cu: goto label_37556c;
        case 0x375570u: goto label_375570;
        case 0x375574u: goto label_375574;
        case 0x375578u: goto label_375578;
        case 0x37557cu: goto label_37557c;
        case 0x375580u: goto label_375580;
        case 0x375584u: goto label_375584;
        case 0x375588u: goto label_375588;
        case 0x37558cu: goto label_37558c;
        case 0x375590u: goto label_375590;
        case 0x375594u: goto label_375594;
        case 0x375598u: goto label_375598;
        case 0x37559cu: goto label_37559c;
        case 0x3755a0u: goto label_3755a0;
        case 0x3755a4u: goto label_3755a4;
        case 0x3755a8u: goto label_3755a8;
        case 0x3755acu: goto label_3755ac;
        case 0x3755b0u: goto label_3755b0;
        case 0x3755b4u: goto label_3755b4;
        case 0x3755b8u: goto label_3755b8;
        case 0x3755bcu: goto label_3755bc;
        case 0x3755c0u: goto label_3755c0;
        case 0x3755c4u: goto label_3755c4;
        case 0x3755c8u: goto label_3755c8;
        case 0x3755ccu: goto label_3755cc;
        case 0x3755d0u: goto label_3755d0;
        case 0x3755d4u: goto label_3755d4;
        case 0x3755d8u: goto label_3755d8;
        case 0x3755dcu: goto label_3755dc;
        case 0x3755e0u: goto label_3755e0;
        case 0x3755e4u: goto label_3755e4;
        case 0x3755e8u: goto label_3755e8;
        case 0x3755ecu: goto label_3755ec;
        case 0x3755f0u: goto label_3755f0;
        case 0x3755f4u: goto label_3755f4;
        case 0x3755f8u: goto label_3755f8;
        case 0x3755fcu: goto label_3755fc;
        case 0x375600u: goto label_375600;
        case 0x375604u: goto label_375604;
        case 0x375608u: goto label_375608;
        case 0x37560cu: goto label_37560c;
        case 0x375610u: goto label_375610;
        case 0x375614u: goto label_375614;
        case 0x375618u: goto label_375618;
        case 0x37561cu: goto label_37561c;
        case 0x375620u: goto label_375620;
        case 0x375624u: goto label_375624;
        case 0x375628u: goto label_375628;
        case 0x37562cu: goto label_37562c;
        case 0x375630u: goto label_375630;
        case 0x375634u: goto label_375634;
        case 0x375638u: goto label_375638;
        case 0x37563cu: goto label_37563c;
        case 0x375640u: goto label_375640;
        case 0x375644u: goto label_375644;
        case 0x375648u: goto label_375648;
        case 0x37564cu: goto label_37564c;
        case 0x375650u: goto label_375650;
        case 0x375654u: goto label_375654;
        case 0x375658u: goto label_375658;
        case 0x37565cu: goto label_37565c;
        case 0x375660u: goto label_375660;
        case 0x375664u: goto label_375664;
        case 0x375668u: goto label_375668;
        case 0x37566cu: goto label_37566c;
        case 0x375670u: goto label_375670;
        case 0x375674u: goto label_375674;
        case 0x375678u: goto label_375678;
        case 0x37567cu: goto label_37567c;
        case 0x375680u: goto label_375680;
        case 0x375684u: goto label_375684;
        case 0x375688u: goto label_375688;
        case 0x37568cu: goto label_37568c;
        case 0x375690u: goto label_375690;
        case 0x375694u: goto label_375694;
        case 0x375698u: goto label_375698;
        case 0x37569cu: goto label_37569c;
        case 0x3756a0u: goto label_3756a0;
        case 0x3756a4u: goto label_3756a4;
        case 0x3756a8u: goto label_3756a8;
        case 0x3756acu: goto label_3756ac;
        case 0x3756b0u: goto label_3756b0;
        case 0x3756b4u: goto label_3756b4;
        case 0x3756b8u: goto label_3756b8;
        case 0x3756bcu: goto label_3756bc;
        case 0x3756c0u: goto label_3756c0;
        case 0x3756c4u: goto label_3756c4;
        case 0x3756c8u: goto label_3756c8;
        case 0x3756ccu: goto label_3756cc;
        case 0x3756d0u: goto label_3756d0;
        case 0x3756d4u: goto label_3756d4;
        case 0x3756d8u: goto label_3756d8;
        case 0x3756dcu: goto label_3756dc;
        case 0x3756e0u: goto label_3756e0;
        case 0x3756e4u: goto label_3756e4;
        case 0x3756e8u: goto label_3756e8;
        case 0x3756ecu: goto label_3756ec;
        case 0x3756f0u: goto label_3756f0;
        case 0x3756f4u: goto label_3756f4;
        case 0x3756f8u: goto label_3756f8;
        case 0x3756fcu: goto label_3756fc;
        case 0x375700u: goto label_375700;
        case 0x375704u: goto label_375704;
        case 0x375708u: goto label_375708;
        case 0x37570cu: goto label_37570c;
        case 0x375710u: goto label_375710;
        case 0x375714u: goto label_375714;
        case 0x375718u: goto label_375718;
        case 0x37571cu: goto label_37571c;
        case 0x375720u: goto label_375720;
        case 0x375724u: goto label_375724;
        case 0x375728u: goto label_375728;
        case 0x37572cu: goto label_37572c;
        case 0x375730u: goto label_375730;
        case 0x375734u: goto label_375734;
        case 0x375738u: goto label_375738;
        case 0x37573cu: goto label_37573c;
        case 0x375740u: goto label_375740;
        case 0x375744u: goto label_375744;
        case 0x375748u: goto label_375748;
        case 0x37574cu: goto label_37574c;
        case 0x375750u: goto label_375750;
        case 0x375754u: goto label_375754;
        case 0x375758u: goto label_375758;
        case 0x37575cu: goto label_37575c;
        case 0x375760u: goto label_375760;
        case 0x375764u: goto label_375764;
        case 0x375768u: goto label_375768;
        case 0x37576cu: goto label_37576c;
        case 0x375770u: goto label_375770;
        case 0x375774u: goto label_375774;
        case 0x375778u: goto label_375778;
        case 0x37577cu: goto label_37577c;
        case 0x375780u: goto label_375780;
        case 0x375784u: goto label_375784;
        case 0x375788u: goto label_375788;
        case 0x37578cu: goto label_37578c;
        case 0x375790u: goto label_375790;
        case 0x375794u: goto label_375794;
        case 0x375798u: goto label_375798;
        case 0x37579cu: goto label_37579c;
        case 0x3757a0u: goto label_3757a0;
        case 0x3757a4u: goto label_3757a4;
        case 0x3757a8u: goto label_3757a8;
        case 0x3757acu: goto label_3757ac;
        case 0x3757b0u: goto label_3757b0;
        case 0x3757b4u: goto label_3757b4;
        case 0x3757b8u: goto label_3757b8;
        case 0x3757bcu: goto label_3757bc;
        case 0x3757c0u: goto label_3757c0;
        case 0x3757c4u: goto label_3757c4;
        case 0x3757c8u: goto label_3757c8;
        case 0x3757ccu: goto label_3757cc;
        case 0x3757d0u: goto label_3757d0;
        case 0x3757d4u: goto label_3757d4;
        case 0x3757d8u: goto label_3757d8;
        case 0x3757dcu: goto label_3757dc;
        case 0x3757e0u: goto label_3757e0;
        case 0x3757e4u: goto label_3757e4;
        case 0x3757e8u: goto label_3757e8;
        case 0x3757ecu: goto label_3757ec;
        case 0x3757f0u: goto label_3757f0;
        case 0x3757f4u: goto label_3757f4;
        case 0x3757f8u: goto label_3757f8;
        case 0x3757fcu: goto label_3757fc;
        case 0x375800u: goto label_375800;
        case 0x375804u: goto label_375804;
        case 0x375808u: goto label_375808;
        case 0x37580cu: goto label_37580c;
        case 0x375810u: goto label_375810;
        case 0x375814u: goto label_375814;
        case 0x375818u: goto label_375818;
        case 0x37581cu: goto label_37581c;
        case 0x375820u: goto label_375820;
        case 0x375824u: goto label_375824;
        case 0x375828u: goto label_375828;
        case 0x37582cu: goto label_37582c;
        case 0x375830u: goto label_375830;
        case 0x375834u: goto label_375834;
        case 0x375838u: goto label_375838;
        case 0x37583cu: goto label_37583c;
        case 0x375840u: goto label_375840;
        case 0x375844u: goto label_375844;
        case 0x375848u: goto label_375848;
        case 0x37584cu: goto label_37584c;
        case 0x375850u: goto label_375850;
        case 0x375854u: goto label_375854;
        case 0x375858u: goto label_375858;
        case 0x37585cu: goto label_37585c;
        case 0x375860u: goto label_375860;
        case 0x375864u: goto label_375864;
        case 0x375868u: goto label_375868;
        case 0x37586cu: goto label_37586c;
        case 0x375870u: goto label_375870;
        case 0x375874u: goto label_375874;
        case 0x375878u: goto label_375878;
        case 0x37587cu: goto label_37587c;
        case 0x375880u: goto label_375880;
        case 0x375884u: goto label_375884;
        case 0x375888u: goto label_375888;
        case 0x37588cu: goto label_37588c;
        case 0x375890u: goto label_375890;
        case 0x375894u: goto label_375894;
        case 0x375898u: goto label_375898;
        case 0x37589cu: goto label_37589c;
        case 0x3758a0u: goto label_3758a0;
        case 0x3758a4u: goto label_3758a4;
        case 0x3758a8u: goto label_3758a8;
        case 0x3758acu: goto label_3758ac;
        case 0x3758b0u: goto label_3758b0;
        case 0x3758b4u: goto label_3758b4;
        case 0x3758b8u: goto label_3758b8;
        case 0x3758bcu: goto label_3758bc;
        case 0x3758c0u: goto label_3758c0;
        case 0x3758c4u: goto label_3758c4;
        case 0x3758c8u: goto label_3758c8;
        case 0x3758ccu: goto label_3758cc;
        case 0x3758d0u: goto label_3758d0;
        case 0x3758d4u: goto label_3758d4;
        case 0x3758d8u: goto label_3758d8;
        case 0x3758dcu: goto label_3758dc;
        case 0x3758e0u: goto label_3758e0;
        case 0x3758e4u: goto label_3758e4;
        case 0x3758e8u: goto label_3758e8;
        case 0x3758ecu: goto label_3758ec;
        case 0x3758f0u: goto label_3758f0;
        case 0x3758f4u: goto label_3758f4;
        case 0x3758f8u: goto label_3758f8;
        case 0x3758fcu: goto label_3758fc;
        case 0x375900u: goto label_375900;
        case 0x375904u: goto label_375904;
        case 0x375908u: goto label_375908;
        case 0x37590cu: goto label_37590c;
        case 0x375910u: goto label_375910;
        case 0x375914u: goto label_375914;
        case 0x375918u: goto label_375918;
        case 0x37591cu: goto label_37591c;
        case 0x375920u: goto label_375920;
        case 0x375924u: goto label_375924;
        case 0x375928u: goto label_375928;
        case 0x37592cu: goto label_37592c;
        case 0x375930u: goto label_375930;
        case 0x375934u: goto label_375934;
        case 0x375938u: goto label_375938;
        case 0x37593cu: goto label_37593c;
        case 0x375940u: goto label_375940;
        case 0x375944u: goto label_375944;
        case 0x375948u: goto label_375948;
        case 0x37594cu: goto label_37594c;
        case 0x375950u: goto label_375950;
        case 0x375954u: goto label_375954;
        case 0x375958u: goto label_375958;
        case 0x37595cu: goto label_37595c;
        case 0x375960u: goto label_375960;
        case 0x375964u: goto label_375964;
        case 0x375968u: goto label_375968;
        case 0x37596cu: goto label_37596c;
        case 0x375970u: goto label_375970;
        case 0x375974u: goto label_375974;
        case 0x375978u: goto label_375978;
        case 0x37597cu: goto label_37597c;
        case 0x375980u: goto label_375980;
        case 0x375984u: goto label_375984;
        case 0x375988u: goto label_375988;
        case 0x37598cu: goto label_37598c;
        case 0x375990u: goto label_375990;
        case 0x375994u: goto label_375994;
        case 0x375998u: goto label_375998;
        case 0x37599cu: goto label_37599c;
        case 0x3759a0u: goto label_3759a0;
        case 0x3759a4u: goto label_3759a4;
        case 0x3759a8u: goto label_3759a8;
        case 0x3759acu: goto label_3759ac;
        case 0x3759b0u: goto label_3759b0;
        case 0x3759b4u: goto label_3759b4;
        case 0x3759b8u: goto label_3759b8;
        case 0x3759bcu: goto label_3759bc;
        case 0x3759c0u: goto label_3759c0;
        case 0x3759c4u: goto label_3759c4;
        case 0x3759c8u: goto label_3759c8;
        case 0x3759ccu: goto label_3759cc;
        case 0x3759d0u: goto label_3759d0;
        case 0x3759d4u: goto label_3759d4;
        case 0x3759d8u: goto label_3759d8;
        case 0x3759dcu: goto label_3759dc;
        case 0x3759e0u: goto label_3759e0;
        case 0x3759e4u: goto label_3759e4;
        case 0x3759e8u: goto label_3759e8;
        case 0x3759ecu: goto label_3759ec;
        case 0x3759f0u: goto label_3759f0;
        case 0x3759f4u: goto label_3759f4;
        case 0x3759f8u: goto label_3759f8;
        case 0x3759fcu: goto label_3759fc;
        case 0x375a00u: goto label_375a00;
        case 0x375a04u: goto label_375a04;
        case 0x375a08u: goto label_375a08;
        case 0x375a0cu: goto label_375a0c;
        case 0x375a10u: goto label_375a10;
        case 0x375a14u: goto label_375a14;
        case 0x375a18u: goto label_375a18;
        case 0x375a1cu: goto label_375a1c;
        case 0x375a20u: goto label_375a20;
        case 0x375a24u: goto label_375a24;
        case 0x375a28u: goto label_375a28;
        case 0x375a2cu: goto label_375a2c;
        case 0x375a30u: goto label_375a30;
        case 0x375a34u: goto label_375a34;
        case 0x375a38u: goto label_375a38;
        case 0x375a3cu: goto label_375a3c;
        case 0x375a40u: goto label_375a40;
        case 0x375a44u: goto label_375a44;
        case 0x375a48u: goto label_375a48;
        case 0x375a4cu: goto label_375a4c;
        case 0x375a50u: goto label_375a50;
        case 0x375a54u: goto label_375a54;
        case 0x375a58u: goto label_375a58;
        case 0x375a5cu: goto label_375a5c;
        case 0x375a60u: goto label_375a60;
        case 0x375a64u: goto label_375a64;
        case 0x375a68u: goto label_375a68;
        case 0x375a6cu: goto label_375a6c;
        case 0x375a70u: goto label_375a70;
        case 0x375a74u: goto label_375a74;
        case 0x375a78u: goto label_375a78;
        case 0x375a7cu: goto label_375a7c;
        case 0x375a80u: goto label_375a80;
        case 0x375a84u: goto label_375a84;
        case 0x375a88u: goto label_375a88;
        case 0x375a8cu: goto label_375a8c;
        case 0x375a90u: goto label_375a90;
        case 0x375a94u: goto label_375a94;
        case 0x375a98u: goto label_375a98;
        case 0x375a9cu: goto label_375a9c;
        case 0x375aa0u: goto label_375aa0;
        case 0x375aa4u: goto label_375aa4;
        case 0x375aa8u: goto label_375aa8;
        case 0x375aacu: goto label_375aac;
        case 0x375ab0u: goto label_375ab0;
        case 0x375ab4u: goto label_375ab4;
        case 0x375ab8u: goto label_375ab8;
        case 0x375abcu: goto label_375abc;
        case 0x375ac0u: goto label_375ac0;
        case 0x375ac4u: goto label_375ac4;
        case 0x375ac8u: goto label_375ac8;
        case 0x375accu: goto label_375acc;
        case 0x375ad0u: goto label_375ad0;
        case 0x375ad4u: goto label_375ad4;
        case 0x375ad8u: goto label_375ad8;
        case 0x375adcu: goto label_375adc;
        case 0x375ae0u: goto label_375ae0;
        case 0x375ae4u: goto label_375ae4;
        case 0x375ae8u: goto label_375ae8;
        case 0x375aecu: goto label_375aec;
        case 0x375af0u: goto label_375af0;
        case 0x375af4u: goto label_375af4;
        case 0x375af8u: goto label_375af8;
        case 0x375afcu: goto label_375afc;
        case 0x375b00u: goto label_375b00;
        case 0x375b04u: goto label_375b04;
        case 0x375b08u: goto label_375b08;
        case 0x375b0cu: goto label_375b0c;
        case 0x375b10u: goto label_375b10;
        case 0x375b14u: goto label_375b14;
        case 0x375b18u: goto label_375b18;
        case 0x375b1cu: goto label_375b1c;
        case 0x375b20u: goto label_375b20;
        case 0x375b24u: goto label_375b24;
        case 0x375b28u: goto label_375b28;
        case 0x375b2cu: goto label_375b2c;
        case 0x375b30u: goto label_375b30;
        case 0x375b34u: goto label_375b34;
        case 0x375b38u: goto label_375b38;
        case 0x375b3cu: goto label_375b3c;
        case 0x375b40u: goto label_375b40;
        case 0x375b44u: goto label_375b44;
        case 0x375b48u: goto label_375b48;
        case 0x375b4cu: goto label_375b4c;
        case 0x375b50u: goto label_375b50;
        case 0x375b54u: goto label_375b54;
        case 0x375b58u: goto label_375b58;
        case 0x375b5cu: goto label_375b5c;
        case 0x375b60u: goto label_375b60;
        case 0x375b64u: goto label_375b64;
        case 0x375b68u: goto label_375b68;
        case 0x375b6cu: goto label_375b6c;
        case 0x375b70u: goto label_375b70;
        case 0x375b74u: goto label_375b74;
        case 0x375b78u: goto label_375b78;
        case 0x375b7cu: goto label_375b7c;
        case 0x375b80u: goto label_375b80;
        case 0x375b84u: goto label_375b84;
        case 0x375b88u: goto label_375b88;
        case 0x375b8cu: goto label_375b8c;
        case 0x375b90u: goto label_375b90;
        case 0x375b94u: goto label_375b94;
        case 0x375b98u: goto label_375b98;
        case 0x375b9cu: goto label_375b9c;
        case 0x375ba0u: goto label_375ba0;
        case 0x375ba4u: goto label_375ba4;
        case 0x375ba8u: goto label_375ba8;
        case 0x375bacu: goto label_375bac;
        case 0x375bb0u: goto label_375bb0;
        case 0x375bb4u: goto label_375bb4;
        case 0x375bb8u: goto label_375bb8;
        case 0x375bbcu: goto label_375bbc;
        case 0x375bc0u: goto label_375bc0;
        case 0x375bc4u: goto label_375bc4;
        case 0x375bc8u: goto label_375bc8;
        case 0x375bccu: goto label_375bcc;
        case 0x375bd0u: goto label_375bd0;
        case 0x375bd4u: goto label_375bd4;
        case 0x375bd8u: goto label_375bd8;
        case 0x375bdcu: goto label_375bdc;
        case 0x375be0u: goto label_375be0;
        case 0x375be4u: goto label_375be4;
        case 0x375be8u: goto label_375be8;
        case 0x375becu: goto label_375bec;
        case 0x375bf0u: goto label_375bf0;
        case 0x375bf4u: goto label_375bf4;
        case 0x375bf8u: goto label_375bf8;
        case 0x375bfcu: goto label_375bfc;
        case 0x375c00u: goto label_375c00;
        case 0x375c04u: goto label_375c04;
        case 0x375c08u: goto label_375c08;
        case 0x375c0cu: goto label_375c0c;
        case 0x375c10u: goto label_375c10;
        case 0x375c14u: goto label_375c14;
        case 0x375c18u: goto label_375c18;
        case 0x375c1cu: goto label_375c1c;
        case 0x375c20u: goto label_375c20;
        case 0x375c24u: goto label_375c24;
        case 0x375c28u: goto label_375c28;
        case 0x375c2cu: goto label_375c2c;
        case 0x375c30u: goto label_375c30;
        case 0x375c34u: goto label_375c34;
        case 0x375c38u: goto label_375c38;
        case 0x375c3cu: goto label_375c3c;
        case 0x375c40u: goto label_375c40;
        case 0x375c44u: goto label_375c44;
        case 0x375c48u: goto label_375c48;
        case 0x375c4cu: goto label_375c4c;
        case 0x375c50u: goto label_375c50;
        case 0x375c54u: goto label_375c54;
        case 0x375c58u: goto label_375c58;
        case 0x375c5cu: goto label_375c5c;
        case 0x375c60u: goto label_375c60;
        case 0x375c64u: goto label_375c64;
        case 0x375c68u: goto label_375c68;
        case 0x375c6cu: goto label_375c6c;
        case 0x375c70u: goto label_375c70;
        case 0x375c74u: goto label_375c74;
        case 0x375c78u: goto label_375c78;
        case 0x375c7cu: goto label_375c7c;
        case 0x375c80u: goto label_375c80;
        case 0x375c84u: goto label_375c84;
        case 0x375c88u: goto label_375c88;
        case 0x375c8cu: goto label_375c8c;
        case 0x375c90u: goto label_375c90;
        case 0x375c94u: goto label_375c94;
        case 0x375c98u: goto label_375c98;
        case 0x375c9cu: goto label_375c9c;
        case 0x375ca0u: goto label_375ca0;
        case 0x375ca4u: goto label_375ca4;
        case 0x375ca8u: goto label_375ca8;
        case 0x375cacu: goto label_375cac;
        case 0x375cb0u: goto label_375cb0;
        case 0x375cb4u: goto label_375cb4;
        case 0x375cb8u: goto label_375cb8;
        case 0x375cbcu: goto label_375cbc;
        case 0x375cc0u: goto label_375cc0;
        case 0x375cc4u: goto label_375cc4;
        case 0x375cc8u: goto label_375cc8;
        case 0x375cccu: goto label_375ccc;
        case 0x375cd0u: goto label_375cd0;
        case 0x375cd4u: goto label_375cd4;
        case 0x375cd8u: goto label_375cd8;
        case 0x375cdcu: goto label_375cdc;
        case 0x375ce0u: goto label_375ce0;
        case 0x375ce4u: goto label_375ce4;
        case 0x375ce8u: goto label_375ce8;
        case 0x375cecu: goto label_375cec;
        case 0x375cf0u: goto label_375cf0;
        case 0x375cf4u: goto label_375cf4;
        case 0x375cf8u: goto label_375cf8;
        case 0x375cfcu: goto label_375cfc;
        case 0x375d00u: goto label_375d00;
        case 0x375d04u: goto label_375d04;
        case 0x375d08u: goto label_375d08;
        case 0x375d0cu: goto label_375d0c;
        case 0x375d10u: goto label_375d10;
        case 0x375d14u: goto label_375d14;
        case 0x375d18u: goto label_375d18;
        case 0x375d1cu: goto label_375d1c;
        case 0x375d20u: goto label_375d20;
        case 0x375d24u: goto label_375d24;
        case 0x375d28u: goto label_375d28;
        case 0x375d2cu: goto label_375d2c;
        case 0x375d30u: goto label_375d30;
        case 0x375d34u: goto label_375d34;
        case 0x375d38u: goto label_375d38;
        case 0x375d3cu: goto label_375d3c;
        case 0x375d40u: goto label_375d40;
        case 0x375d44u: goto label_375d44;
        case 0x375d48u: goto label_375d48;
        case 0x375d4cu: goto label_375d4c;
        case 0x375d50u: goto label_375d50;
        case 0x375d54u: goto label_375d54;
        case 0x375d58u: goto label_375d58;
        case 0x375d5cu: goto label_375d5c;
        case 0x375d60u: goto label_375d60;
        case 0x375d64u: goto label_375d64;
        case 0x375d68u: goto label_375d68;
        case 0x375d6cu: goto label_375d6c;
        case 0x375d70u: goto label_375d70;
        case 0x375d74u: goto label_375d74;
        case 0x375d78u: goto label_375d78;
        case 0x375d7cu: goto label_375d7c;
        case 0x375d80u: goto label_375d80;
        case 0x375d84u: goto label_375d84;
        case 0x375d88u: goto label_375d88;
        case 0x375d8cu: goto label_375d8c;
        case 0x375d90u: goto label_375d90;
        case 0x375d94u: goto label_375d94;
        case 0x375d98u: goto label_375d98;
        case 0x375d9cu: goto label_375d9c;
        case 0x375da0u: goto label_375da0;
        case 0x375da4u: goto label_375da4;
        case 0x375da8u: goto label_375da8;
        case 0x375dacu: goto label_375dac;
        case 0x375db0u: goto label_375db0;
        case 0x375db4u: goto label_375db4;
        case 0x375db8u: goto label_375db8;
        case 0x375dbcu: goto label_375dbc;
        case 0x375dc0u: goto label_375dc0;
        case 0x375dc4u: goto label_375dc4;
        case 0x375dc8u: goto label_375dc8;
        case 0x375dccu: goto label_375dcc;
        case 0x375dd0u: goto label_375dd0;
        case 0x375dd4u: goto label_375dd4;
        case 0x375dd8u: goto label_375dd8;
        case 0x375ddcu: goto label_375ddc;
        case 0x375de0u: goto label_375de0;
        case 0x375de4u: goto label_375de4;
        case 0x375de8u: goto label_375de8;
        case 0x375decu: goto label_375dec;
        case 0x375df0u: goto label_375df0;
        case 0x375df4u: goto label_375df4;
        case 0x375df8u: goto label_375df8;
        case 0x375dfcu: goto label_375dfc;
        case 0x375e00u: goto label_375e00;
        case 0x375e04u: goto label_375e04;
        case 0x375e08u: goto label_375e08;
        case 0x375e0cu: goto label_375e0c;
        case 0x375e10u: goto label_375e10;
        case 0x375e14u: goto label_375e14;
        case 0x375e18u: goto label_375e18;
        case 0x375e1cu: goto label_375e1c;
        case 0x375e20u: goto label_375e20;
        case 0x375e24u: goto label_375e24;
        case 0x375e28u: goto label_375e28;
        case 0x375e2cu: goto label_375e2c;
        case 0x375e30u: goto label_375e30;
        case 0x375e34u: goto label_375e34;
        case 0x375e38u: goto label_375e38;
        case 0x375e3cu: goto label_375e3c;
        case 0x375e40u: goto label_375e40;
        case 0x375e44u: goto label_375e44;
        case 0x375e48u: goto label_375e48;
        case 0x375e4cu: goto label_375e4c;
        case 0x375e50u: goto label_375e50;
        case 0x375e54u: goto label_375e54;
        case 0x375e58u: goto label_375e58;
        case 0x375e5cu: goto label_375e5c;
        case 0x375e60u: goto label_375e60;
        case 0x375e64u: goto label_375e64;
        case 0x375e68u: goto label_375e68;
        case 0x375e6cu: goto label_375e6c;
        case 0x375e70u: goto label_375e70;
        case 0x375e74u: goto label_375e74;
        case 0x375e78u: goto label_375e78;
        case 0x375e7cu: goto label_375e7c;
        case 0x375e80u: goto label_375e80;
        case 0x375e84u: goto label_375e84;
        case 0x375e88u: goto label_375e88;
        case 0x375e8cu: goto label_375e8c;
        case 0x375e90u: goto label_375e90;
        case 0x375e94u: goto label_375e94;
        case 0x375e98u: goto label_375e98;
        case 0x375e9cu: goto label_375e9c;
        case 0x375ea0u: goto label_375ea0;
        case 0x375ea4u: goto label_375ea4;
        case 0x375ea8u: goto label_375ea8;
        case 0x375eacu: goto label_375eac;
        case 0x375eb0u: goto label_375eb0;
        case 0x375eb4u: goto label_375eb4;
        case 0x375eb8u: goto label_375eb8;
        case 0x375ebcu: goto label_375ebc;
        case 0x375ec0u: goto label_375ec0;
        case 0x375ec4u: goto label_375ec4;
        case 0x375ec8u: goto label_375ec8;
        case 0x375eccu: goto label_375ecc;
        case 0x375ed0u: goto label_375ed0;
        case 0x375ed4u: goto label_375ed4;
        case 0x375ed8u: goto label_375ed8;
        case 0x375edcu: goto label_375edc;
        case 0x375ee0u: goto label_375ee0;
        case 0x375ee4u: goto label_375ee4;
        case 0x375ee8u: goto label_375ee8;
        case 0x375eecu: goto label_375eec;
        case 0x375ef0u: goto label_375ef0;
        case 0x375ef4u: goto label_375ef4;
        case 0x375ef8u: goto label_375ef8;
        case 0x375efcu: goto label_375efc;
        case 0x375f00u: goto label_375f00;
        case 0x375f04u: goto label_375f04;
        case 0x375f08u: goto label_375f08;
        case 0x375f0cu: goto label_375f0c;
        case 0x375f10u: goto label_375f10;
        case 0x375f14u: goto label_375f14;
        case 0x375f18u: goto label_375f18;
        case 0x375f1cu: goto label_375f1c;
        case 0x375f20u: goto label_375f20;
        case 0x375f24u: goto label_375f24;
        case 0x375f28u: goto label_375f28;
        case 0x375f2cu: goto label_375f2c;
        case 0x375f30u: goto label_375f30;
        case 0x375f34u: goto label_375f34;
        case 0x375f38u: goto label_375f38;
        case 0x375f3cu: goto label_375f3c;
        case 0x375f40u: goto label_375f40;
        case 0x375f44u: goto label_375f44;
        case 0x375f48u: goto label_375f48;
        case 0x375f4cu: goto label_375f4c;
        case 0x375f50u: goto label_375f50;
        case 0x375f54u: goto label_375f54;
        case 0x375f58u: goto label_375f58;
        case 0x375f5cu: goto label_375f5c;
        case 0x375f60u: goto label_375f60;
        case 0x375f64u: goto label_375f64;
        case 0x375f68u: goto label_375f68;
        case 0x375f6cu: goto label_375f6c;
        case 0x375f70u: goto label_375f70;
        case 0x375f74u: goto label_375f74;
        case 0x375f78u: goto label_375f78;
        case 0x375f7cu: goto label_375f7c;
        case 0x375f80u: goto label_375f80;
        case 0x375f84u: goto label_375f84;
        case 0x375f88u: goto label_375f88;
        case 0x375f8cu: goto label_375f8c;
        case 0x375f90u: goto label_375f90;
        case 0x375f94u: goto label_375f94;
        case 0x375f98u: goto label_375f98;
        case 0x375f9cu: goto label_375f9c;
        case 0x375fa0u: goto label_375fa0;
        case 0x375fa4u: goto label_375fa4;
        case 0x375fa8u: goto label_375fa8;
        case 0x375facu: goto label_375fac;
        case 0x375fb0u: goto label_375fb0;
        case 0x375fb4u: goto label_375fb4;
        case 0x375fb8u: goto label_375fb8;
        case 0x375fbcu: goto label_375fbc;
        case 0x375fc0u: goto label_375fc0;
        case 0x375fc4u: goto label_375fc4;
        case 0x375fc8u: goto label_375fc8;
        case 0x375fccu: goto label_375fcc;
        case 0x375fd0u: goto label_375fd0;
        case 0x375fd4u: goto label_375fd4;
        case 0x375fd8u: goto label_375fd8;
        case 0x375fdcu: goto label_375fdc;
        case 0x375fe0u: goto label_375fe0;
        case 0x375fe4u: goto label_375fe4;
        case 0x375fe8u: goto label_375fe8;
        case 0x375fecu: goto label_375fec;
        case 0x375ff0u: goto label_375ff0;
        case 0x375ff4u: goto label_375ff4;
        case 0x375ff8u: goto label_375ff8;
        case 0x375ffcu: goto label_375ffc;
        case 0x376000u: goto label_376000;
        case 0x376004u: goto label_376004;
        case 0x376008u: goto label_376008;
        case 0x37600cu: goto label_37600c;
        case 0x376010u: goto label_376010;
        case 0x376014u: goto label_376014;
        case 0x376018u: goto label_376018;
        case 0x37601cu: goto label_37601c;
        case 0x376020u: goto label_376020;
        case 0x376024u: goto label_376024;
        case 0x376028u: goto label_376028;
        case 0x37602cu: goto label_37602c;
        case 0x376030u: goto label_376030;
        case 0x376034u: goto label_376034;
        case 0x376038u: goto label_376038;
        case 0x37603cu: goto label_37603c;
        default: break;
    }

    ctx->pc = 0x3754b0u;

label_3754b0:
    // 0x3754b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3754b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3754b4:
    // 0x3754b4: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x3754b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3754b8:
    // 0x3754b8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3754b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3754bc:
    // 0x3754bc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3754bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3754c0:
    // 0x3754c0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3754c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3754c4:
    // 0x3754c4: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3754c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_3754c8:
    // 0x3754c8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3754c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3754cc:
    // 0x3754cc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3754ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3754d0:
    // 0x3754d0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3754d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3754d4:
    // 0x3754d4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3754d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3754d8:
    // 0x3754d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3754d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3754dc:
    // 0x3754dc: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x3754dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_3754e0:
    // 0x3754e0: 0x8e93004c  lw          $s3, 0x4C($s4)
    ctx->pc = 0x3754e0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 76)));
label_3754e4:
    // 0x3754e4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3754e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3754e8:
    // 0x3754e8: 0x8c64000c  lw          $a0, 0xC($v1)
    ctx->pc = 0x3754e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3754ec:
    // 0x3754ec: 0x24820008  addiu       $v0, $a0, 0x8
    ctx->pc = 0x3754ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_3754f0:
    // 0x3754f0: 0x12600034  beqz        $s3, . + 4 + (0x34 << 2)
label_3754f4:
    if (ctx->pc == 0x3754F4u) {
        ctx->pc = 0x3754F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3754F0u;
        // 0x3754f4: 0x44900b  movn        $s2, $v0, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3754F8u;
        goto label_3754f8;
    }
    ctx->pc = 0x3754F0u;
    {
        const bool branch_taken_0x3754f0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3754F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3754F0u;
        // 0x3754f4: 0x44900b  movn        $s2, $v0, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3754f0) {
            ctx->pc = 0x3755C4u;
            goto label_3755c4;
        }
    }
    ctx->pc = 0x3754F8u;
label_3754f8:
    // 0x3754f8: 0x26840040  addiu       $a0, $s4, 0x40
    ctx->pc = 0x3754f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
label_3754fc:
    // 0x3754fc: 0x0  nop
    ctx->pc = 0x3754fcu;
    // NOP
label_375500:
    // 0x375500: 0xc116efa  jal         func_45BBE8
label_375504:
    if (ctx->pc == 0x375504u) {
        ctx->pc = 0x375504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375500u;
        // 0x375504: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375508u;
        goto label_375508;
    }
    ctx->pc = 0x375500u;
    SET_GPR_U32(ctx, 31, 0x375508u);
    ctx->pc = 0x375504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375500u;
    // 0x375504: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x375500u, 0x375508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375508u;
label_375508:
    // 0x375508: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x375508u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37550c:
    // 0x37550c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x37550cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_375510:
    // 0x375510: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x375510u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_375514:
    // 0x375514: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x375514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_375518:
    // 0x375518: 0x40f809  jalr        $v0
label_37551c:
    if (ctx->pc == 0x37551Cu) {
        ctx->pc = 0x37551Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375518u;
        // 0x37551c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375520u;
        goto label_375520;
    }
    ctx->pc = 0x375518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375520u);
        ctx->pc = 0x37551Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375518u;
        // 0x37551c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375518u, 0x375520u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375520u;
label_375520:
    // 0x375520: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_375524:
    if (ctx->pc == 0x375524u) {
        ctx->pc = 0x375524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375520u;
        // 0x375524: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375528u;
        goto label_375528;
    }
    ctx->pc = 0x375520u;
    {
        const bool branch_taken_0x375520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x375524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375520u;
        // 0x375524: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375520) {
            ctx->pc = 0x37553Cu;
            goto label_37553c;
        }
    }
    ctx->pc = 0x375528u;
label_375528:
    // 0x375528: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x375528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_37552c:
    // 0x37552c: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x37552cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_375530:
    // 0x375530: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x375530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_375534:
    // 0x375534: 0x60f809  jalr        $v1
label_375538:
    if (ctx->pc == 0x375538u) {
        ctx->pc = 0x375538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375534u;
        // 0x375538: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37553Cu;
        goto label_37553c;
    }
    ctx->pc = 0x375534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37553Cu);
        ctx->pc = 0x375538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375534u;
        // 0x375538: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375534u, 0x37553Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37553Cu;
label_37553c:
    // 0x37553c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x37553cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_375540:
    // 0x375540: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x375540u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_375544:
    // 0x375544: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x375544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_375548:
    // 0x375548: 0x40f809  jalr        $v0
label_37554c:
    if (ctx->pc == 0x37554Cu) {
        ctx->pc = 0x37554Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375548u;
        // 0x37554c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375550u;
        goto label_375550;
    }
    ctx->pc = 0x375548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375550u);
        ctx->pc = 0x37554Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375548u;
        // 0x37554c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375548u, 0x375550u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375550u;
label_375550:
    // 0x375550: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x375550u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375554:
    // 0x375554: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x375554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_375558:
    // 0x375558: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_37555c:
    if (ctx->pc == 0x37555Cu) {
        ctx->pc = 0x37555Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375558u;
        // 0x37555c: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x375560u;
        goto label_375560;
    }
    ctx->pc = 0x375558u;
    {
        const bool branch_taken_0x375558 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x37555Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375558u;
        // 0x37555c: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x375558) {
            ctx->pc = 0x375580u;
            goto label_375580;
        }
    }
    ctx->pc = 0x375560u;
label_375560:
    // 0x375560: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_375564:
    if (ctx->pc == 0x375564u) {
        ctx->pc = 0x375564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375560u;
        // 0x375564: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375568u;
        goto label_375568;
    }
    ctx->pc = 0x375560u;
    {
        const bool branch_taken_0x375560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x375564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375560u;
        // 0x375564: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375560) {
            ctx->pc = 0x375578u;
            goto label_375578;
        }
    }
    ctx->pc = 0x375568u;
label_375568:
    // 0x375568: 0x5060000d  beql        $v1, $zero, . + 4 + (0xD << 2)
label_37556c:
    if (ctx->pc == 0x37556Cu) {
        ctx->pc = 0x37556Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375568u;
        // 0x37556c: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375570u;
        goto label_375570;
    }
    ctx->pc = 0x375568u;
    {
        const bool branch_taken_0x375568 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x375568) {
            ctx->pc = 0x37556Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x375568u;
            // 0x37556c: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3755A0u;
            goto label_3755a0;
        }
    }
    ctx->pc = 0x375570u;
label_375570:
    // 0x375570: 0x10000011  b           . + 4 + (0x11 << 2)
label_375574:
    if (ctx->pc == 0x375574u) {
        ctx->pc = 0x375574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375570u;
        // 0x375574: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375578u;
        goto label_375578;
    }
    ctx->pc = 0x375570u;
    {
        const bool branch_taken_0x375570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x375574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375570u;
        // 0x375574: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375570) {
            ctx->pc = 0x3755B8u;
            goto label_3755b8;
        }
    }
    ctx->pc = 0x375578u;
label_375578:
    // 0x375578: 0x5462000f  bnel        $v1, $v0, . + 4 + (0xF << 2)
label_37557c:
    if (ctx->pc == 0x37557Cu) {
        ctx->pc = 0x37557Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375578u;
        // 0x37557c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375580u;
        goto label_375580;
    }
    ctx->pc = 0x375578u;
    {
        const bool branch_taken_0x375578 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x375578) {
            ctx->pc = 0x37557Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x375578u;
            // 0x37557c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3755B8u;
            goto label_3755b8;
        }
    }
    ctx->pc = 0x375580u;
label_375580:
    // 0x375580: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x375580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_375584:
    // 0x375584: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x375584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_375588:
    // 0x375588: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x375588u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_37558c:
    // 0x37558c: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x37558cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_375590:
    // 0x375590: 0x60f809  jalr        $v1
label_375594:
    if (ctx->pc == 0x375594u) {
        ctx->pc = 0x375594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375590u;
        // 0x375594: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375598u;
        goto label_375598;
    }
    ctx->pc = 0x375590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x375598u);
        ctx->pc = 0x375594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375590u;
        // 0x375594: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375590u, 0x375598u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375598u;
label_375598:
    // 0x375598: 0x10000007  b           . + 4 + (0x7 << 2)
label_37559c:
    if (ctx->pc == 0x37559Cu) {
        ctx->pc = 0x37559Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375598u;
        // 0x37559c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3755A0u;
        goto label_3755a0;
    }
    ctx->pc = 0x375598u;
    {
        const bool branch_taken_0x375598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37559Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375598u;
        // 0x37559c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375598) {
            ctx->pc = 0x3755B8u;
            goto label_3755b8;
        }
    }
    ctx->pc = 0x3755A0u;
label_3755a0:
    // 0x3755a0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x3755a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_3755a4:
    // 0x3755a4: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x3755a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_3755a8:
    // 0x3755a8: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x3755a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_3755ac:
    // 0x3755ac: 0x60f809  jalr        $v1
label_3755b0:
    if (ctx->pc == 0x3755B0u) {
        ctx->pc = 0x3755B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3755ACu;
        // 0x3755b0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3755B4u;
        goto label_3755b4;
    }
    ctx->pc = 0x3755ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3755B4u);
        ctx->pc = 0x3755B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3755ACu;
        // 0x3755b0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3755ACu, 0x3755B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3755B4u;
label_3755b4:
    // 0x3755b4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3755b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_3755b8:
    // 0x3755b8: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x3755b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_3755bc:
    // 0x3755bc: 0x5440ffd0  bnel        $v0, $zero, . + 4 + (-0x30 << 2)
label_3755c0:
    if (ctx->pc == 0x3755C0u) {
        ctx->pc = 0x3755C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3755BCu;
        // 0x3755c0: 0x26840040  addiu       $a0, $s4, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3755C4u;
        goto label_3755c4;
    }
    ctx->pc = 0x3755BCu;
    {
        const bool branch_taken_0x3755bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3755bc) {
            ctx->pc = 0x3755C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3755BCu;
            // 0x3755c0: 0x26840040  addiu       $a0, $s4, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x375500u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_375500;
        }
    }
    ctx->pc = 0x3755C4u;
label_3755c4:
    // 0x3755c4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3755c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3755c8:
    // 0x3755c8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3755c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3755cc:
    // 0x3755cc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3755ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3755d0:
    // 0x3755d0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3755d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3755d4:
    // 0x3755d4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3755d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3755d8:
    // 0x3755d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3755d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3755dc:
    // 0x3755dc: 0x3e00008  jr          $ra
label_3755e0:
    if (ctx->pc == 0x3755E0u) {
        ctx->pc = 0x3755E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3755DCu;
        // 0x3755e0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3755E4u;
        goto label_3755e4;
    }
    ctx->pc = 0x3755DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3755E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3755DCu;
        // 0x3755e0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3755DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3755E4u;
label_3755e4:
    // 0x3755e4: 0x0  nop
    ctx->pc = 0x3755e4u;
    // NOP
label_3755e8:
    // 0x3755e8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3755e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_3755ec:
    // 0x3755ec: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3755ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_3755f0:
    // 0x3755f0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3755f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_3755f4:
    // 0x3755f4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3755f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3755f8:
    // 0x3755f8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3755f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_3755fc:
    // 0x3755fc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3755fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_375600:
    // 0x375600: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x375600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_375604:
    // 0x375604: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x375604u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_375608:
    // 0x375608: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x375608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_37560c:
    // 0x37560c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x37560cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_375610:
    // 0x375610: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x375610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_375614:
    // 0x375614: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x375614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_375618:
    // 0x375618: 0x8e54004c  lw          $s4, 0x4C($s2)
    ctx->pc = 0x375618u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_37561c:
    // 0x37561c: 0x0  nop
    ctx->pc = 0x37561cu;
    // NOP
label_375620:
    // 0x375620: 0x234102b  sltu        $v0, $s1, $s4
    ctx->pc = 0x375620u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_375624:
    // 0x375624: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_375628:
    if (ctx->pc == 0x375628u) {
        ctx->pc = 0x375628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375624u;
        // 0x375628: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37562Cu;
        goto label_37562c;
    }
    ctx->pc = 0x375624u;
    {
        const bool branch_taken_0x375624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x375628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375624u;
        // 0x375628: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375624) {
            ctx->pc = 0x375664u;
            goto label_375664;
        }
    }
    ctx->pc = 0x37562Cu;
label_37562c:
    // 0x37562c: 0xc116efa  jal         func_45BBE8
label_375630:
    if (ctx->pc == 0x375630u) {
        ctx->pc = 0x375630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37562Cu;
        // 0x375630: 0x26440040  addiu       $a0, $s2, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375634u;
        goto label_375634;
    }
    ctx->pc = 0x37562Cu;
    SET_GPR_U32(ctx, 31, 0x375634u);
    ctx->pc = 0x375630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37562Cu;
    // 0x375630: 0x26440040  addiu       $a0, $s2, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x37562Cu, 0x375634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375634u;
label_375634:
    // 0x375634: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x375634u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375638:
    // 0x375638: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x375638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_37563c:
    // 0x37563c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x37563cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_375640:
    // 0x375640: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x375640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_375644:
    // 0x375644: 0x40f809  jalr        $v0
label_375648:
    if (ctx->pc == 0x375648u) {
        ctx->pc = 0x375648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375644u;
        // 0x375648: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37564Cu;
        goto label_37564c;
    }
    ctx->pc = 0x375644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37564Cu);
        ctx->pc = 0x375648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375644u;
        // 0x375648: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375644u, 0x37564Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37564Cu;
label_37564c:
    // 0x37564c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x37564cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375650:
    // 0x375650: 0xc1eb932  jal         func_7AE4C8
label_375654:
    if (ctx->pc == 0x375654u) {
        ctx->pc = 0x375654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375650u;
        // 0x375654: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375658u;
        goto label_375658;
    }
    ctx->pc = 0x375650u;
    SET_GPR_U32(ctx, 31, 0x375658u);
    ctx->pc = 0x375654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375650u;
    // 0x375654: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x375650u, 0x375658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375658u;
label_375658:
    // 0x375658: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
label_37565c:
    if (ctx->pc == 0x37565Cu) {
        ctx->pc = 0x37565Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375658u;
        // 0x37565c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375660u;
        goto label_375660;
    }
    ctx->pc = 0x375658u;
    {
        const bool branch_taken_0x375658 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x37565Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375658u;
        // 0x37565c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375658) {
            ctx->pc = 0x375620u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_375620;
        }
    }
    ctx->pc = 0x375660u;
label_375660:
    // 0x375660: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x375660u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_375664:
    // 0x375664: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x375664u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_375668:
    // 0x375668: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x375668u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_37566c:
    // 0x37566c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x37566cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_375670:
    // 0x375670: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x375670u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_375674:
    // 0x375674: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x375674u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_375678:
    // 0x375678: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x375678u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37567c:
    // 0x37567c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x37567cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_375680:
    // 0x375680: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x375680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_375684:
    // 0x375684: 0x3e00008  jr          $ra
label_375688:
    if (ctx->pc == 0x375688u) {
        ctx->pc = 0x375688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375684u;
        // 0x375688: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37568Cu;
        goto label_37568c;
    }
    ctx->pc = 0x375684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x375688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375684u;
        // 0x375688: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37568Cu;
label_37568c:
    // 0x37568c: 0x0  nop
    ctx->pc = 0x37568cu;
    // NOP
label_375690:
    // 0x375690: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x375690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_375694:
    // 0x375694: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x375694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_375698:
    // 0x375698: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x375698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_37569c:
    // 0x37569c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x37569cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3756a0:
    // 0x3756a0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x3756a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_3756a4:
    // 0x3756a4: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x3756a4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3756a8:
    // 0x3756a8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x3756a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_3756ac:
    // 0x3756ac: 0x26a20038  addiu       $v0, $s5, 0x38
    ctx->pc = 0x3756acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 56));
label_3756b0:
    // 0x3756b0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x3756b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_3756b4:
    // 0x3756b4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x3756b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_3756b8:
    // 0x3756b8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3756b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_3756bc:
    // 0x3756bc: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x3756bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_3756c0:
    // 0x3756c0: 0x12e00034  beqz        $s7, . + 4 + (0x34 << 2)
label_3756c4:
    if (ctx->pc == 0x3756C4u) {
        ctx->pc = 0x3756C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3756C0u;
        // 0x3756c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3756C8u;
        goto label_3756c8;
    }
    ctx->pc = 0x3756C0u;
    {
        const bool branch_taken_0x3756c0 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x3756C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3756C0u;
        // 0x3756c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3756c0) {
            ctx->pc = 0x375794u;
            goto label_375794;
        }
    }
    ctx->pc = 0x3756C8u;
label_3756c8:
    // 0x3756c8: 0x8ef6000c  lw          $s6, 0xC($s7)
    ctx->pc = 0x3756c8u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
label_3756cc:
    // 0x3756cc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x3756ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3756d0:
    // 0x3756d0: 0x8eb1004c  lw          $s1, 0x4C($s5)
    ctx->pc = 0x3756d0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 76)));
label_3756d4:
    // 0x3756d4: 0x236102b  sltu        $v0, $s1, $s6
    ctx->pc = 0x3756d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_3756d8:
    // 0x3756d8: 0xc117a02  jal         func_45E808
label_3756dc:
    if (ctx->pc == 0x3756DCu) {
        ctx->pc = 0x3756DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3756D8u;
        // 0x3756dc: 0x2c2880a  movz        $s1, $s6, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3756E0u;
        goto label_3756e0;
    }
    ctx->pc = 0x3756D8u;
    SET_GPR_U32(ctx, 31, 0x3756E0u);
    ctx->pc = 0x3756DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3756D8u;
    // 0x3756dc: 0x2c2880a  movz        $s1, $s6, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3756D8u, 0x3756E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3756E0u;
label_3756e0:
    // 0x3756e0: 0xc117170  jal         func_45C5C0
label_3756e4:
    if (ctx->pc == 0x3756E4u) {
        ctx->pc = 0x3756E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3756E0u;
        // 0x3756e4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3756E8u;
        goto label_3756e8;
    }
    ctx->pc = 0x3756E0u;
    SET_GPR_U32(ctx, 31, 0x3756E8u);
    ctx->pc = 0x3756E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3756E0u;
    // 0x3756e4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3756E0u, 0x3756E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3756E8u;
label_3756e8:
    // 0x3756e8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3756e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3756ec:
    // 0x3756ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3756ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3756f0:
    // 0x3756f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3756f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3756f4:
    // 0x3756f4: 0xc115ce6  jal         func_457398
label_3756f8:
    if (ctx->pc == 0x3756F8u) {
        ctx->pc = 0x3756F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3756F4u;
        // 0x3756f8: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3756FCu;
        goto label_3756fc;
    }
    ctx->pc = 0x3756F4u;
    SET_GPR_U32(ctx, 31, 0x3756FCu);
    ctx->pc = 0x3756F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3756F4u;
    // 0x3756f8: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3756F4u, 0x3756FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3756FCu;
label_3756fc:
    // 0x3756fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3756fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375700:
    // 0x375700: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x375700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_375704:
    // 0x375704: 0xc115cd0  jal         func_457340
label_375708:
    if (ctx->pc == 0x375708u) {
        ctx->pc = 0x375708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375704u;
        // 0x375708: 0x26120008  addiu       $s2, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37570Cu;
        goto label_37570c;
    }
    ctx->pc = 0x375704u;
    SET_GPR_U32(ctx, 31, 0x37570Cu);
    ctx->pc = 0x375708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375704u;
    // 0x375708: 0x26120008  addiu       $s2, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x375704u, 0x37570Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37570Cu;
label_37570c:
    // 0x37570c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x37570cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_375710:
    // 0x375710: 0x24635be8  addiu       $v1, $v1, 0x5BE8
    ctx->pc = 0x375710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23528));
label_375714:
    // 0x375714: 0xc117170  jal         func_45C5C0
label_375718:
    if (ctx->pc == 0x375718u) {
        ctx->pc = 0x375718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375714u;
        // 0x375718: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37571Cu;
        goto label_37571c;
    }
    ctx->pc = 0x375714u;
    SET_GPR_U32(ctx, 31, 0x37571Cu);
    ctx->pc = 0x375718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375714u;
    // 0x375718: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x375714u, 0x37571Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37571Cu;
label_37571c:
    // 0x37571c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x37571cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_375720:
    // 0x375720: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x375720u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_375724:
    // 0x375724: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x375724u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375728:
    // 0x375728: 0xc116ece  jal         func_45BB38
label_37572c:
    if (ctx->pc == 0x37572Cu) {
        ctx->pc = 0x37572Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375728u;
        // 0x37572c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375730u;
        goto label_375730;
    }
    ctx->pc = 0x375728u;
    SET_GPR_U32(ctx, 31, 0x375730u);
    ctx->pc = 0x37572Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375728u;
    // 0x37572c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x375728u, 0x375730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375730u;
label_375730:
    // 0x375730: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x375730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_375734:
    // 0x375734: 0xc117a4c  jal         func_45E930
label_375738:
    if (ctx->pc == 0x375738u) {
        ctx->pc = 0x375738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375734u;
        // 0x375738: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37573Cu;
        goto label_37573c;
    }
    ctx->pc = 0x375734u;
    SET_GPR_U32(ctx, 31, 0x37573Cu);
    ctx->pc = 0x375738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375734u;
    // 0x375738: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x375734u, 0x37573Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37573Cu;
label_37573c:
    // 0x37573c: 0x12c00014  beqz        $s6, . + 4 + (0x14 << 2)
label_375740:
    if (ctx->pc == 0x375740u) {
        ctx->pc = 0x375740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37573Cu;
        // 0x375740: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375744u;
        goto label_375744;
    }
    ctx->pc = 0x37573Cu;
    {
        const bool branch_taken_0x37573c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x375740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37573Cu;
        // 0x375740: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37573c) {
            ctx->pc = 0x375790u;
            goto label_375790;
        }
    }
    ctx->pc = 0x375744u;
label_375744:
    // 0x375744: 0x8eb00004  lw          $s0, 0x4($s5)
    ctx->pc = 0x375744u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_375748:
    // 0x375748: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x375748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_37574c:
    // 0x37574c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x37574cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_375750:
    // 0x375750: 0x86110018  lh          $s1, 0x18($s0)
    ctx->pc = 0x375750u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
label_375754:
    // 0x375754: 0x26100018  addiu       $s0, $s0, 0x18
    ctx->pc = 0x375754u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_375758:
    // 0x375758: 0xc0dde3a  jal         func_3778E8
label_37575c:
    if (ctx->pc == 0x37575Cu) {
        ctx->pc = 0x37575Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375758u;
        // 0x37575c: 0x2b18821  addu        $s1, $s5, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375760u;
        goto label_375760;
    }
    ctx->pc = 0x375758u;
    SET_GPR_U32(ctx, 31, 0x375760u);
    ctx->pc = 0x37575Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375758u;
    // 0x37575c: 0x2b18821  addu        $s1, $s5, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3778E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3778E8u, 0x375758u, 0x375760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375760u;
label_375760:
    // 0x375760: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x375760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_375764:
    // 0x375764: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x375764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_375768:
    // 0x375768: 0x60f809  jalr        $v1
label_37576c:
    if (ctx->pc == 0x37576Cu) {
        ctx->pc = 0x37576Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375768u;
        // 0x37576c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375770u;
        goto label_375770;
    }
    ctx->pc = 0x375768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x375770u);
        ctx->pc = 0x37576Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375768u;
        // 0x37576c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375768u, 0x375770u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375770u;
label_375770:
    // 0x375770: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_375774:
    if (ctx->pc == 0x375774u) {
        ctx->pc = 0x375774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375770u;
        // 0x375774: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375778u;
        goto label_375778;
    }
    ctx->pc = 0x375770u;
    {
        const bool branch_taken_0x375770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x375774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375770u;
        // 0x375774: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375770) {
            ctx->pc = 0x375780u;
            goto label_375780;
        }
    }
    ctx->pc = 0x375778u;
label_375778:
    // 0x375778: 0xc116f22  jal         func_45BC88
label_37577c:
    if (ctx->pc == 0x37577Cu) {
        ctx->pc = 0x37577Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375778u;
        // 0x37577c: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375780u;
        goto label_375780;
    }
    ctx->pc = 0x375778u;
    SET_GPR_U32(ctx, 31, 0x375780u);
    ctx->pc = 0x37577Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375778u;
    // 0x37577c: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x375778u, 0x375780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375780u;
label_375780:
    // 0x375780: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x375780u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_375784:
    // 0x375784: 0x296102b  sltu        $v0, $s4, $s6
    ctx->pc = 0x375784u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_375788:
    // 0x375788: 0x5440ffef  bnel        $v0, $zero, . + 4 + (-0x11 << 2)
label_37578c:
    if (ctx->pc == 0x37578Cu) {
        ctx->pc = 0x37578Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375788u;
        // 0x37578c: 0x8eb00004  lw          $s0, 0x4($s5) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375790u;
        goto label_375790;
    }
    ctx->pc = 0x375788u;
    {
        const bool branch_taken_0x375788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x375788) {
            ctx->pc = 0x37578Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x375788u;
            // 0x37578c: 0x8eb00004  lw          $s0, 0x4($s5) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x375748u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_375748;
        }
    }
    ctx->pc = 0x375790u;
label_375790:
    // 0x375790: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x375790u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_375794:
    // 0x375794: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x375794u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_375798:
    // 0x375798: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x375798u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_37579c:
    // 0x37579c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x37579cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3757a0:
    // 0x3757a0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3757a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3757a4:
    // 0x3757a4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3757a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3757a8:
    // 0x3757a8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x3757a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3757ac:
    // 0x3757ac: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x3757acu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3757b0:
    // 0x3757b0: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x3757b0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3757b4:
    // 0x3757b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3757b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3757b8:
    // 0x3757b8: 0x3e00008  jr          $ra
label_3757bc:
    if (ctx->pc == 0x3757BCu) {
        ctx->pc = 0x3757BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3757B8u;
        // 0x3757bc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3757C0u;
        goto label_3757c0;
    }
    ctx->pc = 0x3757B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3757BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3757B8u;
        // 0x3757bc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3757B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3757C0u;
label_3757c0:
    // 0x3757c0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3757c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_3757c4:
    // 0x3757c4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3757c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_3757c8:
    // 0x3757c8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3757c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_3757cc:
    // 0x3757cc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3757ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_3757d0:
    // 0x3757d0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x3757d0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3757d4:
    // 0x3757d4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3757d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_3757d8:
    // 0x3757d8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3757d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_3757dc:
    // 0x3757dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3757dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3757e0:
    // 0x3757e0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3757e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_3757e4:
    // 0x3757e4: 0x8eb4004c  lw          $s4, 0x4C($s5)
    ctx->pc = 0x3757e4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 76)));
label_3757e8:
    // 0x3757e8: 0x12800047  beqz        $s4, . + 4 + (0x47 << 2)
label_3757ec:
    if (ctx->pc == 0x3757ECu) {
        ctx->pc = 0x3757ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3757E8u;
        // 0x3757ec: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3757F0u;
        goto label_3757f0;
    }
    ctx->pc = 0x3757E8u;
    {
        const bool branch_taken_0x3757e8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x3757ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3757E8u;
        // 0x3757ec: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3757e8) {
            ctx->pc = 0x375908u;
            goto label_375908;
        }
    }
    ctx->pc = 0x3757F0u;
label_3757f0:
    // 0x3757f0: 0x26a40040  addiu       $a0, $s5, 0x40
    ctx->pc = 0x3757f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 64));
label_3757f4:
    // 0x3757f4: 0x0  nop
    ctx->pc = 0x3757f4u;
    // NOP
label_3757f8:
    // 0x3757f8: 0xc116efa  jal         func_45BBE8
label_3757fc:
    if (ctx->pc == 0x3757FCu) {
        ctx->pc = 0x3757FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3757F8u;
        // 0x3757fc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375800u;
        goto label_375800;
    }
    ctx->pc = 0x3757F8u;
    SET_GPR_U32(ctx, 31, 0x375800u);
    ctx->pc = 0x3757FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3757F8u;
    // 0x3757fc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3757F8u, 0x375800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375800u;
label_375800:
    // 0x375800: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x375800u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375804:
    // 0x375804: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x375804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_375808:
    // 0x375808: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x375808u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_37580c:
    // 0x37580c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x37580cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_375810:
    // 0x375810: 0x40f809  jalr        $v0
label_375814:
    if (ctx->pc == 0x375814u) {
        ctx->pc = 0x375814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375810u;
        // 0x375814: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375818u;
        goto label_375818;
    }
    ctx->pc = 0x375810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375818u);
        ctx->pc = 0x375814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375810u;
        // 0x375814: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375810u, 0x375818u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375818u;
label_375818:
    // 0x375818: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x375818u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37581c:
    // 0x37581c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x37581cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_375820:
    // 0x375820: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
label_375824:
    if (ctx->pc == 0x375824u) {
        ctx->pc = 0x375824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375820u;
        // 0x375824: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x375828u;
        goto label_375828;
    }
    ctx->pc = 0x375820u;
    {
        const bool branch_taken_0x375820 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x375824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375820u;
        // 0x375824: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x375820) {
            ctx->pc = 0x375850u;
            goto label_375850;
        }
    }
    ctx->pc = 0x375828u;
label_375828:
    // 0x375828: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_37582c:
    if (ctx->pc == 0x37582Cu) {
        ctx->pc = 0x37582Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375828u;
        // 0x37582c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375830u;
        goto label_375830;
    }
    ctx->pc = 0x375828u;
    {
        const bool branch_taken_0x375828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37582Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375828u;
        // 0x37582c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375828) {
            ctx->pc = 0x375840u;
            goto label_375840;
        }
    }
    ctx->pc = 0x375830u;
label_375830:
    // 0x375830: 0x50600027  beql        $v1, $zero, . + 4 + (0x27 << 2)
label_375834:
    if (ctx->pc == 0x375834u) {
        ctx->pc = 0x375834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375830u;
        // 0x375834: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375838u;
        goto label_375838;
    }
    ctx->pc = 0x375830u;
    {
        const bool branch_taken_0x375830 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x375830) {
            ctx->pc = 0x375834u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x375830u;
            // 0x375834: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3758D0u;
            goto label_3758d0;
        }
    }
    ctx->pc = 0x375838u;
label_375838:
    // 0x375838: 0x10000030  b           . + 4 + (0x30 << 2)
label_37583c:
    if (ctx->pc == 0x37583Cu) {
        ctx->pc = 0x37583Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375838u;
        // 0x37583c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375840u;
        goto label_375840;
    }
    ctx->pc = 0x375838u;
    {
        const bool branch_taken_0x375838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37583Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375838u;
        // 0x37583c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375838) {
            ctx->pc = 0x3758FCu;
            goto label_3758fc;
        }
    }
    ctx->pc = 0x375840u;
label_375840:
    // 0x375840: 0x50620011  beql        $v1, $v0, . + 4 + (0x11 << 2)
label_375844:
    if (ctx->pc == 0x375844u) {
        ctx->pc = 0x375844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375840u;
        // 0x375844: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375848u;
        goto label_375848;
    }
    ctx->pc = 0x375840u;
    {
        const bool branch_taken_0x375840 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x375840) {
            ctx->pc = 0x375844u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x375840u;
            // 0x375844: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x375888u;
            goto label_375888;
        }
    }
    ctx->pc = 0x375848u;
label_375848:
    // 0x375848: 0x1000002c  b           . + 4 + (0x2C << 2)
label_37584c:
    if (ctx->pc == 0x37584Cu) {
        ctx->pc = 0x37584Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375848u;
        // 0x37584c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375850u;
        goto label_375850;
    }
    ctx->pc = 0x375848u;
    {
        const bool branch_taken_0x375848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37584Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375848u;
        // 0x37584c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375848) {
            ctx->pc = 0x3758FCu;
            goto label_3758fc;
        }
    }
    ctx->pc = 0x375850u;
label_375850:
    // 0x375850: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x375850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_375854:
    // 0x375854: 0x84700050  lh          $s0, 0x50($v1)
    ctx->pc = 0x375854u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_375858:
    // 0x375858: 0x24710050  addiu       $s1, $v1, 0x50
    ctx->pc = 0x375858u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 80));
label_37585c:
    // 0x37585c: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x37585cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_375860:
    // 0x375860: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x375860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_375864:
    // 0x375864: 0x2508021  addu        $s0, $s2, $s0
    ctx->pc = 0x375864u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_375868:
    // 0x375868: 0x40f809  jalr        $v0
label_37586c:
    if (ctx->pc == 0x37586Cu) {
        ctx->pc = 0x37586Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375868u;
        // 0x37586c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375870u;
        goto label_375870;
    }
    ctx->pc = 0x375868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375870u);
        ctx->pc = 0x37586Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375868u;
        // 0x37586c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375868u, 0x375870u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375870u;
label_375870:
    // 0x375870: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x375870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_375874:
    // 0x375874: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x375874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_375878:
    // 0x375878: 0x60f809  jalr        $v1
label_37587c:
    if (ctx->pc == 0x37587Cu) {
        ctx->pc = 0x37587Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375878u;
        // 0x37587c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375880u;
        goto label_375880;
    }
    ctx->pc = 0x375878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x375880u);
        ctx->pc = 0x37587Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375878u;
        // 0x37587c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375878u, 0x375880u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375880u;
label_375880:
    // 0x375880: 0x1000001e  b           . + 4 + (0x1E << 2)
label_375884:
    if (ctx->pc == 0x375884u) {
        ctx->pc = 0x375884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375880u;
        // 0x375884: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375888u;
        goto label_375888;
    }
    ctx->pc = 0x375880u;
    {
        const bool branch_taken_0x375880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x375884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375880u;
        // 0x375884: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375880) {
            ctx->pc = 0x3758FCu;
            goto label_3758fc;
        }
    }
    ctx->pc = 0x375888u;
label_375888:
    // 0x375888: 0x84700050  lh          $s0, 0x50($v1)
    ctx->pc = 0x375888u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_37588c:
    // 0x37588c: 0x24710050  addiu       $s1, $v1, 0x50
    ctx->pc = 0x37588cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 80));
label_375890:
    // 0x375890: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x375890u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_375894:
    // 0x375894: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x375894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_375898:
    // 0x375898: 0x2508021  addu        $s0, $s2, $s0
    ctx->pc = 0x375898u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_37589c:
    // 0x37589c: 0x40f809  jalr        $v0
label_3758a0:
    if (ctx->pc == 0x3758A0u) {
        ctx->pc = 0x3758A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37589Cu;
        // 0x3758a0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3758A4u;
        goto label_3758a4;
    }
    ctx->pc = 0x37589Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3758A4u);
        ctx->pc = 0x3758A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37589Cu;
        // 0x3758a0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37589Cu, 0x3758A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3758A4u;
label_3758a4:
    // 0x3758a4: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3758a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3758a8:
    // 0x3758a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3758a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3758ac:
    // 0x3758ac: 0x60f809  jalr        $v1
label_3758b0:
    if (ctx->pc == 0x3758B0u) {
        ctx->pc = 0x3758B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3758ACu;
        // 0x3758b0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3758B4u;
        goto label_3758b4;
    }
    ctx->pc = 0x3758ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3758B4u);
        ctx->pc = 0x3758B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3758ACu;
        // 0x3758b0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3758ACu, 0x3758B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3758B4u;
label_3758b4:
    // 0x3758b4: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x3758b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3758b8:
    // 0x3758b8: 0x84440078  lh          $a0, 0x78($v0)
    ctx->pc = 0x3758b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 120)));
label_3758bc:
    // 0x3758bc: 0x8c43007c  lw          $v1, 0x7C($v0)
    ctx->pc = 0x3758bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
label_3758c0:
    // 0x3758c0: 0x60f809  jalr        $v1
label_3758c4:
    if (ctx->pc == 0x3758C4u) {
        ctx->pc = 0x3758C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3758C0u;
        // 0x3758c4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3758C8u;
        goto label_3758c8;
    }
    ctx->pc = 0x3758C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3758C8u);
        ctx->pc = 0x3758C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3758C0u;
        // 0x3758c4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3758C0u, 0x3758C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3758C8u;
label_3758c8:
    // 0x3758c8: 0x1000000c  b           . + 4 + (0xC << 2)
label_3758cc:
    if (ctx->pc == 0x3758CCu) {
        ctx->pc = 0x3758CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3758C8u;
        // 0x3758cc: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3758D0u;
        goto label_3758d0;
    }
    ctx->pc = 0x3758C8u;
    {
        const bool branch_taken_0x3758c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3758CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3758C8u;
        // 0x3758cc: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3758c8) {
            ctx->pc = 0x3758FCu;
            goto label_3758fc;
        }
    }
    ctx->pc = 0x3758D0u;
label_3758d0:
    // 0x3758d0: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x3758d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_3758d4:
    // 0x3758d4: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x3758d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_3758d8:
    // 0x3758d8: 0x40f809  jalr        $v0
label_3758dc:
    if (ctx->pc == 0x3758DCu) {
        ctx->pc = 0x3758DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3758D8u;
        // 0x3758dc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3758E0u;
        goto label_3758e0;
    }
    ctx->pc = 0x3758D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3758E0u);
        ctx->pc = 0x3758DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3758D8u;
        // 0x3758dc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3758D8u, 0x3758E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3758E0u;
label_3758e0:
    // 0x3758e0: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3758e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3758e4:
    // 0x3758e4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3758e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3758e8:
    // 0x3758e8: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3758e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3758ec:
    // 0x3758ec: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3758ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3758f0:
    // 0x3758f0: 0x40f809  jalr        $v0
label_3758f4:
    if (ctx->pc == 0x3758F4u) {
        ctx->pc = 0x3758F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3758F0u;
        // 0x3758f4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3758F8u;
        goto label_3758f8;
    }
    ctx->pc = 0x3758F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3758F8u);
        ctx->pc = 0x3758F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3758F0u;
        // 0x3758f4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3758F0u, 0x3758F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3758F8u;
label_3758f8:
    // 0x3758f8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x3758f8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_3758fc:
    // 0x3758fc: 0x274102b  sltu        $v0, $s3, $s4
    ctx->pc = 0x3758fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_375900:
    // 0x375900: 0x5440ffbd  bnel        $v0, $zero, . + 4 + (-0x43 << 2)
label_375904:
    if (ctx->pc == 0x375904u) {
        ctx->pc = 0x375904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375900u;
        // 0x375904: 0x26a40040  addiu       $a0, $s5, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375908u;
        goto label_375908;
    }
    ctx->pc = 0x375900u;
    {
        const bool branch_taken_0x375900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x375900) {
            ctx->pc = 0x375904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x375900u;
            // 0x375904: 0x26a40040  addiu       $a0, $s5, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3757F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3757f8;
        }
    }
    ctx->pc = 0x375908u;
label_375908:
    // 0x375908: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x375908u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_37590c:
    // 0x37590c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x37590cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_375910:
    // 0x375910: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x375910u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_375914:
    // 0x375914: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x375914u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_375918:
    // 0x375918: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x375918u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37591c:
    // 0x37591c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x37591cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_375920:
    // 0x375920: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x375920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_375924:
    // 0x375924: 0x3e00008  jr          $ra
label_375928:
    if (ctx->pc == 0x375928u) {
        ctx->pc = 0x375928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375924u;
        // 0x375928: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37592Cu;
        goto label_37592c;
    }
    ctx->pc = 0x375924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x375928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375924u;
        // 0x375928: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37592Cu;
label_37592c:
    // 0x37592c: 0x0  nop
    ctx->pc = 0x37592cu;
    // NOP
label_375930:
    // 0x375930: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x375930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_375934:
    // 0x375934: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x375934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_375938:
    // 0x375938: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x375938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_37593c:
    // 0x37593c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x37593cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_375940:
    // 0x375940: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x375940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_375944:
    // 0x375944: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x375944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_375948:
    // 0x375948: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x375948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_37594c:
    // 0x37594c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x37594cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_375950:
    // 0x375950: 0xc117170  jal         func_45C5C0
label_375954:
    if (ctx->pc == 0x375954u) {
        ctx->pc = 0x375954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375950u;
        // 0x375954: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375958u;
        goto label_375958;
    }
    ctx->pc = 0x375950u;
    SET_GPR_U32(ctx, 31, 0x375958u);
    ctx->pc = 0x375954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375950u;
    // 0x375954: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x375950u, 0x375958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375958u;
label_375958:
    // 0x375958: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x375958u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37595c:
    // 0x37595c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x37595cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_375960:
    // 0x375960: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x375960u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_375964:
    // 0x375964: 0xc11600c  jal         func_458030
label_375968:
    if (ctx->pc == 0x375968u) {
        ctx->pc = 0x375968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375964u;
        // 0x375968: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37596Cu;
        goto label_37596c;
    }
    ctx->pc = 0x375964u;
    SET_GPR_U32(ctx, 31, 0x37596Cu);
    ctx->pc = 0x375968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375964u;
    // 0x375968: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x375964u, 0x37596Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37596Cu;
label_37596c:
    // 0x37596c: 0x8e93004c  lw          $s3, 0x4C($s4)
    ctx->pc = 0x37596cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 76)));
label_375970:
    // 0x375970: 0x12600035  beqz        $s3, . + 4 + (0x35 << 2)
label_375974:
    if (ctx->pc == 0x375974u) {
        ctx->pc = 0x375978u;
        goto label_375978;
    }
    ctx->pc = 0x375970u;
    {
        const bool branch_taken_0x375970 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x375970) {
            ctx->pc = 0x375A48u;
            goto label_375a48;
        }
    }
    ctx->pc = 0x375978u;
label_375978:
    // 0x375978: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x375978u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_37597c:
    // 0x37597c: 0x0  nop
    ctx->pc = 0x37597cu;
    // NOP
label_375980:
    // 0x375980: 0xc116efa  jal         func_45BBE8
label_375984:
    if (ctx->pc == 0x375984u) {
        ctx->pc = 0x375984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375980u;
        // 0x375984: 0x26840040  addiu       $a0, $s4, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375988u;
        goto label_375988;
    }
    ctx->pc = 0x375980u;
    SET_GPR_U32(ctx, 31, 0x375988u);
    ctx->pc = 0x375984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375980u;
    // 0x375984: 0x26840040  addiu       $a0, $s4, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x375980u, 0x375988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375988u;
label_375988:
    // 0x375988: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x375988u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37598c:
    // 0x37598c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x37598cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_375990:
    // 0x375990: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x375990u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_375994:
    // 0x375994: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x375994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_375998:
    // 0x375998: 0x40f809  jalr        $v0
label_37599c:
    if (ctx->pc == 0x37599Cu) {
        ctx->pc = 0x37599Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375998u;
        // 0x37599c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3759A0u;
        goto label_3759a0;
    }
    ctx->pc = 0x375998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3759A0u);
        ctx->pc = 0x37599Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375998u;
        // 0x37599c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375998u, 0x3759A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3759A0u;
label_3759a0:
    // 0x3759a0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3759a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3759a4:
    // 0x3759a4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3759a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3759a8:
    // 0x3759a8: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3759a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3759ac:
    // 0x3759ac: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3759acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3759b0:
    // 0x3759b0: 0x40f809  jalr        $v0
label_3759b4:
    if (ctx->pc == 0x3759B4u) {
        ctx->pc = 0x3759B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3759B0u;
        // 0x3759b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3759B8u;
        goto label_3759b8;
    }
    ctx->pc = 0x3759B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3759B8u);
        ctx->pc = 0x3759B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3759B0u;
        // 0x3759b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3759B0u, 0x3759B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3759B8u;
label_3759b8:
    // 0x3759b8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3759b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3759bc:
    // 0x3759bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3759bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3759c0:
    // 0x3759c0: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_3759c4:
    if (ctx->pc == 0x3759C4u) {
        ctx->pc = 0x3759C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3759C0u;
        // 0x3759c4: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3759C8u;
        goto label_3759c8;
    }
    ctx->pc = 0x3759C0u;
    {
        const bool branch_taken_0x3759c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3759C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3759C0u;
        // 0x3759c4: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3759c0) {
            ctx->pc = 0x3759E8u;
            goto label_3759e8;
        }
    }
    ctx->pc = 0x3759C8u;
label_3759c8:
    // 0x3759c8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3759cc:
    if (ctx->pc == 0x3759CCu) {
        ctx->pc = 0x3759CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3759C8u;
        // 0x3759cc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3759D0u;
        goto label_3759d0;
    }
    ctx->pc = 0x3759C8u;
    {
        const bool branch_taken_0x3759c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3759CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3759C8u;
        // 0x3759cc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3759c8) {
            ctx->pc = 0x3759E0u;
            goto label_3759e0;
        }
    }
    ctx->pc = 0x3759D0u;
label_3759d0:
    // 0x3759d0: 0x50600011  beql        $v1, $zero, . + 4 + (0x11 << 2)
label_3759d4:
    if (ctx->pc == 0x3759D4u) {
        ctx->pc = 0x3759D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3759D0u;
        // 0x3759d4: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3759D8u;
        goto label_3759d8;
    }
    ctx->pc = 0x3759D0u;
    {
        const bool branch_taken_0x3759d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3759d0) {
            ctx->pc = 0x3759D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3759D0u;
            // 0x3759d4: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x375A18u;
            goto label_375a18;
        }
    }
    ctx->pc = 0x3759D8u;
label_3759d8:
    // 0x3759d8: 0x10000018  b           . + 4 + (0x18 << 2)
label_3759dc:
    if (ctx->pc == 0x3759DCu) {
        ctx->pc = 0x3759DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3759D8u;
        // 0x3759dc: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3759E0u;
        goto label_3759e0;
    }
    ctx->pc = 0x3759D8u;
    {
        const bool branch_taken_0x3759d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3759DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3759D8u;
        // 0x3759dc: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3759d8) {
            ctx->pc = 0x375A3Cu;
            goto label_375a3c;
        }
    }
    ctx->pc = 0x3759E0u;
label_3759e0:
    // 0x3759e0: 0x54620016  bnel        $v1, $v0, . + 4 + (0x16 << 2)
label_3759e4:
    if (ctx->pc == 0x3759E4u) {
        ctx->pc = 0x3759E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3759E0u;
        // 0x3759e4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3759E8u;
        goto label_3759e8;
    }
    ctx->pc = 0x3759E0u;
    {
        const bool branch_taken_0x3759e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3759e0) {
            ctx->pc = 0x3759E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3759E0u;
            // 0x3759e4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x375A3Cu;
            goto label_375a3c;
        }
    }
    ctx->pc = 0x3759E8u;
label_3759e8:
    // 0x3759e8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3759e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3759ec:
    // 0x3759ec: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3759ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3759f0:
    // 0x3759f0: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3759f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3759f4:
    // 0x3759f4: 0x40f809  jalr        $v0
label_3759f8:
    if (ctx->pc == 0x3759F8u) {
        ctx->pc = 0x3759F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3759F4u;
        // 0x3759f8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3759FCu;
        goto label_3759fc;
    }
    ctx->pc = 0x3759F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3759FCu);
        ctx->pc = 0x3759F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3759F4u;
        // 0x3759f8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3759F4u, 0x3759FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3759FCu;
label_3759fc:
    // 0x3759fc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3759fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_375a00:
    // 0x375a00: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x375a00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375a04:
    // 0x375a04: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x375a04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_375a08:
    // 0x375a08: 0xc1161a0  jal         func_458680
label_375a0c:
    if (ctx->pc == 0x375A0Cu) {
        ctx->pc = 0x375A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375A08u;
        // 0x375a0c: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375A10u;
        goto label_375a10;
    }
    ctx->pc = 0x375A08u;
    SET_GPR_U32(ctx, 31, 0x375A10u);
    ctx->pc = 0x375A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375A08u;
    // 0x375a0c: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x375A08u, 0x375A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375A10u;
label_375a10:
    // 0x375a10: 0x1000000a  b           . + 4 + (0xA << 2)
label_375a14:
    if (ctx->pc == 0x375A14u) {
        ctx->pc = 0x375A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375A10u;
        // 0x375a14: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375A18u;
        goto label_375a18;
    }
    ctx->pc = 0x375A10u;
    {
        const bool branch_taken_0x375a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x375A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375A10u;
        // 0x375a14: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375a10) {
            ctx->pc = 0x375A3Cu;
            goto label_375a3c;
        }
    }
    ctx->pc = 0x375A18u;
label_375a18:
    // 0x375a18: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x375a18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_375a1c:
    // 0x375a1c: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x375a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_375a20:
    // 0x375a20: 0x40f809  jalr        $v0
label_375a24:
    if (ctx->pc == 0x375A24u) {
        ctx->pc = 0x375A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375A20u;
        // 0x375a24: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375A28u;
        goto label_375a28;
    }
    ctx->pc = 0x375A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375A28u);
        ctx->pc = 0x375A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375A20u;
        // 0x375a24: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375A20u, 0x375A28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375A28u;
label_375a28:
    // 0x375a28: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x375a28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_375a2c:
    // 0x375a2c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x375a2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375a30:
    // 0x375a30: 0xc116110  jal         func_458440
label_375a34:
    if (ctx->pc == 0x375A34u) {
        ctx->pc = 0x375A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375A30u;
        // 0x375a34: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375A38u;
        goto label_375a38;
    }
    ctx->pc = 0x375A30u;
    SET_GPR_U32(ctx, 31, 0x375A38u);
    ctx->pc = 0x375A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375A30u;
    // 0x375a34: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x375A30u, 0x375A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375A38u;
label_375a38:
    // 0x375a38: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x375a38u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_375a3c:
    // 0x375a3c: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x375a3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_375a40:
    // 0x375a40: 0x5440ffcf  bnel        $v0, $zero, . + 4 + (-0x31 << 2)
label_375a44:
    if (ctx->pc == 0x375A44u) {
        ctx->pc = 0x375A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375A40u;
        // 0x375a44: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375A48u;
        goto label_375a48;
    }
    ctx->pc = 0x375A40u;
    {
        const bool branch_taken_0x375a40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x375a40) {
            ctx->pc = 0x375A44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x375A40u;
            // 0x375a44: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x375980u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_375980;
        }
    }
    ctx->pc = 0x375A48u;
label_375a48:
    // 0x375a48: 0xc117a02  jal         func_45E808
label_375a4c:
    if (ctx->pc == 0x375A4Cu) {
        ctx->pc = 0x375A50u;
        goto label_375a50;
    }
    ctx->pc = 0x375A48u;
    SET_GPR_U32(ctx, 31, 0x375A50u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x375A48u, 0x375A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375A50u;
label_375a50:
    // 0x375a50: 0xc117170  jal         func_45C5C0
label_375a54:
    if (ctx->pc == 0x375A54u) {
        ctx->pc = 0x375A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375A50u;
        // 0x375a54: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375A58u;
        goto label_375a58;
    }
    ctx->pc = 0x375A50u;
    SET_GPR_U32(ctx, 31, 0x375A58u);
    ctx->pc = 0x375A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375A50u;
    // 0x375a54: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x375A50u, 0x375A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375A58u;
label_375a58:
    // 0x375a58: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x375a58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375a5c:
    // 0x375a5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x375a5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_375a60:
    // 0x375a60: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x375a60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_375a64:
    // 0x375a64: 0xc115ce6  jal         func_457398
label_375a68:
    if (ctx->pc == 0x375A68u) {
        ctx->pc = 0x375A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375A64u;
        // 0x375a68: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375A6Cu;
        goto label_375a6c;
    }
    ctx->pc = 0x375A64u;
    SET_GPR_U32(ctx, 31, 0x375A6Cu);
    ctx->pc = 0x375A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375A64u;
    // 0x375a68: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x375A64u, 0x375A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375A6Cu;
label_375a6c:
    // 0x375a6c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x375a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_375a70:
    // 0x375a70: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x375a70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375a74:
    // 0x375a74: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x375a74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_375a78:
    // 0x375a78: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x375a78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_375a7c:
    // 0x375a7c: 0x40f809  jalr        $v0
label_375a80:
    if (ctx->pc == 0x375A80u) {
        ctx->pc = 0x375A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375A7Cu;
        // 0x375a80: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375A84u;
        goto label_375a84;
    }
    ctx->pc = 0x375A7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375A84u);
        ctx->pc = 0x375A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375A7Cu;
        // 0x375a80: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375A7Cu, 0x375A84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375A84u;
label_375a84:
    // 0x375a84: 0xc1eb99e  jal         func_7AE678
label_375a88:
    if (ctx->pc == 0x375A88u) {
        ctx->pc = 0x375A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375A84u;
        // 0x375a88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375A8Cu;
        goto label_375a8c;
    }
    ctx->pc = 0x375A84u;
    SET_GPR_U32(ctx, 31, 0x375A8Cu);
    ctx->pc = 0x375A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375A84u;
    // 0x375a88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x375A84u, 0x375A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375A8Cu;
label_375a8c:
    // 0x375a8c: 0xc117170  jal         func_45C5C0
label_375a90:
    if (ctx->pc == 0x375A90u) {
        ctx->pc = 0x375A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375A8Cu;
        // 0x375a90: 0x24500001  addiu       $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375A94u;
        goto label_375a94;
    }
    ctx->pc = 0x375A8Cu;
    SET_GPR_U32(ctx, 31, 0x375A94u);
    ctx->pc = 0x375A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375A8Cu;
    // 0x375a90: 0x24500001  addiu       $s0, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x375A8Cu, 0x375A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375A94u;
label_375a94:
    // 0x375a94: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x375a94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375a98:
    // 0x375a98: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x375a98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_375a9c:
    // 0x375a9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x375a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_375aa0:
    // 0x375aa0: 0xc11600c  jal         func_458030
label_375aa4:
    if (ctx->pc == 0x375AA4u) {
        ctx->pc = 0x375AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375AA0u;
        // 0x375aa4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375AA8u;
        goto label_375aa8;
    }
    ctx->pc = 0x375AA0u;
    SET_GPR_U32(ctx, 31, 0x375AA8u);
    ctx->pc = 0x375AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375AA0u;
    // 0x375aa4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x375AA0u, 0x375AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375AA8u;
label_375aa8:
    // 0x375aa8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x375aa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_375aac:
    // 0x375aac: 0xc117a4c  jal         func_45E930
label_375ab0:
    if (ctx->pc == 0x375AB0u) {
        ctx->pc = 0x375AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375AACu;
        // 0x375ab0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375AB4u;
        goto label_375ab4;
    }
    ctx->pc = 0x375AACu;
    SET_GPR_U32(ctx, 31, 0x375AB4u);
    ctx->pc = 0x375AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375AACu;
    // 0x375ab0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x375AACu, 0x375AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375AB4u;
label_375ab4:
    // 0x375ab4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x375ab4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375ab8:
    // 0x375ab8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x375ab8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_375abc:
    // 0x375abc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x375abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_375ac0:
    // 0x375ac0: 0x84440068  lh          $a0, 0x68($v0)
    ctx->pc = 0x375ac0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
label_375ac4:
    // 0x375ac4: 0x8c43006c  lw          $v1, 0x6C($v0)
    ctx->pc = 0x375ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_375ac8:
    // 0x375ac8: 0x60f809  jalr        $v1
label_375acc:
    if (ctx->pc == 0x375ACCu) {
        ctx->pc = 0x375ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375AC8u;
        // 0x375acc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375AD0u;
        goto label_375ad0;
    }
    ctx->pc = 0x375AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x375AD0u);
        ctx->pc = 0x375ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375AC8u;
        // 0x375acc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375AC8u, 0x375AD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375AD0u;
label_375ad0:
    // 0x375ad0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x375ad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_375ad4:
    // 0x375ad4: 0xc11608c  jal         func_458230
label_375ad8:
    if (ctx->pc == 0x375AD8u) {
        ctx->pc = 0x375AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375AD4u;
        // 0x375ad8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375ADCu;
        goto label_375adc;
    }
    ctx->pc = 0x375AD4u;
    SET_GPR_U32(ctx, 31, 0x375ADCu);
    ctx->pc = 0x375AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375AD4u;
    // 0x375ad8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x375AD4u, 0x375ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375ADCu;
label_375adc:
    // 0x375adc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x375adcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_375ae0:
    // 0x375ae0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x375ae0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_375ae4:
    // 0x375ae4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x375ae4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_375ae8:
    // 0x375ae8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x375ae8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_375aec:
    // 0x375aec: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x375aecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_375af0:
    // 0x375af0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x375af0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_375af4:
    // 0x375af4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x375af4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_375af8:
    // 0x375af8: 0x3e00008  jr          $ra
label_375afc:
    if (ctx->pc == 0x375AFCu) {
        ctx->pc = 0x375AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375AF8u;
        // 0x375afc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375B00u;
        goto label_375b00;
    }
    ctx->pc = 0x375AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x375AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375AF8u;
        // 0x375afc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x375B00u;
label_375b00:
    // 0x375b00: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x375b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_375b04:
    // 0x375b04: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x375b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_375b08:
    // 0x375b08: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x375b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_375b0c:
    // 0x375b0c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x375b0cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_375b10:
    // 0x375b10: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x375b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_375b14:
    // 0x375b14: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x375b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_375b18:
    // 0x375b18: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x375b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_375b1c:
    // 0x375b1c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x375b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_375b20:
    // 0x375b20: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x375b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_375b24:
    // 0x375b24: 0xc117170  jal         func_45C5C0
label_375b28:
    if (ctx->pc == 0x375B28u) {
        ctx->pc = 0x375B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375B24u;
        // 0x375b28: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375B2Cu;
        goto label_375b2c;
    }
    ctx->pc = 0x375B24u;
    SET_GPR_U32(ctx, 31, 0x375B2Cu);
    ctx->pc = 0x375B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375B24u;
    // 0x375b28: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x375B24u, 0x375B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375B2Cu;
label_375b2c:
    // 0x375b2c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x375b2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375b30:
    // 0x375b30: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x375b30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_375b34:
    // 0x375b34: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x375b34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_375b38:
    // 0x375b38: 0xc11600c  jal         func_458030
label_375b3c:
    if (ctx->pc == 0x375B3Cu) {
        ctx->pc = 0x375B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375B38u;
        // 0x375b3c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375B40u;
        goto label_375b40;
    }
    ctx->pc = 0x375B38u;
    SET_GPR_U32(ctx, 31, 0x375B40u);
    ctx->pc = 0x375B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375B38u;
    // 0x375b3c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x375B38u, 0x375B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375B40u;
label_375b40:
    // 0x375b40: 0x8eb4004c  lw          $s4, 0x4C($s5)
    ctx->pc = 0x375b40u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 76)));
label_375b44:
    // 0x375b44: 0x1280003a  beqz        $s4, . + 4 + (0x3A << 2)
label_375b48:
    if (ctx->pc == 0x375B48u) {
        ctx->pc = 0x375B4Cu;
        goto label_375b4c;
    }
    ctx->pc = 0x375B44u;
    {
        const bool branch_taken_0x375b44 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x375b44) {
            ctx->pc = 0x375C30u;
            goto label_375c30;
        }
    }
    ctx->pc = 0x375B4Cu;
label_375b4c:
    // 0x375b4c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x375b4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_375b50:
    // 0x375b50: 0xc116efa  jal         func_45BBE8
label_375b54:
    if (ctx->pc == 0x375B54u) {
        ctx->pc = 0x375B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375B50u;
        // 0x375b54: 0x26a40040  addiu       $a0, $s5, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375B58u;
        goto label_375b58;
    }
    ctx->pc = 0x375B50u;
    SET_GPR_U32(ctx, 31, 0x375B58u);
    ctx->pc = 0x375B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375B50u;
    // 0x375b54: 0x26a40040  addiu       $a0, $s5, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x375B50u, 0x375B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375B58u;
label_375b58:
    // 0x375b58: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x375b58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375b5c:
    // 0x375b5c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x375b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_375b60:
    // 0x375b60: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x375b60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_375b64:
    // 0x375b64: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x375b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_375b68:
    // 0x375b68: 0x40f809  jalr        $v0
label_375b6c:
    if (ctx->pc == 0x375B6Cu) {
        ctx->pc = 0x375B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375B68u;
        // 0x375b6c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375B70u;
        goto label_375b70;
    }
    ctx->pc = 0x375B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375B70u);
        ctx->pc = 0x375B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375B68u;
        // 0x375b6c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375B68u, 0x375B70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375B70u;
label_375b70:
    // 0x375b70: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x375b70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_375b74:
    // 0x375b74: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x375b74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375b78:
    // 0x375b78: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x375b78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_375b7c:
    // 0x375b7c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x375b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_375b80:
    // 0x375b80: 0x40f809  jalr        $v0
label_375b84:
    if (ctx->pc == 0x375B84u) {
        ctx->pc = 0x375B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375B80u;
        // 0x375b84: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375B88u;
        goto label_375b88;
    }
    ctx->pc = 0x375B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375B88u);
        ctx->pc = 0x375B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375B80u;
        // 0x375b84: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375B80u, 0x375B88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375B88u;
label_375b88:
    // 0x375b88: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x375b88u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375b8c:
    // 0x375b8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x375b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_375b90:
    // 0x375b90: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_375b94:
    if (ctx->pc == 0x375B94u) {
        ctx->pc = 0x375B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375B90u;
        // 0x375b94: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x375B98u;
        goto label_375b98;
    }
    ctx->pc = 0x375B90u;
    {
        const bool branch_taken_0x375b90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x375B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375B90u;
        // 0x375b94: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x375b90) {
            ctx->pc = 0x375BB8u;
            goto label_375bb8;
        }
    }
    ctx->pc = 0x375B98u;
label_375b98:
    // 0x375b98: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_375b9c:
    if (ctx->pc == 0x375B9Cu) {
        ctx->pc = 0x375B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375B98u;
        // 0x375b9c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375BA0u;
        goto label_375ba0;
    }
    ctx->pc = 0x375B98u;
    {
        const bool branch_taken_0x375b98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x375B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375B98u;
        // 0x375b9c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375b98) {
            ctx->pc = 0x375BB0u;
            goto label_375bb0;
        }
    }
    ctx->pc = 0x375BA0u;
label_375ba0:
    // 0x375ba0: 0x50600017  beql        $v1, $zero, . + 4 + (0x17 << 2)
label_375ba4:
    if (ctx->pc == 0x375BA4u) {
        ctx->pc = 0x375BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375BA0u;
        // 0x375ba4: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375BA8u;
        goto label_375ba8;
    }
    ctx->pc = 0x375BA0u;
    {
        const bool branch_taken_0x375ba0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x375ba0) {
            ctx->pc = 0x375BA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x375BA0u;
            // 0x375ba4: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x375C00u;
            goto label_375c00;
        }
    }
    ctx->pc = 0x375BA8u;
label_375ba8:
    // 0x375ba8: 0x1000001e  b           . + 4 + (0x1E << 2)
label_375bac:
    if (ctx->pc == 0x375BACu) {
        ctx->pc = 0x375BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375BA8u;
        // 0x375bac: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375BB0u;
        goto label_375bb0;
    }
    ctx->pc = 0x375BA8u;
    {
        const bool branch_taken_0x375ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x375BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375BA8u;
        // 0x375bac: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375ba8) {
            ctx->pc = 0x375C24u;
            goto label_375c24;
        }
    }
    ctx->pc = 0x375BB0u;
label_375bb0:
    // 0x375bb0: 0x5462001c  bnel        $v1, $v0, . + 4 + (0x1C << 2)
label_375bb4:
    if (ctx->pc == 0x375BB4u) {
        ctx->pc = 0x375BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375BB0u;
        // 0x375bb4: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375BB8u;
        goto label_375bb8;
    }
    ctx->pc = 0x375BB0u;
    {
        const bool branch_taken_0x375bb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x375bb0) {
            ctx->pc = 0x375BB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x375BB0u;
            // 0x375bb4: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x375C24u;
            goto label_375c24;
        }
    }
    ctx->pc = 0x375BB8u;
label_375bb8:
    // 0x375bb8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x375bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_375bbc:
    // 0x375bbc: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x375bbcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_375bc0:
    // 0x375bc0: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x375bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_375bc4:
    // 0x375bc4: 0x40f809  jalr        $v0
label_375bc8:
    if (ctx->pc == 0x375BC8u) {
        ctx->pc = 0x375BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375BC4u;
        // 0x375bc8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375BCCu;
        goto label_375bcc;
    }
    ctx->pc = 0x375BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375BCCu);
        ctx->pc = 0x375BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375BC4u;
        // 0x375bc8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375BC4u, 0x375BCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375BCCu;
label_375bcc:
    // 0x375bcc: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x375bccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_375bd0:
    // 0x375bd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x375bd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375bd4:
    // 0x375bd4: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x375bd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_375bd8:
    // 0x375bd8: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x375bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_375bdc:
    // 0x375bdc: 0x40f809  jalr        $v0
label_375be0:
    if (ctx->pc == 0x375BE0u) {
        ctx->pc = 0x375BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375BDCu;
        // 0x375be0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375BE4u;
        goto label_375be4;
    }
    ctx->pc = 0x375BDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375BE4u);
        ctx->pc = 0x375BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375BDCu;
        // 0x375be0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375BDCu, 0x375BE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375BE4u;
label_375be4:
    // 0x375be4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x375be4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_375be8:
    // 0x375be8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x375be8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_375bec:
    // 0x375bec: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x375becu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375bf0:
    // 0x375bf0: 0xc1161a0  jal         func_458680
label_375bf4:
    if (ctx->pc == 0x375BF4u) {
        ctx->pc = 0x375BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375BF0u;
        // 0x375bf4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375BF8u;
        goto label_375bf8;
    }
    ctx->pc = 0x375BF0u;
    SET_GPR_U32(ctx, 31, 0x375BF8u);
    ctx->pc = 0x375BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375BF0u;
    // 0x375bf4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x375BF0u, 0x375BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375BF8u;
label_375bf8:
    // 0x375bf8: 0x1000000a  b           . + 4 + (0xA << 2)
label_375bfc:
    if (ctx->pc == 0x375BFCu) {
        ctx->pc = 0x375BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375BF8u;
        // 0x375bfc: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375C00u;
        goto label_375c00;
    }
    ctx->pc = 0x375BF8u;
    {
        const bool branch_taken_0x375bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x375BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375BF8u;
        // 0x375bfc: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375bf8) {
            ctx->pc = 0x375C24u;
            goto label_375c24;
        }
    }
    ctx->pc = 0x375C00u;
label_375c00:
    // 0x375c00: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x375c00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_375c04:
    // 0x375c04: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x375c04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_375c08:
    // 0x375c08: 0x40f809  jalr        $v0
label_375c0c:
    if (ctx->pc == 0x375C0Cu) {
        ctx->pc = 0x375C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375C08u;
        // 0x375c0c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375C10u;
        goto label_375c10;
    }
    ctx->pc = 0x375C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375C10u);
        ctx->pc = 0x375C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375C08u;
        // 0x375c0c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375C08u, 0x375C10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375C10u;
label_375c10:
    // 0x375c10: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x375c10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_375c14:
    // 0x375c14: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x375c14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375c18:
    // 0x375c18: 0xc116110  jal         func_458440
label_375c1c:
    if (ctx->pc == 0x375C1Cu) {
        ctx->pc = 0x375C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375C18u;
        // 0x375c1c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375C20u;
        goto label_375c20;
    }
    ctx->pc = 0x375C18u;
    SET_GPR_U32(ctx, 31, 0x375C20u);
    ctx->pc = 0x375C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375C18u;
    // 0x375c1c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x375C18u, 0x375C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375C20u;
label_375c20:
    // 0x375c20: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x375c20u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_375c24:
    // 0x375c24: 0x274102b  sltu        $v0, $s3, $s4
    ctx->pc = 0x375c24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_375c28:
    // 0x375c28: 0x5440ffc9  bnel        $v0, $zero, . + 4 + (-0x37 << 2)
label_375c2c:
    if (ctx->pc == 0x375C2Cu) {
        ctx->pc = 0x375C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375C28u;
        // 0x375c2c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375C30u;
        goto label_375c30;
    }
    ctx->pc = 0x375C28u;
    {
        const bool branch_taken_0x375c28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x375c28) {
            ctx->pc = 0x375C2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x375C28u;
            // 0x375c2c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x375B50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_375b50;
        }
    }
    ctx->pc = 0x375C30u;
label_375c30:
    // 0x375c30: 0xc117a02  jal         func_45E808
label_375c34:
    if (ctx->pc == 0x375C34u) {
        ctx->pc = 0x375C38u;
        goto label_375c38;
    }
    ctx->pc = 0x375C30u;
    SET_GPR_U32(ctx, 31, 0x375C38u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x375C30u, 0x375C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375C38u;
label_375c38:
    // 0x375c38: 0xc117170  jal         func_45C5C0
label_375c3c:
    if (ctx->pc == 0x375C3Cu) {
        ctx->pc = 0x375C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375C38u;
        // 0x375c3c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375C40u;
        goto label_375c40;
    }
    ctx->pc = 0x375C38u;
    SET_GPR_U32(ctx, 31, 0x375C40u);
    ctx->pc = 0x375C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375C38u;
    // 0x375c3c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x375C38u, 0x375C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375C40u;
label_375c40:
    // 0x375c40: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x375c40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375c44:
    // 0x375c44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x375c44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_375c48:
    // 0x375c48: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x375c48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_375c4c:
    // 0x375c4c: 0xc115ce6  jal         func_457398
label_375c50:
    if (ctx->pc == 0x375C50u) {
        ctx->pc = 0x375C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375C4Cu;
        // 0x375c50: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375C54u;
        goto label_375c54;
    }
    ctx->pc = 0x375C4Cu;
    SET_GPR_U32(ctx, 31, 0x375C54u);
    ctx->pc = 0x375C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375C4Cu;
    // 0x375c50: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x375C4Cu, 0x375C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375C54u;
label_375c54:
    // 0x375c54: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x375c54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_375c58:
    // 0x375c58: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x375c58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375c5c:
    // 0x375c5c: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x375c5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_375c60:
    // 0x375c60: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x375c60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_375c64:
    // 0x375c64: 0x40f809  jalr        $v0
label_375c68:
    if (ctx->pc == 0x375C68u) {
        ctx->pc = 0x375C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375C64u;
        // 0x375c68: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375C6Cu;
        goto label_375c6c;
    }
    ctx->pc = 0x375C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375C6Cu);
        ctx->pc = 0x375C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375C64u;
        // 0x375c68: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375C64u, 0x375C6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375C6Cu;
label_375c6c:
    // 0x375c6c: 0xc1eb99e  jal         func_7AE678
label_375c70:
    if (ctx->pc == 0x375C70u) {
        ctx->pc = 0x375C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375C6Cu;
        // 0x375c70: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375C74u;
        goto label_375c74;
    }
    ctx->pc = 0x375C6Cu;
    SET_GPR_U32(ctx, 31, 0x375C74u);
    ctx->pc = 0x375C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375C6Cu;
    // 0x375c70: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x375C6Cu, 0x375C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375C74u;
label_375c74:
    // 0x375c74: 0xc117170  jal         func_45C5C0
label_375c78:
    if (ctx->pc == 0x375C78u) {
        ctx->pc = 0x375C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375C74u;
        // 0x375c78: 0x24500001  addiu       $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375C7Cu;
        goto label_375c7c;
    }
    ctx->pc = 0x375C74u;
    SET_GPR_U32(ctx, 31, 0x375C7Cu);
    ctx->pc = 0x375C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375C74u;
    // 0x375c78: 0x24500001  addiu       $s0, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x375C74u, 0x375C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375C7Cu;
label_375c7c:
    // 0x375c7c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x375c7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375c80:
    // 0x375c80: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x375c80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_375c84:
    // 0x375c84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x375c84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_375c88:
    // 0x375c88: 0xc11600c  jal         func_458030
label_375c8c:
    if (ctx->pc == 0x375C8Cu) {
        ctx->pc = 0x375C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375C88u;
        // 0x375c8c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375C90u;
        goto label_375c90;
    }
    ctx->pc = 0x375C88u;
    SET_GPR_U32(ctx, 31, 0x375C90u);
    ctx->pc = 0x375C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375C88u;
    // 0x375c8c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x375C88u, 0x375C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375C90u;
label_375c90:
    // 0x375c90: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x375c90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_375c94:
    // 0x375c94: 0xc117a4c  jal         func_45E930
label_375c98:
    if (ctx->pc == 0x375C98u) {
        ctx->pc = 0x375C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375C94u;
        // 0x375c98: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375C9Cu;
        goto label_375c9c;
    }
    ctx->pc = 0x375C94u;
    SET_GPR_U32(ctx, 31, 0x375C9Cu);
    ctx->pc = 0x375C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375C94u;
    // 0x375c98: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x375C94u, 0x375C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375C9Cu;
label_375c9c:
    // 0x375c9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x375c9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375ca0:
    // 0x375ca0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x375ca0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_375ca4:
    // 0x375ca4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x375ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_375ca8:
    // 0x375ca8: 0x84440068  lh          $a0, 0x68($v0)
    ctx->pc = 0x375ca8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
label_375cac:
    // 0x375cac: 0x8c43006c  lw          $v1, 0x6C($v0)
    ctx->pc = 0x375cacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_375cb0:
    // 0x375cb0: 0x60f809  jalr        $v1
label_375cb4:
    if (ctx->pc == 0x375CB4u) {
        ctx->pc = 0x375CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375CB0u;
        // 0x375cb4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375CB8u;
        goto label_375cb8;
    }
    ctx->pc = 0x375CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x375CB8u);
        ctx->pc = 0x375CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375CB0u;
        // 0x375cb4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375CB0u, 0x375CB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375CB8u;
label_375cb8:
    // 0x375cb8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x375cb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_375cbc:
    // 0x375cbc: 0xc11608c  jal         func_458230
label_375cc0:
    if (ctx->pc == 0x375CC0u) {
        ctx->pc = 0x375CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375CBCu;
        // 0x375cc0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375CC4u;
        goto label_375cc4;
    }
    ctx->pc = 0x375CBCu;
    SET_GPR_U32(ctx, 31, 0x375CC4u);
    ctx->pc = 0x375CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375CBCu;
    // 0x375cc0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x375CBCu, 0x375CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375CC4u;
label_375cc4:
    // 0x375cc4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x375cc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_375cc8:
    // 0x375cc8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x375cc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_375ccc:
    // 0x375ccc: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x375cccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_375cd0:
    // 0x375cd0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x375cd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_375cd4:
    // 0x375cd4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x375cd4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_375cd8:
    // 0x375cd8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x375cd8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_375cdc:
    // 0x375cdc: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x375cdcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_375ce0:
    // 0x375ce0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x375ce0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_375ce4:
    // 0x375ce4: 0x3e00008  jr          $ra
label_375ce8:
    if (ctx->pc == 0x375CE8u) {
        ctx->pc = 0x375CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375CE4u;
        // 0x375ce8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375CECu;
        goto label_375cec;
    }
    ctx->pc = 0x375CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x375CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375CE4u;
        // 0x375ce8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x375CECu;
label_375cec:
    // 0x375cec: 0x0  nop
    ctx->pc = 0x375cecu;
    // NOP
label_375cf0:
    // 0x375cf0: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x375cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
label_375cf4:
    // 0x375cf4: 0x7fb30160  sq          $s3, 0x160($sp)
    ctx->pc = 0x375cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 19));
label_375cf8:
    // 0x375cf8: 0x7fb40150  sq          $s4, 0x150($sp)
    ctx->pc = 0x375cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 20));
label_375cfc:
    // 0x375cfc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x375cfcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_375d00:
    // 0x375d00: 0x7fb50140  sq          $s5, 0x140($sp)
    ctx->pc = 0x375d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 21));
label_375d04:
    // 0x375d04: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x375d04u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_375d08:
    // 0x375d08: 0x7fb00190  sq          $s0, 0x190($sp)
    ctx->pc = 0x375d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 16));
label_375d0c:
    // 0x375d0c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x375d0cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_375d10:
    // 0x375d10: 0x7fb10180  sq          $s1, 0x180($sp)
    ctx->pc = 0x375d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 17));
label_375d14:
    // 0x375d14: 0x7fb20170  sq          $s2, 0x170($sp)
    ctx->pc = 0x375d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 18));
label_375d18:
    // 0x375d18: 0x7fb60130  sq          $s6, 0x130($sp)
    ctx->pc = 0x375d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 22));
label_375d1c:
    // 0x375d1c: 0x7fb70120  sq          $s7, 0x120($sp)
    ctx->pc = 0x375d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 23));
label_375d20:
    // 0x375d20: 0x7fbe0110  sq          $fp, 0x110($sp)
    ctx->pc = 0x375d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 30));
label_375d24:
    // 0x375d24: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x375d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
label_375d28:
    // 0x375d28: 0x8eb70060  lw          $s7, 0x60($s5)
    ctx->pc = 0x375d28u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 96)));
label_375d2c:
    // 0x375d2c: 0x8eb6004c  lw          $s6, 0x4C($s5)
    ctx->pc = 0x375d2cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 76)));
label_375d30:
    // 0x375d30: 0x12c00057  beqz        $s6, . + 4 + (0x57 << 2)
label_375d34:
    if (ctx->pc == 0x375D34u) {
        ctx->pc = 0x375D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375D30u;
        // 0x375d34: 0xaea60060  sw          $a2, 0x60($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 96), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375D38u;
        goto label_375d38;
    }
    ctx->pc = 0x375D30u;
    {
        const bool branch_taken_0x375d30 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x375D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375D30u;
        // 0x375d34: 0xaea60060  sw          $a2, 0x60($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 96), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375d30) {
            ctx->pc = 0x375E90u;
            goto label_375e90;
        }
    }
    ctx->pc = 0x375D38u;
label_375d38:
    // 0x375d38: 0x3c1e0091  lui         $fp, 0x91
    ctx->pc = 0x375d38u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)145 << 16));
label_375d3c:
    // 0x375d3c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x375d3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_375d40:
    // 0x375d40: 0xc116efa  jal         func_45BBE8
label_375d44:
    if (ctx->pc == 0x375D44u) {
        ctx->pc = 0x375D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375D40u;
        // 0x375d44: 0x26a40040  addiu       $a0, $s5, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375D48u;
        goto label_375d48;
    }
    ctx->pc = 0x375D40u;
    SET_GPR_U32(ctx, 31, 0x375D48u);
    ctx->pc = 0x375D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375D40u;
    // 0x375d44: 0x26a40040  addiu       $a0, $s5, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x375D40u, 0x375D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375D48u;
label_375d48:
    // 0x375d48: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x375d48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375d4c:
    // 0x375d4c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x375d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_375d50:
    // 0x375d50: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x375d50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_375d54:
    // 0x375d54: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x375d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_375d58:
    // 0x375d58: 0x40f809  jalr        $v0
label_375d5c:
    if (ctx->pc == 0x375D5Cu) {
        ctx->pc = 0x375D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375D58u;
        // 0x375d5c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375D60u;
        goto label_375d60;
    }
    ctx->pc = 0x375D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375D60u);
        ctx->pc = 0x375D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375D58u;
        // 0x375d5c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375D58u, 0x375D60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375D60u;
label_375d60:
    // 0x375d60: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x375d60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_375d64:
    // 0x375d64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x375d64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375d68:
    // 0x375d68: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x375d68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_375d6c:
    // 0x375d6c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x375d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_375d70:
    // 0x375d70: 0x40f809  jalr        $v0
label_375d74:
    if (ctx->pc == 0x375D74u) {
        ctx->pc = 0x375D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375D70u;
        // 0x375d74: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375D78u;
        goto label_375d78;
    }
    ctx->pc = 0x375D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375D78u);
        ctx->pc = 0x375D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375D70u;
        // 0x375d74: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375D70u, 0x375D78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375D78u;
label_375d78:
    // 0x375d78: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x375d78u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375d7c:
    // 0x375d7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x375d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_375d80:
    // 0x375d80: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
label_375d84:
    if (ctx->pc == 0x375D84u) {
        ctx->pc = 0x375D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375D80u;
        // 0x375d84: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x375D88u;
        goto label_375d88;
    }
    ctx->pc = 0x375D80u;
    {
        const bool branch_taken_0x375d80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x375D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375D80u;
        // 0x375d84: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x375d80) {
            ctx->pc = 0x375DB0u;
            goto label_375db0;
        }
    }
    ctx->pc = 0x375D88u;
label_375d88:
    // 0x375d88: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_375d8c:
    if (ctx->pc == 0x375D8Cu) {
        ctx->pc = 0x375D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375D88u;
        // 0x375d8c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375D90u;
        goto label_375d90;
    }
    ctx->pc = 0x375D88u;
    {
        const bool branch_taken_0x375d88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x375D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375D88u;
        // 0x375d8c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375d88) {
            ctx->pc = 0x375DA0u;
            goto label_375da0;
        }
    }
    ctx->pc = 0x375D90u;
label_375d90:
    // 0x375d90: 0x5060002d  beql        $v1, $zero, . + 4 + (0x2D << 2)
label_375d94:
    if (ctx->pc == 0x375D94u) {
        ctx->pc = 0x375D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375D90u;
        // 0x375d94: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375D98u;
        goto label_375d98;
    }
    ctx->pc = 0x375D90u;
    {
        const bool branch_taken_0x375d90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x375d90) {
            ctx->pc = 0x375D94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x375D90u;
            // 0x375d94: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x375E48u;
            goto label_375e48;
        }
    }
    ctx->pc = 0x375D98u;
label_375d98:
    // 0x375d98: 0x1000003a  b           . + 4 + (0x3A << 2)
label_375d9c:
    if (ctx->pc == 0x375D9Cu) {
        ctx->pc = 0x375D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375D98u;
        // 0x375d9c: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375DA0u;
        goto label_375da0;
    }
    ctx->pc = 0x375D98u;
    {
        const bool branch_taken_0x375d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x375D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375D98u;
        // 0x375d9c: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375d98) {
            ctx->pc = 0x375E84u;
            goto label_375e84;
        }
    }
    ctx->pc = 0x375DA0u;
label_375da0:
    // 0x375da0: 0x50620014  beql        $v1, $v0, . + 4 + (0x14 << 2)
label_375da4:
    if (ctx->pc == 0x375DA4u) {
        ctx->pc = 0x375DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375DA0u;
        // 0x375da4: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375DA8u;
        goto label_375da8;
    }
    ctx->pc = 0x375DA0u;
    {
        const bool branch_taken_0x375da0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x375da0) {
            ctx->pc = 0x375DA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x375DA0u;
            // 0x375da4: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x375DF4u;
            goto label_375df4;
        }
    }
    ctx->pc = 0x375DA8u;
label_375da8:
    // 0x375da8: 0x10000036  b           . + 4 + (0x36 << 2)
label_375dac:
    if (ctx->pc == 0x375DACu) {
        ctx->pc = 0x375DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375DA8u;
        // 0x375dac: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375DB0u;
        goto label_375db0;
    }
    ctx->pc = 0x375DA8u;
    {
        const bool branch_taken_0x375da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x375DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375DA8u;
        // 0x375dac: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375da8) {
            ctx->pc = 0x375E84u;
            goto label_375e84;
        }
    }
    ctx->pc = 0x375DB0u;
label_375db0:
    // 0x375db0: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x375db0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_375db4:
    // 0x375db4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x375db4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_375db8:
    // 0x375db8: 0x8e510004  lw          $s1, 0x4($s2)
    ctx->pc = 0x375db8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_375dbc:
    // 0x375dbc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x375dbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_375dc0:
    // 0x375dc0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x375dc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_375dc4:
    // 0x375dc4: 0x86300050  lh          $s0, 0x50($s1)
    ctx->pc = 0x375dc4u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 80)));
label_375dc8:
    // 0x375dc8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x375dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_375dcc:
    // 0x375dcc: 0x26310050  addiu       $s1, $s1, 0x50
    ctx->pc = 0x375dccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
label_375dd0:
    // 0x375dd0: 0x2508021  addu        $s0, $s2, $s0
    ctx->pc = 0x375dd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_375dd4:
    // 0x375dd4: 0x40f809  jalr        $v0
label_375dd8:
    if (ctx->pc == 0x375DD8u) {
        ctx->pc = 0x375DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375DD4u;
        // 0x375dd8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375DDCu;
        goto label_375ddc;
    }
    ctx->pc = 0x375DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375DDCu);
        ctx->pc = 0x375DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375DD4u;
        // 0x375dd8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375DD4u, 0x375DDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375DDCu;
label_375ddc:
    // 0x375ddc: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x375ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_375de0:
    // 0x375de0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x375de0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_375de4:
    // 0x375de4: 0x60f809  jalr        $v1
label_375de8:
    if (ctx->pc == 0x375DE8u) {
        ctx->pc = 0x375DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375DE4u;
        // 0x375de8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375DECu;
        goto label_375dec;
    }
    ctx->pc = 0x375DE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x375DECu);
        ctx->pc = 0x375DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375DE4u;
        // 0x375de8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375DE4u, 0x375DECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375DECu;
label_375dec:
    // 0x375dec: 0x10000025  b           . + 4 + (0x25 << 2)
label_375df0:
    if (ctx->pc == 0x375DF0u) {
        ctx->pc = 0x375DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375DECu;
        // 0x375df0: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375DF4u;
        goto label_375df4;
    }
    ctx->pc = 0x375DECu;
    {
        const bool branch_taken_0x375dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x375DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375DECu;
        // 0x375df0: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375dec) {
            ctx->pc = 0x375E84u;
            goto label_375e84;
        }
    }
    ctx->pc = 0x375DF4u;
label_375df4:
    // 0x375df4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x375df4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_375df8:
    // 0x375df8: 0x8e510004  lw          $s1, 0x4($s2)
    ctx->pc = 0x375df8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_375dfc:
    // 0x375dfc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x375dfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_375e00:
    // 0x375e00: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x375e00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_375e04:
    // 0x375e04: 0x86300050  lh          $s0, 0x50($s1)
    ctx->pc = 0x375e04u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 80)));
label_375e08:
    // 0x375e08: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x375e08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_375e0c:
    // 0x375e0c: 0x26310050  addiu       $s1, $s1, 0x50
    ctx->pc = 0x375e0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
label_375e10:
    // 0x375e10: 0x2508021  addu        $s0, $s2, $s0
    ctx->pc = 0x375e10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_375e14:
    // 0x375e14: 0x40f809  jalr        $v0
label_375e18:
    if (ctx->pc == 0x375E18u) {
        ctx->pc = 0x375E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375E14u;
        // 0x375e18: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375E1Cu;
        goto label_375e1c;
    }
    ctx->pc = 0x375E14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375E1Cu);
        ctx->pc = 0x375E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375E14u;
        // 0x375e18: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375E14u, 0x375E1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375E1Cu;
label_375e1c:
    // 0x375e1c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x375e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_375e20:
    // 0x375e20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x375e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_375e24:
    // 0x375e24: 0x60f809  jalr        $v1
label_375e28:
    if (ctx->pc == 0x375E28u) {
        ctx->pc = 0x375E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375E24u;
        // 0x375e28: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375E2Cu;
        goto label_375e2c;
    }
    ctx->pc = 0x375E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x375E2Cu);
        ctx->pc = 0x375E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375E24u;
        // 0x375e28: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375E24u, 0x375E2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375E2Cu;
label_375e2c:
    // 0x375e2c: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x375e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_375e30:
    // 0x375e30: 0x84440078  lh          $a0, 0x78($v0)
    ctx->pc = 0x375e30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 120)));
label_375e34:
    // 0x375e34: 0x8c43007c  lw          $v1, 0x7C($v0)
    ctx->pc = 0x375e34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
label_375e38:
    // 0x375e38: 0x60f809  jalr        $v1
label_375e3c:
    if (ctx->pc == 0x375E3Cu) {
        ctx->pc = 0x375E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375E38u;
        // 0x375e3c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375E40u;
        goto label_375e40;
    }
    ctx->pc = 0x375E38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x375E40u);
        ctx->pc = 0x375E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375E38u;
        // 0x375e3c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375E38u, 0x375E40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375E40u;
label_375e40:
    // 0x375e40: 0x10000010  b           . + 4 + (0x10 << 2)
label_375e44:
    if (ctx->pc == 0x375E44u) {
        ctx->pc = 0x375E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375E40u;
        // 0x375e44: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375E48u;
        goto label_375e48;
    }
    ctx->pc = 0x375E40u;
    {
        const bool branch_taken_0x375e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x375E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375E40u;
        // 0x375e44: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375e40) {
            ctx->pc = 0x375E84u;
            goto label_375e84;
        }
    }
    ctx->pc = 0x375E48u;
label_375e48:
    // 0x375e48: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x375e48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_375e4c:
    // 0x375e4c: 0x27c606d8  addiu       $a2, $fp, 0x6D8
    ctx->pc = 0x375e4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 1752));
label_375e50:
    // 0x375e50: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x375e50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_375e54:
    // 0x375e54: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x375e54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_375e58:
    // 0x375e58: 0x24080100  addiu       $t0, $zero, 0x100
    ctx->pc = 0x375e58u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_375e5c:
    // 0x375e5c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x375e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_375e60:
    // 0x375e60: 0x40f809  jalr        $v0
label_375e64:
    if (ctx->pc == 0x375E64u) {
        ctx->pc = 0x375E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375E60u;
        // 0x375e64: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375E68u;
        goto label_375e68;
    }
    ctx->pc = 0x375E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375E68u);
        ctx->pc = 0x375E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375E60u;
        // 0x375e64: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375E60u, 0x375E68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375E68u;
label_375e68:
    // 0x375e68: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x375e68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_375e6c:
    // 0x375e6c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x375e6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_375e70:
    // 0x375e70: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x375e70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_375e74:
    // 0x375e74: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x375e74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_375e78:
    // 0x375e78: 0x40f809  jalr        $v0
label_375e7c:
    if (ctx->pc == 0x375E7Cu) {
        ctx->pc = 0x375E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375E78u;
        // 0x375e7c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375E80u;
        goto label_375e80;
    }
    ctx->pc = 0x375E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375E80u);
        ctx->pc = 0x375E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375E78u;
        // 0x375e7c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375E78u, 0x375E80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375E80u;
label_375e80:
    // 0x375e80: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x375e80u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_375e84:
    // 0x375e84: 0x296102b  sltu        $v0, $s4, $s6
    ctx->pc = 0x375e84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_375e88:
    // 0x375e88: 0x1440ffad  bnez        $v0, . + 4 + (-0x53 << 2)
label_375e8c:
    if (ctx->pc == 0x375E8Cu) {
        ctx->pc = 0x375E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375E88u;
        // 0x375e8c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375E90u;
        goto label_375e90;
    }
    ctx->pc = 0x375E88u;
    {
        const bool branch_taken_0x375e88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x375E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375E88u;
        // 0x375e8c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375e88) {
            ctx->pc = 0x375D40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_375d40;
        }
    }
    ctx->pc = 0x375E90u;
label_375e90:
    // 0x375e90: 0xaeb70060  sw          $s7, 0x60($s5)
    ctx->pc = 0x375e90u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 96), GPR_U32(ctx, 23));
label_375e94:
    // 0x375e94: 0x7bb00190  lq          $s0, 0x190($sp)
    ctx->pc = 0x375e94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_375e98:
    // 0x375e98: 0x7bb10180  lq          $s1, 0x180($sp)
    ctx->pc = 0x375e98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_375e9c:
    // 0x375e9c: 0x7bb20170  lq          $s2, 0x170($sp)
    ctx->pc = 0x375e9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_375ea0:
    // 0x375ea0: 0x7bb30160  lq          $s3, 0x160($sp)
    ctx->pc = 0x375ea0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_375ea4:
    // 0x375ea4: 0x7bb40150  lq          $s4, 0x150($sp)
    ctx->pc = 0x375ea4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_375ea8:
    // 0x375ea8: 0x7bb50140  lq          $s5, 0x140($sp)
    ctx->pc = 0x375ea8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_375eac:
    // 0x375eac: 0x7bb60130  lq          $s6, 0x130($sp)
    ctx->pc = 0x375eacu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_375eb0:
    // 0x375eb0: 0x7bb70120  lq          $s7, 0x120($sp)
    ctx->pc = 0x375eb0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_375eb4:
    // 0x375eb4: 0x7bbe0110  lq          $fp, 0x110($sp)
    ctx->pc = 0x375eb4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_375eb8:
    // 0x375eb8: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x375eb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
label_375ebc:
    // 0x375ebc: 0x3e00008  jr          $ra
label_375ec0:
    if (ctx->pc == 0x375EC0u) {
        ctx->pc = 0x375EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375EBCu;
        // 0x375ec0: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375EC4u;
        goto label_375ec4;
    }
    ctx->pc = 0x375EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x375EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375EBCu;
        // 0x375ec0: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x375EC4u;
label_375ec4:
    // 0x375ec4: 0x0  nop
    ctx->pc = 0x375ec4u;
    // NOP
label_375ec8:
    // 0x375ec8: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x375ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
label_375ecc:
    // 0x375ecc: 0x7fb20160  sq          $s2, 0x160($sp)
    ctx->pc = 0x375eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 18));
label_375ed0:
    // 0x375ed0: 0x7fb30150  sq          $s3, 0x150($sp)
    ctx->pc = 0x375ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 19));
label_375ed4:
    // 0x375ed4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x375ed4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_375ed8:
    // 0x375ed8: 0x7fb40140  sq          $s4, 0x140($sp)
    ctx->pc = 0x375ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 20));
label_375edc:
    // 0x375edc: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x375edcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_375ee0:
    // 0x375ee0: 0x7fb60120  sq          $s6, 0x120($sp)
    ctx->pc = 0x375ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 22));
label_375ee4:
    // 0x375ee4: 0x7fb00180  sq          $s0, 0x180($sp)
    ctx->pc = 0x375ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 16));
label_375ee8:
    // 0x375ee8: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x375ee8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_375eec:
    // 0x375eec: 0x7fb10170  sq          $s1, 0x170($sp)
    ctx->pc = 0x375eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 17));
label_375ef0:
    // 0x375ef0: 0x7fb70110  sq          $s7, 0x110($sp)
    ctx->pc = 0x375ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 23));
label_375ef4:
    // 0x375ef4: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x375ef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
label_375ef8:
    // 0x375ef8: 0x7fb50130  sq          $s5, 0x130($sp)
    ctx->pc = 0x375ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 21));
label_375efc:
    // 0x375efc: 0x8ed5004c  lw          $s5, 0x4C($s6)
    ctx->pc = 0x375efcu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 76)));
label_375f00:
    // 0x375f00: 0x12a00043  beqz        $s5, . + 4 + (0x43 << 2)
label_375f04:
    if (ctx->pc == 0x375F04u) {
        ctx->pc = 0x375F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375F00u;
        // 0x375f04: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375F08u;
        goto label_375f08;
    }
    ctx->pc = 0x375F00u;
    {
        const bool branch_taken_0x375f00 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x375F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375F00u;
        // 0x375f04: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375f00) {
            ctx->pc = 0x376010u;
            goto label_376010;
        }
    }
    ctx->pc = 0x375F08u;
label_375f08:
    // 0x375f08: 0x3c170091  lui         $s7, 0x91
    ctx->pc = 0x375f08u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)145 << 16));
label_375f0c:
    // 0x375f0c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x375f0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_375f10:
    // 0x375f10: 0xc116efa  jal         func_45BBE8
label_375f14:
    if (ctx->pc == 0x375F14u) {
        ctx->pc = 0x375F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375F10u;
        // 0x375f14: 0x26c40040  addiu       $a0, $s6, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375F18u;
        goto label_375f18;
    }
    ctx->pc = 0x375F10u;
    SET_GPR_U32(ctx, 31, 0x375F18u);
    ctx->pc = 0x375F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375F10u;
    // 0x375f14: 0x26c40040  addiu       $a0, $s6, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x375F10u, 0x375F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375F18u;
label_375f18:
    // 0x375f18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x375f18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375f1c:
    // 0x375f1c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x375f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_375f20:
    // 0x375f20: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x375f20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_375f24:
    // 0x375f24: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x375f24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_375f28:
    // 0x375f28: 0x40f809  jalr        $v0
label_375f2c:
    if (ctx->pc == 0x375F2Cu) {
        ctx->pc = 0x375F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375F28u;
        // 0x375f2c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375F30u;
        goto label_375f30;
    }
    ctx->pc = 0x375F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375F30u);
        ctx->pc = 0x375F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375F28u;
        // 0x375f2c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375F28u, 0x375F30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375F30u;
label_375f30:
    // 0x375f30: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x375f30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_375f34:
    // 0x375f34: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x375f34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375f38:
    // 0x375f38: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x375f38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_375f3c:
    // 0x375f3c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x375f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_375f40:
    // 0x375f40: 0x40f809  jalr        $v0
label_375f44:
    if (ctx->pc == 0x375F44u) {
        ctx->pc = 0x375F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375F40u;
        // 0x375f44: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375F48u;
        goto label_375f48;
    }
    ctx->pc = 0x375F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375F48u);
        ctx->pc = 0x375F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375F40u;
        // 0x375f44: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375F40u, 0x375F48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375F48u;
label_375f48:
    // 0x375f48: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x375f48u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375f4c:
    // 0x375f4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x375f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_375f50:
    // 0x375f50: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_375f54:
    if (ctx->pc == 0x375F54u) {
        ctx->pc = 0x375F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375F50u;
        // 0x375f54: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x375F58u;
        goto label_375f58;
    }
    ctx->pc = 0x375F50u;
    {
        const bool branch_taken_0x375f50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x375F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375F50u;
        // 0x375f54: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x375f50) {
            ctx->pc = 0x375F78u;
            goto label_375f78;
        }
    }
    ctx->pc = 0x375F58u;
label_375f58:
    // 0x375f58: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_375f5c:
    if (ctx->pc == 0x375F5Cu) {
        ctx->pc = 0x375F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375F58u;
        // 0x375f5c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375F60u;
        goto label_375f60;
    }
    ctx->pc = 0x375F58u;
    {
        const bool branch_taken_0x375f58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x375f58) {
            ctx->pc = 0x375F5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x375F58u;
            // 0x375f5c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x375F70u;
            goto label_375f70;
        }
    }
    ctx->pc = 0x375F60u;
label_375f60:
    // 0x375f60: 0x50600015  beql        $v1, $zero, . + 4 + (0x15 << 2)
label_375f64:
    if (ctx->pc == 0x375F64u) {
        ctx->pc = 0x375F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375F60u;
        // 0x375f64: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375F68u;
        goto label_375f68;
    }
    ctx->pc = 0x375F60u;
    {
        const bool branch_taken_0x375f60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x375f60) {
            ctx->pc = 0x375F64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x375F60u;
            // 0x375f64: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x375FB8u;
            goto label_375fb8;
        }
    }
    ctx->pc = 0x375F68u;
label_375f68:
    // 0x375f68: 0x10000025  b           . + 4 + (0x25 << 2)
label_375f6c:
    if (ctx->pc == 0x375F6Cu) {
        ctx->pc = 0x375F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375F68u;
        // 0x375f6c: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375F70u;
        goto label_375f70;
    }
    ctx->pc = 0x375F68u;
    {
        const bool branch_taken_0x375f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x375F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375F68u;
        // 0x375f6c: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375f68) {
            ctx->pc = 0x376000u;
            goto label_376000;
        }
    }
    ctx->pc = 0x375F70u;
label_375f70:
    // 0x375f70: 0x54620023  bnel        $v1, $v0, . + 4 + (0x23 << 2)
label_375f74:
    if (ctx->pc == 0x375F74u) {
        ctx->pc = 0x375F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375F70u;
        // 0x375f74: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375F78u;
        goto label_375f78;
    }
    ctx->pc = 0x375F70u;
    {
        const bool branch_taken_0x375f70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x375f70) {
            ctx->pc = 0x375F74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x375F70u;
            // 0x375f74: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x376000u;
            goto label_376000;
        }
    }
    ctx->pc = 0x375F78u;
label_375f78:
    // 0x375f78: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x375f78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_375f7c:
    // 0x375f7c: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x375f7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_375f80:
    // 0x375f80: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x375f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_375f84:
    // 0x375f84: 0x40f809  jalr        $v0
label_375f88:
    if (ctx->pc == 0x375F88u) {
        ctx->pc = 0x375F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375F84u;
        // 0x375f88: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375F8Cu;
        goto label_375f8c;
    }
    ctx->pc = 0x375F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375F8Cu);
        ctx->pc = 0x375F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375F84u;
        // 0x375f88: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375F84u, 0x375F8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375F8Cu;
label_375f8c:
    // 0x375f8c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x375f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_375f90:
    // 0x375f90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x375f90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375f94:
    // 0x375f94: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x375f94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_375f98:
    // 0x375f98: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x375f98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_375f9c:
    // 0x375f9c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x375f9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_375fa0:
    // 0x375fa0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x375fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_375fa4:
    // 0x375fa4: 0x40f809  jalr        $v0
label_375fa8:
    if (ctx->pc == 0x375FA8u) {
        ctx->pc = 0x375FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375FA4u;
        // 0x375fa8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375FACu;
        goto label_375fac;
    }
    ctx->pc = 0x375FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375FACu);
        ctx->pc = 0x375FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375FA4u;
        // 0x375fa8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375FA4u, 0x375FACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375FACu;
label_375fac:
    // 0x375fac: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x375facu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
label_375fb0:
    // 0x375fb0: 0x10000012  b           . + 4 + (0x12 << 2)
label_375fb4:
    if (ctx->pc == 0x375FB4u) {
        ctx->pc = 0x375FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375FB0u;
        // 0x375fb4: 0x2e130001  sltiu       $s3, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x375FB8u;
        goto label_375fb8;
    }
    ctx->pc = 0x375FB0u;
    {
        const bool branch_taken_0x375fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x375FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375FB0u;
        // 0x375fb4: 0x2e130001  sltiu       $s3, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x375fb0) {
            ctx->pc = 0x375FFCu;
            goto label_375ffc;
        }
    }
    ctx->pc = 0x375FB8u;
label_375fb8:
    // 0x375fb8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x375fb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_375fbc:
    // 0x375fbc: 0x26e606d8  addiu       $a2, $s7, 0x6D8
    ctx->pc = 0x375fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 1752));
label_375fc0:
    // 0x375fc0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x375fc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_375fc4:
    // 0x375fc4: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x375fc4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_375fc8:
    // 0x375fc8: 0x24080100  addiu       $t0, $zero, 0x100
    ctx->pc = 0x375fc8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_375fcc:
    // 0x375fcc: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x375fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_375fd0:
    // 0x375fd0: 0x40f809  jalr        $v0
label_375fd4:
    if (ctx->pc == 0x375FD4u) {
        ctx->pc = 0x375FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375FD0u;
        // 0x375fd4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375FD8u;
        goto label_375fd8;
    }
    ctx->pc = 0x375FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375FD8u);
        ctx->pc = 0x375FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375FD0u;
        // 0x375fd4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375FD0u, 0x375FD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375FD8u;
label_375fd8:
    // 0x375fd8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x375fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_375fdc:
    // 0x375fdc: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x375fdcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_375fe0:
    // 0x375fe0: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x375fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_375fe4:
    // 0x375fe4: 0x40f809  jalr        $v0
label_375fe8:
    if (ctx->pc == 0x375FE8u) {
        ctx->pc = 0x375FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375FE4u;
        // 0x375fe8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375FECu;
        goto label_375fec;
    }
    ctx->pc = 0x375FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x375FECu);
        ctx->pc = 0x375FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375FE4u;
        // 0x375fe8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375FE4u, 0x375FECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375FECu;
label_375fec:
    // 0x375fec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x375fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375ff0:
    // 0x375ff0: 0xc1eb932  jal         func_7AE4C8
label_375ff4:
    if (ctx->pc == 0x375FF4u) {
        ctx->pc = 0x375FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375FF0u;
        // 0x375ff4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375FF8u;
        goto label_375ff8;
    }
    ctx->pc = 0x375FF0u;
    SET_GPR_U32(ctx, 31, 0x375FF8u);
    ctx->pc = 0x375FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375FF0u;
    // 0x375ff4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x375FF0u, 0x375FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375FF8u;
label_375ff8:
    // 0x375ff8: 0x2c530001  sltiu       $s3, $v0, 0x1
    ctx->pc = 0x375ff8u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_375ffc:
    // 0x375ffc: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x375ffcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_376000:
    // 0x376000: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
label_376004:
    if (ctx->pc == 0x376004u) {
        ctx->pc = 0x376004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376000u;
        // 0x376004: 0x295102b  sltu        $v0, $s4, $s5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x376008u;
        goto label_376008;
    }
    ctx->pc = 0x376000u;
    {
        const bool branch_taken_0x376000 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x376004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376000u;
        // 0x376004: 0x295102b  sltu        $v0, $s4, $s5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x376000) {
            ctx->pc = 0x376010u;
            goto label_376010;
        }
    }
    ctx->pc = 0x376008u;
label_376008:
    // 0x376008: 0x5440ffc1  bnel        $v0, $zero, . + 4 + (-0x3F << 2)
label_37600c:
    if (ctx->pc == 0x37600Cu) {
        ctx->pc = 0x37600Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376008u;
        // 0x37600c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x376010u;
        goto label_376010;
    }
    ctx->pc = 0x376008u;
    {
        const bool branch_taken_0x376008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x376008) {
            ctx->pc = 0x37600Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x376008u;
            // 0x37600c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x375F10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_375f10;
        }
    }
    ctx->pc = 0x376010u;
label_376010:
    // 0x376010: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x376010u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_376014:
    // 0x376014: 0x7bb00180  lq          $s0, 0x180($sp)
    ctx->pc = 0x376014u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_376018:
    // 0x376018: 0x7bb10170  lq          $s1, 0x170($sp)
    ctx->pc = 0x376018u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_37601c:
    // 0x37601c: 0x7bb20160  lq          $s2, 0x160($sp)
    ctx->pc = 0x37601cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_376020:
    // 0x376020: 0x7bb30150  lq          $s3, 0x150($sp)
    ctx->pc = 0x376020u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_376024:
    // 0x376024: 0x7bb40140  lq          $s4, 0x140($sp)
    ctx->pc = 0x376024u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_376028:
    // 0x376028: 0x7bb50130  lq          $s5, 0x130($sp)
    ctx->pc = 0x376028u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_37602c:
    // 0x37602c: 0x7bb60120  lq          $s6, 0x120($sp)
    ctx->pc = 0x37602cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_376030:
    // 0x376030: 0x7bb70110  lq          $s7, 0x110($sp)
    ctx->pc = 0x376030u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_376034:
    // 0x376034: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x376034u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
label_376038:
    // 0x376038: 0x3e00008  jr          $ra
label_37603c:
    if (ctx->pc == 0x37603Cu) {
        ctx->pc = 0x37603Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376038u;
        // 0x37603c: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = 0x376040u;
        goto label_fallthrough_0x376038;
    }
    ctx->pc = 0x376038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37603Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376038u;
        // 0x37603c: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x376038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x376038:
    ctx->pc = 0x376040u;
}
