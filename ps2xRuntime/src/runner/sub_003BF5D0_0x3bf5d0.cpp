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

// Function: sub_003BF5D0
// Address: 0x3bf5d0 - 0x3c0418
void sub_003BF5D0_0x3bf5d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003BF5D0_0x3bf5d0");
#endif

    switch (ctx->pc) {
        case 0x3bf5d0u: goto label_3bf5d0;
        case 0x3bf5d4u: goto label_3bf5d4;
        case 0x3bf5d8u: goto label_3bf5d8;
        case 0x3bf5dcu: goto label_3bf5dc;
        case 0x3bf5e0u: goto label_3bf5e0;
        case 0x3bf5e4u: goto label_3bf5e4;
        case 0x3bf5e8u: goto label_3bf5e8;
        case 0x3bf5ecu: goto label_3bf5ec;
        case 0x3bf5f0u: goto label_3bf5f0;
        case 0x3bf5f4u: goto label_3bf5f4;
        case 0x3bf5f8u: goto label_3bf5f8;
        case 0x3bf5fcu: goto label_3bf5fc;
        case 0x3bf600u: goto label_3bf600;
        case 0x3bf604u: goto label_3bf604;
        case 0x3bf608u: goto label_3bf608;
        case 0x3bf60cu: goto label_3bf60c;
        case 0x3bf610u: goto label_3bf610;
        case 0x3bf614u: goto label_3bf614;
        case 0x3bf618u: goto label_3bf618;
        case 0x3bf61cu: goto label_3bf61c;
        case 0x3bf620u: goto label_3bf620;
        case 0x3bf624u: goto label_3bf624;
        case 0x3bf628u: goto label_3bf628;
        case 0x3bf62cu: goto label_3bf62c;
        case 0x3bf630u: goto label_3bf630;
        case 0x3bf634u: goto label_3bf634;
        case 0x3bf638u: goto label_3bf638;
        case 0x3bf63cu: goto label_3bf63c;
        case 0x3bf640u: goto label_3bf640;
        case 0x3bf644u: goto label_3bf644;
        case 0x3bf648u: goto label_3bf648;
        case 0x3bf64cu: goto label_3bf64c;
        case 0x3bf650u: goto label_3bf650;
        case 0x3bf654u: goto label_3bf654;
        case 0x3bf658u: goto label_3bf658;
        case 0x3bf65cu: goto label_3bf65c;
        case 0x3bf660u: goto label_3bf660;
        case 0x3bf664u: goto label_3bf664;
        case 0x3bf668u: goto label_3bf668;
        case 0x3bf66cu: goto label_3bf66c;
        case 0x3bf670u: goto label_3bf670;
        case 0x3bf674u: goto label_3bf674;
        case 0x3bf678u: goto label_3bf678;
        case 0x3bf67cu: goto label_3bf67c;
        case 0x3bf680u: goto label_3bf680;
        case 0x3bf684u: goto label_3bf684;
        case 0x3bf688u: goto label_3bf688;
        case 0x3bf68cu: goto label_3bf68c;
        case 0x3bf690u: goto label_3bf690;
        case 0x3bf694u: goto label_3bf694;
        case 0x3bf698u: goto label_3bf698;
        case 0x3bf69cu: goto label_3bf69c;
        case 0x3bf6a0u: goto label_3bf6a0;
        case 0x3bf6a4u: goto label_3bf6a4;
        case 0x3bf6a8u: goto label_3bf6a8;
        case 0x3bf6acu: goto label_3bf6ac;
        case 0x3bf6b0u: goto label_3bf6b0;
        case 0x3bf6b4u: goto label_3bf6b4;
        case 0x3bf6b8u: goto label_3bf6b8;
        case 0x3bf6bcu: goto label_3bf6bc;
        case 0x3bf6c0u: goto label_3bf6c0;
        case 0x3bf6c4u: goto label_3bf6c4;
        case 0x3bf6c8u: goto label_3bf6c8;
        case 0x3bf6ccu: goto label_3bf6cc;
        case 0x3bf6d0u: goto label_3bf6d0;
        case 0x3bf6d4u: goto label_3bf6d4;
        case 0x3bf6d8u: goto label_3bf6d8;
        case 0x3bf6dcu: goto label_3bf6dc;
        case 0x3bf6e0u: goto label_3bf6e0;
        case 0x3bf6e4u: goto label_3bf6e4;
        case 0x3bf6e8u: goto label_3bf6e8;
        case 0x3bf6ecu: goto label_3bf6ec;
        case 0x3bf6f0u: goto label_3bf6f0;
        case 0x3bf6f4u: goto label_3bf6f4;
        case 0x3bf6f8u: goto label_3bf6f8;
        case 0x3bf6fcu: goto label_3bf6fc;
        case 0x3bf700u: goto label_3bf700;
        case 0x3bf704u: goto label_3bf704;
        case 0x3bf708u: goto label_3bf708;
        case 0x3bf70cu: goto label_3bf70c;
        case 0x3bf710u: goto label_3bf710;
        case 0x3bf714u: goto label_3bf714;
        case 0x3bf718u: goto label_3bf718;
        case 0x3bf71cu: goto label_3bf71c;
        case 0x3bf720u: goto label_3bf720;
        case 0x3bf724u: goto label_3bf724;
        case 0x3bf728u: goto label_3bf728;
        case 0x3bf72cu: goto label_3bf72c;
        case 0x3bf730u: goto label_3bf730;
        case 0x3bf734u: goto label_3bf734;
        case 0x3bf738u: goto label_3bf738;
        case 0x3bf73cu: goto label_3bf73c;
        case 0x3bf740u: goto label_3bf740;
        case 0x3bf744u: goto label_3bf744;
        case 0x3bf748u: goto label_3bf748;
        case 0x3bf74cu: goto label_3bf74c;
        case 0x3bf750u: goto label_3bf750;
        case 0x3bf754u: goto label_3bf754;
        case 0x3bf758u: goto label_3bf758;
        case 0x3bf75cu: goto label_3bf75c;
        case 0x3bf760u: goto label_3bf760;
        case 0x3bf764u: goto label_3bf764;
        case 0x3bf768u: goto label_3bf768;
        case 0x3bf76cu: goto label_3bf76c;
        case 0x3bf770u: goto label_3bf770;
        case 0x3bf774u: goto label_3bf774;
        case 0x3bf778u: goto label_3bf778;
        case 0x3bf77cu: goto label_3bf77c;
        case 0x3bf780u: goto label_3bf780;
        case 0x3bf784u: goto label_3bf784;
        case 0x3bf788u: goto label_3bf788;
        case 0x3bf78cu: goto label_3bf78c;
        case 0x3bf790u: goto label_3bf790;
        case 0x3bf794u: goto label_3bf794;
        case 0x3bf798u: goto label_3bf798;
        case 0x3bf79cu: goto label_3bf79c;
        case 0x3bf7a0u: goto label_3bf7a0;
        case 0x3bf7a4u: goto label_3bf7a4;
        case 0x3bf7a8u: goto label_3bf7a8;
        case 0x3bf7acu: goto label_3bf7ac;
        case 0x3bf7b0u: goto label_3bf7b0;
        case 0x3bf7b4u: goto label_3bf7b4;
        case 0x3bf7b8u: goto label_3bf7b8;
        case 0x3bf7bcu: goto label_3bf7bc;
        case 0x3bf7c0u: goto label_3bf7c0;
        case 0x3bf7c4u: goto label_3bf7c4;
        case 0x3bf7c8u: goto label_3bf7c8;
        case 0x3bf7ccu: goto label_3bf7cc;
        case 0x3bf7d0u: goto label_3bf7d0;
        case 0x3bf7d4u: goto label_3bf7d4;
        case 0x3bf7d8u: goto label_3bf7d8;
        case 0x3bf7dcu: goto label_3bf7dc;
        case 0x3bf7e0u: goto label_3bf7e0;
        case 0x3bf7e4u: goto label_3bf7e4;
        case 0x3bf7e8u: goto label_3bf7e8;
        case 0x3bf7ecu: goto label_3bf7ec;
        case 0x3bf7f0u: goto label_3bf7f0;
        case 0x3bf7f4u: goto label_3bf7f4;
        case 0x3bf7f8u: goto label_3bf7f8;
        case 0x3bf7fcu: goto label_3bf7fc;
        case 0x3bf800u: goto label_3bf800;
        case 0x3bf804u: goto label_3bf804;
        case 0x3bf808u: goto label_3bf808;
        case 0x3bf80cu: goto label_3bf80c;
        case 0x3bf810u: goto label_3bf810;
        case 0x3bf814u: goto label_3bf814;
        case 0x3bf818u: goto label_3bf818;
        case 0x3bf81cu: goto label_3bf81c;
        case 0x3bf820u: goto label_3bf820;
        case 0x3bf824u: goto label_3bf824;
        case 0x3bf828u: goto label_3bf828;
        case 0x3bf82cu: goto label_3bf82c;
        case 0x3bf830u: goto label_3bf830;
        case 0x3bf834u: goto label_3bf834;
        case 0x3bf838u: goto label_3bf838;
        case 0x3bf83cu: goto label_3bf83c;
        case 0x3bf840u: goto label_3bf840;
        case 0x3bf844u: goto label_3bf844;
        case 0x3bf848u: goto label_3bf848;
        case 0x3bf84cu: goto label_3bf84c;
        case 0x3bf850u: goto label_3bf850;
        case 0x3bf854u: goto label_3bf854;
        case 0x3bf858u: goto label_3bf858;
        case 0x3bf85cu: goto label_3bf85c;
        case 0x3bf860u: goto label_3bf860;
        case 0x3bf864u: goto label_3bf864;
        case 0x3bf868u: goto label_3bf868;
        case 0x3bf86cu: goto label_3bf86c;
        case 0x3bf870u: goto label_3bf870;
        case 0x3bf874u: goto label_3bf874;
        case 0x3bf878u: goto label_3bf878;
        case 0x3bf87cu: goto label_3bf87c;
        case 0x3bf880u: goto label_3bf880;
        case 0x3bf884u: goto label_3bf884;
        case 0x3bf888u: goto label_3bf888;
        case 0x3bf88cu: goto label_3bf88c;
        case 0x3bf890u: goto label_3bf890;
        case 0x3bf894u: goto label_3bf894;
        case 0x3bf898u: goto label_3bf898;
        case 0x3bf89cu: goto label_3bf89c;
        case 0x3bf8a0u: goto label_3bf8a0;
        case 0x3bf8a4u: goto label_3bf8a4;
        case 0x3bf8a8u: goto label_3bf8a8;
        case 0x3bf8acu: goto label_3bf8ac;
        case 0x3bf8b0u: goto label_3bf8b0;
        case 0x3bf8b4u: goto label_3bf8b4;
        case 0x3bf8b8u: goto label_3bf8b8;
        case 0x3bf8bcu: goto label_3bf8bc;
        case 0x3bf8c0u: goto label_3bf8c0;
        case 0x3bf8c4u: goto label_3bf8c4;
        case 0x3bf8c8u: goto label_3bf8c8;
        case 0x3bf8ccu: goto label_3bf8cc;
        case 0x3bf8d0u: goto label_3bf8d0;
        case 0x3bf8d4u: goto label_3bf8d4;
        case 0x3bf8d8u: goto label_3bf8d8;
        case 0x3bf8dcu: goto label_3bf8dc;
        case 0x3bf8e0u: goto label_3bf8e0;
        case 0x3bf8e4u: goto label_3bf8e4;
        case 0x3bf8e8u: goto label_3bf8e8;
        case 0x3bf8ecu: goto label_3bf8ec;
        case 0x3bf8f0u: goto label_3bf8f0;
        case 0x3bf8f4u: goto label_3bf8f4;
        case 0x3bf8f8u: goto label_3bf8f8;
        case 0x3bf8fcu: goto label_3bf8fc;
        case 0x3bf900u: goto label_3bf900;
        case 0x3bf904u: goto label_3bf904;
        case 0x3bf908u: goto label_3bf908;
        case 0x3bf90cu: goto label_3bf90c;
        case 0x3bf910u: goto label_3bf910;
        case 0x3bf914u: goto label_3bf914;
        case 0x3bf918u: goto label_3bf918;
        case 0x3bf91cu: goto label_3bf91c;
        case 0x3bf920u: goto label_3bf920;
        case 0x3bf924u: goto label_3bf924;
        case 0x3bf928u: goto label_3bf928;
        case 0x3bf92cu: goto label_3bf92c;
        case 0x3bf930u: goto label_3bf930;
        case 0x3bf934u: goto label_3bf934;
        case 0x3bf938u: goto label_3bf938;
        case 0x3bf93cu: goto label_3bf93c;
        case 0x3bf940u: goto label_3bf940;
        case 0x3bf944u: goto label_3bf944;
        case 0x3bf948u: goto label_3bf948;
        case 0x3bf94cu: goto label_3bf94c;
        case 0x3bf950u: goto label_3bf950;
        case 0x3bf954u: goto label_3bf954;
        case 0x3bf958u: goto label_3bf958;
        case 0x3bf95cu: goto label_3bf95c;
        case 0x3bf960u: goto label_3bf960;
        case 0x3bf964u: goto label_3bf964;
        case 0x3bf968u: goto label_3bf968;
        case 0x3bf96cu: goto label_3bf96c;
        case 0x3bf970u: goto label_3bf970;
        case 0x3bf974u: goto label_3bf974;
        case 0x3bf978u: goto label_3bf978;
        case 0x3bf97cu: goto label_3bf97c;
        case 0x3bf980u: goto label_3bf980;
        case 0x3bf984u: goto label_3bf984;
        case 0x3bf988u: goto label_3bf988;
        case 0x3bf98cu: goto label_3bf98c;
        case 0x3bf990u: goto label_3bf990;
        case 0x3bf994u: goto label_3bf994;
        case 0x3bf998u: goto label_3bf998;
        case 0x3bf99cu: goto label_3bf99c;
        case 0x3bf9a0u: goto label_3bf9a0;
        case 0x3bf9a4u: goto label_3bf9a4;
        case 0x3bf9a8u: goto label_3bf9a8;
        case 0x3bf9acu: goto label_3bf9ac;
        case 0x3bf9b0u: goto label_3bf9b0;
        case 0x3bf9b4u: goto label_3bf9b4;
        case 0x3bf9b8u: goto label_3bf9b8;
        case 0x3bf9bcu: goto label_3bf9bc;
        case 0x3bf9c0u: goto label_3bf9c0;
        case 0x3bf9c4u: goto label_3bf9c4;
        case 0x3bf9c8u: goto label_3bf9c8;
        case 0x3bf9ccu: goto label_3bf9cc;
        case 0x3bf9d0u: goto label_3bf9d0;
        case 0x3bf9d4u: goto label_3bf9d4;
        case 0x3bf9d8u: goto label_3bf9d8;
        case 0x3bf9dcu: goto label_3bf9dc;
        case 0x3bf9e0u: goto label_3bf9e0;
        case 0x3bf9e4u: goto label_3bf9e4;
        case 0x3bf9e8u: goto label_3bf9e8;
        case 0x3bf9ecu: goto label_3bf9ec;
        case 0x3bf9f0u: goto label_3bf9f0;
        case 0x3bf9f4u: goto label_3bf9f4;
        case 0x3bf9f8u: goto label_3bf9f8;
        case 0x3bf9fcu: goto label_3bf9fc;
        case 0x3bfa00u: goto label_3bfa00;
        case 0x3bfa04u: goto label_3bfa04;
        case 0x3bfa08u: goto label_3bfa08;
        case 0x3bfa0cu: goto label_3bfa0c;
        case 0x3bfa10u: goto label_3bfa10;
        case 0x3bfa14u: goto label_3bfa14;
        case 0x3bfa18u: goto label_3bfa18;
        case 0x3bfa1cu: goto label_3bfa1c;
        case 0x3bfa20u: goto label_3bfa20;
        case 0x3bfa24u: goto label_3bfa24;
        case 0x3bfa28u: goto label_3bfa28;
        case 0x3bfa2cu: goto label_3bfa2c;
        case 0x3bfa30u: goto label_3bfa30;
        case 0x3bfa34u: goto label_3bfa34;
        case 0x3bfa38u: goto label_3bfa38;
        case 0x3bfa3cu: goto label_3bfa3c;
        case 0x3bfa40u: goto label_3bfa40;
        case 0x3bfa44u: goto label_3bfa44;
        case 0x3bfa48u: goto label_3bfa48;
        case 0x3bfa4cu: goto label_3bfa4c;
        case 0x3bfa50u: goto label_3bfa50;
        case 0x3bfa54u: goto label_3bfa54;
        case 0x3bfa58u: goto label_3bfa58;
        case 0x3bfa5cu: goto label_3bfa5c;
        case 0x3bfa60u: goto label_3bfa60;
        case 0x3bfa64u: goto label_3bfa64;
        case 0x3bfa68u: goto label_3bfa68;
        case 0x3bfa6cu: goto label_3bfa6c;
        case 0x3bfa70u: goto label_3bfa70;
        case 0x3bfa74u: goto label_3bfa74;
        case 0x3bfa78u: goto label_3bfa78;
        case 0x3bfa7cu: goto label_3bfa7c;
        case 0x3bfa80u: goto label_3bfa80;
        case 0x3bfa84u: goto label_3bfa84;
        case 0x3bfa88u: goto label_3bfa88;
        case 0x3bfa8cu: goto label_3bfa8c;
        case 0x3bfa90u: goto label_3bfa90;
        case 0x3bfa94u: goto label_3bfa94;
        case 0x3bfa98u: goto label_3bfa98;
        case 0x3bfa9cu: goto label_3bfa9c;
        case 0x3bfaa0u: goto label_3bfaa0;
        case 0x3bfaa4u: goto label_3bfaa4;
        case 0x3bfaa8u: goto label_3bfaa8;
        case 0x3bfaacu: goto label_3bfaac;
        case 0x3bfab0u: goto label_3bfab0;
        case 0x3bfab4u: goto label_3bfab4;
        case 0x3bfab8u: goto label_3bfab8;
        case 0x3bfabcu: goto label_3bfabc;
        case 0x3bfac0u: goto label_3bfac0;
        case 0x3bfac4u: goto label_3bfac4;
        case 0x3bfac8u: goto label_3bfac8;
        case 0x3bfaccu: goto label_3bfacc;
        case 0x3bfad0u: goto label_3bfad0;
        case 0x3bfad4u: goto label_3bfad4;
        case 0x3bfad8u: goto label_3bfad8;
        case 0x3bfadcu: goto label_3bfadc;
        case 0x3bfae0u: goto label_3bfae0;
        case 0x3bfae4u: goto label_3bfae4;
        case 0x3bfae8u: goto label_3bfae8;
        case 0x3bfaecu: goto label_3bfaec;
        case 0x3bfaf0u: goto label_3bfaf0;
        case 0x3bfaf4u: goto label_3bfaf4;
        case 0x3bfaf8u: goto label_3bfaf8;
        case 0x3bfafcu: goto label_3bfafc;
        case 0x3bfb00u: goto label_3bfb00;
        case 0x3bfb04u: goto label_3bfb04;
        case 0x3bfb08u: goto label_3bfb08;
        case 0x3bfb0cu: goto label_3bfb0c;
        case 0x3bfb10u: goto label_3bfb10;
        case 0x3bfb14u: goto label_3bfb14;
        case 0x3bfb18u: goto label_3bfb18;
        case 0x3bfb1cu: goto label_3bfb1c;
        case 0x3bfb20u: goto label_3bfb20;
        case 0x3bfb24u: goto label_3bfb24;
        case 0x3bfb28u: goto label_3bfb28;
        case 0x3bfb2cu: goto label_3bfb2c;
        case 0x3bfb30u: goto label_3bfb30;
        case 0x3bfb34u: goto label_3bfb34;
        case 0x3bfb38u: goto label_3bfb38;
        case 0x3bfb3cu: goto label_3bfb3c;
        case 0x3bfb40u: goto label_3bfb40;
        case 0x3bfb44u: goto label_3bfb44;
        case 0x3bfb48u: goto label_3bfb48;
        case 0x3bfb4cu: goto label_3bfb4c;
        case 0x3bfb50u: goto label_3bfb50;
        case 0x3bfb54u: goto label_3bfb54;
        case 0x3bfb58u: goto label_3bfb58;
        case 0x3bfb5cu: goto label_3bfb5c;
        case 0x3bfb60u: goto label_3bfb60;
        case 0x3bfb64u: goto label_3bfb64;
        case 0x3bfb68u: goto label_3bfb68;
        case 0x3bfb6cu: goto label_3bfb6c;
        case 0x3bfb70u: goto label_3bfb70;
        case 0x3bfb74u: goto label_3bfb74;
        case 0x3bfb78u: goto label_3bfb78;
        case 0x3bfb7cu: goto label_3bfb7c;
        case 0x3bfb80u: goto label_3bfb80;
        case 0x3bfb84u: goto label_3bfb84;
        case 0x3bfb88u: goto label_3bfb88;
        case 0x3bfb8cu: goto label_3bfb8c;
        case 0x3bfb90u: goto label_3bfb90;
        case 0x3bfb94u: goto label_3bfb94;
        case 0x3bfb98u: goto label_3bfb98;
        case 0x3bfb9cu: goto label_3bfb9c;
        case 0x3bfba0u: goto label_3bfba0;
        case 0x3bfba4u: goto label_3bfba4;
        case 0x3bfba8u: goto label_3bfba8;
        case 0x3bfbacu: goto label_3bfbac;
        case 0x3bfbb0u: goto label_3bfbb0;
        case 0x3bfbb4u: goto label_3bfbb4;
        case 0x3bfbb8u: goto label_3bfbb8;
        case 0x3bfbbcu: goto label_3bfbbc;
        case 0x3bfbc0u: goto label_3bfbc0;
        case 0x3bfbc4u: goto label_3bfbc4;
        case 0x3bfbc8u: goto label_3bfbc8;
        case 0x3bfbccu: goto label_3bfbcc;
        case 0x3bfbd0u: goto label_3bfbd0;
        case 0x3bfbd4u: goto label_3bfbd4;
        case 0x3bfbd8u: goto label_3bfbd8;
        case 0x3bfbdcu: goto label_3bfbdc;
        case 0x3bfbe0u: goto label_3bfbe0;
        case 0x3bfbe4u: goto label_3bfbe4;
        case 0x3bfbe8u: goto label_3bfbe8;
        case 0x3bfbecu: goto label_3bfbec;
        case 0x3bfbf0u: goto label_3bfbf0;
        case 0x3bfbf4u: goto label_3bfbf4;
        case 0x3bfbf8u: goto label_3bfbf8;
        case 0x3bfbfcu: goto label_3bfbfc;
        case 0x3bfc00u: goto label_3bfc00;
        case 0x3bfc04u: goto label_3bfc04;
        case 0x3bfc08u: goto label_3bfc08;
        case 0x3bfc0cu: goto label_3bfc0c;
        case 0x3bfc10u: goto label_3bfc10;
        case 0x3bfc14u: goto label_3bfc14;
        case 0x3bfc18u: goto label_3bfc18;
        case 0x3bfc1cu: goto label_3bfc1c;
        case 0x3bfc20u: goto label_3bfc20;
        case 0x3bfc24u: goto label_3bfc24;
        case 0x3bfc28u: goto label_3bfc28;
        case 0x3bfc2cu: goto label_3bfc2c;
        case 0x3bfc30u: goto label_3bfc30;
        case 0x3bfc34u: goto label_3bfc34;
        case 0x3bfc38u: goto label_3bfc38;
        case 0x3bfc3cu: goto label_3bfc3c;
        case 0x3bfc40u: goto label_3bfc40;
        case 0x3bfc44u: goto label_3bfc44;
        case 0x3bfc48u: goto label_3bfc48;
        case 0x3bfc4cu: goto label_3bfc4c;
        case 0x3bfc50u: goto label_3bfc50;
        case 0x3bfc54u: goto label_3bfc54;
        case 0x3bfc58u: goto label_3bfc58;
        case 0x3bfc5cu: goto label_3bfc5c;
        case 0x3bfc60u: goto label_3bfc60;
        case 0x3bfc64u: goto label_3bfc64;
        case 0x3bfc68u: goto label_3bfc68;
        case 0x3bfc6cu: goto label_3bfc6c;
        case 0x3bfc70u: goto label_3bfc70;
        case 0x3bfc74u: goto label_3bfc74;
        case 0x3bfc78u: goto label_3bfc78;
        case 0x3bfc7cu: goto label_3bfc7c;
        case 0x3bfc80u: goto label_3bfc80;
        case 0x3bfc84u: goto label_3bfc84;
        case 0x3bfc88u: goto label_3bfc88;
        case 0x3bfc8cu: goto label_3bfc8c;
        case 0x3bfc90u: goto label_3bfc90;
        case 0x3bfc94u: goto label_3bfc94;
        case 0x3bfc98u: goto label_3bfc98;
        case 0x3bfc9cu: goto label_3bfc9c;
        case 0x3bfca0u: goto label_3bfca0;
        case 0x3bfca4u: goto label_3bfca4;
        case 0x3bfca8u: goto label_3bfca8;
        case 0x3bfcacu: goto label_3bfcac;
        case 0x3bfcb0u: goto label_3bfcb0;
        case 0x3bfcb4u: goto label_3bfcb4;
        case 0x3bfcb8u: goto label_3bfcb8;
        case 0x3bfcbcu: goto label_3bfcbc;
        case 0x3bfcc0u: goto label_3bfcc0;
        case 0x3bfcc4u: goto label_3bfcc4;
        case 0x3bfcc8u: goto label_3bfcc8;
        case 0x3bfcccu: goto label_3bfccc;
        case 0x3bfcd0u: goto label_3bfcd0;
        case 0x3bfcd4u: goto label_3bfcd4;
        case 0x3bfcd8u: goto label_3bfcd8;
        case 0x3bfcdcu: goto label_3bfcdc;
        case 0x3bfce0u: goto label_3bfce0;
        case 0x3bfce4u: goto label_3bfce4;
        case 0x3bfce8u: goto label_3bfce8;
        case 0x3bfcecu: goto label_3bfcec;
        case 0x3bfcf0u: goto label_3bfcf0;
        case 0x3bfcf4u: goto label_3bfcf4;
        case 0x3bfcf8u: goto label_3bfcf8;
        case 0x3bfcfcu: goto label_3bfcfc;
        case 0x3bfd00u: goto label_3bfd00;
        case 0x3bfd04u: goto label_3bfd04;
        case 0x3bfd08u: goto label_3bfd08;
        case 0x3bfd0cu: goto label_3bfd0c;
        case 0x3bfd10u: goto label_3bfd10;
        case 0x3bfd14u: goto label_3bfd14;
        case 0x3bfd18u: goto label_3bfd18;
        case 0x3bfd1cu: goto label_3bfd1c;
        case 0x3bfd20u: goto label_3bfd20;
        case 0x3bfd24u: goto label_3bfd24;
        case 0x3bfd28u: goto label_3bfd28;
        case 0x3bfd2cu: goto label_3bfd2c;
        case 0x3bfd30u: goto label_3bfd30;
        case 0x3bfd34u: goto label_3bfd34;
        case 0x3bfd38u: goto label_3bfd38;
        case 0x3bfd3cu: goto label_3bfd3c;
        case 0x3bfd40u: goto label_3bfd40;
        case 0x3bfd44u: goto label_3bfd44;
        case 0x3bfd48u: goto label_3bfd48;
        case 0x3bfd4cu: goto label_3bfd4c;
        case 0x3bfd50u: goto label_3bfd50;
        case 0x3bfd54u: goto label_3bfd54;
        case 0x3bfd58u: goto label_3bfd58;
        case 0x3bfd5cu: goto label_3bfd5c;
        case 0x3bfd60u: goto label_3bfd60;
        case 0x3bfd64u: goto label_3bfd64;
        case 0x3bfd68u: goto label_3bfd68;
        case 0x3bfd6cu: goto label_3bfd6c;
        case 0x3bfd70u: goto label_3bfd70;
        case 0x3bfd74u: goto label_3bfd74;
        case 0x3bfd78u: goto label_3bfd78;
        case 0x3bfd7cu: goto label_3bfd7c;
        case 0x3bfd80u: goto label_3bfd80;
        case 0x3bfd84u: goto label_3bfd84;
        case 0x3bfd88u: goto label_3bfd88;
        case 0x3bfd8cu: goto label_3bfd8c;
        case 0x3bfd90u: goto label_3bfd90;
        case 0x3bfd94u: goto label_3bfd94;
        case 0x3bfd98u: goto label_3bfd98;
        case 0x3bfd9cu: goto label_3bfd9c;
        case 0x3bfda0u: goto label_3bfda0;
        case 0x3bfda4u: goto label_3bfda4;
        case 0x3bfda8u: goto label_3bfda8;
        case 0x3bfdacu: goto label_3bfdac;
        case 0x3bfdb0u: goto label_3bfdb0;
        case 0x3bfdb4u: goto label_3bfdb4;
        case 0x3bfdb8u: goto label_3bfdb8;
        case 0x3bfdbcu: goto label_3bfdbc;
        case 0x3bfdc0u: goto label_3bfdc0;
        case 0x3bfdc4u: goto label_3bfdc4;
        case 0x3bfdc8u: goto label_3bfdc8;
        case 0x3bfdccu: goto label_3bfdcc;
        case 0x3bfdd0u: goto label_3bfdd0;
        case 0x3bfdd4u: goto label_3bfdd4;
        case 0x3bfdd8u: goto label_3bfdd8;
        case 0x3bfddcu: goto label_3bfddc;
        case 0x3bfde0u: goto label_3bfde0;
        case 0x3bfde4u: goto label_3bfde4;
        case 0x3bfde8u: goto label_3bfde8;
        case 0x3bfdecu: goto label_3bfdec;
        case 0x3bfdf0u: goto label_3bfdf0;
        case 0x3bfdf4u: goto label_3bfdf4;
        case 0x3bfdf8u: goto label_3bfdf8;
        case 0x3bfdfcu: goto label_3bfdfc;
        case 0x3bfe00u: goto label_3bfe00;
        case 0x3bfe04u: goto label_3bfe04;
        case 0x3bfe08u: goto label_3bfe08;
        case 0x3bfe0cu: goto label_3bfe0c;
        case 0x3bfe10u: goto label_3bfe10;
        case 0x3bfe14u: goto label_3bfe14;
        case 0x3bfe18u: goto label_3bfe18;
        case 0x3bfe1cu: goto label_3bfe1c;
        case 0x3bfe20u: goto label_3bfe20;
        case 0x3bfe24u: goto label_3bfe24;
        case 0x3bfe28u: goto label_3bfe28;
        case 0x3bfe2cu: goto label_3bfe2c;
        case 0x3bfe30u: goto label_3bfe30;
        case 0x3bfe34u: goto label_3bfe34;
        case 0x3bfe38u: goto label_3bfe38;
        case 0x3bfe3cu: goto label_3bfe3c;
        case 0x3bfe40u: goto label_3bfe40;
        case 0x3bfe44u: goto label_3bfe44;
        case 0x3bfe48u: goto label_3bfe48;
        case 0x3bfe4cu: goto label_3bfe4c;
        case 0x3bfe50u: goto label_3bfe50;
        case 0x3bfe54u: goto label_3bfe54;
        case 0x3bfe58u: goto label_3bfe58;
        case 0x3bfe5cu: goto label_3bfe5c;
        case 0x3bfe60u: goto label_3bfe60;
        case 0x3bfe64u: goto label_3bfe64;
        case 0x3bfe68u: goto label_3bfe68;
        case 0x3bfe6cu: goto label_3bfe6c;
        case 0x3bfe70u: goto label_3bfe70;
        case 0x3bfe74u: goto label_3bfe74;
        case 0x3bfe78u: goto label_3bfe78;
        case 0x3bfe7cu: goto label_3bfe7c;
        case 0x3bfe80u: goto label_3bfe80;
        case 0x3bfe84u: goto label_3bfe84;
        case 0x3bfe88u: goto label_3bfe88;
        case 0x3bfe8cu: goto label_3bfe8c;
        case 0x3bfe90u: goto label_3bfe90;
        case 0x3bfe94u: goto label_3bfe94;
        case 0x3bfe98u: goto label_3bfe98;
        case 0x3bfe9cu: goto label_3bfe9c;
        case 0x3bfea0u: goto label_3bfea0;
        case 0x3bfea4u: goto label_3bfea4;
        case 0x3bfea8u: goto label_3bfea8;
        case 0x3bfeacu: goto label_3bfeac;
        case 0x3bfeb0u: goto label_3bfeb0;
        case 0x3bfeb4u: goto label_3bfeb4;
        case 0x3bfeb8u: goto label_3bfeb8;
        case 0x3bfebcu: goto label_3bfebc;
        case 0x3bfec0u: goto label_3bfec0;
        case 0x3bfec4u: goto label_3bfec4;
        case 0x3bfec8u: goto label_3bfec8;
        case 0x3bfeccu: goto label_3bfecc;
        case 0x3bfed0u: goto label_3bfed0;
        case 0x3bfed4u: goto label_3bfed4;
        case 0x3bfed8u: goto label_3bfed8;
        case 0x3bfedcu: goto label_3bfedc;
        case 0x3bfee0u: goto label_3bfee0;
        case 0x3bfee4u: goto label_3bfee4;
        case 0x3bfee8u: goto label_3bfee8;
        case 0x3bfeecu: goto label_3bfeec;
        case 0x3bfef0u: goto label_3bfef0;
        case 0x3bfef4u: goto label_3bfef4;
        case 0x3bfef8u: goto label_3bfef8;
        case 0x3bfefcu: goto label_3bfefc;
        case 0x3bff00u: goto label_3bff00;
        case 0x3bff04u: goto label_3bff04;
        case 0x3bff08u: goto label_3bff08;
        case 0x3bff0cu: goto label_3bff0c;
        case 0x3bff10u: goto label_3bff10;
        case 0x3bff14u: goto label_3bff14;
        case 0x3bff18u: goto label_3bff18;
        case 0x3bff1cu: goto label_3bff1c;
        case 0x3bff20u: goto label_3bff20;
        case 0x3bff24u: goto label_3bff24;
        case 0x3bff28u: goto label_3bff28;
        case 0x3bff2cu: goto label_3bff2c;
        case 0x3bff30u: goto label_3bff30;
        case 0x3bff34u: goto label_3bff34;
        case 0x3bff38u: goto label_3bff38;
        case 0x3bff3cu: goto label_3bff3c;
        case 0x3bff40u: goto label_3bff40;
        case 0x3bff44u: goto label_3bff44;
        case 0x3bff48u: goto label_3bff48;
        case 0x3bff4cu: goto label_3bff4c;
        case 0x3bff50u: goto label_3bff50;
        case 0x3bff54u: goto label_3bff54;
        case 0x3bff58u: goto label_3bff58;
        case 0x3bff5cu: goto label_3bff5c;
        case 0x3bff60u: goto label_3bff60;
        case 0x3bff64u: goto label_3bff64;
        case 0x3bff68u: goto label_3bff68;
        case 0x3bff6cu: goto label_3bff6c;
        case 0x3bff70u: goto label_3bff70;
        case 0x3bff74u: goto label_3bff74;
        case 0x3bff78u: goto label_3bff78;
        case 0x3bff7cu: goto label_3bff7c;
        case 0x3bff80u: goto label_3bff80;
        case 0x3bff84u: goto label_3bff84;
        case 0x3bff88u: goto label_3bff88;
        case 0x3bff8cu: goto label_3bff8c;
        case 0x3bff90u: goto label_3bff90;
        case 0x3bff94u: goto label_3bff94;
        case 0x3bff98u: goto label_3bff98;
        case 0x3bff9cu: goto label_3bff9c;
        case 0x3bffa0u: goto label_3bffa0;
        case 0x3bffa4u: goto label_3bffa4;
        case 0x3bffa8u: goto label_3bffa8;
        case 0x3bffacu: goto label_3bffac;
        case 0x3bffb0u: goto label_3bffb0;
        case 0x3bffb4u: goto label_3bffb4;
        case 0x3bffb8u: goto label_3bffb8;
        case 0x3bffbcu: goto label_3bffbc;
        case 0x3bffc0u: goto label_3bffc0;
        case 0x3bffc4u: goto label_3bffc4;
        case 0x3bffc8u: goto label_3bffc8;
        case 0x3bffccu: goto label_3bffcc;
        case 0x3bffd0u: goto label_3bffd0;
        case 0x3bffd4u: goto label_3bffd4;
        case 0x3bffd8u: goto label_3bffd8;
        case 0x3bffdcu: goto label_3bffdc;
        case 0x3bffe0u: goto label_3bffe0;
        case 0x3bffe4u: goto label_3bffe4;
        case 0x3bffe8u: goto label_3bffe8;
        case 0x3bffecu: goto label_3bffec;
        case 0x3bfff0u: goto label_3bfff0;
        case 0x3bfff4u: goto label_3bfff4;
        case 0x3bfff8u: goto label_3bfff8;
        case 0x3bfffcu: goto label_3bfffc;
        case 0x3c0000u: goto label_3c0000;
        case 0x3c0004u: goto label_3c0004;
        case 0x3c0008u: goto label_3c0008;
        case 0x3c000cu: goto label_3c000c;
        case 0x3c0010u: goto label_3c0010;
        case 0x3c0014u: goto label_3c0014;
        case 0x3c0018u: goto label_3c0018;
        case 0x3c001cu: goto label_3c001c;
        case 0x3c0020u: goto label_3c0020;
        case 0x3c0024u: goto label_3c0024;
        case 0x3c0028u: goto label_3c0028;
        case 0x3c002cu: goto label_3c002c;
        case 0x3c0030u: goto label_3c0030;
        case 0x3c0034u: goto label_3c0034;
        case 0x3c0038u: goto label_3c0038;
        case 0x3c003cu: goto label_3c003c;
        case 0x3c0040u: goto label_3c0040;
        case 0x3c0044u: goto label_3c0044;
        case 0x3c0048u: goto label_3c0048;
        case 0x3c004cu: goto label_3c004c;
        case 0x3c0050u: goto label_3c0050;
        case 0x3c0054u: goto label_3c0054;
        case 0x3c0058u: goto label_3c0058;
        case 0x3c005cu: goto label_3c005c;
        case 0x3c0060u: goto label_3c0060;
        case 0x3c0064u: goto label_3c0064;
        case 0x3c0068u: goto label_3c0068;
        case 0x3c006cu: goto label_3c006c;
        case 0x3c0070u: goto label_3c0070;
        case 0x3c0074u: goto label_3c0074;
        case 0x3c0078u: goto label_3c0078;
        case 0x3c007cu: goto label_3c007c;
        case 0x3c0080u: goto label_3c0080;
        case 0x3c0084u: goto label_3c0084;
        case 0x3c0088u: goto label_3c0088;
        case 0x3c008cu: goto label_3c008c;
        case 0x3c0090u: goto label_3c0090;
        case 0x3c0094u: goto label_3c0094;
        case 0x3c0098u: goto label_3c0098;
        case 0x3c009cu: goto label_3c009c;
        case 0x3c00a0u: goto label_3c00a0;
        case 0x3c00a4u: goto label_3c00a4;
        case 0x3c00a8u: goto label_3c00a8;
        case 0x3c00acu: goto label_3c00ac;
        case 0x3c00b0u: goto label_3c00b0;
        case 0x3c00b4u: goto label_3c00b4;
        case 0x3c00b8u: goto label_3c00b8;
        case 0x3c00bcu: goto label_3c00bc;
        case 0x3c00c0u: goto label_3c00c0;
        case 0x3c00c4u: goto label_3c00c4;
        case 0x3c00c8u: goto label_3c00c8;
        case 0x3c00ccu: goto label_3c00cc;
        case 0x3c00d0u: goto label_3c00d0;
        case 0x3c00d4u: goto label_3c00d4;
        case 0x3c00d8u: goto label_3c00d8;
        case 0x3c00dcu: goto label_3c00dc;
        case 0x3c00e0u: goto label_3c00e0;
        case 0x3c00e4u: goto label_3c00e4;
        case 0x3c00e8u: goto label_3c00e8;
        case 0x3c00ecu: goto label_3c00ec;
        case 0x3c00f0u: goto label_3c00f0;
        case 0x3c00f4u: goto label_3c00f4;
        case 0x3c00f8u: goto label_3c00f8;
        case 0x3c00fcu: goto label_3c00fc;
        case 0x3c0100u: goto label_3c0100;
        case 0x3c0104u: goto label_3c0104;
        case 0x3c0108u: goto label_3c0108;
        case 0x3c010cu: goto label_3c010c;
        case 0x3c0110u: goto label_3c0110;
        case 0x3c0114u: goto label_3c0114;
        case 0x3c0118u: goto label_3c0118;
        case 0x3c011cu: goto label_3c011c;
        case 0x3c0120u: goto label_3c0120;
        case 0x3c0124u: goto label_3c0124;
        case 0x3c0128u: goto label_3c0128;
        case 0x3c012cu: goto label_3c012c;
        case 0x3c0130u: goto label_3c0130;
        case 0x3c0134u: goto label_3c0134;
        case 0x3c0138u: goto label_3c0138;
        case 0x3c013cu: goto label_3c013c;
        case 0x3c0140u: goto label_3c0140;
        case 0x3c0144u: goto label_3c0144;
        case 0x3c0148u: goto label_3c0148;
        case 0x3c014cu: goto label_3c014c;
        case 0x3c0150u: goto label_3c0150;
        case 0x3c0154u: goto label_3c0154;
        case 0x3c0158u: goto label_3c0158;
        case 0x3c015cu: goto label_3c015c;
        case 0x3c0160u: goto label_3c0160;
        case 0x3c0164u: goto label_3c0164;
        case 0x3c0168u: goto label_3c0168;
        case 0x3c016cu: goto label_3c016c;
        case 0x3c0170u: goto label_3c0170;
        case 0x3c0174u: goto label_3c0174;
        case 0x3c0178u: goto label_3c0178;
        case 0x3c017cu: goto label_3c017c;
        case 0x3c0180u: goto label_3c0180;
        case 0x3c0184u: goto label_3c0184;
        case 0x3c0188u: goto label_3c0188;
        case 0x3c018cu: goto label_3c018c;
        case 0x3c0190u: goto label_3c0190;
        case 0x3c0194u: goto label_3c0194;
        case 0x3c0198u: goto label_3c0198;
        case 0x3c019cu: goto label_3c019c;
        case 0x3c01a0u: goto label_3c01a0;
        case 0x3c01a4u: goto label_3c01a4;
        case 0x3c01a8u: goto label_3c01a8;
        case 0x3c01acu: goto label_3c01ac;
        case 0x3c01b0u: goto label_3c01b0;
        case 0x3c01b4u: goto label_3c01b4;
        case 0x3c01b8u: goto label_3c01b8;
        case 0x3c01bcu: goto label_3c01bc;
        case 0x3c01c0u: goto label_3c01c0;
        case 0x3c01c4u: goto label_3c01c4;
        case 0x3c01c8u: goto label_3c01c8;
        case 0x3c01ccu: goto label_3c01cc;
        case 0x3c01d0u: goto label_3c01d0;
        case 0x3c01d4u: goto label_3c01d4;
        case 0x3c01d8u: goto label_3c01d8;
        case 0x3c01dcu: goto label_3c01dc;
        case 0x3c01e0u: goto label_3c01e0;
        case 0x3c01e4u: goto label_3c01e4;
        case 0x3c01e8u: goto label_3c01e8;
        case 0x3c01ecu: goto label_3c01ec;
        case 0x3c01f0u: goto label_3c01f0;
        case 0x3c01f4u: goto label_3c01f4;
        case 0x3c01f8u: goto label_3c01f8;
        case 0x3c01fcu: goto label_3c01fc;
        case 0x3c0200u: goto label_3c0200;
        case 0x3c0204u: goto label_3c0204;
        case 0x3c0208u: goto label_3c0208;
        case 0x3c020cu: goto label_3c020c;
        case 0x3c0210u: goto label_3c0210;
        case 0x3c0214u: goto label_3c0214;
        case 0x3c0218u: goto label_3c0218;
        case 0x3c021cu: goto label_3c021c;
        case 0x3c0220u: goto label_3c0220;
        case 0x3c0224u: goto label_3c0224;
        case 0x3c0228u: goto label_3c0228;
        case 0x3c022cu: goto label_3c022c;
        case 0x3c0230u: goto label_3c0230;
        case 0x3c0234u: goto label_3c0234;
        case 0x3c0238u: goto label_3c0238;
        case 0x3c023cu: goto label_3c023c;
        case 0x3c0240u: goto label_3c0240;
        case 0x3c0244u: goto label_3c0244;
        case 0x3c0248u: goto label_3c0248;
        case 0x3c024cu: goto label_3c024c;
        case 0x3c0250u: goto label_3c0250;
        case 0x3c0254u: goto label_3c0254;
        case 0x3c0258u: goto label_3c0258;
        case 0x3c025cu: goto label_3c025c;
        case 0x3c0260u: goto label_3c0260;
        case 0x3c0264u: goto label_3c0264;
        case 0x3c0268u: goto label_3c0268;
        case 0x3c026cu: goto label_3c026c;
        case 0x3c0270u: goto label_3c0270;
        case 0x3c0274u: goto label_3c0274;
        case 0x3c0278u: goto label_3c0278;
        case 0x3c027cu: goto label_3c027c;
        case 0x3c0280u: goto label_3c0280;
        case 0x3c0284u: goto label_3c0284;
        case 0x3c0288u: goto label_3c0288;
        case 0x3c028cu: goto label_3c028c;
        case 0x3c0290u: goto label_3c0290;
        case 0x3c0294u: goto label_3c0294;
        case 0x3c0298u: goto label_3c0298;
        case 0x3c029cu: goto label_3c029c;
        case 0x3c02a0u: goto label_3c02a0;
        case 0x3c02a4u: goto label_3c02a4;
        case 0x3c02a8u: goto label_3c02a8;
        case 0x3c02acu: goto label_3c02ac;
        case 0x3c02b0u: goto label_3c02b0;
        case 0x3c02b4u: goto label_3c02b4;
        case 0x3c02b8u: goto label_3c02b8;
        case 0x3c02bcu: goto label_3c02bc;
        case 0x3c02c0u: goto label_3c02c0;
        case 0x3c02c4u: goto label_3c02c4;
        case 0x3c02c8u: goto label_3c02c8;
        case 0x3c02ccu: goto label_3c02cc;
        case 0x3c02d0u: goto label_3c02d0;
        case 0x3c02d4u: goto label_3c02d4;
        case 0x3c02d8u: goto label_3c02d8;
        case 0x3c02dcu: goto label_3c02dc;
        case 0x3c02e0u: goto label_3c02e0;
        case 0x3c02e4u: goto label_3c02e4;
        case 0x3c02e8u: goto label_3c02e8;
        case 0x3c02ecu: goto label_3c02ec;
        case 0x3c02f0u: goto label_3c02f0;
        case 0x3c02f4u: goto label_3c02f4;
        case 0x3c02f8u: goto label_3c02f8;
        case 0x3c02fcu: goto label_3c02fc;
        case 0x3c0300u: goto label_3c0300;
        case 0x3c0304u: goto label_3c0304;
        case 0x3c0308u: goto label_3c0308;
        case 0x3c030cu: goto label_3c030c;
        case 0x3c0310u: goto label_3c0310;
        case 0x3c0314u: goto label_3c0314;
        case 0x3c0318u: goto label_3c0318;
        case 0x3c031cu: goto label_3c031c;
        case 0x3c0320u: goto label_3c0320;
        case 0x3c0324u: goto label_3c0324;
        case 0x3c0328u: goto label_3c0328;
        case 0x3c032cu: goto label_3c032c;
        case 0x3c0330u: goto label_3c0330;
        case 0x3c0334u: goto label_3c0334;
        case 0x3c0338u: goto label_3c0338;
        case 0x3c033cu: goto label_3c033c;
        case 0x3c0340u: goto label_3c0340;
        case 0x3c0344u: goto label_3c0344;
        case 0x3c0348u: goto label_3c0348;
        case 0x3c034cu: goto label_3c034c;
        case 0x3c0350u: goto label_3c0350;
        case 0x3c0354u: goto label_3c0354;
        case 0x3c0358u: goto label_3c0358;
        case 0x3c035cu: goto label_3c035c;
        case 0x3c0360u: goto label_3c0360;
        case 0x3c0364u: goto label_3c0364;
        case 0x3c0368u: goto label_3c0368;
        case 0x3c036cu: goto label_3c036c;
        case 0x3c0370u: goto label_3c0370;
        case 0x3c0374u: goto label_3c0374;
        case 0x3c0378u: goto label_3c0378;
        case 0x3c037cu: goto label_3c037c;
        case 0x3c0380u: goto label_3c0380;
        case 0x3c0384u: goto label_3c0384;
        case 0x3c0388u: goto label_3c0388;
        case 0x3c038cu: goto label_3c038c;
        case 0x3c0390u: goto label_3c0390;
        case 0x3c0394u: goto label_3c0394;
        case 0x3c0398u: goto label_3c0398;
        case 0x3c039cu: goto label_3c039c;
        case 0x3c03a0u: goto label_3c03a0;
        case 0x3c03a4u: goto label_3c03a4;
        case 0x3c03a8u: goto label_3c03a8;
        case 0x3c03acu: goto label_3c03ac;
        case 0x3c03b0u: goto label_3c03b0;
        case 0x3c03b4u: goto label_3c03b4;
        case 0x3c03b8u: goto label_3c03b8;
        case 0x3c03bcu: goto label_3c03bc;
        case 0x3c03c0u: goto label_3c03c0;
        case 0x3c03c4u: goto label_3c03c4;
        case 0x3c03c8u: goto label_3c03c8;
        case 0x3c03ccu: goto label_3c03cc;
        case 0x3c03d0u: goto label_3c03d0;
        case 0x3c03d4u: goto label_3c03d4;
        case 0x3c03d8u: goto label_3c03d8;
        case 0x3c03dcu: goto label_3c03dc;
        case 0x3c03e0u: goto label_3c03e0;
        case 0x3c03e4u: goto label_3c03e4;
        case 0x3c03e8u: goto label_3c03e8;
        case 0x3c03ecu: goto label_3c03ec;
        case 0x3c03f0u: goto label_3c03f0;
        case 0x3c03f4u: goto label_3c03f4;
        case 0x3c03f8u: goto label_3c03f8;
        case 0x3c03fcu: goto label_3c03fc;
        case 0x3c0400u: goto label_3c0400;
        case 0x3c0404u: goto label_3c0404;
        case 0x3c0408u: goto label_3c0408;
        case 0x3c040cu: goto label_3c040c;
        case 0x3c0410u: goto label_3c0410;
        case 0x3c0414u: goto label_3c0414;
        default: break;
    }

    ctx->pc = 0x3bf5d0u;

label_3bf5d0:
    // 0x3bf5d0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x3bf5d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
label_3bf5d4:
    // 0x3bf5d4: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x3bf5d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
label_3bf5d8:
    // 0x3bf5d8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3bf5d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bf5dc:
    // 0x3bf5dc: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x3bf5dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
label_3bf5e0:
    // 0x3bf5e0: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x3bf5e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
label_3bf5e4:
    // 0x3bf5e4: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x3bf5e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
label_3bf5e8:
    // 0x3bf5e8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x3bf5e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
label_3bf5ec:
    // 0x3bf5ec: 0xc0ca8d8  jal         func_32A360
label_3bf5f0:
    if (ctx->pc == 0x3BF5F0u) {
        ctx->pc = 0x3BF5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF5ECu;
        // 0x3bf5f0: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF5F4u;
        goto label_3bf5f4;
    }
    ctx->pc = 0x3BF5ECu;
    SET_GPR_U32(ctx, 31, 0x3BF5F4u);
    ctx->pc = 0x3BF5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF5ECu;
    // 0x3bf5f0: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A360u, 0x3BF5ECu, 0x3BF5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF5F4u;
label_3bf5f4:
    // 0x3bf5f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3bf5f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3bf5f8:
    // 0x3bf5f8: 0xc0c9d28  jal         func_3274A0
label_3bf5fc:
    if (ctx->pc == 0x3BF5FCu) {
        ctx->pc = 0x3BF5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF5F8u;
        // 0x3bf5fc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF600u;
        goto label_3bf600;
    }
    ctx->pc = 0x3BF5F8u;
    SET_GPR_U32(ctx, 31, 0x3BF600u);
    ctx->pc = 0x3BF5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF5F8u;
    // 0x3bf5fc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274A0u, 0x3BF5F8u, 0x3BF600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF600u;
label_3bf600:
    // 0x3bf600: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x3bf600u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3bf604:
    // 0x3bf604: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3bf604u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3bf608:
    // 0x3bf608: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bf608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bf60c:
    // 0x3bf60c: 0xc0c9d30  jal         func_3274C0
label_3bf610:
    if (ctx->pc == 0x3BF610u) {
        ctx->pc = 0x3BF610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF60Cu;
        // 0x3bf610: 0x24a52148  addiu       $a1, $a1, 0x2148 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8520));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF614u;
        goto label_3bf614;
    }
    ctx->pc = 0x3BF60Cu;
    SET_GPR_U32(ctx, 31, 0x3BF614u);
    ctx->pc = 0x3BF610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF60Cu;
    // 0x3bf610: 0x24a52148  addiu       $a1, $a1, 0x2148 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3BF60Cu, 0x3BF614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF614u;
label_3bf614:
    // 0x3bf614: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3bf614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3bf618:
    // 0x3bf618: 0xc0c9d5e  jal         func_327578
label_3bf61c:
    if (ctx->pc == 0x3BF61Cu) {
        ctx->pc = 0x3BF61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF618u;
        // 0x3bf61c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF620u;
        goto label_3bf620;
    }
    ctx->pc = 0x3BF618u;
    SET_GPR_U32(ctx, 31, 0x3BF620u);
    ctx->pc = 0x3BF61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF618u;
    // 0x3bf61c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x3BF618u, 0x3BF620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF620u;
label_3bf620:
    // 0x3bf620: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3bf620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3bf624:
    // 0x3bf624: 0xc0c9d42  jal         func_327508
label_3bf628:
    if (ctx->pc == 0x3BF628u) {
        ctx->pc = 0x3BF628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF624u;
        // 0x3bf628: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF62Cu;
        goto label_3bf62c;
    }
    ctx->pc = 0x3BF624u;
    SET_GPR_U32(ctx, 31, 0x3BF62Cu);
    ctx->pc = 0x3BF628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF624u;
    // 0x3bf628: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3BF624u, 0x3BF62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF62Cu;
label_3bf62c:
    // 0x3bf62c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3bf62cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3bf630:
    // 0x3bf630: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3bf630u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3bf634:
    // 0x3bf634: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3bf634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3bf638:
    // 0x3bf638: 0x40f809  jalr        $v0
label_3bf63c:
    if (ctx->pc == 0x3BF63Cu) {
        ctx->pc = 0x3BF63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF638u;
        // 0x3bf63c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF640u;
        goto label_3bf640;
    }
    ctx->pc = 0x3BF638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BF640u);
        ctx->pc = 0x3BF63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF638u;
        // 0x3bf63c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BF638u, 0x3BF640u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BF640u;
label_3bf640:
    // 0x3bf640: 0xc0e9520  jal         func_3A5480
label_3bf644:
    if (ctx->pc == 0x3BF644u) {
        ctx->pc = 0x3BF644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF640u;
        // 0x3bf644: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF648u;
        goto label_3bf648;
    }
    ctx->pc = 0x3BF640u;
    SET_GPR_U32(ctx, 31, 0x3BF648u);
    ctx->pc = 0x3BF644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF640u;
    // 0x3bf644: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3BF640u, 0x3BF648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF648u;
label_3bf648:
    // 0x3bf648: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3bf648u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3bf64c:
    // 0x3bf64c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3bf64cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bf650:
    // 0x3bf650: 0xc0ca932  jal         func_32A4C8
label_3bf654:
    if (ctx->pc == 0x3BF654u) {
        ctx->pc = 0x3BF654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF650u;
        // 0x3bf654: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF658u;
        goto label_3bf658;
    }
    ctx->pc = 0x3BF650u;
    SET_GPR_U32(ctx, 31, 0x3BF658u);
    ctx->pc = 0x3BF654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF650u;
    // 0x3bf654: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3BF650u, 0x3BF658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF658u;
label_3bf658:
    // 0x3bf658: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3bf658u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3bf65c:
    // 0x3bf65c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bf65cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bf660:
    // 0x3bf660: 0xc0c9d30  jal         func_3274C0
label_3bf664:
    if (ctx->pc == 0x3BF664u) {
        ctx->pc = 0x3BF664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF660u;
        // 0x3bf664: 0x24a52150  addiu       $a1, $a1, 0x2150 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8528));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF668u;
        goto label_3bf668;
    }
    ctx->pc = 0x3BF660u;
    SET_GPR_U32(ctx, 31, 0x3BF668u);
    ctx->pc = 0x3BF664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF660u;
    // 0x3bf664: 0x24a52150  addiu       $a1, $a1, 0x2150 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3BF660u, 0x3BF668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF668u;
label_3bf668:
    // 0x3bf668: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3bf668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3bf66c:
    // 0x3bf66c: 0xc0c9d5e  jal         func_327578
label_3bf670:
    if (ctx->pc == 0x3BF670u) {
        ctx->pc = 0x3BF670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF66Cu;
        // 0x3bf670: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF674u;
        goto label_3bf674;
    }
    ctx->pc = 0x3BF66Cu;
    SET_GPR_U32(ctx, 31, 0x3BF674u);
    ctx->pc = 0x3BF670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF66Cu;
    // 0x3bf670: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x3BF66Cu, 0x3BF674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF674u;
label_3bf674:
    // 0x3bf674: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bf674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bf678:
    // 0x3bf678: 0xc0c9d42  jal         func_327508
label_3bf67c:
    if (ctx->pc == 0x3BF67Cu) {
        ctx->pc = 0x3BF67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF678u;
        // 0x3bf67c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF680u;
        goto label_3bf680;
    }
    ctx->pc = 0x3BF678u;
    SET_GPR_U32(ctx, 31, 0x3BF680u);
    ctx->pc = 0x3BF67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF678u;
    // 0x3bf67c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3BF678u, 0x3BF680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF680u;
label_3bf680:
    // 0x3bf680: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3bf680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3bf684:
    // 0x3bf684: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x3bf684u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_3bf688:
    // 0x3bf688: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x3bf688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_3bf68c:
    // 0x3bf68c: 0x40f809  jalr        $v0
label_3bf690:
    if (ctx->pc == 0x3BF690u) {
        ctx->pc = 0x3BF690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF68Cu;
        // 0x3bf690: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF694u;
        goto label_3bf694;
    }
    ctx->pc = 0x3BF68Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BF694u);
        ctx->pc = 0x3BF690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF68Cu;
        // 0x3bf690: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BF68Cu, 0x3BF694u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BF694u;
label_3bf694:
    // 0x3bf694: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x3bf694u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3bf698:
    // 0x3bf698: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x3bf698u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3bf69c:
    // 0x3bf69c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3bf69cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3bf6a0:
    // 0x3bf6a0: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x3bf6a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_3bf6a4:
    // 0x3bf6a4: 0x84e40018  lh          $a0, 0x18($a3)
    ctx->pc = 0x3bf6a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 24)));
label_3bf6a8:
    // 0x3bf6a8: 0x8ce3001c  lw          $v1, 0x1C($a3)
    ctx->pc = 0x3bf6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
label_3bf6ac:
    // 0x3bf6ac: 0x60f809  jalr        $v1
label_3bf6b0:
    if (ctx->pc == 0x3BF6B0u) {
        ctx->pc = 0x3BF6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF6ACu;
        // 0x3bf6b0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF6B4u;
        goto label_3bf6b4;
    }
    ctx->pc = 0x3BF6ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BF6B4u);
        ctx->pc = 0x3BF6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF6ACu;
        // 0x3bf6b0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BF6ACu, 0x3BF6B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BF6B4u;
label_3bf6b4:
    // 0x3bf6b4: 0xc0e9520  jal         func_3A5480
label_3bf6b8:
    if (ctx->pc == 0x3BF6B8u) {
        ctx->pc = 0x3BF6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF6B4u;
        // 0x3bf6b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF6BCu;
        goto label_3bf6bc;
    }
    ctx->pc = 0x3BF6B4u;
    SET_GPR_U32(ctx, 31, 0x3BF6BCu);
    ctx->pc = 0x3BF6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF6B4u;
    // 0x3bf6b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3BF6B4u, 0x3BF6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF6BCu;
label_3bf6bc:
    // 0x3bf6bc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3bf6bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3bf6c0:
    // 0x3bf6c0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3bf6c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bf6c4:
    // 0x3bf6c4: 0xc0ca932  jal         func_32A4C8
label_3bf6c8:
    if (ctx->pc == 0x3BF6C8u) {
        ctx->pc = 0x3BF6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF6C4u;
        // 0x3bf6c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF6CCu;
        goto label_3bf6cc;
    }
    ctx->pc = 0x3BF6C4u;
    SET_GPR_U32(ctx, 31, 0x3BF6CCu);
    ctx->pc = 0x3BF6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF6C4u;
    // 0x3bf6c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3BF6C4u, 0x3BF6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF6CCu;
label_3bf6cc:
    // 0x3bf6cc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3bf6ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3bf6d0:
    // 0x3bf6d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bf6d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bf6d4:
    // 0x3bf6d4: 0xc0c9d30  jal         func_3274C0
label_3bf6d8:
    if (ctx->pc == 0x3BF6D8u) {
        ctx->pc = 0x3BF6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF6D4u;
        // 0x3bf6d8: 0x24a52158  addiu       $a1, $a1, 0x2158 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8536));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF6DCu;
        goto label_3bf6dc;
    }
    ctx->pc = 0x3BF6D4u;
    SET_GPR_U32(ctx, 31, 0x3BF6DCu);
    ctx->pc = 0x3BF6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF6D4u;
    // 0x3bf6d8: 0x24a52158  addiu       $a1, $a1, 0x2158 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3BF6D4u, 0x3BF6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF6DCu;
label_3bf6dc:
    // 0x3bf6dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3bf6dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3bf6e0:
    // 0x3bf6e0: 0xc0c9d5e  jal         func_327578
label_3bf6e4:
    if (ctx->pc == 0x3BF6E4u) {
        ctx->pc = 0x3BF6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF6E0u;
        // 0x3bf6e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF6E8u;
        goto label_3bf6e8;
    }
    ctx->pc = 0x3BF6E0u;
    SET_GPR_U32(ctx, 31, 0x3BF6E8u);
    ctx->pc = 0x3BF6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF6E0u;
    // 0x3bf6e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x3BF6E0u, 0x3BF6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF6E8u;
label_3bf6e8:
    // 0x3bf6e8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3bf6e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3bf6ec:
    // 0x3bf6ec: 0xc0c9d42  jal         func_327508
label_3bf6f0:
    if (ctx->pc == 0x3BF6F0u) {
        ctx->pc = 0x3BF6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF6ECu;
        // 0x3bf6f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF6F4u;
        goto label_3bf6f4;
    }
    ctx->pc = 0x3BF6ECu;
    SET_GPR_U32(ctx, 31, 0x3BF6F4u);
    ctx->pc = 0x3BF6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF6ECu;
    // 0x3bf6f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3BF6ECu, 0x3BF6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF6F4u;
label_3bf6f4:
    // 0x3bf6f4: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3bf6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3bf6f8:
    // 0x3bf6f8: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3bf6f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3bf6fc:
    // 0x3bf6fc: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x3bf6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3bf700:
    // 0x3bf700: 0x40f809  jalr        $v0
label_3bf704:
    if (ctx->pc == 0x3BF704u) {
        ctx->pc = 0x3BF704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF700u;
        // 0x3bf704: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF708u;
        goto label_3bf708;
    }
    ctx->pc = 0x3BF700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BF708u);
        ctx->pc = 0x3BF704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF700u;
        // 0x3bf704: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BF700u, 0x3BF708u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BF708u;
label_3bf708:
    // 0x3bf708: 0xc0e950e  jal         func_3A5438
label_3bf70c:
    if (ctx->pc == 0x3BF70Cu) {
        ctx->pc = 0x3BF70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF708u;
        // 0x3bf70c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF710u;
        goto label_3bf710;
    }
    ctx->pc = 0x3BF708u;
    SET_GPR_U32(ctx, 31, 0x3BF710u);
    ctx->pc = 0x3BF70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF708u;
    // 0x3bf70c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3BF708u, 0x3BF710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF710u;
label_3bf710:
    // 0x3bf710: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3bf710u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3bf714:
    // 0x3bf714: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3bf714u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bf718:
    // 0x3bf718: 0xc0ca932  jal         func_32A4C8
label_3bf71c:
    if (ctx->pc == 0x3BF71Cu) {
        ctx->pc = 0x3BF71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF718u;
        // 0x3bf71c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF720u;
        goto label_3bf720;
    }
    ctx->pc = 0x3BF718u;
    SET_GPR_U32(ctx, 31, 0x3BF720u);
    ctx->pc = 0x3BF71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF718u;
    // 0x3bf71c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3BF718u, 0x3BF720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF720u;
label_3bf720:
    // 0x3bf720: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3bf720u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3bf724:
    // 0x3bf724: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bf724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bf728:
    // 0x3bf728: 0xc0c9d30  jal         func_3274C0
label_3bf72c:
    if (ctx->pc == 0x3BF72Cu) {
        ctx->pc = 0x3BF72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF728u;
        // 0x3bf72c: 0x24a52160  addiu       $a1, $a1, 0x2160 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8544));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF730u;
        goto label_3bf730;
    }
    ctx->pc = 0x3BF728u;
    SET_GPR_U32(ctx, 31, 0x3BF730u);
    ctx->pc = 0x3BF72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF728u;
    // 0x3bf72c: 0x24a52160  addiu       $a1, $a1, 0x2160 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3BF728u, 0x3BF730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF730u;
label_3bf730:
    // 0x3bf730: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3bf730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3bf734:
    // 0x3bf734: 0xc0c9d5e  jal         func_327578
label_3bf738:
    if (ctx->pc == 0x3BF738u) {
        ctx->pc = 0x3BF738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF734u;
        // 0x3bf738: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF73Cu;
        goto label_3bf73c;
    }
    ctx->pc = 0x3BF734u;
    SET_GPR_U32(ctx, 31, 0x3BF73Cu);
    ctx->pc = 0x3BF738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF734u;
    // 0x3bf738: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x3BF734u, 0x3BF73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF73Cu;
label_3bf73c:
    // 0x3bf73c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3bf73cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3bf740:
    // 0x3bf740: 0xc0c9d42  jal         func_327508
label_3bf744:
    if (ctx->pc == 0x3BF744u) {
        ctx->pc = 0x3BF744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF740u;
        // 0x3bf744: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF748u;
        goto label_3bf748;
    }
    ctx->pc = 0x3BF740u;
    SET_GPR_U32(ctx, 31, 0x3BF748u);
    ctx->pc = 0x3BF744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF740u;
    // 0x3bf744: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3BF740u, 0x3BF748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF748u;
label_3bf748:
    // 0x3bf748: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3bf748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3bf74c:
    // 0x3bf74c: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x3bf74cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_3bf750:
    // 0x3bf750: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x3bf750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_3bf754:
    // 0x3bf754: 0x40f809  jalr        $v0
label_3bf758:
    if (ctx->pc == 0x3BF758u) {
        ctx->pc = 0x3BF758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF754u;
        // 0x3bf758: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF75Cu;
        goto label_3bf75c;
    }
    ctx->pc = 0x3BF754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BF75Cu);
        ctx->pc = 0x3BF758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF754u;
        // 0x3bf758: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BF754u, 0x3BF75Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BF75Cu;
label_3bf75c:
    // 0x3bf75c: 0xc0e9516  jal         func_3A5458
label_3bf760:
    if (ctx->pc == 0x3BF760u) {
        ctx->pc = 0x3BF760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF75Cu;
        // 0x3bf760: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF764u;
        goto label_3bf764;
    }
    ctx->pc = 0x3BF75Cu;
    SET_GPR_U32(ctx, 31, 0x3BF764u);
    ctx->pc = 0x3BF760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF75Cu;
    // 0x3bf760: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3BF75Cu, 0x3BF764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF764u;
label_3bf764:
    // 0x3bf764: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3bf764u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3bf768:
    // 0x3bf768: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3bf768u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bf76c:
    // 0x3bf76c: 0xc0ca932  jal         func_32A4C8
label_3bf770:
    if (ctx->pc == 0x3BF770u) {
        ctx->pc = 0x3BF770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF76Cu;
        // 0x3bf770: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF774u;
        goto label_3bf774;
    }
    ctx->pc = 0x3BF76Cu;
    SET_GPR_U32(ctx, 31, 0x3BF774u);
    ctx->pc = 0x3BF770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF76Cu;
    // 0x3bf770: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3BF76Cu, 0x3BF774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF774u;
label_3bf774:
    // 0x3bf774: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3bf774u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3bf778:
    // 0x3bf778: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bf778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bf77c:
    // 0x3bf77c: 0xc0c9d30  jal         func_3274C0
label_3bf780:
    if (ctx->pc == 0x3BF780u) {
        ctx->pc = 0x3BF780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF77Cu;
        // 0x3bf780: 0x24a59588  addiu       $a1, $a1, -0x6A78 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940040));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF784u;
        goto label_3bf784;
    }
    ctx->pc = 0x3BF77Cu;
    SET_GPR_U32(ctx, 31, 0x3BF784u);
    ctx->pc = 0x3BF780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF77Cu;
    // 0x3bf780: 0x24a59588  addiu       $a1, $a1, -0x6A78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3BF77Cu, 0x3BF784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF784u;
label_3bf784:
    // 0x3bf784: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3bf784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3bf788:
    // 0x3bf788: 0xc0c9d5e  jal         func_327578
label_3bf78c:
    if (ctx->pc == 0x3BF78Cu) {
        ctx->pc = 0x3BF78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF788u;
        // 0x3bf78c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF790u;
        goto label_3bf790;
    }
    ctx->pc = 0x3BF788u;
    SET_GPR_U32(ctx, 31, 0x3BF790u);
    ctx->pc = 0x3BF78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF788u;
    // 0x3bf78c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x3BF788u, 0x3BF790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF790u;
label_3bf790:
    // 0x3bf790: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3bf790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3bf794:
    // 0x3bf794: 0xc0c9d42  jal         func_327508
label_3bf798:
    if (ctx->pc == 0x3BF798u) {
        ctx->pc = 0x3BF798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF794u;
        // 0x3bf798: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF79Cu;
        goto label_3bf79c;
    }
    ctx->pc = 0x3BF794u;
    SET_GPR_U32(ctx, 31, 0x3BF79Cu);
    ctx->pc = 0x3BF798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF794u;
    // 0x3bf798: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3BF794u, 0x3BF79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF79Cu;
label_3bf79c:
    // 0x3bf79c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3bf79cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3bf7a0:
    // 0x3bf7a0: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3bf7a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3bf7a4:
    // 0x3bf7a4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3bf7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3bf7a8:
    // 0x3bf7a8: 0x40f809  jalr        $v0
label_3bf7ac:
    if (ctx->pc == 0x3BF7ACu) {
        ctx->pc = 0x3BF7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF7A8u;
        // 0x3bf7ac: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF7B0u;
        goto label_3bf7b0;
    }
    ctx->pc = 0x3BF7A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BF7B0u);
        ctx->pc = 0x3BF7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF7A8u;
        // 0x3bf7ac: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BF7A8u, 0x3BF7B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BF7B0u;
label_3bf7b0:
    // 0x3bf7b0: 0xc0e9520  jal         func_3A5480
label_3bf7b4:
    if (ctx->pc == 0x3BF7B4u) {
        ctx->pc = 0x3BF7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF7B0u;
        // 0x3bf7b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF7B8u;
        goto label_3bf7b8;
    }
    ctx->pc = 0x3BF7B0u;
    SET_GPR_U32(ctx, 31, 0x3BF7B8u);
    ctx->pc = 0x3BF7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF7B0u;
    // 0x3bf7b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3BF7B0u, 0x3BF7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF7B8u;
label_3bf7b8:
    // 0x3bf7b8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3bf7b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3bf7bc:
    // 0x3bf7bc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3bf7bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bf7c0:
    // 0x3bf7c0: 0xc0ca932  jal         func_32A4C8
label_3bf7c4:
    if (ctx->pc == 0x3BF7C4u) {
        ctx->pc = 0x3BF7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF7C0u;
        // 0x3bf7c4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF7C8u;
        goto label_3bf7c8;
    }
    ctx->pc = 0x3BF7C0u;
    SET_GPR_U32(ctx, 31, 0x3BF7C8u);
    ctx->pc = 0x3BF7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF7C0u;
    // 0x3bf7c4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3BF7C0u, 0x3BF7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF7C8u;
label_3bf7c8:
    // 0x3bf7c8: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3bf7c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3bf7cc:
    // 0x3bf7cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bf7ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bf7d0:
    // 0x3bf7d0: 0xc0c9d30  jal         func_3274C0
label_3bf7d4:
    if (ctx->pc == 0x3BF7D4u) {
        ctx->pc = 0x3BF7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF7D0u;
        // 0x3bf7d4: 0x24a59598  addiu       $a1, $a1, -0x6A68 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940056));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF7D8u;
        goto label_3bf7d8;
    }
    ctx->pc = 0x3BF7D0u;
    SET_GPR_U32(ctx, 31, 0x3BF7D8u);
    ctx->pc = 0x3BF7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF7D0u;
    // 0x3bf7d4: 0x24a59598  addiu       $a1, $a1, -0x6A68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3BF7D0u, 0x3BF7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF7D8u;
label_3bf7d8:
    // 0x3bf7d8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3bf7d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3bf7dc:
    // 0x3bf7dc: 0xc0c9d5e  jal         func_327578
label_3bf7e0:
    if (ctx->pc == 0x3BF7E0u) {
        ctx->pc = 0x3BF7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF7DCu;
        // 0x3bf7e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF7E4u;
        goto label_3bf7e4;
    }
    ctx->pc = 0x3BF7DCu;
    SET_GPR_U32(ctx, 31, 0x3BF7E4u);
    ctx->pc = 0x3BF7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF7DCu;
    // 0x3bf7e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x3BF7DCu, 0x3BF7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF7E4u;
label_3bf7e4:
    // 0x3bf7e4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3bf7e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3bf7e8:
    // 0x3bf7e8: 0xc0c9d42  jal         func_327508
label_3bf7ec:
    if (ctx->pc == 0x3BF7ECu) {
        ctx->pc = 0x3BF7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF7E8u;
        // 0x3bf7ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF7F0u;
        goto label_3bf7f0;
    }
    ctx->pc = 0x3BF7E8u;
    SET_GPR_U32(ctx, 31, 0x3BF7F0u);
    ctx->pc = 0x3BF7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF7E8u;
    // 0x3bf7ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3BF7E8u, 0x3BF7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF7F0u;
label_3bf7f0:
    // 0x3bf7f0: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3bf7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3bf7f4:
    // 0x3bf7f4: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3bf7f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3bf7f8:
    // 0x3bf7f8: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3bf7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3bf7fc:
    // 0x3bf7fc: 0x40f809  jalr        $v0
label_3bf800:
    if (ctx->pc == 0x3BF800u) {
        ctx->pc = 0x3BF800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF7FCu;
        // 0x3bf800: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF804u;
        goto label_3bf804;
    }
    ctx->pc = 0x3BF7FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BF804u);
        ctx->pc = 0x3BF800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF7FCu;
        // 0x3bf800: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BF7FCu, 0x3BF804u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BF804u;
label_3bf804:
    // 0x3bf804: 0xc0e9516  jal         func_3A5458
label_3bf808:
    if (ctx->pc == 0x3BF808u) {
        ctx->pc = 0x3BF808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF804u;
        // 0x3bf808: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF80Cu;
        goto label_3bf80c;
    }
    ctx->pc = 0x3BF804u;
    SET_GPR_U32(ctx, 31, 0x3BF80Cu);
    ctx->pc = 0x3BF808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF804u;
    // 0x3bf808: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3BF804u, 0x3BF80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF80Cu;
label_3bf80c:
    // 0x3bf80c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3bf80cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3bf810:
    // 0x3bf810: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3bf810u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bf814:
    // 0x3bf814: 0xc0ca932  jal         func_32A4C8
label_3bf818:
    if (ctx->pc == 0x3BF818u) {
        ctx->pc = 0x3BF818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF814u;
        // 0x3bf818: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF81Cu;
        goto label_3bf81c;
    }
    ctx->pc = 0x3BF814u;
    SET_GPR_U32(ctx, 31, 0x3BF81Cu);
    ctx->pc = 0x3BF818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF814u;
    // 0x3bf818: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3BF814u, 0x3BF81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF81Cu;
label_3bf81c:
    // 0x3bf81c: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3bf81cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3bf820:
    // 0x3bf820: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bf820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bf824:
    // 0x3bf824: 0xc0c9d30  jal         func_3274C0
label_3bf828:
    if (ctx->pc == 0x3BF828u) {
        ctx->pc = 0x3BF828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF824u;
        // 0x3bf828: 0x24a595a8  addiu       $a1, $a1, -0x6A58 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940072));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF82Cu;
        goto label_3bf82c;
    }
    ctx->pc = 0x3BF824u;
    SET_GPR_U32(ctx, 31, 0x3BF82Cu);
    ctx->pc = 0x3BF828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF824u;
    // 0x3bf828: 0x24a595a8  addiu       $a1, $a1, -0x6A58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3BF824u, 0x3BF82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF82Cu;
label_3bf82c:
    // 0x3bf82c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3bf82cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3bf830:
    // 0x3bf830: 0xc0c9d5e  jal         func_327578
label_3bf834:
    if (ctx->pc == 0x3BF834u) {
        ctx->pc = 0x3BF834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF830u;
        // 0x3bf834: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF838u;
        goto label_3bf838;
    }
    ctx->pc = 0x3BF830u;
    SET_GPR_U32(ctx, 31, 0x3BF838u);
    ctx->pc = 0x3BF834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF830u;
    // 0x3bf834: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x3BF830u, 0x3BF838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF838u;
label_3bf838:
    // 0x3bf838: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bf838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bf83c:
    // 0x3bf83c: 0xc0c9d42  jal         func_327508
label_3bf840:
    if (ctx->pc == 0x3BF840u) {
        ctx->pc = 0x3BF840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF83Cu;
        // 0x3bf840: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF844u;
        goto label_3bf844;
    }
    ctx->pc = 0x3BF83Cu;
    SET_GPR_U32(ctx, 31, 0x3BF844u);
    ctx->pc = 0x3BF840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF83Cu;
    // 0x3bf840: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3BF83Cu, 0x3BF844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF844u;
label_3bf844:
    // 0x3bf844: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3bf844u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3bf848:
    // 0x3bf848: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3bf848u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3bf84c:
    // 0x3bf84c: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3bf84cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3bf850:
    // 0x3bf850: 0x40f809  jalr        $v0
label_3bf854:
    if (ctx->pc == 0x3BF854u) {
        ctx->pc = 0x3BF854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF850u;
        // 0x3bf854: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF858u;
        goto label_3bf858;
    }
    ctx->pc = 0x3BF850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BF858u);
        ctx->pc = 0x3BF854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF850u;
        // 0x3bf854: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BF850u, 0x3BF858u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BF858u;
label_3bf858:
    // 0x3bf858: 0xc0e9516  jal         func_3A5458
label_3bf85c:
    if (ctx->pc == 0x3BF85Cu) {
        ctx->pc = 0x3BF85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF858u;
        // 0x3bf85c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF860u;
        goto label_3bf860;
    }
    ctx->pc = 0x3BF858u;
    SET_GPR_U32(ctx, 31, 0x3BF860u);
    ctx->pc = 0x3BF85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF858u;
    // 0x3bf85c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3BF858u, 0x3BF860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF860u;
label_3bf860:
    // 0x3bf860: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3bf860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3bf864:
    // 0x3bf864: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3bf864u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bf868:
    // 0x3bf868: 0xc0ca932  jal         func_32A4C8
label_3bf86c:
    if (ctx->pc == 0x3BF86Cu) {
        ctx->pc = 0x3BF86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF868u;
        // 0x3bf86c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF870u;
        goto label_3bf870;
    }
    ctx->pc = 0x3BF868u;
    SET_GPR_U32(ctx, 31, 0x3BF870u);
    ctx->pc = 0x3BF86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF868u;
    // 0x3bf86c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3BF868u, 0x3BF870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF870u;
label_3bf870:
    // 0x3bf870: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3bf870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3bf874:
    // 0x3bf874: 0xc0c9d42  jal         func_327508
label_3bf878:
    if (ctx->pc == 0x3BF878u) {
        ctx->pc = 0x3BF878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF874u;
        // 0x3bf878: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF87Cu;
        goto label_3bf87c;
    }
    ctx->pc = 0x3BF874u;
    SET_GPR_U32(ctx, 31, 0x3BF87Cu);
    ctx->pc = 0x3BF878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF874u;
    // 0x3bf878: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3BF874u, 0x3BF87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF87Cu;
label_3bf87c:
    // 0x3bf87c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x3bf87cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3bf880:
    // 0x3bf880: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x3bf880u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_3bf884:
    // 0x3bf884: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x3bf884u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_3bf888:
    // 0x3bf888: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x3bf888u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3bf88c:
    // 0x3bf88c: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x3bf88cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3bf890:
    // 0x3bf890: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x3bf890u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_3bf894:
    // 0x3bf894: 0x3e00008  jr          $ra
label_3bf898:
    if (ctx->pc == 0x3BF898u) {
        ctx->pc = 0x3BF898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF894u;
        // 0x3bf898: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF89Cu;
        goto label_3bf89c;
    }
    ctx->pc = 0x3BF894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BF898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF894u;
        // 0x3bf898: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BF894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BF89Cu;
label_3bf89c:
    // 0x3bf89c: 0x0  nop
    ctx->pc = 0x3bf89cu;
    // NOP
label_3bf8a0:
    // 0x3bf8a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bf8a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3bf8a4:
    // 0x3bf8a4: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3bf8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_3bf8a8:
    // 0x3bf8a8: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3bf8a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3bf8ac:
    // 0x3bf8ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bf8acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bf8b0:
    // 0x3bf8b0: 0xaf8249d4  sw          $v0, 0x49D4($gp)
    ctx->pc = 0x3bf8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 18900), GPR_U32(ctx, 2));
label_3bf8b4:
    // 0x3bf8b4: 0xc0e9538  jal         func_3A54E0
label_3bf8b8:
    if (ctx->pc == 0x3BF8B8u) {
        ctx->pc = 0x3BF8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF8B4u;
        // 0x3bf8b8: 0x24a59700  addiu       $a1, $a1, -0x6900 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940416));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF8BCu;
        goto label_3bf8bc;
    }
    ctx->pc = 0x3BF8B4u;
    SET_GPR_U32(ctx, 31, 0x3BF8BCu);
    ctx->pc = 0x3BF8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF8B4u;
    // 0x3bf8b8: 0x24a59700  addiu       $a1, $a1, -0x6900 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3BF8B4u, 0x3BF8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF8BCu;
label_3bf8bc:
    // 0x3bf8bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bf8bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bf8c0:
    // 0x3bf8c0: 0x3e00008  jr          $ra
label_3bf8c4:
    if (ctx->pc == 0x3BF8C4u) {
        ctx->pc = 0x3BF8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF8C0u;
        // 0x3bf8c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF8C8u;
        goto label_3bf8c8;
    }
    ctx->pc = 0x3BF8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BF8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF8C0u;
        // 0x3bf8c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BF8C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BF8C8u;
label_3bf8c8:
    // 0x3bf8c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3bf8c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3bf8cc:
    // 0x3bf8cc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3bf8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3bf8d0:
    // 0x3bf8d0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3bf8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3bf8d4:
    // 0x3bf8d4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3bf8d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3bf8d8:
    // 0x3bf8d8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3bf8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3bf8dc:
    // 0x3bf8dc: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_3bf8e0:
    if (ctx->pc == 0x3BF8E0u) {
        ctx->pc = 0x3BF8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF8DCu;
        // 0x3bf8e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF8E4u;
        goto label_3bf8e4;
    }
    ctx->pc = 0x3BF8DCu;
    {
        const bool branch_taken_0x3bf8dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BF8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF8DCu;
        // 0x3bf8e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bf8dc) {
            ctx->pc = 0x3BF938u;
            goto label_3bf938;
        }
    }
    ctx->pc = 0x3BF8E4u;
label_3bf8e4:
    // 0x3bf8e4: 0xc0e94d2  jal         func_3A5348
label_3bf8e8:
    if (ctx->pc == 0x3BF8E8u) {
        ctx->pc = 0x3BF8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF8E4u;
        // 0x3bf8e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF8ECu;
        goto label_3bf8ec;
    }
    ctx->pc = 0x3BF8E4u;
    SET_GPR_U32(ctx, 31, 0x3BF8ECu);
    ctx->pc = 0x3BF8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF8E4u;
    // 0x3bf8e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3BF8E4u, 0x3BF8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF8ECu;
label_3bf8ec:
    // 0x3bf8ec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3bf8ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3bf8f0:
    // 0x3bf8f0: 0xc0e94c8  jal         func_3A5320
label_3bf8f4:
    if (ctx->pc == 0x3BF8F4u) {
        ctx->pc = 0x3BF8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF8F0u;
        // 0x3bf8f4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF8F8u;
        goto label_3bf8f8;
    }
    ctx->pc = 0x3BF8F0u;
    SET_GPR_U32(ctx, 31, 0x3BF8F8u);
    ctx->pc = 0x3BF8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF8F0u;
    // 0x3bf8f4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5320u, 0x3BF8F0u, 0x3BF8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF8F8u;
label_3bf8f8:
    // 0x3bf8f8: 0x8f9149d4  lw          $s1, 0x49D4($gp)
    ctx->pc = 0x3bf8f8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18900)));
label_3bf8fc:
    // 0x3bf8fc: 0xc117170  jal         func_45C5C0
label_3bf900:
    if (ctx->pc == 0x3BF900u) {
        ctx->pc = 0x3BF900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF8FCu;
        // 0x3bf900: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF904u;
        goto label_3bf904;
    }
    ctx->pc = 0x3BF8FCu;
    SET_GPR_U32(ctx, 31, 0x3BF904u);
    ctx->pc = 0x3BF900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF8FCu;
    // 0x3bf900: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3BF8FCu, 0x3BF904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF904u;
label_3bf904:
    // 0x3bf904: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3bf904u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bf908:
    // 0x3bf908: 0x24040034  addiu       $a0, $zero, 0x34
    ctx->pc = 0x3bf908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
label_3bf90c:
    // 0x3bf90c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bf90cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bf910:
    // 0x3bf910: 0xc115ce6  jal         func_457398
label_3bf914:
    if (ctx->pc == 0x3BF914u) {
        ctx->pc = 0x3BF914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF910u;
        // 0x3bf914: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF918u;
        goto label_3bf918;
    }
    ctx->pc = 0x3BF910u;
    SET_GPR_U32(ctx, 31, 0x3BF918u);
    ctx->pc = 0x3BF914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF910u;
    // 0x3bf914: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3BF910u, 0x3BF918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF918u;
label_3bf918:
    // 0x3bf918: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3bf918u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bf91c:
    // 0x3bf91c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3bf91cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bf920:
    // 0x3bf920: 0xc0f0106  jal         func_3C0418
label_3bf924:
    if (ctx->pc == 0x3BF924u) {
        ctx->pc = 0x3BF924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF920u;
        // 0x3bf924: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF928u;
        goto label_3bf928;
    }
    ctx->pc = 0x3BF920u;
    SET_GPR_U32(ctx, 31, 0x3BF928u);
    ctx->pc = 0x3BF924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF920u;
    // 0x3bf924: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C0418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C0418u, 0x3BF920u, 0x3BF928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF928u;
label_3bf928:
    // 0x3bf928: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3bf928u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3bf92c:
    // 0x3bf92c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3bf92cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bf930:
    // 0x3bf930: 0xc0e3d10  jal         func_38F440
label_3bf934:
    if (ctx->pc == 0x3BF934u) {
        ctx->pc = 0x3BF934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF930u;
        // 0x3bf934: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF938u;
        goto label_3bf938;
    }
    ctx->pc = 0x3BF930u;
    SET_GPR_U32(ctx, 31, 0x3BF938u);
    ctx->pc = 0x3BF934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF930u;
    // 0x3bf934: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3BF930u, 0x3BF938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF938u;
label_3bf938:
    // 0x3bf938: 0xc0e94f0  jal         func_3A53C0
label_3bf93c:
    if (ctx->pc == 0x3BF93Cu) {
        ctx->pc = 0x3BF940u;
        goto label_3bf940;
    }
    ctx->pc = 0x3BF938u;
    SET_GPR_U32(ctx, 31, 0x3BF940u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3BF938u, 0x3BF940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF940u;
label_3bf940:
    // 0x3bf940: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3bf940u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3bf944:
    // 0x3bf944: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3bf944u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bf948:
    // 0x3bf948: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3bf948u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bf94c:
    // 0x3bf94c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bf94cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bf950:
    // 0x3bf950: 0x3e00008  jr          $ra
label_3bf954:
    if (ctx->pc == 0x3BF954u) {
        ctx->pc = 0x3BF954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF950u;
        // 0x3bf954: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF958u;
        goto label_3bf958;
    }
    ctx->pc = 0x3BF950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BF954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF950u;
        // 0x3bf954: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BF950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BF958u;
label_3bf958:
    // 0x3bf958: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3bf958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3bf95c:
    // 0x3bf95c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3bf95cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3bf960:
    // 0x3bf960: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3bf960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3bf964:
    // 0x3bf964: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3bf968:
    if (ctx->pc == 0x3BF968u) {
        ctx->pc = 0x3BF968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF964u;
        // 0x3bf968: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF96Cu;
        goto label_3bf96c;
    }
    ctx->pc = 0x3BF964u;
    {
        const bool branch_taken_0x3bf964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BF968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF964u;
        // 0x3bf968: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bf964) {
            ctx->pc = 0x3BF9A0u;
            goto label_3bf9a0;
        }
    }
    ctx->pc = 0x3BF96Cu;
label_3bf96c:
    // 0x3bf96c: 0x8f9049d4  lw          $s0, 0x49D4($gp)
    ctx->pc = 0x3bf96cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18900)));
label_3bf970:
    // 0x3bf970: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3bf970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3bf974:
    // 0x3bf974: 0xc0e3d18  jal         func_38F460
label_3bf978:
    if (ctx->pc == 0x3BF978u) {
        ctx->pc = 0x3BF978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF974u;
        // 0x3bf978: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF97Cu;
        goto label_3bf97c;
    }
    ctx->pc = 0x3BF974u;
    SET_GPR_U32(ctx, 31, 0x3BF97Cu);
    ctx->pc = 0x3BF978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF974u;
    // 0x3bf978: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3BF974u, 0x3BF97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF97Cu;
label_3bf97c:
    // 0x3bf97c: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3bf97cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3bf980:
    // 0x3bf980: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3bf984:
    if (ctx->pc == 0x3BF984u) {
        ctx->pc = 0x3BF984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF980u;
        // 0x3bf984: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF988u;
        goto label_3bf988;
    }
    ctx->pc = 0x3BF980u;
    {
        const bool branch_taken_0x3bf980 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BF984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF980u;
        // 0x3bf984: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bf980) {
            ctx->pc = 0x3BF99Cu;
            goto label_3bf99c;
        }
    }
    ctx->pc = 0x3BF988u;
label_3bf988:
    // 0x3bf988: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3bf988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3bf98c:
    // 0x3bf98c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3bf98cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3bf990:
    // 0x3bf990: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3bf990u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3bf994:
    // 0x3bf994: 0x60f809  jalr        $v1
label_3bf998:
    if (ctx->pc == 0x3BF998u) {
        ctx->pc = 0x3BF998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF994u;
        // 0x3bf998: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF99Cu;
        goto label_3bf99c;
    }
    ctx->pc = 0x3BF994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BF99Cu);
        ctx->pc = 0x3BF998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF994u;
        // 0x3bf998: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BF994u, 0x3BF99Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BF99Cu;
label_3bf99c:
    // 0x3bf99c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3bf99cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3bf9a0:
    // 0x3bf9a0: 0xc0e94f0  jal         func_3A53C0
label_3bf9a4:
    if (ctx->pc == 0x3BF9A4u) {
        ctx->pc = 0x3BF9A8u;
        goto label_3bf9a8;
    }
    ctx->pc = 0x3BF9A0u;
    SET_GPR_U32(ctx, 31, 0x3BF9A8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3BF9A0u, 0x3BF9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF9A8u;
label_3bf9a8:
    // 0x3bf9a8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3bf9a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bf9ac:
    // 0x3bf9ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bf9acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bf9b0:
    // 0x3bf9b0: 0x3e00008  jr          $ra
label_3bf9b4:
    if (ctx->pc == 0x3BF9B4u) {
        ctx->pc = 0x3BF9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF9B0u;
        // 0x3bf9b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF9B8u;
        goto label_3bf9b8;
    }
    ctx->pc = 0x3BF9B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BF9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF9B0u;
        // 0x3bf9b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BF9B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BF9B8u;
label_3bf9b8:
    // 0x3bf9b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bf9b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3bf9bc:
    // 0x3bf9bc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3bf9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3bf9c0:
    // 0x3bf9c0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_3bf9c4:
    if (ctx->pc == 0x3BF9C4u) {
        ctx->pc = 0x3BF9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF9C0u;
        // 0x3bf9c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF9C8u;
        goto label_3bf9c8;
    }
    ctx->pc = 0x3BF9C0u;
    {
        const bool branch_taken_0x3bf9c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BF9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF9C0u;
        // 0x3bf9c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bf9c0) {
            ctx->pc = 0x3BF9E4u;
            goto label_3bf9e4;
        }
    }
    ctx->pc = 0x3BF9C8u;
label_3bf9c8:
    // 0x3bf9c8: 0x8f8249d4  lw          $v0, 0x49D4($gp)
    ctx->pc = 0x3bf9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18900)));
label_3bf9cc:
    // 0x3bf9cc: 0xc0f02a2  jal         func_3C0A88
label_3bf9d0:
    if (ctx->pc == 0x3BF9D0u) {
        ctx->pc = 0x3BF9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF9CCu;
        // 0x3bf9d0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF9D4u;
        goto label_3bf9d4;
    }
    ctx->pc = 0x3BF9CCu;
    SET_GPR_U32(ctx, 31, 0x3BF9D4u);
    ctx->pc = 0x3BF9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF9CCu;
    // 0x3bf9d0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C0A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C0A88u, 0x3BF9CCu, 0x3BF9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF9D4u;
label_3bf9d4:
    // 0x3bf9d4: 0xc0e950e  jal         func_3A5438
label_3bf9d8:
    if (ctx->pc == 0x3BF9D8u) {
        ctx->pc = 0x3BF9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF9D4u;
        // 0x3bf9d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF9DCu;
        goto label_3bf9dc;
    }
    ctx->pc = 0x3BF9D4u;
    SET_GPR_U32(ctx, 31, 0x3BF9DCu);
    ctx->pc = 0x3BF9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF9D4u;
    // 0x3bf9d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3BF9D4u, 0x3BF9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF9DCu;
label_3bf9dc:
    // 0x3bf9dc: 0x10000004  b           . + 4 + (0x4 << 2)
label_3bf9e0:
    if (ctx->pc == 0x3BF9E0u) {
        ctx->pc = 0x3BF9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF9DCu;
        // 0x3bf9e0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF9E4u;
        goto label_3bf9e4;
    }
    ctx->pc = 0x3BF9DCu;
    {
        const bool branch_taken_0x3bf9dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BF9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF9DCu;
        // 0x3bf9e0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bf9dc) {
            ctx->pc = 0x3BF9F0u;
            goto label_3bf9f0;
        }
    }
    ctx->pc = 0x3BF9E4u;
label_3bf9e4:
    // 0x3bf9e4: 0xc0e94f0  jal         func_3A53C0
label_3bf9e8:
    if (ctx->pc == 0x3BF9E8u) {
        ctx->pc = 0x3BF9ECu;
        goto label_3bf9ec;
    }
    ctx->pc = 0x3BF9E4u;
    SET_GPR_U32(ctx, 31, 0x3BF9ECu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3BF9E4u, 0x3BF9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF9ECu;
label_3bf9ec:
    // 0x3bf9ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bf9ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bf9f0:
    // 0x3bf9f0: 0x3e00008  jr          $ra
label_3bf9f4:
    if (ctx->pc == 0x3BF9F4u) {
        ctx->pc = 0x3BF9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF9F0u;
        // 0x3bf9f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF9F8u;
        goto label_3bf9f8;
    }
    ctx->pc = 0x3BF9F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BF9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF9F0u;
        // 0x3bf9f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BF9F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BF9F8u;
label_3bf9f8:
    // 0x3bf9f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bf9f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3bf9fc:
    // 0x3bf9fc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3bf9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3bfa00:
    // 0x3bfa00: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3bfa04:
    if (ctx->pc == 0x3BFA04u) {
        ctx->pc = 0x3BFA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFA00u;
        // 0x3bfa04: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFA08u;
        goto label_3bfa08;
    }
    ctx->pc = 0x3BFA00u;
    {
        const bool branch_taken_0x3bfa00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFA00u;
        // 0x3bfa04: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfa00) {
            ctx->pc = 0x3BFA30u;
            goto label_3bfa30;
        }
    }
    ctx->pc = 0x3BFA08u;
label_3bfa08:
    // 0x3bfa08: 0xc0e94b8  jal         func_3A52E0
label_3bfa0c:
    if (ctx->pc == 0x3BFA0Cu) {
        ctx->pc = 0x3BFA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFA08u;
        // 0x3bfa0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFA10u;
        goto label_3bfa10;
    }
    ctx->pc = 0x3BFA08u;
    SET_GPR_U32(ctx, 31, 0x3BFA10u);
    ctx->pc = 0x3BFA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFA08u;
    // 0x3bfa0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3BFA08u, 0x3BFA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFA10u;
label_3bfa10:
    // 0x3bfa10: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3bfa10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bfa14:
    // 0x3bfa14: 0x8f8249d4  lw          $v0, 0x49D4($gp)
    ctx->pc = 0x3bfa14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18900)));
label_3bfa18:
    // 0x3bfa18: 0xc0f02a6  jal         func_3C0A98
label_3bfa1c:
    if (ctx->pc == 0x3BFA1Cu) {
        ctx->pc = 0x3BFA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFA18u;
        // 0x3bfa1c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFA20u;
        goto label_3bfa20;
    }
    ctx->pc = 0x3BFA18u;
    SET_GPR_U32(ctx, 31, 0x3BFA20u);
    ctx->pc = 0x3BFA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFA18u;
    // 0x3bfa1c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C0A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C0A98u, 0x3BFA18u, 0x3BFA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFA20u;
label_3bfa20:
    // 0x3bfa20: 0xc0efd74  jal         func_3BF5D0
label_3bfa24:
    if (ctx->pc == 0x3BFA24u) {
        ctx->pc = 0x3BFA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFA20u;
        // 0x3bfa24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFA28u;
        goto label_3bfa28;
    }
    ctx->pc = 0x3BFA20u;
    SET_GPR_U32(ctx, 31, 0x3BFA28u);
    ctx->pc = 0x3BFA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFA20u;
    // 0x3bfa24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BF5D0u;
    goto label_3bf5d0;
    ctx->pc = 0x3BFA28u;
label_3bfa28:
    // 0x3bfa28: 0x10000004  b           . + 4 + (0x4 << 2)
label_3bfa2c:
    if (ctx->pc == 0x3BFA2Cu) {
        ctx->pc = 0x3BFA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFA28u;
        // 0x3bfa2c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFA30u;
        goto label_3bfa30;
    }
    ctx->pc = 0x3BFA28u;
    {
        const bool branch_taken_0x3bfa28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFA28u;
        // 0x3bfa2c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfa28) {
            ctx->pc = 0x3BFA3Cu;
            goto label_3bfa3c;
        }
    }
    ctx->pc = 0x3BFA30u;
label_3bfa30:
    // 0x3bfa30: 0xc0e94f0  jal         func_3A53C0
label_3bfa34:
    if (ctx->pc == 0x3BFA34u) {
        ctx->pc = 0x3BFA38u;
        goto label_3bfa38;
    }
    ctx->pc = 0x3BFA30u;
    SET_GPR_U32(ctx, 31, 0x3BFA38u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3BFA30u, 0x3BFA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFA38u;
label_3bfa38:
    // 0x3bfa38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bfa38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bfa3c:
    // 0x3bfa3c: 0x3e00008  jr          $ra
label_3bfa40:
    if (ctx->pc == 0x3BFA40u) {
        ctx->pc = 0x3BFA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFA3Cu;
        // 0x3bfa40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFA44u;
        goto label_3bfa44;
    }
    ctx->pc = 0x3BFA3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BFA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFA3Cu;
        // 0x3bfa40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFA3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BFA44u;
label_3bfa44:
    // 0x3bfa44: 0x0  nop
    ctx->pc = 0x3bfa44u;
    // NOP
label_3bfa48:
    // 0x3bfa48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bfa48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3bfa4c:
    // 0x3bfa4c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3bfa4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3bfa50:
    // 0x3bfa50: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bfa50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3bfa54:
    // 0x3bfa54: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_3bfa58:
    if (ctx->pc == 0x3BFA58u) {
        ctx->pc = 0x3BFA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFA54u;
        // 0x3bfa58: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFA5Cu;
        goto label_3bfa5c;
    }
    ctx->pc = 0x3BFA54u;
    {
        const bool branch_taken_0x3bfa54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFA54u;
        // 0x3bfa58: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfa54) {
            ctx->pc = 0x3BFA9Cu;
            goto label_3bfa9c;
        }
    }
    ctx->pc = 0x3BFA5Cu;
label_3bfa5c:
    // 0x3bfa5c: 0x8f9049d4  lw          $s0, 0x49D4($gp)
    ctx->pc = 0x3bfa5cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18900)));
label_3bfa60:
    // 0x3bfa60: 0xc0e94b8  jal         func_3A52E0
label_3bfa64:
    if (ctx->pc == 0x3BFA64u) {
        ctx->pc = 0x3BFA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFA60u;
        // 0x3bfa64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFA68u;
        goto label_3bfa68;
    }
    ctx->pc = 0x3BFA60u;
    SET_GPR_U32(ctx, 31, 0x3BFA68u);
    ctx->pc = 0x3BFA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFA60u;
    // 0x3bfa64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3BFA60u, 0x3BFA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFA68u;
label_3bfa68:
    // 0x3bfa68: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3bfa68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3bfa6c:
    // 0x3bfa6c: 0xc0f02a6  jal         func_3C0A98
label_3bfa70:
    if (ctx->pc == 0x3BFA70u) {
        ctx->pc = 0x3BFA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFA6Cu;
        // 0x3bfa70: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFA74u;
        goto label_3bfa74;
    }
    ctx->pc = 0x3BFA6Cu;
    SET_GPR_U32(ctx, 31, 0x3BFA74u);
    ctx->pc = 0x3BFA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFA6Cu;
    // 0x3bfa70: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C0A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C0A98u, 0x3BFA6Cu, 0x3BFA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFA74u;
label_3bfa74:
    // 0x3bfa74: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3bfa74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3bfa78:
    // 0x3bfa78: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3bfa78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3bfa7c:
    // 0x3bfa7c: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3bfa7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3bfa80:
    // 0x3bfa80: 0xa0f809  jalr        $a1
label_3bfa84:
    if (ctx->pc == 0x3BFA84u) {
        ctx->pc = 0x3BFA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFA80u;
        // 0x3bfa84: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFA88u;
        goto label_3bfa88;
    }
    ctx->pc = 0x3BFA80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BFA88u);
        ctx->pc = 0x3BFA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFA80u;
        // 0x3bfa84: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFA80u, 0x3BFA88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BFA88u;
label_3bfa88:
    // 0x3bfa88: 0xc0e9520  jal         func_3A5480
label_3bfa8c:
    if (ctx->pc == 0x3BFA8Cu) {
        ctx->pc = 0x3BFA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFA88u;
        // 0x3bfa8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFA90u;
        goto label_3bfa90;
    }
    ctx->pc = 0x3BFA88u;
    SET_GPR_U32(ctx, 31, 0x3BFA90u);
    ctx->pc = 0x3BFA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFA88u;
    // 0x3bfa8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3BFA88u, 0x3BFA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFA90u;
label_3bfa90:
    // 0x3bfa90: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3bfa90u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bfa94:
    // 0x3bfa94: 0x10000003  b           . + 4 + (0x3 << 2)
label_3bfa98:
    if (ctx->pc == 0x3BFA98u) {
        ctx->pc = 0x3BFA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFA94u;
        // 0x3bfa98: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFA9Cu;
        goto label_3bfa9c;
    }
    ctx->pc = 0x3BFA94u;
    {
        const bool branch_taken_0x3bfa94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFA94u;
        // 0x3bfa98: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfa94) {
            ctx->pc = 0x3BFAA4u;
            goto label_3bfaa4;
        }
    }
    ctx->pc = 0x3BFA9Cu;
label_3bfa9c:
    // 0x3bfa9c: 0xc0e94f0  jal         func_3A53C0
label_3bfaa0:
    if (ctx->pc == 0x3BFAA0u) {
        ctx->pc = 0x3BFAA4u;
        goto label_3bfaa4;
    }
    ctx->pc = 0x3BFA9Cu;
    SET_GPR_U32(ctx, 31, 0x3BFAA4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3BFA9Cu, 0x3BFAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFAA4u;
label_3bfaa4:
    // 0x3bfaa4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bfaa4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bfaa8:
    // 0x3bfaa8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3bfaa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3bfaac:
    // 0x3bfaac: 0x3e00008  jr          $ra
label_3bfab0:
    if (ctx->pc == 0x3BFAB0u) {
        ctx->pc = 0x3BFAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFAACu;
        // 0x3bfab0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFAB4u;
        goto label_3bfab4;
    }
    ctx->pc = 0x3BFAACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BFAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFAACu;
        // 0x3bfab0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFAACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BFAB4u;
label_3bfab4:
    // 0x3bfab4: 0x0  nop
    ctx->pc = 0x3bfab4u;
    // NOP
label_3bfab8:
    // 0x3bfab8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3bfab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3bfabc:
    // 0x3bfabc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3bfabcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3bfac0:
    // 0x3bfac0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3bfac4:
    if (ctx->pc == 0x3BFAC4u) {
        ctx->pc = 0x3BFAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFAC0u;
        // 0x3bfac4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFAC8u;
        goto label_3bfac8;
    }
    ctx->pc = 0x3BFAC0u;
    {
        const bool branch_taken_0x3bfac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFAC0u;
        // 0x3bfac4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfac0) {
            ctx->pc = 0x3BFAFCu;
            goto label_3bfafc;
        }
    }
    ctx->pc = 0x3BFAC8u;
label_3bfac8:
    // 0x3bfac8: 0x8f8249d4  lw          $v0, 0x49D4($gp)
    ctx->pc = 0x3bfac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18900)));
label_3bfacc:
    // 0x3bfacc: 0xc0f0a1c  jal         func_3C2870
label_3bfad0:
    if (ctx->pc == 0x3BFAD0u) {
        ctx->pc = 0x3BFAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFACCu;
        // 0x3bfad0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFAD4u;
        goto label_3bfad4;
    }
    ctx->pc = 0x3BFACCu;
    SET_GPR_U32(ctx, 31, 0x3BFAD4u);
    ctx->pc = 0x3BFAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFACCu;
    // 0x3bfad0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2870u, 0x3BFACCu, 0x3BFAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFAD4u;
label_3bfad4:
    // 0x3bfad4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3bfad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3bfad8:
    // 0x3bfad8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3bfad8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3bfadc:
    // 0x3bfadc: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x3bfadcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3bfae0:
    // 0x3bfae0: 0xa0f809  jalr        $a1
label_3bfae4:
    if (ctx->pc == 0x3BFAE4u) {
        ctx->pc = 0x3BFAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFAE0u;
        // 0x3bfae4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFAE8u;
        goto label_3bfae8;
    }
    ctx->pc = 0x3BFAE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BFAE8u);
        ctx->pc = 0x3BFAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFAE0u;
        // 0x3bfae4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFAE0u, 0x3BFAE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BFAE8u;
label_3bfae8:
    // 0x3bfae8: 0xc0e9520  jal         func_3A5480
label_3bfaec:
    if (ctx->pc == 0x3BFAECu) {
        ctx->pc = 0x3BFAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFAE8u;
        // 0x3bfaec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFAF0u;
        goto label_3bfaf0;
    }
    ctx->pc = 0x3BFAE8u;
    SET_GPR_U32(ctx, 31, 0x3BFAF0u);
    ctx->pc = 0x3BFAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFAE8u;
    // 0x3bfaec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3BFAE8u, 0x3BFAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFAF0u;
label_3bfaf0:
    // 0x3bfaf0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3bfaf0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bfaf4:
    // 0x3bfaf4: 0x10000003  b           . + 4 + (0x3 << 2)
label_3bfaf8:
    if (ctx->pc == 0x3BFAF8u) {
        ctx->pc = 0x3BFAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFAF4u;
        // 0x3bfaf8: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFAFCu;
        goto label_3bfafc;
    }
    ctx->pc = 0x3BFAF4u;
    {
        const bool branch_taken_0x3bfaf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFAF4u;
        // 0x3bfaf8: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfaf4) {
            ctx->pc = 0x3BFB04u;
            goto label_3bfb04;
        }
    }
    ctx->pc = 0x3BFAFCu;
label_3bfafc:
    // 0x3bfafc: 0xc0e94f0  jal         func_3A53C0
label_3bfb00:
    if (ctx->pc == 0x3BFB00u) {
        ctx->pc = 0x3BFB04u;
        goto label_3bfb04;
    }
    ctx->pc = 0x3BFAFCu;
    SET_GPR_U32(ctx, 31, 0x3BFB04u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3BFAFCu, 0x3BFB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFB04u;
label_3bfb04:
    // 0x3bfb04: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3bfb04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3bfb08:
    // 0x3bfb08: 0x3e00008  jr          $ra
label_3bfb0c:
    if (ctx->pc == 0x3BFB0Cu) {
        ctx->pc = 0x3BFB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFB08u;
        // 0x3bfb0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFB10u;
        goto label_3bfb10;
    }
    ctx->pc = 0x3BFB08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BFB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFB08u;
        // 0x3bfb0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFB08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BFB10u;
label_3bfb10:
    // 0x3bfb10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bfb10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3bfb14:
    // 0x3bfb14: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3bfb14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3bfb18:
    // 0x3bfb18: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_3bfb1c:
    if (ctx->pc == 0x3BFB1Cu) {
        ctx->pc = 0x3BFB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFB18u;
        // 0x3bfb1c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFB20u;
        goto label_3bfb20;
    }
    ctx->pc = 0x3BFB18u;
    {
        const bool branch_taken_0x3bfb18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFB18u;
        // 0x3bfb1c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfb18) {
            ctx->pc = 0x3BFB50u;
            goto label_3bfb50;
        }
    }
    ctx->pc = 0x3BFB20u;
label_3bfb20:
    // 0x3bfb20: 0x8f8249d4  lw          $v0, 0x49D4($gp)
    ctx->pc = 0x3bfb20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18900)));
label_3bfb24:
    // 0x3bfb24: 0xc0f0a1c  jal         func_3C2870
label_3bfb28:
    if (ctx->pc == 0x3BFB28u) {
        ctx->pc = 0x3BFB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFB24u;
        // 0x3bfb28: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFB2Cu;
        goto label_3bfb2c;
    }
    ctx->pc = 0x3BFB24u;
    SET_GPR_U32(ctx, 31, 0x3BFB2Cu);
    ctx->pc = 0x3BFB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFB24u;
    // 0x3bfb28: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2870u, 0x3BFB24u, 0x3BFB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFB2Cu;
label_3bfb2c:
    // 0x3bfb2c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3bfb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3bfb30:
    // 0x3bfb30: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3bfb30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3bfb34:
    // 0x3bfb34: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x3bfb34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3bfb38:
    // 0x3bfb38: 0xa0f809  jalr        $a1
label_3bfb3c:
    if (ctx->pc == 0x3BFB3Cu) {
        ctx->pc = 0x3BFB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFB38u;
        // 0x3bfb3c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFB40u;
        goto label_3bfb40;
    }
    ctx->pc = 0x3BFB38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BFB40u);
        ctx->pc = 0x3BFB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFB38u;
        // 0x3bfb3c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFB38u, 0x3BFB40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BFB40u;
label_3bfb40:
    // 0x3bfb40: 0xc0e950e  jal         func_3A5438
label_3bfb44:
    if (ctx->pc == 0x3BFB44u) {
        ctx->pc = 0x3BFB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFB40u;
        // 0x3bfb44: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFB48u;
        goto label_3bfb48;
    }
    ctx->pc = 0x3BFB40u;
    SET_GPR_U32(ctx, 31, 0x3BFB48u);
    ctx->pc = 0x3BFB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFB40u;
    // 0x3bfb44: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3BFB40u, 0x3BFB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFB48u;
label_3bfb48:
    // 0x3bfb48: 0x10000004  b           . + 4 + (0x4 << 2)
label_3bfb4c:
    if (ctx->pc == 0x3BFB4Cu) {
        ctx->pc = 0x3BFB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFB48u;
        // 0x3bfb4c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFB50u;
        goto label_3bfb50;
    }
    ctx->pc = 0x3BFB48u;
    {
        const bool branch_taken_0x3bfb48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFB48u;
        // 0x3bfb4c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfb48) {
            ctx->pc = 0x3BFB5Cu;
            goto label_3bfb5c;
        }
    }
    ctx->pc = 0x3BFB50u;
label_3bfb50:
    // 0x3bfb50: 0xc0e94f0  jal         func_3A53C0
label_3bfb54:
    if (ctx->pc == 0x3BFB54u) {
        ctx->pc = 0x3BFB58u;
        goto label_3bfb58;
    }
    ctx->pc = 0x3BFB50u;
    SET_GPR_U32(ctx, 31, 0x3BFB58u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3BFB50u, 0x3BFB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFB58u;
label_3bfb58:
    // 0x3bfb58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bfb58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bfb5c:
    // 0x3bfb5c: 0x3e00008  jr          $ra
label_3bfb60:
    if (ctx->pc == 0x3BFB60u) {
        ctx->pc = 0x3BFB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFB5Cu;
        // 0x3bfb60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFB64u;
        goto label_3bfb64;
    }
    ctx->pc = 0x3BFB5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BFB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFB5Cu;
        // 0x3bfb60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFB5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BFB64u;
label_3bfb64:
    // 0x3bfb64: 0x0  nop
    ctx->pc = 0x3bfb64u;
    // NOP
label_3bfb68:
    // 0x3bfb68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bfb68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3bfb6c:
    // 0x3bfb6c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3bfb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3bfb70:
    // 0x3bfb70: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bfb70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3bfb74:
    // 0x3bfb74: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bfb74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3bfb78:
    // 0x3bfb78: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_3bfb7c:
    if (ctx->pc == 0x3BFB7Cu) {
        ctx->pc = 0x3BFB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFB78u;
        // 0x3bfb7c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFB80u;
        goto label_3bfb80;
    }
    ctx->pc = 0x3BFB78u;
    {
        const bool branch_taken_0x3bfb78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFB78u;
        // 0x3bfb7c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfb78) {
            ctx->pc = 0x3BFBD0u;
            goto label_3bfbd0;
        }
    }
    ctx->pc = 0x3BFB80u;
label_3bfb80:
    // 0x3bfb80: 0x8f9049d4  lw          $s0, 0x49D4($gp)
    ctx->pc = 0x3bfb80u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18900)));
label_3bfb84:
    // 0x3bfb84: 0xc0f0a1c  jal         func_3C2870
label_3bfb88:
    if (ctx->pc == 0x3BFB88u) {
        ctx->pc = 0x3BFB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFB84u;
        // 0x3bfb88: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFB8Cu;
        goto label_3bfb8c;
    }
    ctx->pc = 0x3BFB84u;
    SET_GPR_U32(ctx, 31, 0x3BFB8Cu);
    ctx->pc = 0x3BFB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFB84u;
    // 0x3bfb88: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2870u, 0x3BFB84u, 0x3BFB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFB8Cu;
label_3bfb8c:
    // 0x3bfb8c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3bfb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3bfb90:
    // 0x3bfb90: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3bfb90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3bfb94:
    // 0x3bfb94: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x3bfb94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3bfb98:
    // 0x3bfb98: 0xa0f809  jalr        $a1
label_3bfb9c:
    if (ctx->pc == 0x3BFB9Cu) {
        ctx->pc = 0x3BFB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFB98u;
        // 0x3bfb9c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFBA0u;
        goto label_3bfba0;
    }
    ctx->pc = 0x3BFB98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BFBA0u);
        ctx->pc = 0x3BFB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFB98u;
        // 0x3bfb9c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFB98u, 0x3BFBA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BFBA0u;
label_3bfba0:
    // 0x3bfba0: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3bfba0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3bfba4:
    // 0x3bfba4: 0xc0f0a1c  jal         func_3C2870
label_3bfba8:
    if (ctx->pc == 0x3BFBA8u) {
        ctx->pc = 0x3BFBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFBA4u;
        // 0x3bfba8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFBACu;
        goto label_3bfbac;
    }
    ctx->pc = 0x3BFBA4u;
    SET_GPR_U32(ctx, 31, 0x3BFBACu);
    ctx->pc = 0x3BFBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFBA4u;
    // 0x3bfba8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2870u, 0x3BFBA4u, 0x3BFBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFBACu;
label_3bfbac:
    // 0x3bfbac: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3bfbacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3bfbb0:
    // 0x3bfbb0: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3bfbb0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3bfbb4:
    // 0x3bfbb4: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x3bfbb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3bfbb8:
    // 0x3bfbb8: 0xa0f809  jalr        $a1
label_3bfbbc:
    if (ctx->pc == 0x3BFBBCu) {
        ctx->pc = 0x3BFBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFBB8u;
        // 0x3bfbbc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFBC0u;
        goto label_3bfbc0;
    }
    ctx->pc = 0x3BFBB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BFBC0u);
        ctx->pc = 0x3BFBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFBB8u;
        // 0x3bfbbc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFBB8u, 0x3BFBC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BFBC0u;
label_3bfbc0:
    // 0x3bfbc0: 0xc0e950e  jal         func_3A5438
label_3bfbc4:
    if (ctx->pc == 0x3BFBC4u) {
        ctx->pc = 0x3BFBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFBC0u;
        // 0x3bfbc4: 0x2222023  subu        $a0, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFBC8u;
        goto label_3bfbc8;
    }
    ctx->pc = 0x3BFBC0u;
    SET_GPR_U32(ctx, 31, 0x3BFBC8u);
    ctx->pc = 0x3BFBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFBC0u;
    // 0x3bfbc4: 0x2222023  subu        $a0, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3BFBC0u, 0x3BFBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFBC8u;
label_3bfbc8:
    // 0x3bfbc8: 0x10000004  b           . + 4 + (0x4 << 2)
label_3bfbcc:
    if (ctx->pc == 0x3BFBCCu) {
        ctx->pc = 0x3BFBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFBC8u;
        // 0x3bfbcc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFBD0u;
        goto label_3bfbd0;
    }
    ctx->pc = 0x3BFBC8u;
    {
        const bool branch_taken_0x3bfbc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFBC8u;
        // 0x3bfbcc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfbc8) {
            ctx->pc = 0x3BFBDCu;
            goto label_3bfbdc;
        }
    }
    ctx->pc = 0x3BFBD0u;
label_3bfbd0:
    // 0x3bfbd0: 0xc0e94f0  jal         func_3A53C0
label_3bfbd4:
    if (ctx->pc == 0x3BFBD4u) {
        ctx->pc = 0x3BFBD8u;
        goto label_3bfbd8;
    }
    ctx->pc = 0x3BFBD0u;
    SET_GPR_U32(ctx, 31, 0x3BFBD8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3BFBD0u, 0x3BFBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFBD8u;
label_3bfbd8:
    // 0x3bfbd8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bfbd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bfbdc:
    // 0x3bfbdc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bfbdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bfbe0:
    // 0x3bfbe0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bfbe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bfbe4:
    // 0x3bfbe4: 0x3e00008  jr          $ra
label_3bfbe8:
    if (ctx->pc == 0x3BFBE8u) {
        ctx->pc = 0x3BFBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFBE4u;
        // 0x3bfbe8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFBECu;
        goto label_3bfbec;
    }
    ctx->pc = 0x3BFBE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BFBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFBE4u;
        // 0x3bfbe8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFBE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BFBECu;
label_3bfbec:
    // 0x3bfbec: 0x0  nop
    ctx->pc = 0x3bfbecu;
    // NOP
label_3bfbf0:
    // 0x3bfbf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bfbf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3bfbf4:
    // 0x3bfbf4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3bfbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3bfbf8:
    // 0x3bfbf8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_3bfbfc:
    if (ctx->pc == 0x3BFBFCu) {
        ctx->pc = 0x3BFBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFBF8u;
        // 0x3bfbfc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFC00u;
        goto label_3bfc00;
    }
    ctx->pc = 0x3BFBF8u;
    {
        const bool branch_taken_0x3bfbf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFBF8u;
        // 0x3bfbfc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfbf8) {
            ctx->pc = 0x3BFC30u;
            goto label_3bfc30;
        }
    }
    ctx->pc = 0x3BFC00u;
label_3bfc00:
    // 0x3bfc00: 0x8f8249d4  lw          $v0, 0x49D4($gp)
    ctx->pc = 0x3bfc00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18900)));
label_3bfc04:
    // 0x3bfc04: 0xc0f0a1c  jal         func_3C2870
label_3bfc08:
    if (ctx->pc == 0x3BFC08u) {
        ctx->pc = 0x3BFC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFC04u;
        // 0x3bfc08: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFC0Cu;
        goto label_3bfc0c;
    }
    ctx->pc = 0x3BFC04u;
    SET_GPR_U32(ctx, 31, 0x3BFC0Cu);
    ctx->pc = 0x3BFC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFC04u;
    // 0x3bfc08: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2870u, 0x3BFC04u, 0x3BFC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFC0Cu;
label_3bfc0c:
    // 0x3bfc0c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3bfc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3bfc10:
    // 0x3bfc10: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3bfc10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3bfc14:
    // 0x3bfc14: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x3bfc14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3bfc18:
    // 0x3bfc18: 0xa0f809  jalr        $a1
label_3bfc1c:
    if (ctx->pc == 0x3BFC1Cu) {
        ctx->pc = 0x3BFC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFC18u;
        // 0x3bfc1c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFC20u;
        goto label_3bfc20;
    }
    ctx->pc = 0x3BFC18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BFC20u);
        ctx->pc = 0x3BFC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFC18u;
        // 0x3bfc1c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFC18u, 0x3BFC20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BFC20u;
label_3bfc20:
    // 0x3bfc20: 0xc0e950e  jal         func_3A5438
label_3bfc24:
    if (ctx->pc == 0x3BFC24u) {
        ctx->pc = 0x3BFC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFC20u;
        // 0x3bfc24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFC28u;
        goto label_3bfc28;
    }
    ctx->pc = 0x3BFC20u;
    SET_GPR_U32(ctx, 31, 0x3BFC28u);
    ctx->pc = 0x3BFC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFC20u;
    // 0x3bfc24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3BFC20u, 0x3BFC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFC28u;
label_3bfc28:
    // 0x3bfc28: 0x10000004  b           . + 4 + (0x4 << 2)
label_3bfc2c:
    if (ctx->pc == 0x3BFC2Cu) {
        ctx->pc = 0x3BFC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFC28u;
        // 0x3bfc2c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFC30u;
        goto label_3bfc30;
    }
    ctx->pc = 0x3BFC28u;
    {
        const bool branch_taken_0x3bfc28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFC28u;
        // 0x3bfc2c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfc28) {
            ctx->pc = 0x3BFC3Cu;
            goto label_3bfc3c;
        }
    }
    ctx->pc = 0x3BFC30u;
label_3bfc30:
    // 0x3bfc30: 0xc0e94f0  jal         func_3A53C0
label_3bfc34:
    if (ctx->pc == 0x3BFC34u) {
        ctx->pc = 0x3BFC38u;
        goto label_3bfc38;
    }
    ctx->pc = 0x3BFC30u;
    SET_GPR_U32(ctx, 31, 0x3BFC38u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3BFC30u, 0x3BFC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFC38u;
label_3bfc38:
    // 0x3bfc38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bfc38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bfc3c:
    // 0x3bfc3c: 0x3e00008  jr          $ra
label_3bfc40:
    if (ctx->pc == 0x3BFC40u) {
        ctx->pc = 0x3BFC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFC3Cu;
        // 0x3bfc40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFC44u;
        goto label_3bfc44;
    }
    ctx->pc = 0x3BFC3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BFC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFC3Cu;
        // 0x3bfc40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFC3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BFC44u;
label_3bfc44:
    // 0x3bfc44: 0x0  nop
    ctx->pc = 0x3bfc44u;
    // NOP
label_3bfc48:
    // 0x3bfc48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3bfc48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3bfc4c:
    // 0x3bfc4c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3bfc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3bfc50:
    // 0x3bfc50: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3bfc50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3bfc54:
    // 0x3bfc54: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3bfc58:
    if (ctx->pc == 0x3BFC58u) {
        ctx->pc = 0x3BFC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFC54u;
        // 0x3bfc58: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFC5Cu;
        goto label_3bfc5c;
    }
    ctx->pc = 0x3BFC54u;
    {
        const bool branch_taken_0x3bfc54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFC54u;
        // 0x3bfc58: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfc54) {
            ctx->pc = 0x3BFC84u;
            goto label_3bfc84;
        }
    }
    ctx->pc = 0x3BFC5Cu;
label_3bfc5c:
    // 0x3bfc5c: 0xc0e94b8  jal         func_3A52E0
label_3bfc60:
    if (ctx->pc == 0x3BFC60u) {
        ctx->pc = 0x3BFC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFC5Cu;
        // 0x3bfc60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFC64u;
        goto label_3bfc64;
    }
    ctx->pc = 0x3BFC5Cu;
    SET_GPR_U32(ctx, 31, 0x3BFC64u);
    ctx->pc = 0x3BFC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFC5Cu;
    // 0x3bfc60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3BFC5Cu, 0x3BFC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFC64u;
label_3bfc64:
    // 0x3bfc64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3bfc64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bfc68:
    // 0x3bfc68: 0xc0e94b8  jal         func_3A52E0
label_3bfc6c:
    if (ctx->pc == 0x3BFC6Cu) {
        ctx->pc = 0x3BFC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFC68u;
        // 0x3bfc6c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFC70u;
        goto label_3bfc70;
    }
    ctx->pc = 0x3BFC68u;
    SET_GPR_U32(ctx, 31, 0x3BFC70u);
    ctx->pc = 0x3BFC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFC68u;
    // 0x3bfc6c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3BFC68u, 0x3BFC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFC70u;
label_3bfc70:
    // 0x3bfc70: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3bfc70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bfc74:
    // 0x3bfc74: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3bfc74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bfc78:
    // 0x3bfc78: 0x8f8249d4  lw          $v0, 0x49D4($gp)
    ctx->pc = 0x3bfc78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18900)));
label_3bfc7c:
    // 0x3bfc7c: 0xc0f01e2  jal         func_3C0788
label_3bfc80:
    if (ctx->pc == 0x3BFC80u) {
        ctx->pc = 0x3BFC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFC7Cu;
        // 0x3bfc80: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFC84u;
        goto label_3bfc84;
    }
    ctx->pc = 0x3BFC7Cu;
    SET_GPR_U32(ctx, 31, 0x3BFC84u);
    ctx->pc = 0x3BFC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFC7Cu;
    // 0x3bfc80: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C0788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C0788u, 0x3BFC7Cu, 0x3BFC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFC84u;
label_3bfc84:
    // 0x3bfc84: 0xc0e94f0  jal         func_3A53C0
label_3bfc88:
    if (ctx->pc == 0x3BFC88u) {
        ctx->pc = 0x3BFC8Cu;
        goto label_3bfc8c;
    }
    ctx->pc = 0x3BFC84u;
    SET_GPR_U32(ctx, 31, 0x3BFC8Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3BFC84u, 0x3BFC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFC8Cu;
label_3bfc8c:
    // 0x3bfc8c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3bfc8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bfc90:
    // 0x3bfc90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bfc90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bfc94:
    // 0x3bfc94: 0x3e00008  jr          $ra
label_3bfc98:
    if (ctx->pc == 0x3BFC98u) {
        ctx->pc = 0x3BFC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFC94u;
        // 0x3bfc98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFC9Cu;
        goto label_3bfc9c;
    }
    ctx->pc = 0x3BFC94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BFC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFC94u;
        // 0x3bfc98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFC94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BFC9Cu;
label_3bfc9c:
    // 0x3bfc9c: 0x0  nop
    ctx->pc = 0x3bfc9cu;
    // NOP
label_3bfca0:
    // 0x3bfca0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bfca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3bfca4:
    // 0x3bfca4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3bfca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3bfca8:
    // 0x3bfca8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3bfcac:
    if (ctx->pc == 0x3BFCACu) {
        ctx->pc = 0x3BFCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFCA8u;
        // 0x3bfcac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFCB0u;
        goto label_3bfcb0;
    }
    ctx->pc = 0x3BFCA8u;
    {
        const bool branch_taken_0x3bfca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFCA8u;
        // 0x3bfcac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfca8) {
            ctx->pc = 0x3BFCC8u;
            goto label_3bfcc8;
        }
    }
    ctx->pc = 0x3BFCB0u;
label_3bfcb0:
    // 0x3bfcb0: 0xc0e94b8  jal         func_3A52E0
label_3bfcb4:
    if (ctx->pc == 0x3BFCB4u) {
        ctx->pc = 0x3BFCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFCB0u;
        // 0x3bfcb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFCB8u;
        goto label_3bfcb8;
    }
    ctx->pc = 0x3BFCB0u;
    SET_GPR_U32(ctx, 31, 0x3BFCB8u);
    ctx->pc = 0x3BFCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFCB0u;
    // 0x3bfcb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3BFCB0u, 0x3BFCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFCB8u;
label_3bfcb8:
    // 0x3bfcb8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3bfcb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bfcbc:
    // 0x3bfcbc: 0x8f8249d4  lw          $v0, 0x49D4($gp)
    ctx->pc = 0x3bfcbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18900)));
label_3bfcc0:
    // 0x3bfcc0: 0xc0f0200  jal         func_3C0800
label_3bfcc4:
    if (ctx->pc == 0x3BFCC4u) {
        ctx->pc = 0x3BFCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFCC0u;
        // 0x3bfcc4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFCC8u;
        goto label_3bfcc8;
    }
    ctx->pc = 0x3BFCC0u;
    SET_GPR_U32(ctx, 31, 0x3BFCC8u);
    ctx->pc = 0x3BFCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFCC0u;
    // 0x3bfcc4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C0800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C0800u, 0x3BFCC0u, 0x3BFCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFCC8u;
label_3bfcc8:
    // 0x3bfcc8: 0xc0e94f0  jal         func_3A53C0
label_3bfccc:
    if (ctx->pc == 0x3BFCCCu) {
        ctx->pc = 0x3BFCD0u;
        goto label_3bfcd0;
    }
    ctx->pc = 0x3BFCC8u;
    SET_GPR_U32(ctx, 31, 0x3BFCD0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3BFCC8u, 0x3BFCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFCD0u;
label_3bfcd0:
    // 0x3bfcd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bfcd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bfcd4:
    // 0x3bfcd4: 0x3e00008  jr          $ra
label_3bfcd8:
    if (ctx->pc == 0x3BFCD8u) {
        ctx->pc = 0x3BFCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFCD4u;
        // 0x3bfcd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFCDCu;
        goto label_3bfcdc;
    }
    ctx->pc = 0x3BFCD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BFCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFCD4u;
        // 0x3bfcd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFCD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BFCDCu;
label_3bfcdc:
    // 0x3bfcdc: 0x0  nop
    ctx->pc = 0x3bfcdcu;
    // NOP
label_3bfce0:
    // 0x3bfce0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3bfce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3bfce4:
    // 0x3bfce4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3bfce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3bfce8:
    // 0x3bfce8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3bfce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3bfcec:
    // 0x3bfcec: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3bfcf0:
    if (ctx->pc == 0x3BFCF0u) {
        ctx->pc = 0x3BFCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFCECu;
        // 0x3bfcf0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFCF4u;
        goto label_3bfcf4;
    }
    ctx->pc = 0x3BFCECu;
    {
        const bool branch_taken_0x3bfcec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFCECu;
        // 0x3bfcf0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfcec) {
            ctx->pc = 0x3BFD1Cu;
            goto label_3bfd1c;
        }
    }
    ctx->pc = 0x3BFCF4u;
label_3bfcf4:
    // 0x3bfcf4: 0xc0e94b8  jal         func_3A52E0
label_3bfcf8:
    if (ctx->pc == 0x3BFCF8u) {
        ctx->pc = 0x3BFCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFCF4u;
        // 0x3bfcf8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFCFCu;
        goto label_3bfcfc;
    }
    ctx->pc = 0x3BFCF4u;
    SET_GPR_U32(ctx, 31, 0x3BFCFCu);
    ctx->pc = 0x3BFCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFCF4u;
    // 0x3bfcf8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3BFCF4u, 0x3BFCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFCFCu;
label_3bfcfc:
    // 0x3bfcfc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3bfcfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bfd00:
    // 0x3bfd00: 0xc0e94d2  jal         func_3A5348
label_3bfd04:
    if (ctx->pc == 0x3BFD04u) {
        ctx->pc = 0x3BFD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFD00u;
        // 0x3bfd04: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFD08u;
        goto label_3bfd08;
    }
    ctx->pc = 0x3BFD00u;
    SET_GPR_U32(ctx, 31, 0x3BFD08u);
    ctx->pc = 0x3BFD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFD00u;
    // 0x3bfd04: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3BFD00u, 0x3BFD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFD08u;
label_3bfd08:
    // 0x3bfd08: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3bfd08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bfd0c:
    // 0x3bfd0c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3bfd0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bfd10:
    // 0x3bfd10: 0x8f8249d4  lw          $v0, 0x49D4($gp)
    ctx->pc = 0x3bfd10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18900)));
label_3bfd14:
    // 0x3bfd14: 0xc0f023c  jal         func_3C08F0
label_3bfd18:
    if (ctx->pc == 0x3BFD18u) {
        ctx->pc = 0x3BFD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFD14u;
        // 0x3bfd18: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFD1Cu;
        goto label_3bfd1c;
    }
    ctx->pc = 0x3BFD14u;
    SET_GPR_U32(ctx, 31, 0x3BFD1Cu);
    ctx->pc = 0x3BFD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFD14u;
    // 0x3bfd18: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C08F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C08F0u, 0x3BFD14u, 0x3BFD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFD1Cu;
label_3bfd1c:
    // 0x3bfd1c: 0xc0e94f0  jal         func_3A53C0
label_3bfd20:
    if (ctx->pc == 0x3BFD20u) {
        ctx->pc = 0x3BFD24u;
        goto label_3bfd24;
    }
    ctx->pc = 0x3BFD1Cu;
    SET_GPR_U32(ctx, 31, 0x3BFD24u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3BFD1Cu, 0x3BFD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFD24u;
label_3bfd24:
    // 0x3bfd24: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3bfd24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bfd28:
    // 0x3bfd28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bfd28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bfd2c:
    // 0x3bfd2c: 0x3e00008  jr          $ra
label_3bfd30:
    if (ctx->pc == 0x3BFD30u) {
        ctx->pc = 0x3BFD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFD2Cu;
        // 0x3bfd30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFD34u;
        goto label_3bfd34;
    }
    ctx->pc = 0x3BFD2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BFD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFD2Cu;
        // 0x3bfd30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFD2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BFD34u;
label_3bfd34:
    // 0x3bfd34: 0x0  nop
    ctx->pc = 0x3bfd34u;
    // NOP
label_3bfd38:
    // 0x3bfd38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3bfd38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3bfd3c:
    // 0x3bfd3c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3bfd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3bfd40:
    // 0x3bfd40: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3bfd40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3bfd44:
    // 0x3bfd44: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3bfd48:
    if (ctx->pc == 0x3BFD48u) {
        ctx->pc = 0x3BFD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFD44u;
        // 0x3bfd48: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFD4Cu;
        goto label_3bfd4c;
    }
    ctx->pc = 0x3BFD44u;
    {
        const bool branch_taken_0x3bfd44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFD44u;
        // 0x3bfd48: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfd44) {
            ctx->pc = 0x3BFD74u;
            goto label_3bfd74;
        }
    }
    ctx->pc = 0x3BFD4Cu;
label_3bfd4c:
    // 0x3bfd4c: 0xc0e94b8  jal         func_3A52E0
label_3bfd50:
    if (ctx->pc == 0x3BFD50u) {
        ctx->pc = 0x3BFD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFD4Cu;
        // 0x3bfd50: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFD54u;
        goto label_3bfd54;
    }
    ctx->pc = 0x3BFD4Cu;
    SET_GPR_U32(ctx, 31, 0x3BFD54u);
    ctx->pc = 0x3BFD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFD4Cu;
    // 0x3bfd50: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3BFD4Cu, 0x3BFD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFD54u;
label_3bfd54:
    // 0x3bfd54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3bfd54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bfd58:
    // 0x3bfd58: 0xc0e94c8  jal         func_3A5320
label_3bfd5c:
    if (ctx->pc == 0x3BFD5Cu) {
        ctx->pc = 0x3BFD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFD58u;
        // 0x3bfd5c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFD60u;
        goto label_3bfd60;
    }
    ctx->pc = 0x3BFD58u;
    SET_GPR_U32(ctx, 31, 0x3BFD60u);
    ctx->pc = 0x3BFD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFD58u;
    // 0x3bfd5c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5320u, 0x3BFD58u, 0x3BFD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFD60u;
label_3bfd60:
    // 0x3bfd60: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x3bfd60u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_3bfd64:
    // 0x3bfd64: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3bfd64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bfd68:
    // 0x3bfd68: 0x8f8249d4  lw          $v0, 0x49D4($gp)
    ctx->pc = 0x3bfd68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18900)));
label_3bfd6c:
    // 0x3bfd6c: 0xc0f021c  jal         func_3C0870
label_3bfd70:
    if (ctx->pc == 0x3BFD70u) {
        ctx->pc = 0x3BFD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFD6Cu;
        // 0x3bfd70: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFD74u;
        goto label_3bfd74;
    }
    ctx->pc = 0x3BFD6Cu;
    SET_GPR_U32(ctx, 31, 0x3BFD74u);
    ctx->pc = 0x3BFD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFD6Cu;
    // 0x3bfd70: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C0870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C0870u, 0x3BFD6Cu, 0x3BFD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFD74u;
label_3bfd74:
    // 0x3bfd74: 0xc0e94f0  jal         func_3A53C0
label_3bfd78:
    if (ctx->pc == 0x3BFD78u) {
        ctx->pc = 0x3BFD7Cu;
        goto label_3bfd7c;
    }
    ctx->pc = 0x3BFD74u;
    SET_GPR_U32(ctx, 31, 0x3BFD7Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3BFD74u, 0x3BFD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFD7Cu;
label_3bfd7c:
    // 0x3bfd7c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3bfd7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bfd80:
    // 0x3bfd80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bfd80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bfd84:
    // 0x3bfd84: 0x3e00008  jr          $ra
label_3bfd88:
    if (ctx->pc == 0x3BFD88u) {
        ctx->pc = 0x3BFD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFD84u;
        // 0x3bfd88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFD8Cu;
        goto label_3bfd8c;
    }
    ctx->pc = 0x3BFD84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BFD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFD84u;
        // 0x3bfd88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFD84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BFD8Cu;
label_3bfd8c:
    // 0x3bfd8c: 0x0  nop
    ctx->pc = 0x3bfd8cu;
    // NOP
label_3bfd90:
    // 0x3bfd90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bfd90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3bfd94:
    // 0x3bfd94: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3bfd94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3bfd98:
    // 0x3bfd98: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_3bfd9c:
    if (ctx->pc == 0x3BFD9Cu) {
        ctx->pc = 0x3BFD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFD98u;
        // 0x3bfd9c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFDA0u;
        goto label_3bfda0;
    }
    ctx->pc = 0x3BFD98u;
    {
        const bool branch_taken_0x3bfd98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFD98u;
        // 0x3bfd9c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfd98) {
            ctx->pc = 0x3BFDD0u;
            goto label_3bfdd0;
        }
    }
    ctx->pc = 0x3BFDA0u;
label_3bfda0:
    // 0x3bfda0: 0x8f8249d4  lw          $v0, 0x49D4($gp)
    ctx->pc = 0x3bfda0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18900)));
label_3bfda4:
    // 0x3bfda4: 0xc0f0a1c  jal         func_3C2870
label_3bfda8:
    if (ctx->pc == 0x3BFDA8u) {
        ctx->pc = 0x3BFDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFDA4u;
        // 0x3bfda8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFDACu;
        goto label_3bfdac;
    }
    ctx->pc = 0x3BFDA4u;
    SET_GPR_U32(ctx, 31, 0x3BFDACu);
    ctx->pc = 0x3BFDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFDA4u;
    // 0x3bfda8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2870u, 0x3BFDA4u, 0x3BFDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFDACu;
label_3bfdac:
    // 0x3bfdac: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3bfdacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3bfdb0:
    // 0x3bfdb0: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x3bfdb0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_3bfdb4:
    // 0x3bfdb4: 0x8c650074  lw          $a1, 0x74($v1)
    ctx->pc = 0x3bfdb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_3bfdb8:
    // 0x3bfdb8: 0xa0f809  jalr        $a1
label_3bfdbc:
    if (ctx->pc == 0x3BFDBCu) {
        ctx->pc = 0x3BFDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFDB8u;
        // 0x3bfdbc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFDC0u;
        goto label_3bfdc0;
    }
    ctx->pc = 0x3BFDB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BFDC0u);
        ctx->pc = 0x3BFDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFDB8u;
        // 0x3bfdbc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFDB8u, 0x3BFDC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BFDC0u;
label_3bfdc0:
    // 0x3bfdc0: 0xc0e9516  jal         func_3A5458
label_3bfdc4:
    if (ctx->pc == 0x3BFDC4u) {
        ctx->pc = 0x3BFDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFDC0u;
        // 0x3bfdc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFDC8u;
        goto label_3bfdc8;
    }
    ctx->pc = 0x3BFDC0u;
    SET_GPR_U32(ctx, 31, 0x3BFDC8u);
    ctx->pc = 0x3BFDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFDC0u;
    // 0x3bfdc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3BFDC0u, 0x3BFDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFDC8u;
label_3bfdc8:
    // 0x3bfdc8: 0x10000004  b           . + 4 + (0x4 << 2)
label_3bfdcc:
    if (ctx->pc == 0x3BFDCCu) {
        ctx->pc = 0x3BFDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFDC8u;
        // 0x3bfdcc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFDD0u;
        goto label_3bfdd0;
    }
    ctx->pc = 0x3BFDC8u;
    {
        const bool branch_taken_0x3bfdc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFDC8u;
        // 0x3bfdcc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfdc8) {
            ctx->pc = 0x3BFDDCu;
            goto label_3bfddc;
        }
    }
    ctx->pc = 0x3BFDD0u;
label_3bfdd0:
    // 0x3bfdd0: 0xc0e94f0  jal         func_3A53C0
label_3bfdd4:
    if (ctx->pc == 0x3BFDD4u) {
        ctx->pc = 0x3BFDD8u;
        goto label_3bfdd8;
    }
    ctx->pc = 0x3BFDD0u;
    SET_GPR_U32(ctx, 31, 0x3BFDD8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3BFDD0u, 0x3BFDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFDD8u;
label_3bfdd8:
    // 0x3bfdd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bfdd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bfddc:
    // 0x3bfddc: 0x3e00008  jr          $ra
label_3bfde0:
    if (ctx->pc == 0x3BFDE0u) {
        ctx->pc = 0x3BFDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFDDCu;
        // 0x3bfde0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFDE4u;
        goto label_3bfde4;
    }
    ctx->pc = 0x3BFDDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BFDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFDDCu;
        // 0x3bfde0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFDDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BFDE4u;
label_3bfde4:
    // 0x3bfde4: 0x0  nop
    ctx->pc = 0x3bfde4u;
    // NOP
label_3bfde8:
    // 0x3bfde8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bfde8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3bfdec:
    // 0x3bfdec: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3bfdecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3bfdf0:
    // 0x3bfdf0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bfdf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3bfdf4:
    // 0x3bfdf4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bfdf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3bfdf8:
    // 0x3bfdf8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3bfdfc:
    if (ctx->pc == 0x3BFDFCu) {
        ctx->pc = 0x3BFDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFDF8u;
        // 0x3bfdfc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFE00u;
        goto label_3bfe00;
    }
    ctx->pc = 0x3BFDF8u;
    {
        const bool branch_taken_0x3bfdf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3BFDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFDF8u;
        // 0x3bfdfc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfdf8) {
            ctx->pc = 0x3BFE10u;
            goto label_3bfe10;
        }
    }
    ctx->pc = 0x3BFE00u;
label_3bfe00:
    // 0x3bfe00: 0xc0e94f0  jal         func_3A53C0
label_3bfe04:
    if (ctx->pc == 0x3BFE04u) {
        ctx->pc = 0x3BFE08u;
        goto label_3bfe08;
    }
    ctx->pc = 0x3BFE00u;
    SET_GPR_U32(ctx, 31, 0x3BFE08u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3BFE00u, 0x3BFE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFE08u;
label_3bfe08:
    // 0x3bfe08: 0x10000027  b           . + 4 + (0x27 << 2)
label_3bfe0c:
    if (ctx->pc == 0x3BFE0Cu) {
        ctx->pc = 0x3BFE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFE08u;
        // 0x3bfe0c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFE10u;
        goto label_3bfe10;
    }
    ctx->pc = 0x3BFE08u;
    {
        const bool branch_taken_0x3bfe08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFE08u;
        // 0x3bfe0c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfe08) {
            ctx->pc = 0x3BFEA8u;
            goto label_3bfea8;
        }
    }
    ctx->pc = 0x3BFE10u;
label_3bfe10:
    // 0x3bfe10: 0xc0e94b8  jal         func_3A52E0
label_3bfe14:
    if (ctx->pc == 0x3BFE14u) {
        ctx->pc = 0x3BFE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFE10u;
        // 0x3bfe14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFE18u;
        goto label_3bfe18;
    }
    ctx->pc = 0x3BFE10u;
    SET_GPR_U32(ctx, 31, 0x3BFE18u);
    ctx->pc = 0x3BFE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFE10u;
    // 0x3bfe14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3BFE10u, 0x3BFE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFE18u;
label_3bfe18:
    // 0x3bfe18: 0x8f9149d4  lw          $s1, 0x49D4($gp)
    ctx->pc = 0x3bfe18u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18900)));
label_3bfe1c:
    // 0x3bfe1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3bfe1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bfe20:
    // 0x3bfe20: 0xc0f0a1c  jal         func_3C2870
label_3bfe24:
    if (ctx->pc == 0x3BFE24u) {
        ctx->pc = 0x3BFE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFE20u;
        // 0x3bfe24: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFE28u;
        goto label_3bfe28;
    }
    ctx->pc = 0x3BFE20u;
    SET_GPR_U32(ctx, 31, 0x3BFE28u);
    ctx->pc = 0x3BFE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFE20u;
    // 0x3bfe24: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2870u, 0x3BFE20u, 0x3BFE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFE28u;
label_3bfe28:
    // 0x3bfe28: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3bfe28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3bfe2c:
    // 0x3bfe2c: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x3bfe2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_3bfe30:
    // 0x3bfe30: 0x8c650074  lw          $a1, 0x74($v1)
    ctx->pc = 0x3bfe30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_3bfe34:
    // 0x3bfe34: 0xa0f809  jalr        $a1
label_3bfe38:
    if (ctx->pc == 0x3BFE38u) {
        ctx->pc = 0x3BFE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFE34u;
        // 0x3bfe38: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFE3Cu;
        goto label_3bfe3c;
    }
    ctx->pc = 0x3BFE34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BFE3Cu);
        ctx->pc = 0x3BFE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFE34u;
        // 0x3bfe38: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFE34u, 0x3BFE3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BFE3Cu;
label_3bfe3c:
    // 0x3bfe3c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3bfe3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bfe40:
    // 0x3bfe40: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x3bfe40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_3bfe44:
    // 0x3bfe44: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_3bfe48:
    if (ctx->pc == 0x3BFE48u) {
        ctx->pc = 0x3BFE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFE44u;
        // 0x3bfe48: 0x3c020019  lui         $v0, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFE4Cu;
        goto label_3bfe4c;
    }
    ctx->pc = 0x3BFE44u;
    {
        const bool branch_taken_0x3bfe44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFE44u;
        // 0x3bfe48: 0x3c020019  lui         $v0, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfe44) {
            ctx->pc = 0x3BFE8Cu;
            goto label_3bfe8c;
        }
    }
    ctx->pc = 0x3BFE4Cu;
label_3bfe4c:
    // 0x3bfe4c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x3bfe4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_3bfe50:
    // 0x3bfe50: 0x244297c0  addiu       $v0, $v0, -0x6840
    ctx->pc = 0x3bfe50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940608));
label_3bfe54:
    // 0x3bfe54: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3bfe54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3bfe58:
    // 0x3bfe58: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3bfe58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3bfe5c:
    // 0x3bfe5c: 0x800008  jr          $a0
label_3bfe60:
    if (ctx->pc == 0x3BFE60u) {
        ctx->pc = 0x3BFE64u;
        goto label_3bfe64;
    }
    ctx->pc = 0x3BFE5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3BFE64u: goto label_3bfe64;
            case 0x3BFE6Cu: goto label_3bfe6c;
            case 0x3BFE74u: goto label_3bfe74;
            case 0x3BFE84u: goto label_3bfe84;
            case 0x3BFE8Cu: goto label_3bfe8c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFE5Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3BFE64u;
label_3bfe64:
    // 0x3bfe64: 0x1000000a  b           . + 4 + (0xA << 2)
label_3bfe68:
    if (ctx->pc == 0x3BFE68u) {
        ctx->pc = 0x3BFE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFE64u;
        // 0x3bfe68: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFE6Cu;
        goto label_3bfe6c;
    }
    ctx->pc = 0x3BFE64u;
    {
        const bool branch_taken_0x3bfe64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFE64u;
        // 0x3bfe68: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfe64) {
            ctx->pc = 0x3BFE90u;
            goto label_3bfe90;
        }
    }
    ctx->pc = 0x3BFE6Cu;
label_3bfe6c:
    // 0x3bfe6c: 0x10000008  b           . + 4 + (0x8 << 2)
label_3bfe70:
    if (ctx->pc == 0x3BFE70u) {
        ctx->pc = 0x3BFE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFE6Cu;
        // 0x3bfe70: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFE74u;
        goto label_3bfe74;
    }
    ctx->pc = 0x3BFE6Cu;
    {
        const bool branch_taken_0x3bfe6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFE6Cu;
        // 0x3bfe70: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfe6c) {
            ctx->pc = 0x3BFE90u;
            goto label_3bfe90;
        }
    }
    ctx->pc = 0x3BFE74u;
label_3bfe74:
    // 0x3bfe74: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3bfe74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3bfe78:
    // 0x3bfe78: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3bfe78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3bfe7c:
    // 0x3bfe7c: 0x10000004  b           . + 4 + (0x4 << 2)
label_3bfe80:
    if (ctx->pc == 0x3BFE80u) {
        ctx->pc = 0x3BFE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFE7Cu;
        // 0x3bfe80: 0x46280b  movn        $a1, $v0, $a2 (Delay Slot)
        if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFE84u;
        goto label_3bfe84;
    }
    ctx->pc = 0x3BFE7Cu;
    {
        const bool branch_taken_0x3bfe7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFE7Cu;
        // 0x3bfe80: 0x46280b  movn        $a1, $v0, $a2 (Delay Slot)
        if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfe7c) {
            ctx->pc = 0x3BFE90u;
            goto label_3bfe90;
        }
    }
    ctx->pc = 0x3BFE84u;
label_3bfe84:
    // 0x3bfe84: 0x10000002  b           . + 4 + (0x2 << 2)
label_3bfe88:
    if (ctx->pc == 0x3BFE88u) {
        ctx->pc = 0x3BFE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFE84u;
        // 0x3bfe88: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFE8Cu;
        goto label_3bfe8c;
    }
    ctx->pc = 0x3BFE84u;
    {
        const bool branch_taken_0x3bfe84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFE84u;
        // 0x3bfe88: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfe84) {
            ctx->pc = 0x3BFE90u;
            goto label_3bfe90;
        }
    }
    ctx->pc = 0x3BFE8Cu;
label_3bfe8c:
    // 0x3bfe8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bfe8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bfe90:
    // 0x3bfe90: 0xc0f0266  jal         func_3C0998
label_3bfe94:
    if (ctx->pc == 0x3BFE94u) {
        ctx->pc = 0x3BFE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFE90u;
        // 0x3bfe94: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFE98u;
        goto label_3bfe98;
    }
    ctx->pc = 0x3BFE90u;
    SET_GPR_U32(ctx, 31, 0x3BFE98u);
    ctx->pc = 0x3BFE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFE90u;
    // 0x3bfe94: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C0998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C0998u, 0x3BFE90u, 0x3BFE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFE98u;
label_3bfe98:
    // 0x3bfe98: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x3bfe98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_3bfe9c:
    // 0x3bfe9c: 0xc0e9506  jal         func_3A5418
label_3bfea0:
    if (ctx->pc == 0x3BFEA0u) {
        ctx->pc = 0x3BFEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFE9Cu;
        // 0x3bfea0: 0x22603  sra         $a0, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFEA4u;
        goto label_3bfea4;
    }
    ctx->pc = 0x3BFE9Cu;
    SET_GPR_U32(ctx, 31, 0x3BFEA4u);
    ctx->pc = 0x3BFEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFE9Cu;
    // 0x3bfea0: 0x22603  sra         $a0, $v0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3BFE9Cu, 0x3BFEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFEA4u;
label_3bfea4:
    // 0x3bfea4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bfea4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bfea8:
    // 0x3bfea8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bfea8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bfeac:
    // 0x3bfeac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bfeacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bfeb0:
    // 0x3bfeb0: 0x3e00008  jr          $ra
label_3bfeb4:
    if (ctx->pc == 0x3BFEB4u) {
        ctx->pc = 0x3BFEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFEB0u;
        // 0x3bfeb4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFEB8u;
        goto label_3bfeb8;
    }
    ctx->pc = 0x3BFEB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BFEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFEB0u;
        // 0x3bfeb4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFEB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BFEB8u;
label_3bfeb8:
    // 0x3bfeb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bfeb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3bfebc:
    // 0x3bfebc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3bfebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3bfec0:
    // 0x3bfec0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_3bfec4:
    if (ctx->pc == 0x3BFEC4u) {
        ctx->pc = 0x3BFEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFEC0u;
        // 0x3bfec4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFEC8u;
        goto label_3bfec8;
    }
    ctx->pc = 0x3BFEC0u;
    {
        const bool branch_taken_0x3bfec0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFEC0u;
        // 0x3bfec4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfec0) {
            ctx->pc = 0x3BFEDCu;
            goto label_3bfedc;
        }
    }
    ctx->pc = 0x3BFEC8u;
label_3bfec8:
    // 0x3bfec8: 0xc0e94d2  jal         func_3A5348
label_3bfecc:
    if (ctx->pc == 0x3BFECCu) {
        ctx->pc = 0x3BFECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFEC8u;
        // 0x3bfecc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFED0u;
        goto label_3bfed0;
    }
    ctx->pc = 0x3BFEC8u;
    SET_GPR_U32(ctx, 31, 0x3BFED0u);
    ctx->pc = 0x3BFECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFEC8u;
    // 0x3bfecc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3BFEC8u, 0x3BFED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFED0u;
label_3bfed0:
    // 0x3bfed0: 0x8f8449d4  lw          $a0, 0x49D4($gp)
    ctx->pc = 0x3bfed0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18900)));
label_3bfed4:
    // 0x3bfed4: 0xc0f0956  jal         func_3C2558
label_3bfed8:
    if (ctx->pc == 0x3BFED8u) {
        ctx->pc = 0x3BFED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFED4u;
        // 0x3bfed8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFEDCu;
        goto label_3bfedc;
    }
    ctx->pc = 0x3BFED4u;
    SET_GPR_U32(ctx, 31, 0x3BFEDCu);
    ctx->pc = 0x3BFED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFED4u;
    // 0x3bfed8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2558u, 0x3BFED4u, 0x3BFEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFEDCu;
label_3bfedc:
    // 0x3bfedc: 0xc0e94f0  jal         func_3A53C0
label_3bfee0:
    if (ctx->pc == 0x3BFEE0u) {
        ctx->pc = 0x3BFEE4u;
        goto label_3bfee4;
    }
    ctx->pc = 0x3BFEDCu;
    SET_GPR_U32(ctx, 31, 0x3BFEE4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3BFEDCu, 0x3BFEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFEE4u;
label_3bfee4:
    // 0x3bfee4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bfee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bfee8:
    // 0x3bfee8: 0x3e00008  jr          $ra
label_3bfeec:
    if (ctx->pc == 0x3BFEECu) {
        ctx->pc = 0x3BFEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFEE8u;
        // 0x3bfeec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFEF0u;
        goto label_3bfef0;
    }
    ctx->pc = 0x3BFEE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BFEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFEE8u;
        // 0x3bfeec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFEE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BFEF0u;
label_3bfef0:
    // 0x3bfef0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bfef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3bfef4:
    // 0x3bfef4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3bfef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3bfef8:
    // 0x3bfef8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3bfefc:
    if (ctx->pc == 0x3BFEFCu) {
        ctx->pc = 0x3BFEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFEF8u;
        // 0x3bfefc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFF00u;
        goto label_3bff00;
    }
    ctx->pc = 0x3BFEF8u;
    {
        const bool branch_taken_0x3bfef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFEF8u;
        // 0x3bfefc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfef8) {
            ctx->pc = 0x3BFF08u;
            goto label_3bff08;
        }
    }
    ctx->pc = 0x3BFF00u;
label_3bff00:
    // 0x3bff00: 0xc0f0980  jal         func_3C2600
label_3bff04:
    if (ctx->pc == 0x3BFF04u) {
        ctx->pc = 0x3BFF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFF00u;
        // 0x3bff04: 0x8f8449d4  lw          $a0, 0x49D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18900)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFF08u;
        goto label_3bff08;
    }
    ctx->pc = 0x3BFF00u;
    SET_GPR_U32(ctx, 31, 0x3BFF08u);
    ctx->pc = 0x3BFF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFF00u;
    // 0x3bff04: 0x8f8449d4  lw          $a0, 0x49D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18900)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2600u, 0x3BFF00u, 0x3BFF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFF08u;
label_3bff08:
    // 0x3bff08: 0xc0e94f0  jal         func_3A53C0
label_3bff0c:
    if (ctx->pc == 0x3BFF0Cu) {
        ctx->pc = 0x3BFF10u;
        goto label_3bff10;
    }
    ctx->pc = 0x3BFF08u;
    SET_GPR_U32(ctx, 31, 0x3BFF10u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3BFF08u, 0x3BFF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFF10u;
label_3bff10:
    // 0x3bff10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bff10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bff14:
    // 0x3bff14: 0x3e00008  jr          $ra
label_3bff18:
    if (ctx->pc == 0x3BFF18u) {
        ctx->pc = 0x3BFF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFF14u;
        // 0x3bff18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFF1Cu;
        goto label_3bff1c;
    }
    ctx->pc = 0x3BFF14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BFF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFF14u;
        // 0x3bff18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFF14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BFF1Cu;
label_3bff1c:
    // 0x3bff1c: 0x0  nop
    ctx->pc = 0x3bff1cu;
    // NOP
label_3bff20:
    // 0x3bff20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bff20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3bff24:
    // 0x3bff24: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3bff24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3bff28:
    // 0x3bff28: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bff28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3bff2c:
    // 0x3bff2c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bff2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3bff30:
    // 0x3bff30: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_3bff34:
    if (ctx->pc == 0x3BFF34u) {
        ctx->pc = 0x3BFF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFF30u;
        // 0x3bff34: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFF38u;
        goto label_3bff38;
    }
    ctx->pc = 0x3BFF30u;
    {
        const bool branch_taken_0x3bff30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFF30u;
        // 0x3bff34: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bff30) {
            ctx->pc = 0x3BFF70u;
            goto label_3bff70;
        }
    }
    ctx->pc = 0x3BFF38u;
label_3bff38:
    // 0x3bff38: 0xc0e94b8  jal         func_3A52E0
label_3bff3c:
    if (ctx->pc == 0x3BFF3Cu) {
        ctx->pc = 0x3BFF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFF38u;
        // 0x3bff3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFF40u;
        goto label_3bff40;
    }
    ctx->pc = 0x3BFF38u;
    SET_GPR_U32(ctx, 31, 0x3BFF40u);
    ctx->pc = 0x3BFF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFF38u;
    // 0x3bff3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3BFF38u, 0x3BFF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFF40u;
label_3bff40:
    // 0x3bff40: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3bff40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bff44:
    // 0x3bff44: 0xc0e94b8  jal         func_3A52E0
label_3bff48:
    if (ctx->pc == 0x3BFF48u) {
        ctx->pc = 0x3BFF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFF44u;
        // 0x3bff48: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFF4Cu;
        goto label_3bff4c;
    }
    ctx->pc = 0x3BFF44u;
    SET_GPR_U32(ctx, 31, 0x3BFF4Cu);
    ctx->pc = 0x3BFF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFF44u;
    // 0x3bff48: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3BFF44u, 0x3BFF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFF4Cu;
label_3bff4c:
    // 0x3bff4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3bff4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bff50:
    // 0x3bff50: 0xc0e94c8  jal         func_3A5320
label_3bff54:
    if (ctx->pc == 0x3BFF54u) {
        ctx->pc = 0x3BFF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFF50u;
        // 0x3bff54: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFF58u;
        goto label_3bff58;
    }
    ctx->pc = 0x3BFF50u;
    SET_GPR_U32(ctx, 31, 0x3BFF58u);
    ctx->pc = 0x3BFF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFF50u;
    // 0x3bff54: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5320u, 0x3BFF50u, 0x3BFF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFF58u;
label_3bff58:
    // 0x3bff58: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3bff58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bff5c:
    // 0x3bff5c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3bff5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3bff60:
    // 0x3bff60: 0x8f8249d4  lw          $v0, 0x49D4($gp)
    ctx->pc = 0x3bff60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18900)));
label_3bff64:
    // 0x3bff64: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3bff64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bff68:
    // 0x3bff68: 0xc0f01a0  jal         func_3C0680
label_3bff6c:
    if (ctx->pc == 0x3BFF6Cu) {
        ctx->pc = 0x3BFF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFF68u;
        // 0x3bff6c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFF70u;
        goto label_3bff70;
    }
    ctx->pc = 0x3BFF68u;
    SET_GPR_U32(ctx, 31, 0x3BFF70u);
    ctx->pc = 0x3BFF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFF68u;
    // 0x3bff6c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C0680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C0680u, 0x3BFF68u, 0x3BFF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFF70u;
label_3bff70:
    // 0x3bff70: 0xc0e94f0  jal         func_3A53C0
label_3bff74:
    if (ctx->pc == 0x3BFF74u) {
        ctx->pc = 0x3BFF78u;
        goto label_3bff78;
    }
    ctx->pc = 0x3BFF70u;
    SET_GPR_U32(ctx, 31, 0x3BFF78u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3BFF70u, 0x3BFF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFF78u;
label_3bff78:
    // 0x3bff78: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bff78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bff7c:
    // 0x3bff7c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bff7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bff80:
    // 0x3bff80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bff80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bff84:
    // 0x3bff84: 0x3e00008  jr          $ra
label_3bff88:
    if (ctx->pc == 0x3BFF88u) {
        ctx->pc = 0x3BFF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFF84u;
        // 0x3bff88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFF8Cu;
        goto label_3bff8c;
    }
    ctx->pc = 0x3BFF84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BFF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFF84u;
        // 0x3bff88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFF84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BFF8Cu;
label_3bff8c:
    // 0x3bff8c: 0x0  nop
    ctx->pc = 0x3bff8cu;
    // NOP
label_3bff90:
    // 0x3bff90: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3bff90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_3bff94:
    // 0x3bff94: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3bff94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3bff98:
    // 0x3bff98: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3bff98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_3bff9c:
    // 0x3bff9c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3bff9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_3bffa0:
    // 0x3bffa0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3bffa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_3bffa4:
    // 0x3bffa4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3bffa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_3bffa8:
    // 0x3bffa8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3bffac:
    if (ctx->pc == 0x3BFFACu) {
        ctx->pc = 0x3BFFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFFA8u;
        // 0x3bffac: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFFB0u;
        goto label_3bffb0;
    }
    ctx->pc = 0x3BFFA8u;
    {
        const bool branch_taken_0x3bffa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3BFFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFFA8u;
        // 0x3bffac: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bffa8) {
            ctx->pc = 0x3BFFC0u;
            goto label_3bffc0;
        }
    }
    ctx->pc = 0x3BFFB0u;
label_3bffb0:
    // 0x3bffb0: 0xc0e94f0  jal         func_3A53C0
label_3bffb4:
    if (ctx->pc == 0x3BFFB4u) {
        ctx->pc = 0x3BFFB8u;
        goto label_3bffb8;
    }
    ctx->pc = 0x3BFFB0u;
    SET_GPR_U32(ctx, 31, 0x3BFFB8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3BFFB0u, 0x3BFFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFFB8u;
label_3bffb8:
    // 0x3bffb8: 0x10000022  b           . + 4 + (0x22 << 2)
label_3bffbc:
    if (ctx->pc == 0x3BFFBCu) {
        ctx->pc = 0x3BFFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFFB8u;
        // 0x3bffbc: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFFC0u;
        goto label_3bffc0;
    }
    ctx->pc = 0x3BFFB8u;
    {
        const bool branch_taken_0x3bffb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFFB8u;
        // 0x3bffbc: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bffb8) {
            ctx->pc = 0x3C0044u;
            goto label_3c0044;
        }
    }
    ctx->pc = 0x3BFFC0u;
label_3bffc0:
    // 0x3bffc0: 0x8f9249d4  lw          $s2, 0x49D4($gp)
    ctx->pc = 0x3bffc0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18900)));
label_3bffc4:
    // 0x3bffc4: 0xc0e94c8  jal         func_3A5320
label_3bffc8:
    if (ctx->pc == 0x3BFFC8u) {
        ctx->pc = 0x3BFFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFFC4u;
        // 0x3bffc8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFFCCu;
        goto label_3bffcc;
    }
    ctx->pc = 0x3BFFC4u;
    SET_GPR_U32(ctx, 31, 0x3BFFCCu);
    ctx->pc = 0x3BFFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFFC4u;
    // 0x3bffc8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5320u, 0x3BFFC4u, 0x3BFFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFFCCu;
label_3bffcc:
    // 0x3bffcc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3bffccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bffd0:
    // 0x3bffd0: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x3bffd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3bffd4:
    // 0x3bffd4: 0xc0f02ae  jal         func_3C0AB8
label_3bffd8:
    if (ctx->pc == 0x3BFFD8u) {
        ctx->pc = 0x3BFFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFFD4u;
        // 0x3bffd8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFFDCu;
        goto label_3bffdc;
    }
    ctx->pc = 0x3BFFD4u;
    SET_GPR_U32(ctx, 31, 0x3BFFDCu);
    ctx->pc = 0x3BFFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFFD4u;
    // 0x3bffd8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C0AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C0AB8u, 0x3BFFD4u, 0x3BFFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFFDCu;
label_3bffdc:
    // 0x3bffdc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3bffdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bffe0:
    // 0x3bffe0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3bffe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3bffe4:
    // 0x3bffe4: 0xc0eafda  jal         func_3ABF68
label_3bffe8:
    if (ctx->pc == 0x3BFFE8u) {
        ctx->pc = 0x3BFFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFFE4u;
        // 0x3bffe8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFFECu;
        goto label_3bffec;
    }
    ctx->pc = 0x3BFFE4u;
    SET_GPR_U32(ctx, 31, 0x3BFFECu);
    ctx->pc = 0x3BFFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFFE4u;
    // 0x3bffe8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x3BFFE4u, 0x3BFFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFFECu;
label_3bffec:
    // 0x3bffec: 0x12200013  beqz        $s1, . + 4 + (0x13 << 2)
label_3bfff0:
    if (ctx->pc == 0x3BFFF0u) {
        ctx->pc = 0x3BFFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFFECu;
        // 0x3bfff0: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFFF4u;
        goto label_3bfff4;
    }
    ctx->pc = 0x3BFFECu;
    {
        const bool branch_taken_0x3bffec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFFECu;
        // 0x3bfff0: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bffec) {
            ctx->pc = 0x3C003Cu;
            goto label_3c003c;
        }
    }
    ctx->pc = 0x3BFFF4u;
label_3bfff4:
    // 0x3bfff4: 0x0  nop
    ctx->pc = 0x3bfff4u;
    // NOP
label_3bfff8:
    // 0x3bfff8: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
label_3bfffc:
    if (ctx->pc == 0x3BFFFCu) {
        ctx->pc = 0x3BFFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFFF8u;
        // 0x3bfffc: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0000u;
        goto label_3c0000;
    }
    ctx->pc = 0x3BFFF8u;
    {
        const bool branch_taken_0x3bfff8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFFF8u;
        // 0x3bfffc: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfff8) {
            ctx->pc = 0x3C0010u;
            goto label_3c0010;
        }
    }
    ctx->pc = 0x3C0000u;
label_3c0000:
    // 0x3c0000: 0xc0f02dc  jal         func_3C0B70
label_3c0004:
    if (ctx->pc == 0x3C0004u) {
        ctx->pc = 0x3C0004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0000u;
        // 0x3c0004: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0008u;
        goto label_3c0008;
    }
    ctx->pc = 0x3C0000u;
    SET_GPR_U32(ctx, 31, 0x3C0008u);
    ctx->pc = 0x3C0004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0000u;
    // 0x3c0004: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C0B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C0B70u, 0x3C0000u, 0x3C0008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0008u;
label_3c0008:
    // 0x3c0008: 0x10000004  b           . + 4 + (0x4 << 2)
label_3c000c:
    if (ctx->pc == 0x3C000Cu) {
        ctx->pc = 0x3C000Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0008u;
        // 0x3c000c: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0010u;
        goto label_3c0010;
    }
    ctx->pc = 0x3C0008u;
    {
        const bool branch_taken_0x3c0008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C000Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0008u;
        // 0x3c000c: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0008) {
            ctx->pc = 0x3C001Cu;
            goto label_3c001c;
        }
    }
    ctx->pc = 0x3C0010u;
label_3c0010:
    // 0x3c0010: 0xc0f02c0  jal         func_3C0B00
label_3c0014:
    if (ctx->pc == 0x3C0014u) {
        ctx->pc = 0x3C0014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0010u;
        // 0x3c0014: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0018u;
        goto label_3c0018;
    }
    ctx->pc = 0x3C0010u;
    SET_GPR_U32(ctx, 31, 0x3C0018u);
    ctx->pc = 0x3C0014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0010u;
    // 0x3c0014: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C0B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C0B00u, 0x3C0010u, 0x3C0018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0018u;
label_3c0018:
    // 0x3c0018: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x3c0018u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_3c001c:
    // 0x3c001c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c001cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c0020:
    // 0x3c0020: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3c0020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c0024:
    // 0x3c0024: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x3c0024u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3c0028:
    // 0x3c0028: 0xc0eafe8  jal         func_3ABFA0
label_3c002c:
    if (ctx->pc == 0x3C002Cu) {
        ctx->pc = 0x3C002Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0028u;
        // 0x3c002c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0030u;
        goto label_3c0030;
    }
    ctx->pc = 0x3C0028u;
    SET_GPR_U32(ctx, 31, 0x3C0030u);
    ctx->pc = 0x3C002Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0028u;
    // 0x3c002c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x3C0028u, 0x3C0030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0030u;
label_3c0030:
    // 0x3c0030: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x3c0030u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_3c0034:
    // 0x3c0034: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
label_3c0038:
    if (ctx->pc == 0x3C0038u) {
        ctx->pc = 0x3C0038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0034u;
        // 0x3c0038: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C003Cu;
        goto label_3c003c;
    }
    ctx->pc = 0x3C0034u;
    {
        const bool branch_taken_0x3c0034 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C0038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0034u;
        // 0x3c0038: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0034) {
            ctx->pc = 0x3BFFF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3bfff8;
        }
    }
    ctx->pc = 0x3C003Cu;
label_3c003c:
    // 0x3c003c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3c003cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3c0040:
    // 0x3c0040: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3c0040u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3c0044:
    // 0x3c0044: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3c0044u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3c0048:
    // 0x3c0048: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3c0048u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3c004c:
    // 0x3c004c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3c004cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3c0050:
    // 0x3c0050: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3c0050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_3c0054:
    // 0x3c0054: 0x3e00008  jr          $ra
label_3c0058:
    if (ctx->pc == 0x3C0058u) {
        ctx->pc = 0x3C0058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0054u;
        // 0x3c0058: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C005Cu;
        goto label_3c005c;
    }
    ctx->pc = 0x3C0054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C0058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0054u;
        // 0x3c0058: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C005Cu;
label_3c005c:
    // 0x3c005c: 0x0  nop
    ctx->pc = 0x3c005cu;
    // NOP
label_3c0060:
    // 0x3c0060: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3c0060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3c0064:
    // 0x3c0064: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c0064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c0068:
    // 0x3c0068: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3c0068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3c006c:
    // 0x3c006c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_3c0070:
    if (ctx->pc == 0x3C0070u) {
        ctx->pc = 0x3C0070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C006Cu;
        // 0x3c0070: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0074u;
        goto label_3c0074;
    }
    ctx->pc = 0x3C006Cu;
    {
        const bool branch_taken_0x3c006c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C0070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C006Cu;
        // 0x3c0070: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c006c) {
            ctx->pc = 0x3C00B4u;
            goto label_3c00b4;
        }
    }
    ctx->pc = 0x3C0074u;
label_3c0074:
    // 0x3c0074: 0xc0e94b8  jal         func_3A52E0
label_3c0078:
    if (ctx->pc == 0x3C0078u) {
        ctx->pc = 0x3C0078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0074u;
        // 0x3c0078: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C007Cu;
        goto label_3c007c;
    }
    ctx->pc = 0x3C0074u;
    SET_GPR_U32(ctx, 31, 0x3C007Cu);
    ctx->pc = 0x3C0078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0074u;
    // 0x3c0078: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C0074u, 0x3C007Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C007Cu;
label_3c007c:
    // 0x3c007c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c007cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c0080:
    // 0x3c0080: 0xc0e94c8  jal         func_3A5320
label_3c0084:
    if (ctx->pc == 0x3C0084u) {
        ctx->pc = 0x3C0084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0080u;
        // 0x3c0084: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0088u;
        goto label_3c0088;
    }
    ctx->pc = 0x3C0080u;
    SET_GPR_U32(ctx, 31, 0x3C0088u);
    ctx->pc = 0x3C0084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0080u;
    // 0x3c0084: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5320u, 0x3C0080u, 0x3C0088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0088u;
label_3c0088:
    // 0x3c0088: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c0088u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c008c:
    // 0x3c008c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3c008cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c0090:
    // 0x3c0090: 0x103a82  srl         $a3, $s0, 10
    ctx->pc = 0x3c0090u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 16), 10));
label_3c0094:
    // 0x3c0094: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x3c0094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_3c0098:
    // 0x3c0098: 0xc1170f4  jal         func_45C3D0
label_3c009c:
    if (ctx->pc == 0x3C009Cu) {
        ctx->pc = 0x3C009Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0098u;
        // 0x3c009c: 0x24c62140  addiu       $a2, $a2, 0x2140 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C00A0u;
        goto label_3c00a0;
    }
    ctx->pc = 0x3C0098u;
    SET_GPR_U32(ctx, 31, 0x3C00A0u);
    ctx->pc = 0x3C009Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0098u;
    // 0x3c009c: 0x24c62140  addiu       $a2, $a2, 0x2140 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3C0098u, 0x3C00A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C00A0u;
label_3c00a0:
    // 0x3c00a0: 0xc0e9520  jal         func_3A5480
label_3c00a4:
    if (ctx->pc == 0x3C00A4u) {
        ctx->pc = 0x3C00A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C00A0u;
        // 0x3c00a4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C00A8u;
        goto label_3c00a8;
    }
    ctx->pc = 0x3C00A0u;
    SET_GPR_U32(ctx, 31, 0x3C00A8u);
    ctx->pc = 0x3C00A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C00A0u;
    // 0x3c00a4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3C00A0u, 0x3C00A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C00A8u;
label_3c00a8:
    // 0x3c00a8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3c00a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c00ac:
    // 0x3c00ac: 0x10000003  b           . + 4 + (0x3 << 2)
label_3c00b0:
    if (ctx->pc == 0x3C00B0u) {
        ctx->pc = 0x3C00B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C00ACu;
        // 0x3c00b0: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C00B4u;
        goto label_3c00b4;
    }
    ctx->pc = 0x3C00ACu;
    {
        const bool branch_taken_0x3c00ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C00B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C00ACu;
        // 0x3c00b0: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c00ac) {
            ctx->pc = 0x3C00BCu;
            goto label_3c00bc;
        }
    }
    ctx->pc = 0x3C00B4u;
label_3c00b4:
    // 0x3c00b4: 0xc0e94f0  jal         func_3A53C0
label_3c00b8:
    if (ctx->pc == 0x3C00B8u) {
        ctx->pc = 0x3C00BCu;
        goto label_3c00bc;
    }
    ctx->pc = 0x3C00B4u;
    SET_GPR_U32(ctx, 31, 0x3C00BCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C00B4u, 0x3C00BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C00BCu;
label_3c00bc:
    // 0x3c00bc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3c00bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3c00c0:
    // 0x3c00c0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3c00c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_3c00c4:
    // 0x3c00c4: 0x3e00008  jr          $ra
label_3c00c8:
    if (ctx->pc == 0x3C00C8u) {
        ctx->pc = 0x3C00C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C00C4u;
        // 0x3c00c8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C00CCu;
        goto label_3c00cc;
    }
    ctx->pc = 0x3C00C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C00C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C00C4u;
        // 0x3c00c8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C00C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C00CCu;
label_3c00cc:
    // 0x3c00cc: 0x0  nop
    ctx->pc = 0x3c00ccu;
    // NOP
label_3c00d0:
    // 0x3c00d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c00d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c00d4:
    // 0x3c00d4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c00d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c00d8:
    // 0x3c00d8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3c00dc:
    if (ctx->pc == 0x3C00DCu) {
        ctx->pc = 0x3C00DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C00D8u;
        // 0x3c00dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C00E0u;
        goto label_3c00e0;
    }
    ctx->pc = 0x3C00D8u;
    {
        const bool branch_taken_0x3c00d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C00DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C00D8u;
        // 0x3c00dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c00d8) {
            ctx->pc = 0x3C00ECu;
            goto label_3c00ec;
        }
    }
    ctx->pc = 0x3C00E0u;
label_3c00e0:
    // 0x3c00e0: 0x8f8249d4  lw          $v0, 0x49D4($gp)
    ctx->pc = 0x3c00e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18900)));
label_3c00e4:
    // 0x3c00e4: 0xc0f0312  jal         func_3C0C48
label_3c00e8:
    if (ctx->pc == 0x3C00E8u) {
        ctx->pc = 0x3C00E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C00E4u;
        // 0x3c00e8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C00ECu;
        goto label_3c00ec;
    }
    ctx->pc = 0x3C00E4u;
    SET_GPR_U32(ctx, 31, 0x3C00ECu);
    ctx->pc = 0x3C00E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C00E4u;
    // 0x3c00e8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C0C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C0C48u, 0x3C00E4u, 0x3C00ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C00ECu;
label_3c00ec:
    // 0x3c00ec: 0xc0e94f0  jal         func_3A53C0
label_3c00f0:
    if (ctx->pc == 0x3C00F0u) {
        ctx->pc = 0x3C00F4u;
        goto label_3c00f4;
    }
    ctx->pc = 0x3C00ECu;
    SET_GPR_U32(ctx, 31, 0x3C00F4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C00ECu, 0x3C00F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C00F4u;
label_3c00f4:
    // 0x3c00f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c00f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c00f8:
    // 0x3c00f8: 0x3e00008  jr          $ra
label_3c00fc:
    if (ctx->pc == 0x3C00FCu) {
        ctx->pc = 0x3C00FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C00F8u;
        // 0x3c00fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0100u;
        goto label_3c0100;
    }
    ctx->pc = 0x3C00F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C00FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C00F8u;
        // 0x3c00fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C00F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C0100u;
label_3c0100:
    // 0x3c0100: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c0100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c0104:
    // 0x3c0104: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c0104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c0108:
    // 0x3c0108: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3c010c:
    if (ctx->pc == 0x3C010Cu) {
        ctx->pc = 0x3C010Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0108u;
        // 0x3c010c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0110u;
        goto label_3c0110;
    }
    ctx->pc = 0x3C0108u;
    {
        const bool branch_taken_0x3c0108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C010Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0108u;
        // 0x3c010c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0108) {
            ctx->pc = 0x3C0120u;
            goto label_3c0120;
        }
    }
    ctx->pc = 0x3C0110u;
label_3c0110:
    // 0x3c0110: 0xc0e94f0  jal         func_3A53C0
label_3c0114:
    if (ctx->pc == 0x3C0114u) {
        ctx->pc = 0x3C0118u;
        goto label_3c0118;
    }
    ctx->pc = 0x3C0110u;
    SET_GPR_U32(ctx, 31, 0x3C0118u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C0110u, 0x3C0118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0118u;
label_3c0118:
    // 0x3c0118: 0x10000011  b           . + 4 + (0x11 << 2)
label_3c011c:
    if (ctx->pc == 0x3C011Cu) {
        ctx->pc = 0x3C011Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0118u;
        // 0x3c011c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0120u;
        goto label_3c0120;
    }
    ctx->pc = 0x3C0118u;
    {
        const bool branch_taken_0x3c0118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C011Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0118u;
        // 0x3c011c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0118) {
            ctx->pc = 0x3C0160u;
            goto label_3c0160;
        }
    }
    ctx->pc = 0x3C0120u;
label_3c0120:
    // 0x3c0120: 0x8f855ac8  lw          $a1, 0x5AC8($gp)
    ctx->pc = 0x3c0120u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23240)));
label_3c0124:
    // 0x3c0124: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_3c0128:
    if (ctx->pc == 0x3C0128u) {
        ctx->pc = 0x3C0128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0124u;
        // 0x3c0128: 0x3c040091  lui         $a0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C012Cu;
        goto label_3c012c;
    }
    ctx->pc = 0x3C0124u;
    {
        const bool branch_taken_0x3c0124 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c0124) {
            ctx->pc = 0x3C0128u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C0124u;
            // 0x3c0128: 0x3c040091  lui         $a0, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C0148u;
            goto label_3c0148;
        }
    }
    ctx->pc = 0x3C012Cu;
label_3c012c:
    // 0x3c012c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3c012cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c0130:
    // 0x3c0130: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c0130u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c0134:
    // 0x3c0134: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3c0134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c0138:
    // 0x3c0138: 0x40f809  jalr        $v0
label_3c013c:
    if (ctx->pc == 0x3C013Cu) {
        ctx->pc = 0x3C013Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0138u;
        // 0x3c013c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0140u;
        goto label_3c0140;
    }
    ctx->pc = 0x3C0138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C0140u);
        ctx->pc = 0x3C013Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0138u;
        // 0x3c013c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0138u, 0x3C0140u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C0140u;
label_3c0140:
    // 0x3c0140: 0x10000002  b           . + 4 + (0x2 << 2)
label_3c0144:
    if (ctx->pc == 0x3C0144u) {
        ctx->pc = 0x3C0144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0140u;
        // 0x3c0144: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0148u;
        goto label_3c0148;
    }
    ctx->pc = 0x3C0140u;
    {
        const bool branch_taken_0x3c0140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C0144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0140u;
        // 0x3c0144: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0140) {
            ctx->pc = 0x3C014Cu;
            goto label_3c014c;
        }
    }
    ctx->pc = 0x3C0148u;
label_3c0148:
    // 0x3c0148: 0x24842130  addiu       $a0, $a0, 0x2130
    ctx->pc = 0x3c0148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8496));
label_3c014c:
    // 0x3c014c: 0xc0e9520  jal         func_3A5480
label_3c0150:
    if (ctx->pc == 0x3C0150u) {
        ctx->pc = 0x3C0154u;
        goto label_3c0154;
    }
    ctx->pc = 0x3C014Cu;
    SET_GPR_U32(ctx, 31, 0x3C0154u);
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3C014Cu, 0x3C0154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0154u;
label_3c0154:
    // 0x3c0154: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3c0154u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3c0158:
    // 0x3c0158: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x3c0158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3c015c:
    // 0x3c015c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3c015cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3c0160:
    // 0x3c0160: 0x3e00008  jr          $ra
label_3c0164:
    if (ctx->pc == 0x3C0164u) {
        ctx->pc = 0x3C0164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0160u;
        // 0x3c0164: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0168u;
        goto label_3c0168;
    }
    ctx->pc = 0x3C0160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C0164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0160u;
        // 0x3c0164: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C0168u;
label_3c0168:
    // 0x3c0168: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c0168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c016c:
    // 0x3c016c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c016cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c0170:
    // 0x3c0170: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c0170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c0174:
    // 0x3c0174: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c0174u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c0178:
    // 0x3c0178: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c0178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c017c:
    // 0x3c017c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3c017cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c0180:
    // 0x3c0180: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c0180u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c0184:
    // 0x3c0184: 0xc115d5a  jal         func_457568
label_3c0188:
    if (ctx->pc == 0x3C0188u) {
        ctx->pc = 0x3C0188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0184u;
        // 0x3c0188: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C018Cu;
        goto label_3c018c;
    }
    ctx->pc = 0x3C0184u;
    SET_GPR_U32(ctx, 31, 0x3C018Cu);
    ctx->pc = 0x3C0188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0184u;
    // 0x3c0188: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C0184u, 0x3C018Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C018Cu;
label_3c018c:
    // 0x3c018c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3c018cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3c0190:
    // 0x3c0190: 0x12220016  beq         $s1, $v0, . + 4 + (0x16 << 2)
label_3c0194:
    if (ctx->pc == 0x3C0194u) {
        ctx->pc = 0x3C0194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0190u;
        // 0x3c0194: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0198u;
        goto label_3c0198;
    }
    ctx->pc = 0x3C0190u;
    {
        const bool branch_taken_0x3c0190 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C0194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0190u;
        // 0x3c0194: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0190) {
            ctx->pc = 0x3C01ECu;
            goto label_3c01ec;
        }
    }
    ctx->pc = 0x3C0198u;
label_3c0198:
    // 0x3c0198: 0x2a220003  slti        $v0, $s1, 0x3
    ctx->pc = 0x3c0198u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
label_3c019c:
    // 0x3c019c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3c01a0:
    if (ctx->pc == 0x3C01A0u) {
        ctx->pc = 0x3C01A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C019Cu;
        // 0x3c01a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C01A4u;
        goto label_3c01a4;
    }
    ctx->pc = 0x3C019Cu;
    {
        const bool branch_taken_0x3c019c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C01A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C019Cu;
        // 0x3c01a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c019c) {
            ctx->pc = 0x3C01B4u;
            goto label_3c01b4;
        }
    }
    ctx->pc = 0x3C01A4u;
label_3c01a4:
    // 0x3c01a4: 0x12220016  beq         $s1, $v0, . + 4 + (0x16 << 2)
label_3c01a8:
    if (ctx->pc == 0x3C01A8u) {
        ctx->pc = 0x3C01A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C01A4u;
        // 0x3c01a8: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C01ACu;
        goto label_3c01ac;
    }
    ctx->pc = 0x3C01A4u;
    {
        const bool branch_taken_0x3c01a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C01A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C01A4u;
        // 0x3c01a8: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c01a4) {
            ctx->pc = 0x3C0200u;
            goto label_3c0200;
        }
    }
    ctx->pc = 0x3C01ACu;
label_3c01ac:
    // 0x3c01ac: 0x1000001d  b           . + 4 + (0x1D << 2)
label_3c01b0:
    if (ctx->pc == 0x3C01B0u) {
        ctx->pc = 0x3C01B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C01ACu;
        // 0x3c01b0: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C01B4u;
        goto label_3c01b4;
    }
    ctx->pc = 0x3C01ACu;
    {
        const bool branch_taken_0x3c01ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C01B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C01ACu;
        // 0x3c01b0: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c01ac) {
            ctx->pc = 0x3C0224u;
            goto label_3c0224;
        }
    }
    ctx->pc = 0x3C01B4u;
label_3c01b4:
    // 0x3c01b4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3c01b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3c01b8:
    // 0x3c01b8: 0x12220007  beq         $s1, $v0, . + 4 + (0x7 << 2)
label_3c01bc:
    if (ctx->pc == 0x3C01BCu) {
        ctx->pc = 0x3C01BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C01B8u;
        // 0x3c01bc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C01C0u;
        goto label_3c01c0;
    }
    ctx->pc = 0x3C01B8u;
    {
        const bool branch_taken_0x3c01b8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C01BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C01B8u;
        // 0x3c01bc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c01b8) {
            ctx->pc = 0x3C01D8u;
            goto label_3c01d8;
        }
    }
    ctx->pc = 0x3C01C0u;
label_3c01c0:
    // 0x3c01c0: 0x16220017  bne         $s1, $v0, . + 4 + (0x17 << 2)
label_3c01c4:
    if (ctx->pc == 0x3C01C4u) {
        ctx->pc = 0x3C01C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C01C0u;
        // 0x3c01c4: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C01C8u;
        goto label_3c01c8;
    }
    ctx->pc = 0x3C01C0u;
    {
        const bool branch_taken_0x3c01c0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x3C01C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C01C0u;
        // 0x3c01c4: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c01c0) {
            ctx->pc = 0x3C0220u;
            goto label_3c0220;
        }
    }
    ctx->pc = 0x3C01C8u;
label_3c01c8:
    // 0x3c01c8: 0xc0f0282  jal         func_3C0A08
label_3c01cc:
    if (ctx->pc == 0x3C01CCu) {
        ctx->pc = 0x3C01CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C01C8u;
        // 0x3c01cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C01D0u;
        goto label_3c01d0;
    }
    ctx->pc = 0x3C01C8u;
    SET_GPR_U32(ctx, 31, 0x3C01D0u);
    ctx->pc = 0x3C01CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C01C8u;
    // 0x3c01cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C0A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C0A08u, 0x3C01C8u, 0x3C01D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C01D0u;
label_3c01d0:
    // 0x3c01d0: 0x10000019  b           . + 4 + (0x19 << 2)
label_3c01d4:
    if (ctx->pc == 0x3C01D4u) {
        ctx->pc = 0x3C01D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C01D0u;
        // 0x3c01d4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C01D8u;
        goto label_3c01d8;
    }
    ctx->pc = 0x3C01D0u;
    {
        const bool branch_taken_0x3c01d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C01D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C01D0u;
        // 0x3c01d4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c01d0) {
            ctx->pc = 0x3C0238u;
            goto label_3c0238;
        }
    }
    ctx->pc = 0x3C01D8u;
label_3c01d8:
    // 0x3c01d8: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c01d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c01dc:
    // 0x3c01dc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c01dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c01e0:
    // 0x3c01e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c01e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c01e4:
    // 0x3c01e4: 0x1000000a  b           . + 4 + (0xA << 2)
label_3c01e8:
    if (ctx->pc == 0x3C01E8u) {
        ctx->pc = 0x3C01E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C01E4u;
        // 0x3c01e8: 0x24a597e0  addiu       $a1, $a1, -0x6820 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940640));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C01ECu;
        goto label_3c01ec;
    }
    ctx->pc = 0x3C01E4u;
    {
        const bool branch_taken_0x3c01e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C01E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C01E4u;
        // 0x3c01e8: 0x24a597e0  addiu       $a1, $a1, -0x6820 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940640));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c01e4) {
            ctx->pc = 0x3C0210u;
            goto label_3c0210;
        }
    }
    ctx->pc = 0x3C01ECu;
label_3c01ec:
    // 0x3c01ec: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c01ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c01f0:
    // 0x3c01f0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c01f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c01f4:
    // 0x3c01f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c01f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c01f8:
    // 0x3c01f8: 0x10000005  b           . + 4 + (0x5 << 2)
label_3c01fc:
    if (ctx->pc == 0x3C01FCu) {
        ctx->pc = 0x3C01FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C01F8u;
        // 0x3c01fc: 0x24a597f8  addiu       $a1, $a1, -0x6808 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940664));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0200u;
        goto label_3c0200;
    }
    ctx->pc = 0x3C01F8u;
    {
        const bool branch_taken_0x3c01f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C01FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C01F8u;
        // 0x3c01fc: 0x24a597f8  addiu       $a1, $a1, -0x6808 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940664));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c01f8) {
            ctx->pc = 0x3C0210u;
            goto label_3c0210;
        }
    }
    ctx->pc = 0x3C0200u;
label_3c0200:
    // 0x3c0200: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c0200u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c0204:
    // 0x3c0204: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c0204u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c0208:
    // 0x3c0208: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c0208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c020c:
    // 0x3c020c: 0x24a59808  addiu       $a1, $a1, -0x67F8
    ctx->pc = 0x3c020cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940680));
label_3c0210:
    // 0x3c0210: 0xc0e3cea  jal         func_38F3A8
label_3c0214:
    if (ctx->pc == 0x3C0214u) {
        ctx->pc = 0x3C0214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0210u;
        // 0x3c0214: 0x24c62178  addiu       $a2, $a2, 0x2178 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8568));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0218u;
        goto label_3c0218;
    }
    ctx->pc = 0x3C0210u;
    SET_GPR_U32(ctx, 31, 0x3C0218u);
    ctx->pc = 0x3C0214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0210u;
    // 0x3c0214: 0x24c62178  addiu       $a2, $a2, 0x2178 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C0210u, 0x3C0218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0218u;
label_3c0218:
    // 0x3c0218: 0x10000007  b           . + 4 + (0x7 << 2)
label_3c021c:
    if (ctx->pc == 0x3C021Cu) {
        ctx->pc = 0x3C021Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0218u;
        // 0x3c021c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0220u;
        goto label_3c0220;
    }
    ctx->pc = 0x3C0218u;
    {
        const bool branch_taken_0x3c0218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C021Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0218u;
        // 0x3c021c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0218) {
            ctx->pc = 0x3C0238u;
            goto label_3c0238;
        }
    }
    ctx->pc = 0x3C0220u;
label_3c0220:
    // 0x3c0220: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c0220u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c0224:
    // 0x3c0224: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c0224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c0228:
    // 0x3c0228: 0x24a59818  addiu       $a1, $a1, -0x67E8
    ctx->pc = 0x3c0228u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940696));
label_3c022c:
    // 0x3c022c: 0xc0e3cea  jal         func_38F3A8
label_3c0230:
    if (ctx->pc == 0x3C0230u) {
        ctx->pc = 0x3C0230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C022Cu;
        // 0x3c0230: 0x24c62178  addiu       $a2, $a2, 0x2178 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8568));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0234u;
        goto label_3c0234;
    }
    ctx->pc = 0x3C022Cu;
    SET_GPR_U32(ctx, 31, 0x3C0234u);
    ctx->pc = 0x3C0230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C022Cu;
    // 0x3c0230: 0x24c62178  addiu       $a2, $a2, 0x2178 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C022Cu, 0x3C0234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0234u;
label_3c0234:
    // 0x3c0234: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c0234u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c0238:
    // 0x3c0238: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c0238u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c023c:
    // 0x3c023c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c023cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c0240:
    // 0x3c0240: 0x3e00008  jr          $ra
label_3c0244:
    if (ctx->pc == 0x3C0244u) {
        ctx->pc = 0x3C0244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0240u;
        // 0x3c0244: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0248u;
        goto label_3c0248;
    }
    ctx->pc = 0x3C0240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C0244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0240u;
        // 0x3c0244: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C0248u;
label_3c0248:
    // 0x3c0248: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c0248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c024c:
    // 0x3c024c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c024cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c0250:
    // 0x3c0250: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c0250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c0254:
    // 0x3c0254: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c0254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c0258:
    // 0x3c0258: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c0258u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c025c:
    // 0x3c025c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c025cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c0260:
    // 0x3c0260: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3c0260u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3c0264:
    // 0x3c0264: 0xc115d5a  jal         func_457568
label_3c0268:
    if (ctx->pc == 0x3C0268u) {
        ctx->pc = 0x3C0268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0264u;
        // 0x3c0268: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C026Cu;
        goto label_3c026c;
    }
    ctx->pc = 0x3C0264u;
    SET_GPR_U32(ctx, 31, 0x3C026Cu);
    ctx->pc = 0x3C0268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0264u;
    // 0x3c0268: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C0264u, 0x3C026Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C026Cu;
label_3c026c:
    // 0x3c026c: 0x2e22000c  sltiu       $v0, $s1, 0xC
    ctx->pc = 0x3c026cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
label_3c0270:
    // 0x3c0270: 0x1040004a  beqz        $v0, . + 4 + (0x4A << 2)
label_3c0274:
    if (ctx->pc == 0x3C0274u) {
        ctx->pc = 0x3C0274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0270u;
        // 0x3c0274: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0278u;
        goto label_3c0278;
    }
    ctx->pc = 0x3C0270u;
    {
        const bool branch_taken_0x3c0270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C0274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0270u;
        // 0x3c0274: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0270) {
            ctx->pc = 0x3C039Cu;
            goto label_3c039c;
        }
    }
    ctx->pc = 0x3C0278u;
label_3c0278:
    // 0x3c0278: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3c0278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_3c027c:
    // 0x3c027c: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x3c027cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_3c0280:
    // 0x3c0280: 0x244298e0  addiu       $v0, $v0, -0x6720
    ctx->pc = 0x3c0280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940896));
label_3c0284:
    // 0x3c0284: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3c0284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3c0288:
    // 0x3c0288: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3c0288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3c028c:
    // 0x3c028c: 0x800008  jr          $a0
label_3c0290:
    if (ctx->pc == 0x3C0290u) {
        ctx->pc = 0x3C0294u;
        goto label_3c0294;
    }
    ctx->pc = 0x3C028Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3C0294u: goto label_3c0294;
            case 0x3C02B8u: goto label_3c02b8;
            case 0x3C02CCu: goto label_3c02cc;
            case 0x3C02E0u: goto label_3c02e0;
            case 0x3C02F4u: goto label_3c02f4;
            case 0x3C0308u: goto label_3c0308;
            case 0x3C031Cu: goto label_3c031c;
            case 0x3C0330u: goto label_3c0330;
            case 0x3C0344u: goto label_3c0344;
            case 0x3C0358u: goto label_3c0358;
            case 0x3C036Cu: goto label_3c036c;
            case 0x3C0380u: goto label_3c0380;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C028Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3C0294u;
label_3c0294:
    // 0x3c0294: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c0294u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c0298:
    // 0x3c0298: 0x8e050030  lw          $a1, 0x30($s0)
    ctx->pc = 0x3c0298u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_3c029c:
    // 0x3c029c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c029cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c02a0:
    // 0x3c02a0: 0xc0e3cea  jal         func_38F3A8
label_3c02a4:
    if (ctx->pc == 0x3C02A4u) {
        ctx->pc = 0x3C02A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C02A0u;
        // 0x3c02a4: 0x24c62178  addiu       $a2, $a2, 0x2178 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8568));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C02A8u;
        goto label_3c02a8;
    }
    ctx->pc = 0x3C02A0u;
    SET_GPR_U32(ctx, 31, 0x3C02A8u);
    ctx->pc = 0x3C02A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C02A0u;
    // 0x3c02a4: 0x24c62178  addiu       $a2, $a2, 0x2178 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C02A0u, 0x3C02A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C02A8u;
label_3c02a8:
    // 0x3c02a8: 0xc0f0282  jal         func_3C0A08
label_3c02ac:
    if (ctx->pc == 0x3C02ACu) {
        ctx->pc = 0x3C02ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C02A8u;
        // 0x3c02ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C02B0u;
        goto label_3c02b0;
    }
    ctx->pc = 0x3C02A8u;
    SET_GPR_U32(ctx, 31, 0x3C02B0u);
    ctx->pc = 0x3C02ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C02A8u;
    // 0x3c02ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C0A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C0A08u, 0x3C02A8u, 0x3C02B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C02B0u;
label_3c02b0:
    // 0x3c02b0: 0x10000040  b           . + 4 + (0x40 << 2)
label_3c02b4:
    if (ctx->pc == 0x3C02B4u) {
        ctx->pc = 0x3C02B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C02B0u;
        // 0x3c02b4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C02B8u;
        goto label_3c02b8;
    }
    ctx->pc = 0x3C02B0u;
    {
        const bool branch_taken_0x3c02b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C02B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C02B0u;
        // 0x3c02b4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c02b0) {
            ctx->pc = 0x3C03B4u;
            goto label_3c03b4;
        }
    }
    ctx->pc = 0x3C02B8u;
label_3c02b8:
    // 0x3c02b8: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c02b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c02bc:
    // 0x3c02bc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c02bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c02c0:
    // 0x3c02c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c02c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c02c4:
    // 0x3c02c4: 0x10000031  b           . + 4 + (0x31 << 2)
label_3c02c8:
    if (ctx->pc == 0x3C02C8u) {
        ctx->pc = 0x3C02C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C02C4u;
        // 0x3c02c8: 0x24a59828  addiu       $a1, $a1, -0x67D8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940712));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C02CCu;
        goto label_3c02cc;
    }
    ctx->pc = 0x3C02C4u;
    {
        const bool branch_taken_0x3c02c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C02C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C02C4u;
        // 0x3c02c8: 0x24a59828  addiu       $a1, $a1, -0x67D8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940712));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c02c4) {
            ctx->pc = 0x3C038Cu;
            goto label_3c038c;
        }
    }
    ctx->pc = 0x3C02CCu;
label_3c02cc:
    // 0x3c02cc: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c02ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c02d0:
    // 0x3c02d0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c02d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c02d4:
    // 0x3c02d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c02d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c02d8:
    // 0x3c02d8: 0x1000002c  b           . + 4 + (0x2C << 2)
label_3c02dc:
    if (ctx->pc == 0x3C02DCu) {
        ctx->pc = 0x3C02DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C02D8u;
        // 0x3c02dc: 0x24a59840  addiu       $a1, $a1, -0x67C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940736));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C02E0u;
        goto label_3c02e0;
    }
    ctx->pc = 0x3C02D8u;
    {
        const bool branch_taken_0x3c02d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C02DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C02D8u;
        // 0x3c02dc: 0x24a59840  addiu       $a1, $a1, -0x67C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940736));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c02d8) {
            ctx->pc = 0x3C038Cu;
            goto label_3c038c;
        }
    }
    ctx->pc = 0x3C02E0u;
label_3c02e0:
    // 0x3c02e0: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c02e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c02e4:
    // 0x3c02e4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c02e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c02e8:
    // 0x3c02e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c02e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c02ec:
    // 0x3c02ec: 0x10000027  b           . + 4 + (0x27 << 2)
label_3c02f0:
    if (ctx->pc == 0x3C02F0u) {
        ctx->pc = 0x3C02F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C02ECu;
        // 0x3c02f0: 0x24a59850  addiu       $a1, $a1, -0x67B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940752));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C02F4u;
        goto label_3c02f4;
    }
    ctx->pc = 0x3C02ECu;
    {
        const bool branch_taken_0x3c02ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C02F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C02ECu;
        // 0x3c02f0: 0x24a59850  addiu       $a1, $a1, -0x67B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940752));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c02ec) {
            ctx->pc = 0x3C038Cu;
            goto label_3c038c;
        }
    }
    ctx->pc = 0x3C02F4u;
label_3c02f4:
    // 0x3c02f4: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c02f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c02f8:
    // 0x3c02f8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c02f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c02fc:
    // 0x3c02fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c02fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c0300:
    // 0x3c0300: 0x10000022  b           . + 4 + (0x22 << 2)
label_3c0304:
    if (ctx->pc == 0x3C0304u) {
        ctx->pc = 0x3C0304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0300u;
        // 0x3c0304: 0x24a59860  addiu       $a1, $a1, -0x67A0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940768));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0308u;
        goto label_3c0308;
    }
    ctx->pc = 0x3C0300u;
    {
        const bool branch_taken_0x3c0300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C0304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0300u;
        // 0x3c0304: 0x24a59860  addiu       $a1, $a1, -0x67A0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940768));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0300) {
            ctx->pc = 0x3C038Cu;
            goto label_3c038c;
        }
    }
    ctx->pc = 0x3C0308u;
label_3c0308:
    // 0x3c0308: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c0308u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c030c:
    // 0x3c030c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c030cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c0310:
    // 0x3c0310: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c0310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c0314:
    // 0x3c0314: 0x1000001d  b           . + 4 + (0x1D << 2)
label_3c0318:
    if (ctx->pc == 0x3C0318u) {
        ctx->pc = 0x3C0318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0314u;
        // 0x3c0318: 0x24a59870  addiu       $a1, $a1, -0x6790 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940784));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C031Cu;
        goto label_3c031c;
    }
    ctx->pc = 0x3C0314u;
    {
        const bool branch_taken_0x3c0314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C0318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0314u;
        // 0x3c0318: 0x24a59870  addiu       $a1, $a1, -0x6790 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940784));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0314) {
            ctx->pc = 0x3C038Cu;
            goto label_3c038c;
        }
    }
    ctx->pc = 0x3C031Cu;
label_3c031c:
    // 0x3c031c: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c031cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c0320:
    // 0x3c0320: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c0320u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c0324:
    // 0x3c0324: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c0324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c0328:
    // 0x3c0328: 0x10000018  b           . + 4 + (0x18 << 2)
label_3c032c:
    if (ctx->pc == 0x3C032Cu) {
        ctx->pc = 0x3C032Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0328u;
        // 0x3c032c: 0x24a59888  addiu       $a1, $a1, -0x6778 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940808));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0330u;
        goto label_3c0330;
    }
    ctx->pc = 0x3C0328u;
    {
        const bool branch_taken_0x3c0328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C032Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0328u;
        // 0x3c032c: 0x24a59888  addiu       $a1, $a1, -0x6778 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940808));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0328) {
            ctx->pc = 0x3C038Cu;
            goto label_3c038c;
        }
    }
    ctx->pc = 0x3C0330u;
label_3c0330:
    // 0x3c0330: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c0330u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c0334:
    // 0x3c0334: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c0334u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c0338:
    // 0x3c0338: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c0338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c033c:
    // 0x3c033c: 0x10000013  b           . + 4 + (0x13 << 2)
label_3c0340:
    if (ctx->pc == 0x3C0340u) {
        ctx->pc = 0x3C0340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C033Cu;
        // 0x3c0340: 0x24a59898  addiu       $a1, $a1, -0x6768 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940824));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0344u;
        goto label_3c0344;
    }
    ctx->pc = 0x3C033Cu;
    {
        const bool branch_taken_0x3c033c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C0340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C033Cu;
        // 0x3c0340: 0x24a59898  addiu       $a1, $a1, -0x6768 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940824));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c033c) {
            ctx->pc = 0x3C038Cu;
            goto label_3c038c;
        }
    }
    ctx->pc = 0x3C0344u;
label_3c0344:
    // 0x3c0344: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c0344u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c0348:
    // 0x3c0348: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c0348u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c034c:
    // 0x3c034c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c034cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c0350:
    // 0x3c0350: 0x1000000e  b           . + 4 + (0xE << 2)
label_3c0354:
    if (ctx->pc == 0x3C0354u) {
        ctx->pc = 0x3C0354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0350u;
        // 0x3c0354: 0x24a598a8  addiu       $a1, $a1, -0x6758 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940840));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0358u;
        goto label_3c0358;
    }
    ctx->pc = 0x3C0350u;
    {
        const bool branch_taken_0x3c0350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C0354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0350u;
        // 0x3c0354: 0x24a598a8  addiu       $a1, $a1, -0x6758 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0350) {
            ctx->pc = 0x3C038Cu;
            goto label_3c038c;
        }
    }
    ctx->pc = 0x3C0358u;
label_3c0358:
    // 0x3c0358: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c0358u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c035c:
    // 0x3c035c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c035cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c0360:
    // 0x3c0360: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c0360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c0364:
    // 0x3c0364: 0x10000009  b           . + 4 + (0x9 << 2)
label_3c0368:
    if (ctx->pc == 0x3C0368u) {
        ctx->pc = 0x3C0368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0364u;
        // 0x3c0368: 0x24a598b8  addiu       $a1, $a1, -0x6748 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940856));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C036Cu;
        goto label_3c036c;
    }
    ctx->pc = 0x3C0364u;
    {
        const bool branch_taken_0x3c0364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C0368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0364u;
        // 0x3c0368: 0x24a598b8  addiu       $a1, $a1, -0x6748 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940856));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0364) {
            ctx->pc = 0x3C038Cu;
            goto label_3c038c;
        }
    }
    ctx->pc = 0x3C036Cu;
label_3c036c:
    // 0x3c036c: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c036cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c0370:
    // 0x3c0370: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c0370u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c0374:
    // 0x3c0374: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c0374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c0378:
    // 0x3c0378: 0x10000004  b           . + 4 + (0x4 << 2)
label_3c037c:
    if (ctx->pc == 0x3C037Cu) {
        ctx->pc = 0x3C037Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0378u;
        // 0x3c037c: 0x24a598c8  addiu       $a1, $a1, -0x6738 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940872));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0380u;
        goto label_3c0380;
    }
    ctx->pc = 0x3C0378u;
    {
        const bool branch_taken_0x3c0378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C037Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0378u;
        // 0x3c037c: 0x24a598c8  addiu       $a1, $a1, -0x6738 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940872));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0378) {
            ctx->pc = 0x3C038Cu;
            goto label_3c038c;
        }
    }
    ctx->pc = 0x3C0380u;
label_3c0380:
    // 0x3c0380: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c0380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c0384:
    // 0x3c0384: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c0384u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c0388:
    // 0x3c0388: 0x8c85002c  lw          $a1, 0x2C($a0)
    ctx->pc = 0x3c0388u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_3c038c:
    // 0x3c038c: 0xc0e3cea  jal         func_38F3A8
label_3c0390:
    if (ctx->pc == 0x3C0390u) {
        ctx->pc = 0x3C0390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C038Cu;
        // 0x3c0390: 0x24c62178  addiu       $a2, $a2, 0x2178 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8568));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0394u;
        goto label_3c0394;
    }
    ctx->pc = 0x3C038Cu;
    SET_GPR_U32(ctx, 31, 0x3C0394u);
    ctx->pc = 0x3C0390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C038Cu;
    // 0x3c0390: 0x24c62178  addiu       $a2, $a2, 0x2178 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C038Cu, 0x3C0394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0394u;
label_3c0394:
    // 0x3c0394: 0x10000007  b           . + 4 + (0x7 << 2)
label_3c0398:
    if (ctx->pc == 0x3C0398u) {
        ctx->pc = 0x3C0398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0394u;
        // 0x3c0398: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C039Cu;
        goto label_3c039c;
    }
    ctx->pc = 0x3C0394u;
    {
        const bool branch_taken_0x3c0394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C0398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0394u;
        // 0x3c0398: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0394) {
            ctx->pc = 0x3C03B4u;
            goto label_3c03b4;
        }
    }
    ctx->pc = 0x3C039Cu;
label_3c039c:
    // 0x3c039c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c039cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c03a0:
    // 0x3c03a0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c03a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c03a4:
    // 0x3c03a4: 0x8c85002c  lw          $a1, 0x2C($a0)
    ctx->pc = 0x3c03a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_3c03a8:
    // 0x3c03a8: 0xc0e3cea  jal         func_38F3A8
label_3c03ac:
    if (ctx->pc == 0x3C03ACu) {
        ctx->pc = 0x3C03ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C03A8u;
        // 0x3c03ac: 0x24c62178  addiu       $a2, $a2, 0x2178 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8568));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C03B0u;
        goto label_3c03b0;
    }
    ctx->pc = 0x3C03A8u;
    SET_GPR_U32(ctx, 31, 0x3C03B0u);
    ctx->pc = 0x3C03ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C03A8u;
    // 0x3c03ac: 0x24c62178  addiu       $a2, $a2, 0x2178 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C03A8u, 0x3C03B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C03B0u;
label_3c03b0:
    // 0x3c03b0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c03b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c03b4:
    // 0x3c03b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c03b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c03b8:
    // 0x3c03b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c03b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c03bc:
    // 0x3c03bc: 0x3e00008  jr          $ra
label_3c03c0:
    if (ctx->pc == 0x3C03C0u) {
        ctx->pc = 0x3C03C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C03BCu;
        // 0x3c03c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C03C4u;
        goto label_3c03c4;
    }
    ctx->pc = 0x3C03BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C03C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C03BCu;
        // 0x3c03c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C03BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C03C4u;
label_3c03c4:
    // 0x3c03c4: 0x0  nop
    ctx->pc = 0x3c03c4u;
    // NOP
label_3c03c8:
    // 0x3c03c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c03c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c03cc:
    // 0x3c03cc: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x3c03ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c03d0:
    // 0x3c03d0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c03d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c03d4:
    // 0x3c03d4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c03d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c03d8:
    // 0x3c03d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c03d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c03dc:
    // 0x3c03dc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3c03dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3c03e0:
    // 0x3c03e0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3c03e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3c03e4:
    // 0x3c03e4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x3c03e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3c03e8:
    // 0x3c03e8: 0xc1170f4  jal         func_45C3D0
label_3c03ec:
    if (ctx->pc == 0x3C03ECu) {
        ctx->pc = 0x3C03ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C03E8u;
        // 0x3c03ec: 0x24c62180  addiu       $a2, $a2, 0x2180 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8576));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C03F0u;
        goto label_3c03f0;
    }
    ctx->pc = 0x3C03E8u;
    SET_GPR_U32(ctx, 31, 0x3C03F0u);
    ctx->pc = 0x3C03ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C03E8u;
    // 0x3c03ec: 0x24c62180  addiu       $a2, $a2, 0x2180 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3C03E8u, 0x3C03F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C03F0u;
label_3c03f0:
    // 0x3c03f0: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c03f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c03f4:
    // 0x3c03f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c03f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c03f8:
    // 0x3c03f8: 0x24a59910  addiu       $a1, $a1, -0x66F0
    ctx->pc = 0x3c03f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940944));
label_3c03fc:
    // 0x3c03fc: 0xc0e3cea  jal         func_38F3A8
label_3c0400:
    if (ctx->pc == 0x3C0400u) {
        ctx->pc = 0x3C0400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C03FCu;
        // 0x3c0400: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0404u;
        goto label_3c0404;
    }
    ctx->pc = 0x3C03FCu;
    SET_GPR_U32(ctx, 31, 0x3C0404u);
    ctx->pc = 0x3C0400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C03FCu;
    // 0x3c0400: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C03FCu, 0x3C0404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0404u;
label_3c0404:
    // 0x3c0404: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c0404u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c0408:
    // 0x3c0408: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3c0408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3c040c:
    // 0x3c040c: 0x3e00008  jr          $ra
label_3c0410:
    if (ctx->pc == 0x3C0410u) {
        ctx->pc = 0x3C0410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C040Cu;
        // 0x3c0410: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0414u;
        goto label_3c0414;
    }
    ctx->pc = 0x3C040Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C0410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C040Cu;
        // 0x3c0410: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C040Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C0414u;
label_3c0414:
    // 0x3c0414: 0x0  nop
    ctx->pc = 0x3c0414u;
    // NOP
}
