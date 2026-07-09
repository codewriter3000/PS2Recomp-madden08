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

// Function: FUN_002fc5a0
// Address: 0x2fc5a0 - 0x2fcc80
void FUN_002fc5a0_0x2fc5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002fc5a0_0x2fc5a0");
#endif

    switch (ctx->pc) {
        case 0x2fc5a0u: goto label_2fc5a0;
        case 0x2fc5a4u: goto label_2fc5a4;
        case 0x2fc5a8u: goto label_2fc5a8;
        case 0x2fc5acu: goto label_2fc5ac;
        case 0x2fc5b0u: goto label_2fc5b0;
        case 0x2fc5b4u: goto label_2fc5b4;
        case 0x2fc5b8u: goto label_2fc5b8;
        case 0x2fc5bcu: goto label_2fc5bc;
        case 0x2fc5c0u: goto label_2fc5c0;
        case 0x2fc5c4u: goto label_2fc5c4;
        case 0x2fc5c8u: goto label_2fc5c8;
        case 0x2fc5ccu: goto label_2fc5cc;
        case 0x2fc5d0u: goto label_2fc5d0;
        case 0x2fc5d4u: goto label_2fc5d4;
        case 0x2fc5d8u: goto label_2fc5d8;
        case 0x2fc5dcu: goto label_2fc5dc;
        case 0x2fc5e0u: goto label_2fc5e0;
        case 0x2fc5e4u: goto label_2fc5e4;
        case 0x2fc5e8u: goto label_2fc5e8;
        case 0x2fc5ecu: goto label_2fc5ec;
        case 0x2fc5f0u: goto label_2fc5f0;
        case 0x2fc5f4u: goto label_2fc5f4;
        case 0x2fc5f8u: goto label_2fc5f8;
        case 0x2fc5fcu: goto label_2fc5fc;
        case 0x2fc600u: goto label_2fc600;
        case 0x2fc604u: goto label_2fc604;
        case 0x2fc608u: goto label_2fc608;
        case 0x2fc60cu: goto label_2fc60c;
        case 0x2fc610u: goto label_2fc610;
        case 0x2fc614u: goto label_2fc614;
        case 0x2fc618u: goto label_2fc618;
        case 0x2fc61cu: goto label_2fc61c;
        case 0x2fc620u: goto label_2fc620;
        case 0x2fc624u: goto label_2fc624;
        case 0x2fc628u: goto label_2fc628;
        case 0x2fc62cu: goto label_2fc62c;
        case 0x2fc630u: goto label_2fc630;
        case 0x2fc634u: goto label_2fc634;
        case 0x2fc638u: goto label_2fc638;
        case 0x2fc63cu: goto label_2fc63c;
        case 0x2fc640u: goto label_2fc640;
        case 0x2fc644u: goto label_2fc644;
        case 0x2fc648u: goto label_2fc648;
        case 0x2fc64cu: goto label_2fc64c;
        case 0x2fc650u: goto label_2fc650;
        case 0x2fc654u: goto label_2fc654;
        case 0x2fc658u: goto label_2fc658;
        case 0x2fc65cu: goto label_2fc65c;
        case 0x2fc660u: goto label_2fc660;
        case 0x2fc664u: goto label_2fc664;
        case 0x2fc668u: goto label_2fc668;
        case 0x2fc66cu: goto label_2fc66c;
        case 0x2fc670u: goto label_2fc670;
        case 0x2fc674u: goto label_2fc674;
        case 0x2fc678u: goto label_2fc678;
        case 0x2fc67cu: goto label_2fc67c;
        case 0x2fc680u: goto label_2fc680;
        case 0x2fc684u: goto label_2fc684;
        case 0x2fc688u: goto label_2fc688;
        case 0x2fc68cu: goto label_2fc68c;
        case 0x2fc690u: goto label_2fc690;
        case 0x2fc694u: goto label_2fc694;
        case 0x2fc698u: goto label_2fc698;
        case 0x2fc69cu: goto label_2fc69c;
        case 0x2fc6a0u: goto label_2fc6a0;
        case 0x2fc6a4u: goto label_2fc6a4;
        case 0x2fc6a8u: goto label_2fc6a8;
        case 0x2fc6acu: goto label_2fc6ac;
        case 0x2fc6b0u: goto label_2fc6b0;
        case 0x2fc6b4u: goto label_2fc6b4;
        case 0x2fc6b8u: goto label_2fc6b8;
        case 0x2fc6bcu: goto label_2fc6bc;
        case 0x2fc6c0u: goto label_2fc6c0;
        case 0x2fc6c4u: goto label_2fc6c4;
        case 0x2fc6c8u: goto label_2fc6c8;
        case 0x2fc6ccu: goto label_2fc6cc;
        case 0x2fc6d0u: goto label_2fc6d0;
        case 0x2fc6d4u: goto label_2fc6d4;
        case 0x2fc6d8u: goto label_2fc6d8;
        case 0x2fc6dcu: goto label_2fc6dc;
        case 0x2fc6e0u: goto label_2fc6e0;
        case 0x2fc6e4u: goto label_2fc6e4;
        case 0x2fc6e8u: goto label_2fc6e8;
        case 0x2fc6ecu: goto label_2fc6ec;
        case 0x2fc6f0u: goto label_2fc6f0;
        case 0x2fc6f4u: goto label_2fc6f4;
        case 0x2fc6f8u: goto label_2fc6f8;
        case 0x2fc6fcu: goto label_2fc6fc;
        case 0x2fc700u: goto label_2fc700;
        case 0x2fc704u: goto label_2fc704;
        case 0x2fc708u: goto label_2fc708;
        case 0x2fc70cu: goto label_2fc70c;
        case 0x2fc710u: goto label_2fc710;
        case 0x2fc714u: goto label_2fc714;
        case 0x2fc718u: goto label_2fc718;
        case 0x2fc71cu: goto label_2fc71c;
        case 0x2fc720u: goto label_2fc720;
        case 0x2fc724u: goto label_2fc724;
        case 0x2fc728u: goto label_2fc728;
        case 0x2fc72cu: goto label_2fc72c;
        case 0x2fc730u: goto label_2fc730;
        case 0x2fc734u: goto label_2fc734;
        case 0x2fc738u: goto label_2fc738;
        case 0x2fc73cu: goto label_2fc73c;
        case 0x2fc740u: goto label_2fc740;
        case 0x2fc744u: goto label_2fc744;
        case 0x2fc748u: goto label_2fc748;
        case 0x2fc74cu: goto label_2fc74c;
        case 0x2fc750u: goto label_2fc750;
        case 0x2fc754u: goto label_2fc754;
        case 0x2fc758u: goto label_2fc758;
        case 0x2fc75cu: goto label_2fc75c;
        case 0x2fc760u: goto label_2fc760;
        case 0x2fc764u: goto label_2fc764;
        case 0x2fc768u: goto label_2fc768;
        case 0x2fc76cu: goto label_2fc76c;
        case 0x2fc770u: goto label_2fc770;
        case 0x2fc774u: goto label_2fc774;
        case 0x2fc778u: goto label_2fc778;
        case 0x2fc77cu: goto label_2fc77c;
        case 0x2fc780u: goto label_2fc780;
        case 0x2fc784u: goto label_2fc784;
        case 0x2fc788u: goto label_2fc788;
        case 0x2fc78cu: goto label_2fc78c;
        case 0x2fc790u: goto label_2fc790;
        case 0x2fc794u: goto label_2fc794;
        case 0x2fc798u: goto label_2fc798;
        case 0x2fc79cu: goto label_2fc79c;
        case 0x2fc7a0u: goto label_2fc7a0;
        case 0x2fc7a4u: goto label_2fc7a4;
        case 0x2fc7a8u: goto label_2fc7a8;
        case 0x2fc7acu: goto label_2fc7ac;
        case 0x2fc7b0u: goto label_2fc7b0;
        case 0x2fc7b4u: goto label_2fc7b4;
        case 0x2fc7b8u: goto label_2fc7b8;
        case 0x2fc7bcu: goto label_2fc7bc;
        case 0x2fc7c0u: goto label_2fc7c0;
        case 0x2fc7c4u: goto label_2fc7c4;
        case 0x2fc7c8u: goto label_2fc7c8;
        case 0x2fc7ccu: goto label_2fc7cc;
        case 0x2fc7d0u: goto label_2fc7d0;
        case 0x2fc7d4u: goto label_2fc7d4;
        case 0x2fc7d8u: goto label_2fc7d8;
        case 0x2fc7dcu: goto label_2fc7dc;
        case 0x2fc7e0u: goto label_2fc7e0;
        case 0x2fc7e4u: goto label_2fc7e4;
        case 0x2fc7e8u: goto label_2fc7e8;
        case 0x2fc7ecu: goto label_2fc7ec;
        case 0x2fc7f0u: goto label_2fc7f0;
        case 0x2fc7f4u: goto label_2fc7f4;
        case 0x2fc7f8u: goto label_2fc7f8;
        case 0x2fc7fcu: goto label_2fc7fc;
        case 0x2fc800u: goto label_2fc800;
        case 0x2fc804u: goto label_2fc804;
        case 0x2fc808u: goto label_2fc808;
        case 0x2fc80cu: goto label_2fc80c;
        case 0x2fc810u: goto label_2fc810;
        case 0x2fc814u: goto label_2fc814;
        case 0x2fc818u: goto label_2fc818;
        case 0x2fc81cu: goto label_2fc81c;
        case 0x2fc820u: goto label_2fc820;
        case 0x2fc824u: goto label_2fc824;
        case 0x2fc828u: goto label_2fc828;
        case 0x2fc82cu: goto label_2fc82c;
        case 0x2fc830u: goto label_2fc830;
        case 0x2fc834u: goto label_2fc834;
        case 0x2fc838u: goto label_2fc838;
        case 0x2fc83cu: goto label_2fc83c;
        case 0x2fc840u: goto label_2fc840;
        case 0x2fc844u: goto label_2fc844;
        case 0x2fc848u: goto label_2fc848;
        case 0x2fc84cu: goto label_2fc84c;
        case 0x2fc850u: goto label_2fc850;
        case 0x2fc854u: goto label_2fc854;
        case 0x2fc858u: goto label_2fc858;
        case 0x2fc85cu: goto label_2fc85c;
        case 0x2fc860u: goto label_2fc860;
        case 0x2fc864u: goto label_2fc864;
        case 0x2fc868u: goto label_2fc868;
        case 0x2fc86cu: goto label_2fc86c;
        case 0x2fc870u: goto label_2fc870;
        case 0x2fc874u: goto label_2fc874;
        case 0x2fc878u: goto label_2fc878;
        case 0x2fc87cu: goto label_2fc87c;
        case 0x2fc880u: goto label_2fc880;
        case 0x2fc884u: goto label_2fc884;
        case 0x2fc888u: goto label_2fc888;
        case 0x2fc88cu: goto label_2fc88c;
        case 0x2fc890u: goto label_2fc890;
        case 0x2fc894u: goto label_2fc894;
        case 0x2fc898u: goto label_2fc898;
        case 0x2fc89cu: goto label_2fc89c;
        case 0x2fc8a0u: goto label_2fc8a0;
        case 0x2fc8a4u: goto label_2fc8a4;
        case 0x2fc8a8u: goto label_2fc8a8;
        case 0x2fc8acu: goto label_2fc8ac;
        case 0x2fc8b0u: goto label_2fc8b0;
        case 0x2fc8b4u: goto label_2fc8b4;
        case 0x2fc8b8u: goto label_2fc8b8;
        case 0x2fc8bcu: goto label_2fc8bc;
        case 0x2fc8c0u: goto label_2fc8c0;
        case 0x2fc8c4u: goto label_2fc8c4;
        case 0x2fc8c8u: goto label_2fc8c8;
        case 0x2fc8ccu: goto label_2fc8cc;
        case 0x2fc8d0u: goto label_2fc8d0;
        case 0x2fc8d4u: goto label_2fc8d4;
        case 0x2fc8d8u: goto label_2fc8d8;
        case 0x2fc8dcu: goto label_2fc8dc;
        case 0x2fc8e0u: goto label_2fc8e0;
        case 0x2fc8e4u: goto label_2fc8e4;
        case 0x2fc8e8u: goto label_2fc8e8;
        case 0x2fc8ecu: goto label_2fc8ec;
        case 0x2fc8f0u: goto label_2fc8f0;
        case 0x2fc8f4u: goto label_2fc8f4;
        case 0x2fc8f8u: goto label_2fc8f8;
        case 0x2fc8fcu: goto label_2fc8fc;
        case 0x2fc900u: goto label_2fc900;
        case 0x2fc904u: goto label_2fc904;
        case 0x2fc908u: goto label_2fc908;
        case 0x2fc90cu: goto label_2fc90c;
        case 0x2fc910u: goto label_2fc910;
        case 0x2fc914u: goto label_2fc914;
        case 0x2fc918u: goto label_2fc918;
        case 0x2fc91cu: goto label_2fc91c;
        case 0x2fc920u: goto label_2fc920;
        case 0x2fc924u: goto label_2fc924;
        case 0x2fc928u: goto label_2fc928;
        case 0x2fc92cu: goto label_2fc92c;
        case 0x2fc930u: goto label_2fc930;
        case 0x2fc934u: goto label_2fc934;
        case 0x2fc938u: goto label_2fc938;
        case 0x2fc93cu: goto label_2fc93c;
        case 0x2fc940u: goto label_2fc940;
        case 0x2fc944u: goto label_2fc944;
        case 0x2fc948u: goto label_2fc948;
        case 0x2fc94cu: goto label_2fc94c;
        case 0x2fc950u: goto label_2fc950;
        case 0x2fc954u: goto label_2fc954;
        case 0x2fc958u: goto label_2fc958;
        case 0x2fc95cu: goto label_2fc95c;
        case 0x2fc960u: goto label_2fc960;
        case 0x2fc964u: goto label_2fc964;
        case 0x2fc968u: goto label_2fc968;
        case 0x2fc96cu: goto label_2fc96c;
        case 0x2fc970u: goto label_2fc970;
        case 0x2fc974u: goto label_2fc974;
        case 0x2fc978u: goto label_2fc978;
        case 0x2fc97cu: goto label_2fc97c;
        case 0x2fc980u: goto label_2fc980;
        case 0x2fc984u: goto label_2fc984;
        case 0x2fc988u: goto label_2fc988;
        case 0x2fc98cu: goto label_2fc98c;
        case 0x2fc990u: goto label_2fc990;
        case 0x2fc994u: goto label_2fc994;
        case 0x2fc998u: goto label_2fc998;
        case 0x2fc99cu: goto label_2fc99c;
        case 0x2fc9a0u: goto label_2fc9a0;
        case 0x2fc9a4u: goto label_2fc9a4;
        case 0x2fc9a8u: goto label_2fc9a8;
        case 0x2fc9acu: goto label_2fc9ac;
        case 0x2fc9b0u: goto label_2fc9b0;
        case 0x2fc9b4u: goto label_2fc9b4;
        case 0x2fc9b8u: goto label_2fc9b8;
        case 0x2fc9bcu: goto label_2fc9bc;
        case 0x2fc9c0u: goto label_2fc9c0;
        case 0x2fc9c4u: goto label_2fc9c4;
        case 0x2fc9c8u: goto label_2fc9c8;
        case 0x2fc9ccu: goto label_2fc9cc;
        case 0x2fc9d0u: goto label_2fc9d0;
        case 0x2fc9d4u: goto label_2fc9d4;
        case 0x2fc9d8u: goto label_2fc9d8;
        case 0x2fc9dcu: goto label_2fc9dc;
        case 0x2fc9e0u: goto label_2fc9e0;
        case 0x2fc9e4u: goto label_2fc9e4;
        case 0x2fc9e8u: goto label_2fc9e8;
        case 0x2fc9ecu: goto label_2fc9ec;
        case 0x2fc9f0u: goto label_2fc9f0;
        case 0x2fc9f4u: goto label_2fc9f4;
        case 0x2fc9f8u: goto label_2fc9f8;
        case 0x2fc9fcu: goto label_2fc9fc;
        case 0x2fca00u: goto label_2fca00;
        case 0x2fca04u: goto label_2fca04;
        case 0x2fca08u: goto label_2fca08;
        case 0x2fca0cu: goto label_2fca0c;
        case 0x2fca10u: goto label_2fca10;
        case 0x2fca14u: goto label_2fca14;
        case 0x2fca18u: goto label_2fca18;
        case 0x2fca1cu: goto label_2fca1c;
        case 0x2fca20u: goto label_2fca20;
        case 0x2fca24u: goto label_2fca24;
        case 0x2fca28u: goto label_2fca28;
        case 0x2fca2cu: goto label_2fca2c;
        case 0x2fca30u: goto label_2fca30;
        case 0x2fca34u: goto label_2fca34;
        case 0x2fca38u: goto label_2fca38;
        case 0x2fca3cu: goto label_2fca3c;
        case 0x2fca40u: goto label_2fca40;
        case 0x2fca44u: goto label_2fca44;
        case 0x2fca48u: goto label_2fca48;
        case 0x2fca4cu: goto label_2fca4c;
        case 0x2fca50u: goto label_2fca50;
        case 0x2fca54u: goto label_2fca54;
        case 0x2fca58u: goto label_2fca58;
        case 0x2fca5cu: goto label_2fca5c;
        case 0x2fca60u: goto label_2fca60;
        case 0x2fca64u: goto label_2fca64;
        case 0x2fca68u: goto label_2fca68;
        case 0x2fca6cu: goto label_2fca6c;
        case 0x2fca70u: goto label_2fca70;
        case 0x2fca74u: goto label_2fca74;
        case 0x2fca78u: goto label_2fca78;
        case 0x2fca7cu: goto label_2fca7c;
        case 0x2fca80u: goto label_2fca80;
        case 0x2fca84u: goto label_2fca84;
        case 0x2fca88u: goto label_2fca88;
        case 0x2fca8cu: goto label_2fca8c;
        case 0x2fca90u: goto label_2fca90;
        case 0x2fca94u: goto label_2fca94;
        case 0x2fca98u: goto label_2fca98;
        case 0x2fca9cu: goto label_2fca9c;
        case 0x2fcaa0u: goto label_2fcaa0;
        case 0x2fcaa4u: goto label_2fcaa4;
        case 0x2fcaa8u: goto label_2fcaa8;
        case 0x2fcaacu: goto label_2fcaac;
        case 0x2fcab0u: goto label_2fcab0;
        case 0x2fcab4u: goto label_2fcab4;
        case 0x2fcab8u: goto label_2fcab8;
        case 0x2fcabcu: goto label_2fcabc;
        case 0x2fcac0u: goto label_2fcac0;
        case 0x2fcac4u: goto label_2fcac4;
        case 0x2fcac8u: goto label_2fcac8;
        case 0x2fcaccu: goto label_2fcacc;
        case 0x2fcad0u: goto label_2fcad0;
        case 0x2fcad4u: goto label_2fcad4;
        case 0x2fcad8u: goto label_2fcad8;
        case 0x2fcadcu: goto label_2fcadc;
        case 0x2fcae0u: goto label_2fcae0;
        case 0x2fcae4u: goto label_2fcae4;
        case 0x2fcae8u: goto label_2fcae8;
        case 0x2fcaecu: goto label_2fcaec;
        case 0x2fcaf0u: goto label_2fcaf0;
        case 0x2fcaf4u: goto label_2fcaf4;
        case 0x2fcaf8u: goto label_2fcaf8;
        case 0x2fcafcu: goto label_2fcafc;
        case 0x2fcb00u: goto label_2fcb00;
        case 0x2fcb04u: goto label_2fcb04;
        case 0x2fcb08u: goto label_2fcb08;
        case 0x2fcb0cu: goto label_2fcb0c;
        case 0x2fcb10u: goto label_2fcb10;
        case 0x2fcb14u: goto label_2fcb14;
        case 0x2fcb18u: goto label_2fcb18;
        case 0x2fcb1cu: goto label_2fcb1c;
        case 0x2fcb20u: goto label_2fcb20;
        case 0x2fcb24u: goto label_2fcb24;
        case 0x2fcb28u: goto label_2fcb28;
        case 0x2fcb2cu: goto label_2fcb2c;
        case 0x2fcb30u: goto label_2fcb30;
        case 0x2fcb34u: goto label_2fcb34;
        case 0x2fcb38u: goto label_2fcb38;
        case 0x2fcb3cu: goto label_2fcb3c;
        case 0x2fcb40u: goto label_2fcb40;
        case 0x2fcb44u: goto label_2fcb44;
        case 0x2fcb48u: goto label_2fcb48;
        case 0x2fcb4cu: goto label_2fcb4c;
        case 0x2fcb50u: goto label_2fcb50;
        case 0x2fcb54u: goto label_2fcb54;
        case 0x2fcb58u: goto label_2fcb58;
        case 0x2fcb5cu: goto label_2fcb5c;
        case 0x2fcb60u: goto label_2fcb60;
        case 0x2fcb64u: goto label_2fcb64;
        case 0x2fcb68u: goto label_2fcb68;
        case 0x2fcb6cu: goto label_2fcb6c;
        case 0x2fcb70u: goto label_2fcb70;
        case 0x2fcb74u: goto label_2fcb74;
        case 0x2fcb78u: goto label_2fcb78;
        case 0x2fcb7cu: goto label_2fcb7c;
        case 0x2fcb80u: goto label_2fcb80;
        case 0x2fcb84u: goto label_2fcb84;
        case 0x2fcb88u: goto label_2fcb88;
        case 0x2fcb8cu: goto label_2fcb8c;
        case 0x2fcb90u: goto label_2fcb90;
        case 0x2fcb94u: goto label_2fcb94;
        case 0x2fcb98u: goto label_2fcb98;
        case 0x2fcb9cu: goto label_2fcb9c;
        case 0x2fcba0u: goto label_2fcba0;
        case 0x2fcba4u: goto label_2fcba4;
        case 0x2fcba8u: goto label_2fcba8;
        case 0x2fcbacu: goto label_2fcbac;
        case 0x2fcbb0u: goto label_2fcbb0;
        case 0x2fcbb4u: goto label_2fcbb4;
        case 0x2fcbb8u: goto label_2fcbb8;
        case 0x2fcbbcu: goto label_2fcbbc;
        case 0x2fcbc0u: goto label_2fcbc0;
        case 0x2fcbc4u: goto label_2fcbc4;
        case 0x2fcbc8u: goto label_2fcbc8;
        case 0x2fcbccu: goto label_2fcbcc;
        case 0x2fcbd0u: goto label_2fcbd0;
        case 0x2fcbd4u: goto label_2fcbd4;
        case 0x2fcbd8u: goto label_2fcbd8;
        case 0x2fcbdcu: goto label_2fcbdc;
        case 0x2fcbe0u: goto label_2fcbe0;
        case 0x2fcbe4u: goto label_2fcbe4;
        case 0x2fcbe8u: goto label_2fcbe8;
        case 0x2fcbecu: goto label_2fcbec;
        case 0x2fcbf0u: goto label_2fcbf0;
        case 0x2fcbf4u: goto label_2fcbf4;
        case 0x2fcbf8u: goto label_2fcbf8;
        case 0x2fcbfcu: goto label_2fcbfc;
        case 0x2fcc00u: goto label_2fcc00;
        case 0x2fcc04u: goto label_2fcc04;
        case 0x2fcc08u: goto label_2fcc08;
        case 0x2fcc0cu: goto label_2fcc0c;
        case 0x2fcc10u: goto label_2fcc10;
        case 0x2fcc14u: goto label_2fcc14;
        case 0x2fcc18u: goto label_2fcc18;
        case 0x2fcc1cu: goto label_2fcc1c;
        case 0x2fcc20u: goto label_2fcc20;
        case 0x2fcc24u: goto label_2fcc24;
        case 0x2fcc28u: goto label_2fcc28;
        case 0x2fcc2cu: goto label_2fcc2c;
        case 0x2fcc30u: goto label_2fcc30;
        case 0x2fcc34u: goto label_2fcc34;
        case 0x2fcc38u: goto label_2fcc38;
        case 0x2fcc3cu: goto label_2fcc3c;
        case 0x2fcc40u: goto label_2fcc40;
        case 0x2fcc44u: goto label_2fcc44;
        case 0x2fcc48u: goto label_2fcc48;
        case 0x2fcc4cu: goto label_2fcc4c;
        case 0x2fcc50u: goto label_2fcc50;
        case 0x2fcc54u: goto label_2fcc54;
        case 0x2fcc58u: goto label_2fcc58;
        case 0x2fcc5cu: goto label_2fcc5c;
        case 0x2fcc60u: goto label_2fcc60;
        case 0x2fcc64u: goto label_2fcc64;
        case 0x2fcc68u: goto label_2fcc68;
        case 0x2fcc6cu: goto label_2fcc6c;
        case 0x2fcc70u: goto label_2fcc70;
        case 0x2fcc74u: goto label_2fcc74;
        case 0x2fcc78u: goto label_2fcc78;
        case 0x2fcc7cu: goto label_2fcc7c;
        default: break;
    }

    ctx->pc = 0x2fc5a0u;

label_2fc5a0:
    // 0x2fc5a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2fc5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2fc5a4:
    // 0x2fc5a4: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x2fc5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
label_2fc5a8:
    // 0x2fc5a8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2fc5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2fc5ac:
    // 0x2fc5ac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2fc5acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2fc5b0:
    // 0x2fc5b0: 0xe7b60050  swc1        $f22, 0x50($sp)
    ctx->pc = 0x2fc5b0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
label_2fc5b4:
    // 0x2fc5b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2fc5b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2fc5b8:
    // 0x2fc5b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2fc5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2fc5bc:
    // 0x2fc5bc: 0x6302b  sltu        $a2, $zero, $a2
    ctx->pc = 0x2fc5bcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_2fc5c0:
    // 0x2fc5c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2fc5c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2fc5c4:
    // 0x2fc5c4: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x2fc5c4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
label_2fc5c8:
    // 0x2fc5c8: 0xe7b70058  swc1        $f23, 0x58($sp)
    ctx->pc = 0x2fc5c8u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
label_2fc5cc:
    // 0x2fc5cc: 0x46006586  mov.s       $f22, $f12
    ctx->pc = 0x2fc5ccu;
    ctx->f[22] = FPU_MOV_S(ctx->f[12]);
label_2fc5d0:
    // 0x2fc5d0: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x2fc5d0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_2fc5d4:
    // 0x2fc5d4: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x2fc5d4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_2fc5d8:
    // 0x2fc5d8: 0x8e030058  lw          $v1, 0x58($s0)
    ctx->pc = 0x2fc5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_2fc5dc:
    // 0x2fc5dc: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x2fc5dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2fc5e0:
    // 0x2fc5e0: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x2fc5e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
label_2fc5e4:
    // 0x2fc5e4: 0x2ca2000c  sltiu       $v0, $a1, 0xC
    ctx->pc = 0x2fc5e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
label_2fc5e8:
    // 0x2fc5e8: 0x1040019c  beqz        $v0, . + 4 + (0x19C << 2)
label_2fc5ec:
    if (ctx->pc == 0x2FC5ECu) {
        ctx->pc = 0x2FC5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC5E8u;
        // 0x2fc5ec: 0xae030058  sw          $v1, 0x58($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FC5F0u;
        goto label_2fc5f0;
    }
    ctx->pc = 0x2FC5E8u;
    {
        const bool branch_taken_0x2fc5e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FC5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC5E8u;
        // 0x2fc5ec: 0xae030058  sw          $v1, 0x58($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc5e8) {
            ctx->pc = 0x2FCC5Cu;
            goto label_2fcc5c;
        }
    }
    ctx->pc = 0x2FC5F0u;
label_2fc5f0:
    // 0x2fc5f0: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x2fc5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_2fc5f4:
    // 0x2fc5f4: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2fc5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_2fc5f8:
    // 0x2fc5f8: 0x24428f00  addiu       $v0, $v0, -0x7100
    ctx->pc = 0x2fc5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938368));
label_2fc5fc:
    // 0x2fc5fc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2fc5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2fc600:
    // 0x2fc600: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2fc600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2fc604:
    // 0x2fc604: 0x800008  jr          $a0
label_2fc608:
    if (ctx->pc == 0x2FC608u) {
        ctx->pc = 0x2FC60Cu;
        goto label_2fc60c;
    }
    ctx->pc = 0x2FC604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2FC60Cu: goto label_2fc60c;
            case 0x2FC77Cu: goto label_2fc77c;
            case 0x2FC900u: goto label_2fc900;
            case 0x2FCA2Cu: goto label_2fca2c;
            case 0x2FCAE0u: goto label_2fcae0;
            case 0x2FCB98u: goto label_2fcb98;
            case 0x2FCBA0u: goto label_2fcba0;
            case 0x2FCBA8u: goto label_2fcba8;
            case 0x2FCBD8u: goto label_2fcbd8;
            case 0x2FCBF0u: goto label_2fcbf0;
            case 0x2FCC08u: goto label_2fcc08;
            case 0x2FCC20u: goto label_2fcc20;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FC604u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2FC60Cu;
label_2fc60c:
    // 0x2fc60c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x2fc60cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_2fc610:
    // 0x2fc610: 0x4614b034  c.lt.s      $f22, $f20
    ctx->pc = 0x2fc610u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2fc614:
    // 0x2fc614: 0x0  nop
    ctx->pc = 0x2fc614u;
    // NOP
label_2fc618:
    // 0x2fc618: 0x45030191  bc1tl       . + 4 + (0x191 << 2)
label_2fc61c:
    if (ctx->pc == 0x2FC61Cu) {
        ctx->pc = 0x2FC61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC618u;
        // 0x2fc61c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FC620u;
        goto label_2fc620;
    }
    ctx->pc = 0x2FC618u;
    {
        const bool branch_taken_0x2fc618 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2fc618) {
            ctx->pc = 0x2FC61Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FC618u;
            // 0x2fc61c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FCC60u;
            goto label_2fcc60;
        }
    }
    ctx->pc = 0x2FC620u;
label_2fc620:
    // 0x2fc620: 0x4614b032  c.eq.s      $f22, $f20
    ctx->pc = 0x2fc620u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[22], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2fc624:
    // 0x2fc624: 0x0  nop
    ctx->pc = 0x2fc624u;
    // NOP
label_2fc628:
    // 0x2fc628: 0x45000004  bc1f        . + 4 + (0x4 << 2)
label_2fc62c:
    if (ctx->pc == 0x2FC62Cu) {
        ctx->pc = 0x2FC62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC628u;
        // 0x2fc62c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FC630u;
        goto label_2fc630;
    }
    ctx->pc = 0x2FC628u;
    {
        const bool branch_taken_0x2fc628 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2FC62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC628u;
        // 0x2fc62c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc628) {
            ctx->pc = 0x2FC63Cu;
            goto label_2fc63c;
        }
    }
    ctx->pc = 0x2FC630u;
label_2fc630:
    // 0x2fc630: 0x3c0138d1  lui         $at, 0x38D1
    ctx->pc = 0x2fc630u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14545 << 16));
label_2fc634:
    // 0x2fc634: 0x3421b717  ori         $at, $at, 0xB717
    ctx->pc = 0x2fc634u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)46871);
label_2fc638:
    // 0x2fc638: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x2fc638u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
label_2fc63c:
    // 0x2fc63c: 0xc0bf06c  jal         func_2FC1B0
label_2fc640:
    if (ctx->pc == 0x2FC640u) {
        ctx->pc = 0x2FC640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC63Cu;
        // 0x2fc640: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FC644u;
        goto label_2fc644;
    }
    ctx->pc = 0x2FC63Cu;
    SET_GPR_U32(ctx, 31, 0x2FC644u);
    ctx->pc = 0x2FC640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC63Cu;
    // 0x2fc640: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FC1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FC1B0u, 0x2FC63Cu, 0x2FC644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC644u;
label_2fc644:
    // 0x2fc644: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x2fc644u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2fc648:
    // 0x2fc648: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x2fc648u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2fc64c:
    // 0x2fc64c: 0x46000881  sub.s       $f2, $f1, $f0
    ctx->pc = 0x2fc64cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_2fc650:
    // 0x2fc650: 0x46141032  c.eq.s      $f2, $f20
    ctx->pc = 0x2fc650u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2fc654:
    // 0x2fc654: 0x0  nop
    ctx->pc = 0x2fc654u;
    // NOP
label_2fc658:
    // 0x2fc658: 0x45030181  bc1tl       . + 4 + (0x181 << 2)
label_2fc65c:
    if (ctx->pc == 0x2FC65Cu) {
        ctx->pc = 0x2FC65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC658u;
        // 0x2fc65c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FC660u;
        goto label_2fc660;
    }
    ctx->pc = 0x2FC658u;
    {
        const bool branch_taken_0x2fc658 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2fc658) {
            ctx->pc = 0x2FC65Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FC658u;
            // 0x2fc65c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FCC60u;
            goto label_2fcc60;
        }
    }
    ctx->pc = 0x2FC660u;
label_2fc660:
    // 0x2fc660: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x2fc660u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2fc664:
    // 0x2fc664: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x2fc664u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_2fc668:
    // 0x2fc668: 0x460c0032  c.eq.s      $f0, $f12
    ctx->pc = 0x2fc668u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2fc66c:
    // 0x2fc66c: 0x0  nop
    ctx->pc = 0x2fc66cu;
    // NOP
label_2fc670:
    // 0x2fc670: 0x4500001d  bc1f        . + 4 + (0x1D << 2)
label_2fc674:
    if (ctx->pc == 0x2FC674u) {
        ctx->pc = 0x2FC674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC670u;
        // 0x2fc674: 0x46000186  mov.s       $f6, $f0 (Delay Slot)
        ctx->f[6] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FC678u;
        goto label_2fc678;
    }
    ctx->pc = 0x2FC670u;
    {
        const bool branch_taken_0x2fc670 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2FC674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC670u;
        // 0x2fc674: 0x46000186  mov.s       $f6, $f0 (Delay Slot)
        ctx->f[6] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc670) {
            ctx->pc = 0x2FC6E8u;
            goto label_2fc6e8;
        }
    }
    ctx->pc = 0x2FC678u;
label_2fc678:
    // 0x2fc678: 0xc6000014  lwc1        $f0, 0x14($s0)
    ctx->pc = 0x2fc678u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2fc67c:
    // 0x2fc67c: 0x460c0032  c.eq.s      $f0, $f12
    ctx->pc = 0x2fc67cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2fc680:
    // 0x2fc680: 0x0  nop
    ctx->pc = 0x2fc680u;
    // NOP
label_2fc684:
    // 0x2fc684: 0x45000019  bc1f        . + 4 + (0x19 << 2)
label_2fc688:
    if (ctx->pc == 0x2FC688u) {
        ctx->pc = 0x2FC688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC684u;
        // 0x2fc688: 0x2602000c  addiu       $v0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FC68Cu;
        goto label_2fc68c;
    }
    ctx->pc = 0x2FC684u;
    {
        const bool branch_taken_0x2fc684 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2FC688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC684u;
        // 0x2fc688: 0x2602000c  addiu       $v0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc684) {
            ctx->pc = 0x2FC6ECu;
            goto label_2fc6ec;
        }
    }
    ctx->pc = 0x2FC68Cu;
label_2fc68c:
    // 0x2fc68c: 0x4602b303  div.s       $f12, $f22, $f2
    ctx->pc = 0x2fc68cu;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[22] * 0.0f); } else ctx->f[12] = ctx->f[22] / ctx->f[2];
label_2fc690:
    // 0x2fc690: 0x3c0138d1  lui         $at, 0x38D1
    ctx->pc = 0x2fc690u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14545 << 16));
label_2fc694:
    // 0x2fc694: 0x3421b717  ori         $at, $at, 0xB717
    ctx->pc = 0x2fc694u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)46871);
label_2fc698:
    // 0x2fc698: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2fc698u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2fc69c:
    // 0x2fc69c: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x2fc69cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2fc6a0:
    // 0x2fc6a0: 0x0  nop
    ctx->pc = 0x2fc6a0u;
    // NOP
label_2fc6a4:
    // 0x2fc6a4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_2fc6a8:
    if (ctx->pc == 0x2FC6A8u) {
        ctx->pc = 0x2FC6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC6A4u;
        // 0x2fc6a8: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FC6ACu;
        goto label_2fc6ac;
    }
    ctx->pc = 0x2FC6A4u;
    {
        const bool branch_taken_0x2fc6a4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2fc6a4) {
            ctx->pc = 0x2FC6A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FC6A4u;
            // 0x2fc6a8: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
            ctx->f[12] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FC6ACu;
            goto label_2fc6ac;
        }
    }
    ctx->pc = 0x2FC6ACu;
label_2fc6ac:
    // 0x2fc6ac: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x2fc6acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2fc6b0:
    // 0x2fc6b0: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x2fc6b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
label_2fc6b4:
    // 0x2fc6b4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x2fc6b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2fc6b8:
    // 0x2fc6b8: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x2fc6b8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
label_2fc6bc:
    // 0x2fc6bc: 0x3c013f90  lui         $at, 0x3F90
    ctx->pc = 0x2fc6bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16272 << 16));
label_2fc6c0:
    // 0x2fc6c0: 0x3421edcf  ori         $at, $at, 0xEDCF
    ctx->pc = 0x2fc6c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)60879);
label_2fc6c4:
    // 0x2fc6c4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x2fc6c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_2fc6c8:
    // 0x2fc6c8: 0x46010302  mul.s       $f12, $f0, $f1
    ctx->pc = 0x2fc6c8u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_2fc6cc:
    // 0x2fc6cc: 0x46026034  c.lt.s      $f12, $f2
    ctx->pc = 0x2fc6ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2fc6d0:
    // 0x2fc6d0: 0x0  nop
    ctx->pc = 0x2fc6d0u;
    // NOP
label_2fc6d4:
    // 0x2fc6d4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_2fc6d8:
    if (ctx->pc == 0x2FC6D8u) {
        ctx->pc = 0x2FC6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC6D4u;
        // 0x2fc6d8: 0x46001306  mov.s       $f12, $f2 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FC6DCu;
        goto label_2fc6dc;
    }
    ctx->pc = 0x2FC6D4u;
    {
        const bool branch_taken_0x2fc6d4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2fc6d4) {
            ctx->pc = 0x2FC6D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FC6D4u;
            // 0x2fc6d8: 0x46001306  mov.s       $f12, $f2 (Delay Slot)
            ctx->f[12] = FPU_MOV_S(ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FC6DCu;
            goto label_2fc6dc;
        }
    }
    ctx->pc = 0x2FC6DCu;
label_2fc6dc:
    // 0x2fc6dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2fc6dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2fc6e0:
    // 0x2fc6e0: 0x1000005c  b           . + 4 + (0x5C << 2)
label_2fc6e4:
    if (ctx->pc == 0x2FC6E4u) {
        ctx->pc = 0x2FC6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC6E0u;
        // 0x2fc6e4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FC6E8u;
        goto label_2fc6e8;
    }
    ctx->pc = 0x2FC6E0u;
    {
        const bool branch_taken_0x2fc6e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FC6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC6E0u;
        // 0x2fc6e4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc6e0) {
            ctx->pc = 0x2FC854u;
            goto label_2fc854;
        }
    }
    ctx->pc = 0x2FC6E8u;
label_2fc6e8:
    // 0x2fc6e8: 0x2602000c  addiu       $v0, $s0, 0xC
    ctx->pc = 0x2fc6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_2fc6ec:
    // 0x2fc6ec: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2fc6ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2fc6f0:
    // 0x2fc6f0: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x2fc6f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2fc6f4:
    // 0x2fc6f4: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x2fc6f4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2fc6f8:
    // 0x2fc6f8: 0x0  nop
    ctx->pc = 0x2fc6f8u;
    // NOP
label_2fc6fc:
    // 0x2fc6fc: 0x45020009  bc1fl       . + 4 + (0x9 << 2)
label_2fc700:
    if (ctx->pc == 0x2FC700u) {
        ctx->pc = 0x2FC700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC6FCu;
        // 0x2fc700: 0xc4410004  lwc1        $f1, 0x4($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FC704u;
        goto label_2fc704;
    }
    ctx->pc = 0x2FC6FCu;
    {
        const bool branch_taken_0x2fc6fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2fc6fc) {
            ctx->pc = 0x2FC700u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FC6FCu;
            // 0x2fc700: 0xc4410004  lwc1        $f1, 0x4($v0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FC724u;
            goto label_2fc724;
        }
    }
    ctx->pc = 0x2FC704u;
label_2fc704:
    // 0x2fc704: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x2fc704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2fc708:
    // 0x2fc708: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x2fc708u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2fc70c:
    // 0x2fc70c: 0x0  nop
    ctx->pc = 0x2fc70cu;
    // NOP
label_2fc710:
    // 0x2fc710: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
label_2fc714:
    if (ctx->pc == 0x2FC714u) {
        ctx->pc = 0x2FC714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC710u;
        // 0x2fc714: 0xc4410004  lwc1        $f1, 0x4($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FC718u;
        goto label_2fc718;
    }
    ctx->pc = 0x2FC710u;
    {
        const bool branch_taken_0x2fc710 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2fc710) {
            ctx->pc = 0x2FC714u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FC710u;
            // 0x2fc714: 0xc4410004  lwc1        $f1, 0x4($v0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FC724u;
            goto label_2fc724;
        }
    }
    ctx->pc = 0x2FC718u;
label_2fc718:
    // 0x2fc718: 0xc603000c  lwc1        $f3, 0xC($s0)
    ctx->pc = 0x2fc718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_2fc71c:
    // 0x2fc71c: 0x10000007  b           . + 4 + (0x7 << 2)
label_2fc720:
    if (ctx->pc == 0x2FC720u) {
        ctx->pc = 0x2FC720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC71Cu;
        // 0x2fc720: 0x46001846  mov.s       $f1, $f3 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FC724u;
        goto label_2fc724;
    }
    ctx->pc = 0x2FC71Cu;
    {
        const bool branch_taken_0x2fc71c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FC720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC71Cu;
        // 0x2fc720: 0x46001846  mov.s       $f1, $f3 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc71c) {
            ctx->pc = 0x2FC73Cu;
            goto label_2fc73c;
        }
    }
    ctx->pc = 0x2FC724u;
label_2fc724:
    // 0x2fc724: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2fc724u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2fc728:
    // 0x2fc728: 0x46010842  mul.s       $f1, $f1, $f1
    ctx->pc = 0x2fc728u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
label_2fc72c:
    // 0x2fc72c: 0xc603000c  lwc1        $f3, 0xC($s0)
    ctx->pc = 0x2fc72cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_2fc730:
    // 0x2fc730: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x2fc730u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
label_2fc734:
    // 0x2fc734: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2fc734u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_2fc738:
    // 0x2fc738: 0x46000044  c1          0x44
    ctx->pc = 0x2fc738u;
    ctx->f[1] = FPU_SQRT_S(ctx->f[0]);
label_2fc73c:
    // 0x2fc73c: 0x46011903  div.s       $f4, $f3, $f1
    ctx->pc = 0x2fc73cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = copysignf(INFINITY, ctx->f[3] * 0.0f); } else ctx->f[4] = ctx->f[3] / ctx->f[1];
label_2fc740:
    // 0x2fc740: 0x3c013f90  lui         $at, 0x3F90
    ctx->pc = 0x2fc740u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16272 << 16));
label_2fc744:
    // 0x2fc744: 0x3421edcf  ori         $at, $at, 0xEDCF
    ctx->pc = 0x2fc744u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)60879);
label_2fc748:
    // 0x2fc748: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x2fc748u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
label_2fc74c:
    // 0x2fc74c: 0x4602b001  sub.s       $f0, $f22, $f2
    ctx->pc = 0x2fc74cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[22], ctx->f[2]);
label_2fc750:
    // 0x2fc750: 0x46013143  div.s       $f5, $f6, $f1
    ctx->pc = 0x2fc750u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[5] = copysignf(INFINITY, ctx->f[6] * 0.0f); } else ctx->f[5] = ctx->f[6] / ctx->f[1];
label_2fc754:
    // 0x2fc754: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x2fc754u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[2];
label_2fc758:
    // 0x2fc758: 0x46041843  div.s       $f1, $f3, $f4
    ctx->pc = 0x2fc758u;
    if (ctx->f[4] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[3] * 0.0f); } else ctx->f[1] = ctx->f[3] / ctx->f[4];
label_2fc75c:
    // 0x2fc75c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x2fc75cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_2fc760:
    // 0x2fc760: 0x46070834  c.lt.s      $f1, $f7
    ctx->pc = 0x2fc760u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2fc764:
    // 0x2fc764: 0x0  nop
    ctx->pc = 0x2fc764u;
    // NOP
label_2fc768:
    // 0x2fc768: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_2fc76c:
    if (ctx->pc == 0x2FC76Cu) {
        ctx->pc = 0x2FC76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC768u;
        // 0x2fc76c: 0x46003846  mov.s       $f1, $f7 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[7]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FC770u;
        goto label_2fc770;
    }
    ctx->pc = 0x2FC768u;
    {
        const bool branch_taken_0x2fc768 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2fc768) {
            ctx->pc = 0x2FC76Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FC768u;
            // 0x2fc76c: 0x46003846  mov.s       $f1, $f7 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[7]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FC770u;
            goto label_2fc770;
        }
    }
    ctx->pc = 0x2FC770u;
label_2fc770:
    // 0x2fc770: 0x46050802  mul.s       $f0, $f1, $f5
    ctx->pc = 0x2fc770u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
label_2fc774:
    // 0x2fc774: 0x100000d7  b           . + 4 + (0xD7 << 2)
label_2fc778:
    if (ctx->pc == 0x2FC778u) {
        ctx->pc = 0x2FC778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC774u;
        // 0x2fc778: 0x46040842  mul.s       $f1, $f1, $f4 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FC77Cu;
        goto label_2fc77c;
    }
    ctx->pc = 0x2FC774u;
    {
        const bool branch_taken_0x2fc774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FC778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC774u;
        // 0x2fc778: 0x46040842  mul.s       $f1, $f1, $f4 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc774) {
            ctx->pc = 0x2FCAD4u;
            goto label_2fcad4;
        }
    }
    ctx->pc = 0x2FC77Cu;
label_2fc77c:
    // 0x2fc77c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x2fc77cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_2fc780:
    // 0x2fc780: 0x4614b034  c.lt.s      $f22, $f20
    ctx->pc = 0x2fc780u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2fc784:
    // 0x2fc784: 0x0  nop
    ctx->pc = 0x2fc784u;
    // NOP
label_2fc788:
    // 0x2fc788: 0x45030135  bc1tl       . + 4 + (0x135 << 2)
label_2fc78c:
    if (ctx->pc == 0x2FC78Cu) {
        ctx->pc = 0x2FC78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC788u;
        // 0x2fc78c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FC790u;
        goto label_2fc790;
    }
    ctx->pc = 0x2FC788u;
    {
        const bool branch_taken_0x2fc788 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2fc788) {
            ctx->pc = 0x2FC78Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FC788u;
            // 0x2fc78c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FCC60u;
            goto label_2fcc60;
        }
    }
    ctx->pc = 0x2FC790u;
label_2fc790:
    // 0x2fc790: 0x4614b032  c.eq.s      $f22, $f20
    ctx->pc = 0x2fc790u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[22], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2fc794:
    // 0x2fc794: 0x0  nop
    ctx->pc = 0x2fc794u;
    // NOP
label_2fc798:
    // 0x2fc798: 0x45000004  bc1f        . + 4 + (0x4 << 2)
label_2fc79c:
    if (ctx->pc == 0x2FC79Cu) {
        ctx->pc = 0x2FC79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC798u;
        // 0x2fc79c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FC7A0u;
        goto label_2fc7a0;
    }
    ctx->pc = 0x2FC798u;
    {
        const bool branch_taken_0x2fc798 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2FC79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC798u;
        // 0x2fc79c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc798) {
            ctx->pc = 0x2FC7ACu;
            goto label_2fc7ac;
        }
    }
    ctx->pc = 0x2FC7A0u;
label_2fc7a0:
    // 0x2fc7a0: 0x3c0138d1  lui         $at, 0x38D1
    ctx->pc = 0x2fc7a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14545 << 16));
label_2fc7a4:
    // 0x2fc7a4: 0x3421b717  ori         $at, $at, 0xB717
    ctx->pc = 0x2fc7a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)46871);
label_2fc7a8:
    // 0x2fc7a8: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x2fc7a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
label_2fc7ac:
    // 0x2fc7ac: 0xc0bf06c  jal         func_2FC1B0
label_2fc7b0:
    if (ctx->pc == 0x2FC7B0u) {
        ctx->pc = 0x2FC7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC7ACu;
        // 0x2fc7b0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FC7B4u;
        goto label_2fc7b4;
    }
    ctx->pc = 0x2FC7ACu;
    SET_GPR_U32(ctx, 31, 0x2FC7B4u);
    ctx->pc = 0x2FC7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC7ACu;
    // 0x2fc7b0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FC1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FC1B0u, 0x2FC7ACu, 0x2FC7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC7B4u;
label_2fc7b4:
    // 0x2fc7b4: 0xc7a1000c  lwc1        $f1, 0xC($sp)
    ctx->pc = 0x2fc7b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2fc7b8:
    // 0x2fc7b8: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x2fc7b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2fc7bc:
    // 0x2fc7bc: 0x46000901  sub.s       $f4, $f1, $f0
    ctx->pc = 0x2fc7bcu;
    ctx->f[4] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_2fc7c0:
    // 0x2fc7c0: 0x46142032  c.eq.s      $f4, $f20
    ctx->pc = 0x2fc7c0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[4], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2fc7c4:
    // 0x2fc7c4: 0x0  nop
    ctx->pc = 0x2fc7c4u;
    // NOP
label_2fc7c8:
    // 0x2fc7c8: 0x45030125  bc1tl       . + 4 + (0x125 << 2)
label_2fc7cc:
    if (ctx->pc == 0x2FC7CCu) {
        ctx->pc = 0x2FC7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC7C8u;
        // 0x2fc7cc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FC7D0u;
        goto label_2fc7d0;
    }
    ctx->pc = 0x2FC7C8u;
    {
        const bool branch_taken_0x2fc7c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2fc7c8) {
            ctx->pc = 0x2FC7CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FC7C8u;
            // 0x2fc7cc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FCC60u;
            goto label_2fcc60;
        }
    }
    ctx->pc = 0x2FC7D0u;
label_2fc7d0:
    // 0x2fc7d0: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x2fc7d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2fc7d4:
    // 0x2fc7d4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x2fc7d4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_2fc7d8:
    // 0x2fc7d8: 0x460c0032  c.eq.s      $f0, $f12
    ctx->pc = 0x2fc7d8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2fc7dc:
    // 0x2fc7dc: 0x0  nop
    ctx->pc = 0x2fc7dcu;
    // NOP
label_2fc7e0:
    // 0x2fc7e0: 0x45000020  bc1f        . + 4 + (0x20 << 2)
label_2fc7e4:
    if (ctx->pc == 0x2FC7E4u) {
        ctx->pc = 0x2FC7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC7E0u;
        // 0x2fc7e4: 0x46000186  mov.s       $f6, $f0 (Delay Slot)
        ctx->f[6] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FC7E8u;
        goto label_2fc7e8;
    }
    ctx->pc = 0x2FC7E0u;
    {
        const bool branch_taken_0x2fc7e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2FC7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC7E0u;
        // 0x2fc7e4: 0x46000186  mov.s       $f6, $f0 (Delay Slot)
        ctx->f[6] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc7e0) {
            ctx->pc = 0x2FC864u;
            goto label_2fc864;
        }
    }
    ctx->pc = 0x2FC7E8u;
label_2fc7e8:
    // 0x2fc7e8: 0xc6000014  lwc1        $f0, 0x14($s0)
    ctx->pc = 0x2fc7e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2fc7ec:
    // 0x2fc7ec: 0x460c0032  c.eq.s      $f0, $f12
    ctx->pc = 0x2fc7ecu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2fc7f0:
    // 0x2fc7f0: 0x0  nop
    ctx->pc = 0x2fc7f0u;
    // NOP
label_2fc7f4:
    // 0x2fc7f4: 0x4500001c  bc1f        . + 4 + (0x1C << 2)
label_2fc7f8:
    if (ctx->pc == 0x2FC7F8u) {
        ctx->pc = 0x2FC7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC7F4u;
        // 0x2fc7f8: 0x2602000c  addiu       $v0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FC7FCu;
        goto label_2fc7fc;
    }
    ctx->pc = 0x2FC7F4u;
    {
        const bool branch_taken_0x2fc7f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2FC7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC7F4u;
        // 0x2fc7f8: 0x2602000c  addiu       $v0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc7f4) {
            ctx->pc = 0x2FC868u;
            goto label_2fc868;
        }
    }
    ctx->pc = 0x2FC7FCu;
label_2fc7fc:
    // 0x2fc7fc: 0x4604b303  div.s       $f12, $f22, $f4
    ctx->pc = 0x2fc7fcu;
    if (ctx->f[4] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[22] * 0.0f); } else ctx->f[12] = ctx->f[22] / ctx->f[4];
label_2fc800:
    // 0x2fc800: 0x3c0138d1  lui         $at, 0x38D1
    ctx->pc = 0x2fc800u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14545 << 16));
label_2fc804:
    // 0x2fc804: 0x3421b717  ori         $at, $at, 0xB717
    ctx->pc = 0x2fc804u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)46871);
label_2fc808:
    // 0x2fc808: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2fc808u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2fc80c:
    // 0x2fc80c: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x2fc80cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2fc810:
    // 0x2fc810: 0x0  nop
    ctx->pc = 0x2fc810u;
    // NOP
label_2fc814:
    // 0x2fc814: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_2fc818:
    if (ctx->pc == 0x2FC818u) {
        ctx->pc = 0x2FC818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC814u;
        // 0x2fc818: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FC81Cu;
        goto label_2fc81c;
    }
    ctx->pc = 0x2FC814u;
    {
        const bool branch_taken_0x2fc814 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2fc814) {
            ctx->pc = 0x2FC818u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FC814u;
            // 0x2fc818: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
            ctx->f[12] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FC81Cu;
            goto label_2fc81c;
        }
    }
    ctx->pc = 0x2FC81Cu;
label_2fc81c:
    // 0x2fc81c: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x2fc81cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2fc820:
    // 0x2fc820: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x2fc820u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
label_2fc824:
    // 0x2fc824: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x2fc824u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2fc828:
    // 0x2fc828: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x2fc828u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
label_2fc82c:
    // 0x2fc82c: 0x3c013f90  lui         $at, 0x3F90
    ctx->pc = 0x2fc82cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16272 << 16));
label_2fc830:
    // 0x2fc830: 0x3421edcf  ori         $at, $at, 0xEDCF
    ctx->pc = 0x2fc830u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)60879);
label_2fc834:
    // 0x2fc834: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x2fc834u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_2fc838:
    // 0x2fc838: 0x46010302  mul.s       $f12, $f0, $f1
    ctx->pc = 0x2fc838u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_2fc83c:
    // 0x2fc83c: 0x46026034  c.lt.s      $f12, $f2
    ctx->pc = 0x2fc83cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2fc840:
    // 0x2fc840: 0x0  nop
    ctx->pc = 0x2fc840u;
    // NOP
label_2fc844:
    // 0x2fc844: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_2fc848:
    if (ctx->pc == 0x2FC848u) {
        ctx->pc = 0x2FC848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC844u;
        // 0x2fc848: 0x46001306  mov.s       $f12, $f2 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FC84Cu;
        goto label_2fc84c;
    }
    ctx->pc = 0x2FC844u;
    {
        const bool branch_taken_0x2fc844 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2fc844) {
            ctx->pc = 0x2FC848u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FC844u;
            // 0x2fc848: 0x46001306  mov.s       $f12, $f2 (Delay Slot)
            ctx->f[12] = FPU_MOV_S(ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FC84Cu;
            goto label_2fc84c;
        }
    }
    ctx->pc = 0x2FC84Cu;
label_2fc84c:
    // 0x2fc84c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2fc84cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2fc850:
    // 0x2fc850: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2fc850u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2fc854:
    // 0x2fc854: 0xc0bf168  jal         func_2FC5A0
label_2fc858:
    if (ctx->pc == 0x2FC858u) {
        ctx->pc = 0x2FC858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC854u;
        // 0x2fc858: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FC85Cu;
        goto label_2fc85c;
    }
    ctx->pc = 0x2FC854u;
    SET_GPR_U32(ctx, 31, 0x2FC85Cu);
    ctx->pc = 0x2FC858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC854u;
    // 0x2fc858: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FC5A0u;
    goto label_2fc5a0;
    ctx->pc = 0x2FC85Cu;
label_2fc85c:
    // 0x2fc85c: 0x10000100  b           . + 4 + (0x100 << 2)
label_2fc860:
    if (ctx->pc == 0x2FC860u) {
        ctx->pc = 0x2FC860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC85Cu;
        // 0x2fc860: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FC864u;
        goto label_2fc864;
    }
    ctx->pc = 0x2FC85Cu;
    {
        const bool branch_taken_0x2fc85c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FC860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC85Cu;
        // 0x2fc860: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc85c) {
            ctx->pc = 0x2FCC60u;
            goto label_2fcc60;
        }
    }
    ctx->pc = 0x2FC864u;
label_2fc864:
    // 0x2fc864: 0x2602000c  addiu       $v0, $s0, 0xC
    ctx->pc = 0x2fc864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_2fc868:
    // 0x2fc868: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2fc868u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2fc86c:
    // 0x2fc86c: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x2fc86cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2fc870:
    // 0x2fc870: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x2fc870u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2fc874:
    // 0x2fc874: 0x0  nop
    ctx->pc = 0x2fc874u;
    // NOP
label_2fc878:
    // 0x2fc878: 0x45020009  bc1fl       . + 4 + (0x9 << 2)
label_2fc87c:
    if (ctx->pc == 0x2FC87Cu) {
        ctx->pc = 0x2FC87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC878u;
        // 0x2fc87c: 0xc4410004  lwc1        $f1, 0x4($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FC880u;
        goto label_2fc880;
    }
    ctx->pc = 0x2FC878u;
    {
        const bool branch_taken_0x2fc878 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2fc878) {
            ctx->pc = 0x2FC87Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FC878u;
            // 0x2fc87c: 0xc4410004  lwc1        $f1, 0x4($v0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FC8A0u;
            goto label_2fc8a0;
        }
    }
    ctx->pc = 0x2FC880u;
label_2fc880:
    // 0x2fc880: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x2fc880u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2fc884:
    // 0x2fc884: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x2fc884u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2fc888:
    // 0x2fc888: 0x0  nop
    ctx->pc = 0x2fc888u;
    // NOP
label_2fc88c:
    // 0x2fc88c: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
label_2fc890:
    if (ctx->pc == 0x2FC890u) {
        ctx->pc = 0x2FC890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC88Cu;
        // 0x2fc890: 0xc4410004  lwc1        $f1, 0x4($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FC894u;
        goto label_2fc894;
    }
    ctx->pc = 0x2FC88Cu;
    {
        const bool branch_taken_0x2fc88c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2fc88c) {
            ctx->pc = 0x2FC890u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FC88Cu;
            // 0x2fc890: 0xc4410004  lwc1        $f1, 0x4($v0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FC8A0u;
            goto label_2fc8a0;
        }
    }
    ctx->pc = 0x2FC894u;
label_2fc894:
    // 0x2fc894: 0xc603000c  lwc1        $f3, 0xC($s0)
    ctx->pc = 0x2fc894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_2fc898:
    // 0x2fc898: 0x10000007  b           . + 4 + (0x7 << 2)
label_2fc89c:
    if (ctx->pc == 0x2FC89Cu) {
        ctx->pc = 0x2FC89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC898u;
        // 0x2fc89c: 0x46001886  mov.s       $f2, $f3 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FC8A0u;
        goto label_2fc8a0;
    }
    ctx->pc = 0x2FC898u;
    {
        const bool branch_taken_0x2fc898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FC89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC898u;
        // 0x2fc89c: 0x46001886  mov.s       $f2, $f3 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc898) {
            ctx->pc = 0x2FC8B8u;
            goto label_2fc8b8;
        }
    }
    ctx->pc = 0x2FC8A0u;
label_2fc8a0:
    // 0x2fc8a0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2fc8a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2fc8a4:
    // 0x2fc8a4: 0x46010842  mul.s       $f1, $f1, $f1
    ctx->pc = 0x2fc8a4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
label_2fc8a8:
    // 0x2fc8a8: 0xc603000c  lwc1        $f3, 0xC($s0)
    ctx->pc = 0x2fc8a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_2fc8ac:
    // 0x2fc8ac: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x2fc8acu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
label_2fc8b0:
    // 0x2fc8b0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2fc8b0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_2fc8b4:
    // 0x2fc8b4: 0x46000084  c1          0x84
    ctx->pc = 0x2fc8b4u;
    ctx->f[2] = FPU_SQRT_S(ctx->f[0]);
label_2fc8b8:
    // 0x2fc8b8: 0x46021943  div.s       $f5, $f3, $f2
    ctx->pc = 0x2fc8b8u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[5] = copysignf(INFINITY, ctx->f[3] * 0.0f); } else ctx->f[5] = ctx->f[3] / ctx->f[2];
label_2fc8bc:
    // 0x2fc8bc: 0xc6010018  lwc1        $f1, 0x18($s0)
    ctx->pc = 0x2fc8bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2fc8c0:
    // 0x2fc8c0: 0x4604b001  sub.s       $f0, $f22, $f4
    ctx->pc = 0x2fc8c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[22], ctx->f[4]);
label_2fc8c4:
    // 0x2fc8c4: 0x3c013f90  lui         $at, 0x3F90
    ctx->pc = 0x2fc8c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16272 << 16));
label_2fc8c8:
    // 0x2fc8c8: 0x3421edcf  ori         $at, $at, 0xEDCF
    ctx->pc = 0x2fc8c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)60879);
label_2fc8cc:
    // 0x2fc8cc: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x2fc8ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
label_2fc8d0:
    // 0x2fc8d0: 0x460230c3  div.s       $f3, $f6, $f2
    ctx->pc = 0x2fc8d0u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = copysignf(INFINITY, ctx->f[6] * 0.0f); } else ctx->f[3] = ctx->f[6] / ctx->f[2];
label_2fc8d4:
    // 0x2fc8d4: 0x46040003  div.s       $f0, $f0, $f4
    ctx->pc = 0x2fc8d4u;
    if (ctx->f[4] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[4];
label_2fc8d8:
    // 0x2fc8d8: 0x46050883  div.s       $f2, $f1, $f5
    ctx->pc = 0x2fc8d8u;
    if (ctx->f[5] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[2] = ctx->f[1] / ctx->f[5];
label_2fc8dc:
    // 0x2fc8dc: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x2fc8dcu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
label_2fc8e0:
    // 0x2fc8e0: 0x46071034  c.lt.s      $f2, $f7
    ctx->pc = 0x2fc8e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2fc8e4:
    // 0x2fc8e4: 0x0  nop
    ctx->pc = 0x2fc8e4u;
    // NOP
label_2fc8e8:
    // 0x2fc8e8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_2fc8ec:
    if (ctx->pc == 0x2FC8ECu) {
        ctx->pc = 0x2FC8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC8E8u;
        // 0x2fc8ec: 0x46003886  mov.s       $f2, $f7 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[7]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FC8F0u;
        goto label_2fc8f0;
    }
    ctx->pc = 0x2FC8E8u;
    {
        const bool branch_taken_0x2fc8e8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2fc8e8) {
            ctx->pc = 0x2FC8ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FC8E8u;
            // 0x2fc8ec: 0x46003886  mov.s       $f2, $f7 (Delay Slot)
            ctx->f[2] = FPU_MOV_S(ctx->f[7]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FC8F0u;
            goto label_2fc8f0;
        }
    }
    ctx->pc = 0x2FC8F0u;
label_2fc8f0:
    // 0x2fc8f0: 0x46001807  neg.s       $f0, $f3
    ctx->pc = 0x2fc8f0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[3]);
label_2fc8f4:
    // 0x2fc8f4: 0x46051042  mul.s       $f1, $f2, $f5
    ctx->pc = 0x2fc8f4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[5]);
label_2fc8f8:
    // 0x2fc8f8: 0x100000a4  b           . + 4 + (0xA4 << 2)
label_2fc8fc:
    if (ctx->pc == 0x2FC8FCu) {
        ctx->pc = 0x2FC8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC8F8u;
        // 0x2fc8fc: 0x46001002  mul.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FC900u;
        goto label_2fc900;
    }
    ctx->pc = 0x2FC8F8u;
    {
        const bool branch_taken_0x2fc8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FC8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC8F8u;
        // 0x2fc8fc: 0x46001002  mul.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc8f8) {
            ctx->pc = 0x2FCB8Cu;
            goto label_2fcb8c;
        }
    }
    ctx->pc = 0x2FC900u;
label_2fc900:
    // 0x2fc900: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x2fc900u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
label_2fc904:
    // 0x2fc904: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2fc904u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2fc908:
    // 0x2fc908: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x2fc908u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2fc90c:
    // 0x2fc90c: 0x45010006  bc1t        . + 4 + (0x6 << 2)
label_2fc910:
    if (ctx->pc == 0x2FC910u) {
        ctx->pc = 0x2FC914u;
        goto label_2fc914;
    }
    ctx->pc = 0x2FC90Cu;
    {
        const bool branch_taken_0x2fc90c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2fc90c) {
            ctx->pc = 0x2FC928u;
            goto label_2fc928;
        }
    }
    ctx->pc = 0x2FC914u;
label_2fc914:
    // 0x2fc914: 0x3c01c334  lui         $at, 0xC334
    ctx->pc = 0x2fc914u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49972 << 16));
label_2fc918:
    // 0x2fc918: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2fc918u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2fc91c:
    // 0x2fc91c: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x2fc91cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2fc920:
    // 0x2fc920: 0x45000007  bc1f        . + 4 + (0x7 << 2)
label_2fc924:
    if (ctx->pc == 0x2FC924u) {
        ctx->pc = 0x2FC928u;
        goto label_2fc928;
    }
    ctx->pc = 0x2FC920u;
    {
        const bool branch_taken_0x2fc920 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2fc920) {
            ctx->pc = 0x2FC940u;
            goto label_2fc940;
        }
    }
    ctx->pc = 0x2FC928u;
label_2fc928:
    // 0x2fc928: 0xc1e0fe0  jal         func_783F80
label_2fc92c:
    if (ctx->pc == 0x2FC92Cu) {
        ctx->pc = 0x2FC92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC928u;
        // 0x2fc92c: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FC930u;
        goto label_2fc930;
    }
    ctx->pc = 0x2FC928u;
    SET_GPR_U32(ctx, 31, 0x2FC930u);
    ctx->pc = 0x2FC92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC928u;
    // 0x2fc92c: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x2FC928u, 0x2FC930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC930u;
label_2fc930:
    // 0x2fc930: 0x3c010018  lui         $at, 0x18
    ctx->pc = 0x2fc930u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)24 << 16));
label_2fc934:
    // 0x2fc934: 0xdc258f30  ld          $a1, -0x70D0($at)
    ctx->pc = 0x2fc934u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 1), 4294938416)));
label_2fc938:
    // 0x2fc938: 0xc20cb22  jal         func_832C88
label_2fc93c:
    if (ctx->pc == 0x2FC93Cu) {
        ctx->pc = 0x2FC93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC938u;
        // 0x2fc93c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FC940u;
        goto label_2fc940;
    }
    ctx->pc = 0x2FC938u;
    SET_GPR_U32(ctx, 31, 0x2FC940u);
    ctx->pc = 0x2FC93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC938u;
    // 0x2fc93c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x832C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832C88u, 0x2FC938u, 0x2FC940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC940u;
label_2fc940:
    // 0x2fc940: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x2fc940u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
label_2fc944:
    // 0x2fc944: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2fc944u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2fc948:
    // 0x2fc948: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x2fc948u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2fc94c:
    // 0x2fc94c: 0x0  nop
    ctx->pc = 0x2fc94cu;
    // NOP
label_2fc950:
    // 0x2fc950: 0x45000004  bc1f        . + 4 + (0x4 << 2)
label_2fc954:
    if (ctx->pc == 0x2FC954u) {
        ctx->pc = 0x2FC954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC950u;
        // 0x2fc954: 0x8e02005c  lw          $v0, 0x5C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FC958u;
        goto label_2fc958;
    }
    ctx->pc = 0x2FC950u;
    {
        const bool branch_taken_0x2fc950 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2FC954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC950u;
        // 0x2fc954: 0x8e02005c  lw          $v0, 0x5C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc950) {
            ctx->pc = 0x2FC964u;
            goto label_2fc964;
        }
    }
    ctx->pc = 0x2FC958u;
label_2fc958:
    // 0x2fc958: 0x3c0143b4  lui         $at, 0x43B4
    ctx->pc = 0x2fc958u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17332 << 16));
label_2fc95c:
    // 0x2fc95c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2fc95cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2fc960:
    // 0x2fc960: 0x4600b581  sub.s       $f22, $f22, $f0
    ctx->pc = 0x2fc960u;
    ctx->f[22] = FPU_SUB_S(ctx->f[22], ctx->f[0]);
label_2fc964:
    // 0x2fc964: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_2fc968:
    if (ctx->pc == 0x2FC968u) {
        ctx->pc = 0x2FC968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC964u;
        // 0x2fc968: 0x8e02005c  lw          $v0, 0x5C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FC96Cu;
        goto label_2fc96c;
    }
    ctx->pc = 0x2FC964u;
    {
        const bool branch_taken_0x2fc964 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fc964) {
            ctx->pc = 0x2FC968u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FC964u;
            // 0x2fc968: 0x8e02005c  lw          $v0, 0x5C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FC984u;
            goto label_2fc984;
        }
    }
    ctx->pc = 0x2FC96Cu;
label_2fc96c:
    // 0x2fc96c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2fc96cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2fc970:
    // 0x2fc970: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2fc970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2fc974:
    // 0x2fc974: 0x40f809  jalr        $v0
label_2fc978:
    if (ctx->pc == 0x2FC978u) {
        ctx->pc = 0x2FC978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC974u;
        // 0x2fc978: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FC97Cu;
        goto label_2fc97c;
    }
    ctx->pc = 0x2FC974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FC97Cu);
        ctx->pc = 0x2FC978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC974u;
        // 0x2fc978: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FC974u, 0x2FC97Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FC97Cu;
label_2fc97c:
    // 0x2fc97c: 0xae02005c  sw          $v0, 0x5C($s0)
    ctx->pc = 0x2fc97cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 2));
label_2fc980:
    // 0x2fc980: 0x8e02005c  lw          $v0, 0x5C($s0)
    ctx->pc = 0x2fc980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_2fc984:
    // 0x2fc984: 0x2611000c  addiu       $s1, $s0, 0xC
    ctx->pc = 0x2fc984u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_2fc988:
    // 0x2fc988: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x2fc988u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_2fc98c:
    // 0x2fc98c: 0xe4560000  swc1        $f22, 0x0($v0)
    ctx->pc = 0x2fc98cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_2fc990:
    // 0x2fc990: 0x3c013c8e  lui         $at, 0x3C8E
    ctx->pc = 0x2fc990u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15502 << 16));
label_2fc994:
    // 0x2fc994: 0x3421fa34  ori         $at, $at, 0xFA34
    ctx->pc = 0x2fc994u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)64052);
label_2fc998:
    // 0x2fc998: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2fc998u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2fc99c:
    // 0x2fc99c: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x2fc99cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2fc9a0:
    // 0x2fc9a0: 0x46020832  c.eq.s      $f1, $f2
    ctx->pc = 0x2fc9a0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2fc9a4:
    // 0x2fc9a4: 0x0  nop
    ctx->pc = 0x2fc9a4u;
    // NOP
label_2fc9a8:
    // 0x2fc9a8: 0x45000009  bc1f        . + 4 + (0x9 << 2)
label_2fc9ac:
    if (ctx->pc == 0x2FC9ACu) {
        ctx->pc = 0x2FC9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC9A8u;
        // 0x2fc9ac: 0x4600b582  mul.s       $f22, $f22, $f0 (Delay Slot)
        ctx->f[22] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FC9B0u;
        goto label_2fc9b0;
    }
    ctx->pc = 0x2FC9A8u;
    {
        const bool branch_taken_0x2fc9a8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2FC9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC9A8u;
        // 0x2fc9ac: 0x4600b582  mul.s       $f22, $f22, $f0 (Delay Slot)
        ctx->f[22] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc9a8) {
            ctx->pc = 0x2FC9D0u;
            goto label_2fc9d0;
        }
    }
    ctx->pc = 0x2FC9B0u;
label_2fc9b0:
    // 0x2fc9b0: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x2fc9b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2fc9b4:
    // 0x2fc9b4: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x2fc9b4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2fc9b8:
    // 0x2fc9b8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
label_2fc9bc:
    if (ctx->pc == 0x2FC9BCu) {
        ctx->pc = 0x2FC9C0u;
        goto label_2fc9c0;
    }
    ctx->pc = 0x2FC9B8u;
    {
        const bool branch_taken_0x2fc9b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2fc9b8) {
            ctx->pc = 0x2FC9D0u;
            goto label_2fc9d0;
        }
    }
    ctx->pc = 0x2FC9C0u;
label_2fc9c0:
    // 0x2fc9c0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2fc9c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_2fc9c4:
    // 0x2fc9c4: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x2fc9c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
label_2fc9c8:
    // 0x2fc9c8: 0x10000006  b           . + 4 + (0x6 << 2)
label_2fc9cc:
    if (ctx->pc == 0x2FC9CCu) {
        ctx->pc = 0x2FC9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC9C8u;
        // 0x2fc9cc: 0xc615000c  lwc1        $f21, 0xC($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FC9D0u;
        goto label_2fc9d0;
    }
    ctx->pc = 0x2FC9C8u;
    {
        const bool branch_taken_0x2fc9c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FC9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC9C8u;
        // 0x2fc9cc: 0xc615000c  lwc1        $f21, 0xC($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc9c8) {
            ctx->pc = 0x2FC9E4u;
            goto label_2fc9e4;
        }
    }
    ctx->pc = 0x2FC9D0u;
label_2fc9d0:
    // 0x2fc9d0: 0xc0c9f4c  jal         func_327D30
label_2fc9d4:
    if (ctx->pc == 0x2FC9D4u) {
        ctx->pc = 0x2FC9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC9D0u;
        // 0x2fc9d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FC9D8u;
        goto label_2fc9d8;
    }
    ctx->pc = 0x2FC9D0u;
    SET_GPR_U32(ctx, 31, 0x2FC9D8u);
    ctx->pc = 0x2FC9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC9D0u;
    // 0x2fc9d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327D30u, 0x2FC9D0u, 0x2FC9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC9D8u;
label_2fc9d8:
    // 0x2fc9d8: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x2fc9d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2fc9dc:
    // 0x2fc9dc: 0x46000dc3  div.s       $f23, $f1, $f0
    ctx->pc = 0x2fc9dcu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[23] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[23] = ctx->f[1] / ctx->f[0];
label_2fc9e0:
    // 0x2fc9e0: 0xc615000c  lwc1        $f21, 0xC($s0)
    ctx->pc = 0x2fc9e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_2fc9e4:
    // 0x2fc9e4: 0xc6140018  lwc1        $f20, 0x18($s0)
    ctx->pc = 0x2fc9e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2fc9e8:
    // 0x2fc9e8: 0x4617ad43  div.s       $f21, $f21, $f23
    ctx->pc = 0x2fc9e8u;
    if (ctx->f[23] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = copysignf(INFINITY, ctx->f[21] * 0.0f); } else ctx->f[21] = ctx->f[21] / ctx->f[23];
label_2fc9ec:
    // 0x2fc9ec: 0x4617a503  div.s       $f20, $f20, $f23
    ctx->pc = 0x2fc9ecu;
    if (ctx->f[23] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[20] = ctx->f[20] / ctx->f[23];
label_2fc9f0:
    // 0x2fc9f0: 0xc20ca8a  jal         func_832A28
label_2fc9f4:
    if (ctx->pc == 0x2FC9F4u) {
        ctx->pc = 0x2FC9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC9F0u;
        // 0x2fc9f4: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FC9F8u;
        goto label_2fc9f8;
    }
    ctx->pc = 0x2FC9F0u;
    SET_GPR_U32(ctx, 31, 0x2FC9F8u);
    ctx->pc = 0x2FC9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC9F0u;
    // 0x2fc9f4: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x832A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832A28u, 0x2FC9F0u, 0x2FC9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC9F8u;
label_2fc9f8:
    // 0x2fc9f8: 0x460005c6  mov.s       $f23, $f0
    ctx->pc = 0x2fc9f8u;
    ctx->f[23] = FPU_MOV_S(ctx->f[0]);
label_2fc9fc:
    // 0x2fc9fc: 0xc20cac4  jal         func_832B10
label_2fca00:
    if (ctx->pc == 0x2FCA00u) {
        ctx->pc = 0x2FCA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC9FCu;
        // 0x2fca00: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCA04u;
        goto label_2fca04;
    }
    ctx->pc = 0x2FC9FCu;
    SET_GPR_U32(ctx, 31, 0x2FCA04u);
    ctx->pc = 0x2FCA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC9FCu;
    // 0x2fca00: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x832B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832B10u, 0x2FC9FCu, 0x2FCA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCA04u;
label_2fca04:
    // 0x2fca04: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x2fca04u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
label_2fca08:
    // 0x2fca08: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x2fca08u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
label_2fca0c:
    // 0x2fca0c: 0x4617a082  mul.s       $f2, $f20, $f23
    ctx->pc = 0x2fca0cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[20], ctx->f[23]);
label_2fca10:
    // 0x2fca10: 0x4601a502  mul.s       $f20, $f20, $f1
    ctx->pc = 0x2fca10u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
label_2fca14:
    // 0x2fca14: 0x4617ad42  mul.s       $f21, $f21, $f23
    ctx->pc = 0x2fca14u;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[23]);
label_2fca18:
    // 0x2fca18: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x2fca18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
label_2fca1c:
    // 0x2fca1c: 0xe6020018  swc1        $f2, 0x18($s0)
    ctx->pc = 0x2fca1cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
label_2fca20:
    // 0x2fca20: 0xe6140014  swc1        $f20, 0x14($s0)
    ctx->pc = 0x2fca20u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
label_2fca24:
    // 0x2fca24: 0x1000008d  b           . + 4 + (0x8D << 2)
label_2fca28:
    if (ctx->pc == 0x2FCA28u) {
        ctx->pc = 0x2FCA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCA24u;
        // 0x2fca28: 0xe615000c  swc1        $f21, 0xC($s0) (Delay Slot)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCA2Cu;
        goto label_2fca2c;
    }
    ctx->pc = 0x2FCA24u;
    {
        const bool branch_taken_0x2fca24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FCA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCA24u;
        // 0x2fca28: 0xe615000c  swc1        $f21, 0xC($s0) (Delay Slot)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fca24) {
            ctx->pc = 0x2FCC5Cu;
            goto label_2fcc5c;
        }
    }
    ctx->pc = 0x2FCA2Cu;
label_2fca2c:
    // 0x2fca2c: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x2fca2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2fca30:
    // 0x2fca30: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x2fca30u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_2fca34:
    // 0x2fca34: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x2fca34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
label_2fca38:
    // 0x2fca38: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x2fca38u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
label_2fca3c:
    // 0x2fca3c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x2fca3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2fca40:
    // 0x2fca40: 0x46000186  mov.s       $f6, $f0
    ctx->pc = 0x2fca40u;
    ctx->f[6] = FPU_MOV_S(ctx->f[0]);
label_2fca44:
    // 0x2fca44: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x2fca44u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2fca48:
    // 0x2fca48: 0x0  nop
    ctx->pc = 0x2fca48u;
    // NOP
label_2fca4c:
    // 0x2fca4c: 0x45000008  bc1f        . + 4 + (0x8 << 2)
label_2fca50:
    if (ctx->pc == 0x2FCA50u) {
        ctx->pc = 0x2FCA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCA4Cu;
        // 0x2fca50: 0x4601b582  mul.s       $f22, $f22, $f1 (Delay Slot)
        ctx->f[22] = FPU_MUL_S(ctx->f[22], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCA54u;
        goto label_2fca54;
    }
    ctx->pc = 0x2FCA4Cu;
    {
        const bool branch_taken_0x2fca4c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2FCA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCA4Cu;
        // 0x2fca50: 0x4601b582  mul.s       $f22, $f22, $f1 (Delay Slot)
        ctx->f[22] = FPU_MUL_S(ctx->f[22], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fca4c) {
            ctx->pc = 0x2FCA70u;
            goto label_2fca70;
        }
    }
    ctx->pc = 0x2FCA54u;
label_2fca54:
    // 0x2fca54: 0xc6000014  lwc1        $f0, 0x14($s0)
    ctx->pc = 0x2fca54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2fca58:
    // 0x2fca58: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x2fca58u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2fca5c:
    // 0x2fca5c: 0x0  nop
    ctx->pc = 0x2fca5cu;
    // NOP
label_2fca60:
    // 0x2fca60: 0x45000004  bc1f        . + 4 + (0x4 << 2)
label_2fca64:
    if (ctx->pc == 0x2FCA64u) {
        ctx->pc = 0x2FCA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCA60u;
        // 0x2fca64: 0x2602000c  addiu       $v0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCA68u;
        goto label_2fca68;
    }
    ctx->pc = 0x2FCA60u;
    {
        const bool branch_taken_0x2fca60 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2FCA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCA60u;
        // 0x2fca64: 0x2602000c  addiu       $v0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fca60) {
            ctx->pc = 0x2FCA74u;
            goto label_2fca74;
        }
    }
    ctx->pc = 0x2FCA68u;
label_2fca68:
    // 0x2fca68: 0x1000007c  b           . + 4 + (0x7C << 2)
label_2fca6c:
    if (ctx->pc == 0x2FCA6Cu) {
        ctx->pc = 0x2FCA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCA68u;
        // 0x2fca6c: 0xe616000c  swc1        $f22, 0xC($s0) (Delay Slot)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCA70u;
        goto label_2fca70;
    }
    ctx->pc = 0x2FCA68u;
    {
        const bool branch_taken_0x2fca68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FCA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCA68u;
        // 0x2fca6c: 0xe616000c  swc1        $f22, 0xC($s0) (Delay Slot)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fca68) {
            ctx->pc = 0x2FCC5Cu;
            goto label_2fcc5c;
        }
    }
    ctx->pc = 0x2FCA70u;
label_2fca70:
    // 0x2fca70: 0x2602000c  addiu       $v0, $s0, 0xC
    ctx->pc = 0x2fca70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_2fca74:
    // 0x2fca74: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2fca74u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2fca78:
    // 0x2fca78: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x2fca78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2fca7c:
    // 0x2fca7c: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x2fca7cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2fca80:
    // 0x2fca80: 0x0  nop
    ctx->pc = 0x2fca80u;
    // NOP
label_2fca84:
    // 0x2fca84: 0x45020009  bc1fl       . + 4 + (0x9 << 2)
label_2fca88:
    if (ctx->pc == 0x2FCA88u) {
        ctx->pc = 0x2FCA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCA84u;
        // 0x2fca88: 0xc4410004  lwc1        $f1, 0x4($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCA8Cu;
        goto label_2fca8c;
    }
    ctx->pc = 0x2FCA84u;
    {
        const bool branch_taken_0x2fca84 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2fca84) {
            ctx->pc = 0x2FCA88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FCA84u;
            // 0x2fca88: 0xc4410004  lwc1        $f1, 0x4($v0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FCAACu;
            goto label_2fcaac;
        }
    }
    ctx->pc = 0x2FCA8Cu;
label_2fca8c:
    // 0x2fca8c: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x2fca8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2fca90:
    // 0x2fca90: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x2fca90u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2fca94:
    // 0x2fca94: 0x0  nop
    ctx->pc = 0x2fca94u;
    // NOP
label_2fca98:
    // 0x2fca98: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
label_2fca9c:
    if (ctx->pc == 0x2FCA9Cu) {
        ctx->pc = 0x2FCA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCA98u;
        // 0x2fca9c: 0xc4410004  lwc1        $f1, 0x4($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCAA0u;
        goto label_2fcaa0;
    }
    ctx->pc = 0x2FCA98u;
    {
        const bool branch_taken_0x2fca98 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2fca98) {
            ctx->pc = 0x2FCA9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FCA98u;
            // 0x2fca9c: 0xc4410004  lwc1        $f1, 0x4($v0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FCAACu;
            goto label_2fcaac;
        }
    }
    ctx->pc = 0x2FCAA0u;
label_2fcaa0:
    // 0x2fcaa0: 0xc603000c  lwc1        $f3, 0xC($s0)
    ctx->pc = 0x2fcaa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_2fcaa4:
    // 0x2fcaa4: 0x10000007  b           . + 4 + (0x7 << 2)
label_2fcaa8:
    if (ctx->pc == 0x2FCAA8u) {
        ctx->pc = 0x2FCAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCAA4u;
        // 0x2fcaa8: 0x46001846  mov.s       $f1, $f3 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCAACu;
        goto label_2fcaac;
    }
    ctx->pc = 0x2FCAA4u;
    {
        const bool branch_taken_0x2fcaa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FCAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCAA4u;
        // 0x2fcaa8: 0x46001846  mov.s       $f1, $f3 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fcaa4) {
            ctx->pc = 0x2FCAC4u;
            goto label_2fcac4;
        }
    }
    ctx->pc = 0x2FCAACu;
label_2fcaac:
    // 0x2fcaac: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2fcaacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2fcab0:
    // 0x2fcab0: 0x46010842  mul.s       $f1, $f1, $f1
    ctx->pc = 0x2fcab0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
label_2fcab4:
    // 0x2fcab4: 0xc603000c  lwc1        $f3, 0xC($s0)
    ctx->pc = 0x2fcab4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_2fcab8:
    // 0x2fcab8: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x2fcab8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
label_2fcabc:
    // 0x2fcabc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2fcabcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_2fcac0:
    // 0x2fcac0: 0x46000044  c1          0x44
    ctx->pc = 0x2fcac0u;
    ctx->f[1] = FPU_SQRT_S(ctx->f[0]);
label_2fcac4:
    // 0x2fcac4: 0x46013003  div.s       $f0, $f6, $f1
    ctx->pc = 0x2fcac4u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[6] * 0.0f); } else ctx->f[0] = ctx->f[6] / ctx->f[1];
label_2fcac8:
    // 0x2fcac8: 0x46011843  div.s       $f1, $f3, $f1
    ctx->pc = 0x2fcac8u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[3] * 0.0f); } else ctx->f[1] = ctx->f[3] / ctx->f[1];
label_2fcacc:
    // 0x2fcacc: 0x4600b002  mul.s       $f0, $f22, $f0
    ctx->pc = 0x2fcaccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
label_2fcad0:
    // 0x2fcad0: 0x4601b042  mul.s       $f1, $f22, $f1
    ctx->pc = 0x2fcad0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[22], ctx->f[1]);
label_2fcad4:
    // 0x2fcad4: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x2fcad4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
label_2fcad8:
    // 0x2fcad8: 0x10000060  b           . + 4 + (0x60 << 2)
label_2fcadc:
    if (ctx->pc == 0x2FCADCu) {
        ctx->pc = 0x2FCADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCAD8u;
        // 0x2fcadc: 0xe601000c  swc1        $f1, 0xC($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCAE0u;
        goto label_2fcae0;
    }
    ctx->pc = 0x2FCAD8u;
    {
        const bool branch_taken_0x2fcad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FCADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCAD8u;
        // 0x2fcadc: 0xe601000c  swc1        $f1, 0xC($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fcad8) {
            ctx->pc = 0x2FCC5Cu;
            goto label_2fcc5c;
        }
    }
    ctx->pc = 0x2FCAE0u;
label_2fcae0:
    // 0x2fcae0: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x2fcae0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2fcae4:
    // 0x2fcae4: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x2fcae4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_2fcae8:
    // 0x2fcae8: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x2fcae8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
label_2fcaec:
    // 0x2fcaec: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x2fcaecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
label_2fcaf0:
    // 0x2fcaf0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x2fcaf0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2fcaf4:
    // 0x2fcaf4: 0x46000186  mov.s       $f6, $f0
    ctx->pc = 0x2fcaf4u;
    ctx->f[6] = FPU_MOV_S(ctx->f[0]);
label_2fcaf8:
    // 0x2fcaf8: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x2fcaf8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2fcafc:
    // 0x2fcafc: 0x0  nop
    ctx->pc = 0x2fcafcu;
    // NOP
label_2fcb00:
    // 0x2fcb00: 0x45000008  bc1f        . + 4 + (0x8 << 2)
label_2fcb04:
    if (ctx->pc == 0x2FCB04u) {
        ctx->pc = 0x2FCB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCB00u;
        // 0x2fcb04: 0x4601b582  mul.s       $f22, $f22, $f1 (Delay Slot)
        ctx->f[22] = FPU_MUL_S(ctx->f[22], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCB08u;
        goto label_2fcb08;
    }
    ctx->pc = 0x2FCB00u;
    {
        const bool branch_taken_0x2fcb00 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2FCB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCB00u;
        // 0x2fcb04: 0x4601b582  mul.s       $f22, $f22, $f1 (Delay Slot)
        ctx->f[22] = FPU_MUL_S(ctx->f[22], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fcb00) {
            ctx->pc = 0x2FCB24u;
            goto label_2fcb24;
        }
    }
    ctx->pc = 0x2FCB08u;
label_2fcb08:
    // 0x2fcb08: 0xc6000014  lwc1        $f0, 0x14($s0)
    ctx->pc = 0x2fcb08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2fcb0c:
    // 0x2fcb0c: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x2fcb0cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2fcb10:
    // 0x2fcb10: 0x0  nop
    ctx->pc = 0x2fcb10u;
    // NOP
label_2fcb14:
    // 0x2fcb14: 0x45000004  bc1f        . + 4 + (0x4 << 2)
label_2fcb18:
    if (ctx->pc == 0x2FCB18u) {
        ctx->pc = 0x2FCB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCB14u;
        // 0x2fcb18: 0x2602000c  addiu       $v0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCB1Cu;
        goto label_2fcb1c;
    }
    ctx->pc = 0x2FCB14u;
    {
        const bool branch_taken_0x2fcb14 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2FCB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCB14u;
        // 0x2fcb18: 0x2602000c  addiu       $v0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fcb14) {
            ctx->pc = 0x2FCB28u;
            goto label_2fcb28;
        }
    }
    ctx->pc = 0x2FCB1Cu;
label_2fcb1c:
    // 0x2fcb1c: 0x1000004f  b           . + 4 + (0x4F << 2)
label_2fcb20:
    if (ctx->pc == 0x2FCB20u) {
        ctx->pc = 0x2FCB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCB1Cu;
        // 0x2fcb20: 0xe6160018  swc1        $f22, 0x18($s0) (Delay Slot)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCB24u;
        goto label_2fcb24;
    }
    ctx->pc = 0x2FCB1Cu;
    {
        const bool branch_taken_0x2fcb1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FCB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCB1Cu;
        // 0x2fcb20: 0xe6160018  swc1        $f22, 0x18($s0) (Delay Slot)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fcb1c) {
            ctx->pc = 0x2FCC5Cu;
            goto label_2fcc5c;
        }
    }
    ctx->pc = 0x2FCB24u;
label_2fcb24:
    // 0x2fcb24: 0x2602000c  addiu       $v0, $s0, 0xC
    ctx->pc = 0x2fcb24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_2fcb28:
    // 0x2fcb28: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2fcb28u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2fcb2c:
    // 0x2fcb2c: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x2fcb2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2fcb30:
    // 0x2fcb30: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x2fcb30u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2fcb34:
    // 0x2fcb34: 0x0  nop
    ctx->pc = 0x2fcb34u;
    // NOP
label_2fcb38:
    // 0x2fcb38: 0x45020009  bc1fl       . + 4 + (0x9 << 2)
label_2fcb3c:
    if (ctx->pc == 0x2FCB3Cu) {
        ctx->pc = 0x2FCB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCB38u;
        // 0x2fcb3c: 0xc4410004  lwc1        $f1, 0x4($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCB40u;
        goto label_2fcb40;
    }
    ctx->pc = 0x2FCB38u;
    {
        const bool branch_taken_0x2fcb38 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2fcb38) {
            ctx->pc = 0x2FCB3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FCB38u;
            // 0x2fcb3c: 0xc4410004  lwc1        $f1, 0x4($v0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FCB60u;
            goto label_2fcb60;
        }
    }
    ctx->pc = 0x2FCB40u;
label_2fcb40:
    // 0x2fcb40: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x2fcb40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2fcb44:
    // 0x2fcb44: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x2fcb44u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2fcb48:
    // 0x2fcb48: 0x0  nop
    ctx->pc = 0x2fcb48u;
    // NOP
label_2fcb4c:
    // 0x2fcb4c: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
label_2fcb50:
    if (ctx->pc == 0x2FCB50u) {
        ctx->pc = 0x2FCB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCB4Cu;
        // 0x2fcb50: 0xc4410004  lwc1        $f1, 0x4($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCB54u;
        goto label_2fcb54;
    }
    ctx->pc = 0x2FCB4Cu;
    {
        const bool branch_taken_0x2fcb4c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2fcb4c) {
            ctx->pc = 0x2FCB50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FCB4Cu;
            // 0x2fcb50: 0xc4410004  lwc1        $f1, 0x4($v0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FCB60u;
            goto label_2fcb60;
        }
    }
    ctx->pc = 0x2FCB54u;
label_2fcb54:
    // 0x2fcb54: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x2fcb54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2fcb58:
    // 0x2fcb58: 0x10000007  b           . + 4 + (0x7 << 2)
label_2fcb5c:
    if (ctx->pc == 0x2FCB5Cu) {
        ctx->pc = 0x2FCB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCB58u;
        // 0x2fcb5c: 0x460008c6  mov.s       $f3, $f1 (Delay Slot)
        ctx->f[3] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCB60u;
        goto label_2fcb60;
    }
    ctx->pc = 0x2FCB58u;
    {
        const bool branch_taken_0x2fcb58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FCB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCB58u;
        // 0x2fcb5c: 0x460008c6  mov.s       $f3, $f1 (Delay Slot)
        ctx->f[3] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fcb58) {
            ctx->pc = 0x2FCB78u;
            goto label_2fcb78;
        }
    }
    ctx->pc = 0x2FCB60u;
label_2fcb60:
    // 0x2fcb60: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2fcb60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2fcb64:
    // 0x2fcb64: 0x46010842  mul.s       $f1, $f1, $f1
    ctx->pc = 0x2fcb64u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
label_2fcb68:
    // 0x2fcb68: 0xc603000c  lwc1        $f3, 0xC($s0)
    ctx->pc = 0x2fcb68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_2fcb6c:
    // 0x2fcb6c: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x2fcb6cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
label_2fcb70:
    // 0x2fcb70: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2fcb70u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_2fcb74:
    // 0x2fcb74: 0x46000044  c1          0x44
    ctx->pc = 0x2fcb74u;
    ctx->f[1] = FPU_SQRT_S(ctx->f[0]);
label_2fcb78:
    // 0x2fcb78: 0x46013003  div.s       $f0, $f6, $f1
    ctx->pc = 0x2fcb78u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[6] * 0.0f); } else ctx->f[0] = ctx->f[6] / ctx->f[1];
label_2fcb7c:
    // 0x2fcb7c: 0x46011843  div.s       $f1, $f3, $f1
    ctx->pc = 0x2fcb7cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[3] * 0.0f); } else ctx->f[1] = ctx->f[3] / ctx->f[1];
label_2fcb80:
    // 0x2fcb80: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x2fcb80u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_2fcb84:
    // 0x2fcb84: 0x4601b042  mul.s       $f1, $f22, $f1
    ctx->pc = 0x2fcb84u;
    ctx->f[1] = FPU_MUL_S(ctx->f[22], ctx->f[1]);
label_2fcb88:
    // 0x2fcb88: 0x4600b002  mul.s       $f0, $f22, $f0
    ctx->pc = 0x2fcb88u;
    ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
label_2fcb8c:
    // 0x2fcb8c: 0xe6010018  swc1        $f1, 0x18($s0)
    ctx->pc = 0x2fcb8cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
label_2fcb90:
    // 0x2fcb90: 0x10000032  b           . + 4 + (0x32 << 2)
label_2fcb94:
    if (ctx->pc == 0x2FCB94u) {
        ctx->pc = 0x2FCB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCB90u;
        // 0x2fcb94: 0xe6000014  swc1        $f0, 0x14($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCB98u;
        goto label_2fcb98;
    }
    ctx->pc = 0x2FCB90u;
    {
        const bool branch_taken_0x2fcb90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FCB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCB90u;
        // 0x2fcb94: 0xe6000014  swc1        $f0, 0x14($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fcb90) {
            ctx->pc = 0x2FCC5Cu;
            goto label_2fcc5c;
        }
    }
    ctx->pc = 0x2FCB98u;
label_2fcb98:
    // 0x2fcb98: 0x10000030  b           . + 4 + (0x30 << 2)
label_2fcb9c:
    if (ctx->pc == 0x2FCB9Cu) {
        ctx->pc = 0x2FCB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCB98u;
        // 0x2fcb9c: 0xe616001c  swc1        $f22, 0x1C($s0) (Delay Slot)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCBA0u;
        goto label_2fcba0;
    }
    ctx->pc = 0x2FCB98u;
    {
        const bool branch_taken_0x2fcb98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FCB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCB98u;
        // 0x2fcb9c: 0xe616001c  swc1        $f22, 0x1C($s0) (Delay Slot)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fcb98) {
            ctx->pc = 0x2FCC5Cu;
            goto label_2fcc5c;
        }
    }
    ctx->pc = 0x2FCBA0u;
label_2fcba0:
    // 0x2fcba0: 0x1000002e  b           . + 4 + (0x2E << 2)
label_2fcba4:
    if (ctx->pc == 0x2FCBA4u) {
        ctx->pc = 0x2FCBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCBA0u;
        // 0x2fcba4: 0xe6160020  swc1        $f22, 0x20($s0) (Delay Slot)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCBA8u;
        goto label_2fcba8;
    }
    ctx->pc = 0x2FCBA0u;
    {
        const bool branch_taken_0x2fcba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FCBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCBA0u;
        // 0x2fcba4: 0xe6160020  swc1        $f22, 0x20($s0) (Delay Slot)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fcba0) {
            ctx->pc = 0x2FCC5Cu;
            goto label_2fcc5c;
        }
    }
    ctx->pc = 0x2FCBA8u;
label_2fcba8:
    // 0x2fcba8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2fcba8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2fcbac:
    // 0x2fcbac: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x2fcbacu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2fcbb0:
    // 0x2fcbb0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_2fcbb4:
    if (ctx->pc == 0x2FCBB4u) {
        ctx->pc = 0x2FCBB8u;
        goto label_2fcbb8;
    }
    ctx->pc = 0x2FCBB0u;
    {
        const bool branch_taken_0x2fcbb0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2fcbb0) {
            ctx->pc = 0x2FCBC0u;
            goto label_2fcbc0;
        }
    }
    ctx->pc = 0x2FCBB8u;
label_2fcbb8:
    // 0x2fcbb8: 0x10000028  b           . + 4 + (0x28 << 2)
label_2fcbbc:
    if (ctx->pc == 0x2FCBBCu) {
        ctx->pc = 0x2FCBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCBB8u;
        // 0x2fcbbc: 0xe6000024  swc1        $f0, 0x24($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCBC0u;
        goto label_2fcbc0;
    }
    ctx->pc = 0x2FCBB8u;
    {
        const bool branch_taken_0x2fcbb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FCBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCBB8u;
        // 0x2fcbbc: 0xe6000024  swc1        $f0, 0x24($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fcbb8) {
            ctx->pc = 0x2FCC5Cu;
            goto label_2fcc5c;
        }
    }
    ctx->pc = 0x2FCBC0u;
label_2fcbc0:
    // 0x2fcbc0: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x2fcbc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
label_2fcbc4:
    // 0x2fcbc4: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x2fcbc4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
label_2fcbc8:
    // 0x2fcbc8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2fcbc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2fcbcc:
    // 0x2fcbcc: 0x4600b002  mul.s       $f0, $f22, $f0
    ctx->pc = 0x2fcbccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
label_2fcbd0:
    // 0x2fcbd0: 0x10000022  b           . + 4 + (0x22 << 2)
label_2fcbd4:
    if (ctx->pc == 0x2FCBD4u) {
        ctx->pc = 0x2FCBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCBD0u;
        // 0x2fcbd4: 0xe6000024  swc1        $f0, 0x24($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCBD8u;
        goto label_2fcbd8;
    }
    ctx->pc = 0x2FCBD0u;
    {
        const bool branch_taken_0x2fcbd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FCBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCBD0u;
        // 0x2fcbd4: 0xe6000024  swc1        $f0, 0x24($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fcbd0) {
            ctx->pc = 0x2FCC5Cu;
            goto label_2fcc5c;
        }
    }
    ctx->pc = 0x2FCBD8u;
label_2fcbd8:
    // 0x2fcbd8: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x2fcbd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
label_2fcbdc:
    // 0x2fcbdc: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x2fcbdcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
label_2fcbe0:
    // 0x2fcbe0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2fcbe0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2fcbe4:
    // 0x2fcbe4: 0x4600b002  mul.s       $f0, $f22, $f0
    ctx->pc = 0x2fcbe4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
label_2fcbe8:
    // 0x2fcbe8: 0x1000001c  b           . + 4 + (0x1C << 2)
label_2fcbec:
    if (ctx->pc == 0x2FCBECu) {
        ctx->pc = 0x2FCBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCBE8u;
        // 0x2fcbec: 0xe6000038  swc1        $f0, 0x38($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCBF0u;
        goto label_2fcbf0;
    }
    ctx->pc = 0x2FCBE8u;
    {
        const bool branch_taken_0x2fcbe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FCBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCBE8u;
        // 0x2fcbec: 0xe6000038  swc1        $f0, 0x38($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fcbe8) {
            ctx->pc = 0x2FCC5Cu;
            goto label_2fcc5c;
        }
    }
    ctx->pc = 0x2FCBF0u;
label_2fcbf0:
    // 0x2fcbf0: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x2fcbf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
label_2fcbf4:
    // 0x2fcbf4: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x2fcbf4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
label_2fcbf8:
    // 0x2fcbf8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2fcbf8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2fcbfc:
    // 0x2fcbfc: 0x4600b002  mul.s       $f0, $f22, $f0
    ctx->pc = 0x2fcbfcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
label_2fcc00:
    // 0x2fcc00: 0x10000016  b           . + 4 + (0x16 << 2)
label_2fcc04:
    if (ctx->pc == 0x2FCC04u) {
        ctx->pc = 0x2FCC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCC00u;
        // 0x2fcc04: 0xe600003c  swc1        $f0, 0x3C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCC08u;
        goto label_2fcc08;
    }
    ctx->pc = 0x2FCC00u;
    {
        const bool branch_taken_0x2fcc00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FCC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCC00u;
        // 0x2fcc04: 0xe600003c  swc1        $f0, 0x3C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fcc00) {
            ctx->pc = 0x2FCC5Cu;
            goto label_2fcc5c;
        }
    }
    ctx->pc = 0x2FCC08u;
label_2fcc08:
    // 0x2fcc08: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x2fcc08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
label_2fcc0c:
    // 0x2fcc0c: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x2fcc0cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
label_2fcc10:
    // 0x2fcc10: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2fcc10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2fcc14:
    // 0x2fcc14: 0x4600b002  mul.s       $f0, $f22, $f0
    ctx->pc = 0x2fcc14u;
    ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
label_2fcc18:
    // 0x2fcc18: 0x10000010  b           . + 4 + (0x10 << 2)
label_2fcc1c:
    if (ctx->pc == 0x2FCC1Cu) {
        ctx->pc = 0x2FCC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCC18u;
        // 0x2fcc1c: 0xe6000040  swc1        $f0, 0x40($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 64), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCC20u;
        goto label_2fcc20;
    }
    ctx->pc = 0x2FCC18u;
    {
        const bool branch_taken_0x2fcc18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FCC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCC18u;
        // 0x2fcc1c: 0xe6000040  swc1        $f0, 0x40($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 64), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fcc18) {
            ctx->pc = 0x2FCC5Cu;
            goto label_2fcc5c;
        }
    }
    ctx->pc = 0x2FCC20u;
label_2fcc20:
    // 0x2fcc20: 0xc1e0fe0  jal         func_783F80
label_2fcc24:
    if (ctx->pc == 0x2FCC24u) {
        ctx->pc = 0x2FCC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCC20u;
        // 0x2fcc24: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCC28u;
        goto label_2fcc28;
    }
    ctx->pc = 0x2FCC20u;
    SET_GPR_U32(ctx, 31, 0x2FCC28u);
    ctx->pc = 0x2FCC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCC20u;
    // 0x2fcc24: 0x4600b306  mov.s       $f12, $f22 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x2FCC20u, 0x2FCC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCC28u;
label_2fcc28:
    // 0x2fcc28: 0x3405ff80  ori         $a1, $zero, 0xFF80
    ctx->pc = 0x2fcc28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65408);
label_2fcc2c:
    // 0x2fcc2c: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x2fcc2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
label_2fcc30:
    // 0x2fcc30: 0xc1e0e66  jal         func_783998
label_2fcc34:
    if (ctx->pc == 0x2FCC34u) {
        ctx->pc = 0x2FCC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCC30u;
        // 0x2fcc34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCC38u;
        goto label_2fcc38;
    }
    ctx->pc = 0x2FCC30u;
    SET_GPR_U32(ctx, 31, 0x2FCC38u);
    ctx->pc = 0x2FCC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCC30u;
    // 0x2fcc34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x2FCC30u, 0x2FCC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCC38u;
label_2fcc38:
    // 0x2fcc38: 0x8e040058  lw          $a0, 0x58($s0)
    ctx->pc = 0x2fcc38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_2fcc3c:
    // 0x2fcc3c: 0x28420001  slti        $v0, $v0, 0x1
    ctx->pc = 0x2fcc3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1) ? 1 : 0);
label_2fcc40:
    // 0x2fcc40: 0x3c03ffef  lui         $v1, 0xFFEF
    ctx->pc = 0x2fcc40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65519 << 16));
label_2fcc44:
    // 0x2fcc44: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2fcc44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_2fcc48:
    // 0x2fcc48: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2fcc48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_2fcc4c:
    // 0x2fcc4c: 0x21500  sll         $v0, $v0, 20
    ctx->pc = 0x2fcc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 20));
label_2fcc50:
    // 0x2fcc50: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x2fcc50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
label_2fcc54:
    // 0x2fcc54: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x2fcc54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
label_2fcc58:
    // 0x2fcc58: 0xae040058  sw          $a0, 0x58($s0)
    ctx->pc = 0x2fcc58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 4));
label_2fcc5c:
    // 0x2fcc5c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2fcc5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2fcc60:
    // 0x2fcc60: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2fcc60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2fcc64:
    // 0x2fcc64: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2fcc64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2fcc68:
    // 0x2fcc68: 0xc7b70058  lwc1        $f23, 0x58($sp)
    ctx->pc = 0x2fcc68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_2fcc6c:
    // 0x2fcc6c: 0xc7b60050  lwc1        $f22, 0x50($sp)
    ctx->pc = 0x2fcc6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_2fcc70:
    // 0x2fcc70: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x2fcc70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_2fcc74:
    // 0x2fcc74: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x2fcc74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2fcc78:
    // 0x2fcc78: 0x3e00008  jr          $ra
label_2fcc7c:
    if (ctx->pc == 0x2FCC7Cu) {
        ctx->pc = 0x2FCC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCC78u;
        // 0x2fcc7c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCC80u;
        goto label_fallthrough_0x2fcc78;
    }
    ctx->pc = 0x2FCC78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FCC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCC78u;
        // 0x2fcc7c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FCC78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2fcc78:
    ctx->pc = 0x2FCC80u;
}
