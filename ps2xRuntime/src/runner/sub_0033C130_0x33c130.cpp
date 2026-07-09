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

// Function: sub_0033C130
// Address: 0x33c130 - 0x33da70
void sub_0033C130_0x33c130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033C130_0x33c130");
#endif

    switch (ctx->pc) {
        case 0x33c130u: goto label_33c130;
        case 0x33c134u: goto label_33c134;
        case 0x33c138u: goto label_33c138;
        case 0x33c13cu: goto label_33c13c;
        case 0x33c140u: goto label_33c140;
        case 0x33c144u: goto label_33c144;
        case 0x33c148u: goto label_33c148;
        case 0x33c14cu: goto label_33c14c;
        case 0x33c150u: goto label_33c150;
        case 0x33c154u: goto label_33c154;
        case 0x33c158u: goto label_33c158;
        case 0x33c15cu: goto label_33c15c;
        case 0x33c160u: goto label_33c160;
        case 0x33c164u: goto label_33c164;
        case 0x33c168u: goto label_33c168;
        case 0x33c16cu: goto label_33c16c;
        case 0x33c170u: goto label_33c170;
        case 0x33c174u: goto label_33c174;
        case 0x33c178u: goto label_33c178;
        case 0x33c17cu: goto label_33c17c;
        case 0x33c180u: goto label_33c180;
        case 0x33c184u: goto label_33c184;
        case 0x33c188u: goto label_33c188;
        case 0x33c18cu: goto label_33c18c;
        case 0x33c190u: goto label_33c190;
        case 0x33c194u: goto label_33c194;
        case 0x33c198u: goto label_33c198;
        case 0x33c19cu: goto label_33c19c;
        case 0x33c1a0u: goto label_33c1a0;
        case 0x33c1a4u: goto label_33c1a4;
        case 0x33c1a8u: goto label_33c1a8;
        case 0x33c1acu: goto label_33c1ac;
        case 0x33c1b0u: goto label_33c1b0;
        case 0x33c1b4u: goto label_33c1b4;
        case 0x33c1b8u: goto label_33c1b8;
        case 0x33c1bcu: goto label_33c1bc;
        case 0x33c1c0u: goto label_33c1c0;
        case 0x33c1c4u: goto label_33c1c4;
        case 0x33c1c8u: goto label_33c1c8;
        case 0x33c1ccu: goto label_33c1cc;
        case 0x33c1d0u: goto label_33c1d0;
        case 0x33c1d4u: goto label_33c1d4;
        case 0x33c1d8u: goto label_33c1d8;
        case 0x33c1dcu: goto label_33c1dc;
        case 0x33c1e0u: goto label_33c1e0;
        case 0x33c1e4u: goto label_33c1e4;
        case 0x33c1e8u: goto label_33c1e8;
        case 0x33c1ecu: goto label_33c1ec;
        case 0x33c1f0u: goto label_33c1f0;
        case 0x33c1f4u: goto label_33c1f4;
        case 0x33c1f8u: goto label_33c1f8;
        case 0x33c1fcu: goto label_33c1fc;
        case 0x33c200u: goto label_33c200;
        case 0x33c204u: goto label_33c204;
        case 0x33c208u: goto label_33c208;
        case 0x33c20cu: goto label_33c20c;
        case 0x33c210u: goto label_33c210;
        case 0x33c214u: goto label_33c214;
        case 0x33c218u: goto label_33c218;
        case 0x33c21cu: goto label_33c21c;
        case 0x33c220u: goto label_33c220;
        case 0x33c224u: goto label_33c224;
        case 0x33c228u: goto label_33c228;
        case 0x33c22cu: goto label_33c22c;
        case 0x33c230u: goto label_33c230;
        case 0x33c234u: goto label_33c234;
        case 0x33c238u: goto label_33c238;
        case 0x33c23cu: goto label_33c23c;
        case 0x33c240u: goto label_33c240;
        case 0x33c244u: goto label_33c244;
        case 0x33c248u: goto label_33c248;
        case 0x33c24cu: goto label_33c24c;
        case 0x33c250u: goto label_33c250;
        case 0x33c254u: goto label_33c254;
        case 0x33c258u: goto label_33c258;
        case 0x33c25cu: goto label_33c25c;
        case 0x33c260u: goto label_33c260;
        case 0x33c264u: goto label_33c264;
        case 0x33c268u: goto label_33c268;
        case 0x33c26cu: goto label_33c26c;
        case 0x33c270u: goto label_33c270;
        case 0x33c274u: goto label_33c274;
        case 0x33c278u: goto label_33c278;
        case 0x33c27cu: goto label_33c27c;
        case 0x33c280u: goto label_33c280;
        case 0x33c284u: goto label_33c284;
        case 0x33c288u: goto label_33c288;
        case 0x33c28cu: goto label_33c28c;
        case 0x33c290u: goto label_33c290;
        case 0x33c294u: goto label_33c294;
        case 0x33c298u: goto label_33c298;
        case 0x33c29cu: goto label_33c29c;
        case 0x33c2a0u: goto label_33c2a0;
        case 0x33c2a4u: goto label_33c2a4;
        case 0x33c2a8u: goto label_33c2a8;
        case 0x33c2acu: goto label_33c2ac;
        case 0x33c2b0u: goto label_33c2b0;
        case 0x33c2b4u: goto label_33c2b4;
        case 0x33c2b8u: goto label_33c2b8;
        case 0x33c2bcu: goto label_33c2bc;
        case 0x33c2c0u: goto label_33c2c0;
        case 0x33c2c4u: goto label_33c2c4;
        case 0x33c2c8u: goto label_33c2c8;
        case 0x33c2ccu: goto label_33c2cc;
        case 0x33c2d0u: goto label_33c2d0;
        case 0x33c2d4u: goto label_33c2d4;
        case 0x33c2d8u: goto label_33c2d8;
        case 0x33c2dcu: goto label_33c2dc;
        case 0x33c2e0u: goto label_33c2e0;
        case 0x33c2e4u: goto label_33c2e4;
        case 0x33c2e8u: goto label_33c2e8;
        case 0x33c2ecu: goto label_33c2ec;
        case 0x33c2f0u: goto label_33c2f0;
        case 0x33c2f4u: goto label_33c2f4;
        case 0x33c2f8u: goto label_33c2f8;
        case 0x33c2fcu: goto label_33c2fc;
        case 0x33c300u: goto label_33c300;
        case 0x33c304u: goto label_33c304;
        case 0x33c308u: goto label_33c308;
        case 0x33c30cu: goto label_33c30c;
        case 0x33c310u: goto label_33c310;
        case 0x33c314u: goto label_33c314;
        case 0x33c318u: goto label_33c318;
        case 0x33c31cu: goto label_33c31c;
        case 0x33c320u: goto label_33c320;
        case 0x33c324u: goto label_33c324;
        case 0x33c328u: goto label_33c328;
        case 0x33c32cu: goto label_33c32c;
        case 0x33c330u: goto label_33c330;
        case 0x33c334u: goto label_33c334;
        case 0x33c338u: goto label_33c338;
        case 0x33c33cu: goto label_33c33c;
        case 0x33c340u: goto label_33c340;
        case 0x33c344u: goto label_33c344;
        case 0x33c348u: goto label_33c348;
        case 0x33c34cu: goto label_33c34c;
        case 0x33c350u: goto label_33c350;
        case 0x33c354u: goto label_33c354;
        case 0x33c358u: goto label_33c358;
        case 0x33c35cu: goto label_33c35c;
        case 0x33c360u: goto label_33c360;
        case 0x33c364u: goto label_33c364;
        case 0x33c368u: goto label_33c368;
        case 0x33c36cu: goto label_33c36c;
        case 0x33c370u: goto label_33c370;
        case 0x33c374u: goto label_33c374;
        case 0x33c378u: goto label_33c378;
        case 0x33c37cu: goto label_33c37c;
        case 0x33c380u: goto label_33c380;
        case 0x33c384u: goto label_33c384;
        case 0x33c388u: goto label_33c388;
        case 0x33c38cu: goto label_33c38c;
        case 0x33c390u: goto label_33c390;
        case 0x33c394u: goto label_33c394;
        case 0x33c398u: goto label_33c398;
        case 0x33c39cu: goto label_33c39c;
        case 0x33c3a0u: goto label_33c3a0;
        case 0x33c3a4u: goto label_33c3a4;
        case 0x33c3a8u: goto label_33c3a8;
        case 0x33c3acu: goto label_33c3ac;
        case 0x33c3b0u: goto label_33c3b0;
        case 0x33c3b4u: goto label_33c3b4;
        case 0x33c3b8u: goto label_33c3b8;
        case 0x33c3bcu: goto label_33c3bc;
        case 0x33c3c0u: goto label_33c3c0;
        case 0x33c3c4u: goto label_33c3c4;
        case 0x33c3c8u: goto label_33c3c8;
        case 0x33c3ccu: goto label_33c3cc;
        case 0x33c3d0u: goto label_33c3d0;
        case 0x33c3d4u: goto label_33c3d4;
        case 0x33c3d8u: goto label_33c3d8;
        case 0x33c3dcu: goto label_33c3dc;
        case 0x33c3e0u: goto label_33c3e0;
        case 0x33c3e4u: goto label_33c3e4;
        case 0x33c3e8u: goto label_33c3e8;
        case 0x33c3ecu: goto label_33c3ec;
        case 0x33c3f0u: goto label_33c3f0;
        case 0x33c3f4u: goto label_33c3f4;
        case 0x33c3f8u: goto label_33c3f8;
        case 0x33c3fcu: goto label_33c3fc;
        case 0x33c400u: goto label_33c400;
        case 0x33c404u: goto label_33c404;
        case 0x33c408u: goto label_33c408;
        case 0x33c40cu: goto label_33c40c;
        case 0x33c410u: goto label_33c410;
        case 0x33c414u: goto label_33c414;
        case 0x33c418u: goto label_33c418;
        case 0x33c41cu: goto label_33c41c;
        case 0x33c420u: goto label_33c420;
        case 0x33c424u: goto label_33c424;
        case 0x33c428u: goto label_33c428;
        case 0x33c42cu: goto label_33c42c;
        case 0x33c430u: goto label_33c430;
        case 0x33c434u: goto label_33c434;
        case 0x33c438u: goto label_33c438;
        case 0x33c43cu: goto label_33c43c;
        case 0x33c440u: goto label_33c440;
        case 0x33c444u: goto label_33c444;
        case 0x33c448u: goto label_33c448;
        case 0x33c44cu: goto label_33c44c;
        case 0x33c450u: goto label_33c450;
        case 0x33c454u: goto label_33c454;
        case 0x33c458u: goto label_33c458;
        case 0x33c45cu: goto label_33c45c;
        case 0x33c460u: goto label_33c460;
        case 0x33c464u: goto label_33c464;
        case 0x33c468u: goto label_33c468;
        case 0x33c46cu: goto label_33c46c;
        case 0x33c470u: goto label_33c470;
        case 0x33c474u: goto label_33c474;
        case 0x33c478u: goto label_33c478;
        case 0x33c47cu: goto label_33c47c;
        case 0x33c480u: goto label_33c480;
        case 0x33c484u: goto label_33c484;
        case 0x33c488u: goto label_33c488;
        case 0x33c48cu: goto label_33c48c;
        case 0x33c490u: goto label_33c490;
        case 0x33c494u: goto label_33c494;
        case 0x33c498u: goto label_33c498;
        case 0x33c49cu: goto label_33c49c;
        case 0x33c4a0u: goto label_33c4a0;
        case 0x33c4a4u: goto label_33c4a4;
        case 0x33c4a8u: goto label_33c4a8;
        case 0x33c4acu: goto label_33c4ac;
        case 0x33c4b0u: goto label_33c4b0;
        case 0x33c4b4u: goto label_33c4b4;
        case 0x33c4b8u: goto label_33c4b8;
        case 0x33c4bcu: goto label_33c4bc;
        case 0x33c4c0u: goto label_33c4c0;
        case 0x33c4c4u: goto label_33c4c4;
        case 0x33c4c8u: goto label_33c4c8;
        case 0x33c4ccu: goto label_33c4cc;
        case 0x33c4d0u: goto label_33c4d0;
        case 0x33c4d4u: goto label_33c4d4;
        case 0x33c4d8u: goto label_33c4d8;
        case 0x33c4dcu: goto label_33c4dc;
        case 0x33c4e0u: goto label_33c4e0;
        case 0x33c4e4u: goto label_33c4e4;
        case 0x33c4e8u: goto label_33c4e8;
        case 0x33c4ecu: goto label_33c4ec;
        case 0x33c4f0u: goto label_33c4f0;
        case 0x33c4f4u: goto label_33c4f4;
        case 0x33c4f8u: goto label_33c4f8;
        case 0x33c4fcu: goto label_33c4fc;
        case 0x33c500u: goto label_33c500;
        case 0x33c504u: goto label_33c504;
        case 0x33c508u: goto label_33c508;
        case 0x33c50cu: goto label_33c50c;
        case 0x33c510u: goto label_33c510;
        case 0x33c514u: goto label_33c514;
        case 0x33c518u: goto label_33c518;
        case 0x33c51cu: goto label_33c51c;
        case 0x33c520u: goto label_33c520;
        case 0x33c524u: goto label_33c524;
        case 0x33c528u: goto label_33c528;
        case 0x33c52cu: goto label_33c52c;
        case 0x33c530u: goto label_33c530;
        case 0x33c534u: goto label_33c534;
        case 0x33c538u: goto label_33c538;
        case 0x33c53cu: goto label_33c53c;
        case 0x33c540u: goto label_33c540;
        case 0x33c544u: goto label_33c544;
        case 0x33c548u: goto label_33c548;
        case 0x33c54cu: goto label_33c54c;
        case 0x33c550u: goto label_33c550;
        case 0x33c554u: goto label_33c554;
        case 0x33c558u: goto label_33c558;
        case 0x33c55cu: goto label_33c55c;
        case 0x33c560u: goto label_33c560;
        case 0x33c564u: goto label_33c564;
        case 0x33c568u: goto label_33c568;
        case 0x33c56cu: goto label_33c56c;
        case 0x33c570u: goto label_33c570;
        case 0x33c574u: goto label_33c574;
        case 0x33c578u: goto label_33c578;
        case 0x33c57cu: goto label_33c57c;
        case 0x33c580u: goto label_33c580;
        case 0x33c584u: goto label_33c584;
        case 0x33c588u: goto label_33c588;
        case 0x33c58cu: goto label_33c58c;
        case 0x33c590u: goto label_33c590;
        case 0x33c594u: goto label_33c594;
        case 0x33c598u: goto label_33c598;
        case 0x33c59cu: goto label_33c59c;
        case 0x33c5a0u: goto label_33c5a0;
        case 0x33c5a4u: goto label_33c5a4;
        case 0x33c5a8u: goto label_33c5a8;
        case 0x33c5acu: goto label_33c5ac;
        case 0x33c5b0u: goto label_33c5b0;
        case 0x33c5b4u: goto label_33c5b4;
        case 0x33c5b8u: goto label_33c5b8;
        case 0x33c5bcu: goto label_33c5bc;
        case 0x33c5c0u: goto label_33c5c0;
        case 0x33c5c4u: goto label_33c5c4;
        case 0x33c5c8u: goto label_33c5c8;
        case 0x33c5ccu: goto label_33c5cc;
        case 0x33c5d0u: goto label_33c5d0;
        case 0x33c5d4u: goto label_33c5d4;
        case 0x33c5d8u: goto label_33c5d8;
        case 0x33c5dcu: goto label_33c5dc;
        case 0x33c5e0u: goto label_33c5e0;
        case 0x33c5e4u: goto label_33c5e4;
        case 0x33c5e8u: goto label_33c5e8;
        case 0x33c5ecu: goto label_33c5ec;
        case 0x33c5f0u: goto label_33c5f0;
        case 0x33c5f4u: goto label_33c5f4;
        case 0x33c5f8u: goto label_33c5f8;
        case 0x33c5fcu: goto label_33c5fc;
        case 0x33c600u: goto label_33c600;
        case 0x33c604u: goto label_33c604;
        case 0x33c608u: goto label_33c608;
        case 0x33c60cu: goto label_33c60c;
        case 0x33c610u: goto label_33c610;
        case 0x33c614u: goto label_33c614;
        case 0x33c618u: goto label_33c618;
        case 0x33c61cu: goto label_33c61c;
        case 0x33c620u: goto label_33c620;
        case 0x33c624u: goto label_33c624;
        case 0x33c628u: goto label_33c628;
        case 0x33c62cu: goto label_33c62c;
        case 0x33c630u: goto label_33c630;
        case 0x33c634u: goto label_33c634;
        case 0x33c638u: goto label_33c638;
        case 0x33c63cu: goto label_33c63c;
        case 0x33c640u: goto label_33c640;
        case 0x33c644u: goto label_33c644;
        case 0x33c648u: goto label_33c648;
        case 0x33c64cu: goto label_33c64c;
        case 0x33c650u: goto label_33c650;
        case 0x33c654u: goto label_33c654;
        case 0x33c658u: goto label_33c658;
        case 0x33c65cu: goto label_33c65c;
        case 0x33c660u: goto label_33c660;
        case 0x33c664u: goto label_33c664;
        case 0x33c668u: goto label_33c668;
        case 0x33c66cu: goto label_33c66c;
        case 0x33c670u: goto label_33c670;
        case 0x33c674u: goto label_33c674;
        case 0x33c678u: goto label_33c678;
        case 0x33c67cu: goto label_33c67c;
        case 0x33c680u: goto label_33c680;
        case 0x33c684u: goto label_33c684;
        case 0x33c688u: goto label_33c688;
        case 0x33c68cu: goto label_33c68c;
        case 0x33c690u: goto label_33c690;
        case 0x33c694u: goto label_33c694;
        case 0x33c698u: goto label_33c698;
        case 0x33c69cu: goto label_33c69c;
        case 0x33c6a0u: goto label_33c6a0;
        case 0x33c6a4u: goto label_33c6a4;
        case 0x33c6a8u: goto label_33c6a8;
        case 0x33c6acu: goto label_33c6ac;
        case 0x33c6b0u: goto label_33c6b0;
        case 0x33c6b4u: goto label_33c6b4;
        case 0x33c6b8u: goto label_33c6b8;
        case 0x33c6bcu: goto label_33c6bc;
        case 0x33c6c0u: goto label_33c6c0;
        case 0x33c6c4u: goto label_33c6c4;
        case 0x33c6c8u: goto label_33c6c8;
        case 0x33c6ccu: goto label_33c6cc;
        case 0x33c6d0u: goto label_33c6d0;
        case 0x33c6d4u: goto label_33c6d4;
        case 0x33c6d8u: goto label_33c6d8;
        case 0x33c6dcu: goto label_33c6dc;
        case 0x33c6e0u: goto label_33c6e0;
        case 0x33c6e4u: goto label_33c6e4;
        case 0x33c6e8u: goto label_33c6e8;
        case 0x33c6ecu: goto label_33c6ec;
        case 0x33c6f0u: goto label_33c6f0;
        case 0x33c6f4u: goto label_33c6f4;
        case 0x33c6f8u: goto label_33c6f8;
        case 0x33c6fcu: goto label_33c6fc;
        case 0x33c700u: goto label_33c700;
        case 0x33c704u: goto label_33c704;
        case 0x33c708u: goto label_33c708;
        case 0x33c70cu: goto label_33c70c;
        case 0x33c710u: goto label_33c710;
        case 0x33c714u: goto label_33c714;
        case 0x33c718u: goto label_33c718;
        case 0x33c71cu: goto label_33c71c;
        case 0x33c720u: goto label_33c720;
        case 0x33c724u: goto label_33c724;
        case 0x33c728u: goto label_33c728;
        case 0x33c72cu: goto label_33c72c;
        case 0x33c730u: goto label_33c730;
        case 0x33c734u: goto label_33c734;
        case 0x33c738u: goto label_33c738;
        case 0x33c73cu: goto label_33c73c;
        case 0x33c740u: goto label_33c740;
        case 0x33c744u: goto label_33c744;
        case 0x33c748u: goto label_33c748;
        case 0x33c74cu: goto label_33c74c;
        case 0x33c750u: goto label_33c750;
        case 0x33c754u: goto label_33c754;
        case 0x33c758u: goto label_33c758;
        case 0x33c75cu: goto label_33c75c;
        case 0x33c760u: goto label_33c760;
        case 0x33c764u: goto label_33c764;
        case 0x33c768u: goto label_33c768;
        case 0x33c76cu: goto label_33c76c;
        case 0x33c770u: goto label_33c770;
        case 0x33c774u: goto label_33c774;
        case 0x33c778u: goto label_33c778;
        case 0x33c77cu: goto label_33c77c;
        case 0x33c780u: goto label_33c780;
        case 0x33c784u: goto label_33c784;
        case 0x33c788u: goto label_33c788;
        case 0x33c78cu: goto label_33c78c;
        case 0x33c790u: goto label_33c790;
        case 0x33c794u: goto label_33c794;
        case 0x33c798u: goto label_33c798;
        case 0x33c79cu: goto label_33c79c;
        case 0x33c7a0u: goto label_33c7a0;
        case 0x33c7a4u: goto label_33c7a4;
        case 0x33c7a8u: goto label_33c7a8;
        case 0x33c7acu: goto label_33c7ac;
        case 0x33c7b0u: goto label_33c7b0;
        case 0x33c7b4u: goto label_33c7b4;
        case 0x33c7b8u: goto label_33c7b8;
        case 0x33c7bcu: goto label_33c7bc;
        case 0x33c7c0u: goto label_33c7c0;
        case 0x33c7c4u: goto label_33c7c4;
        case 0x33c7c8u: goto label_33c7c8;
        case 0x33c7ccu: goto label_33c7cc;
        case 0x33c7d0u: goto label_33c7d0;
        case 0x33c7d4u: goto label_33c7d4;
        case 0x33c7d8u: goto label_33c7d8;
        case 0x33c7dcu: goto label_33c7dc;
        case 0x33c7e0u: goto label_33c7e0;
        case 0x33c7e4u: goto label_33c7e4;
        case 0x33c7e8u: goto label_33c7e8;
        case 0x33c7ecu: goto label_33c7ec;
        case 0x33c7f0u: goto label_33c7f0;
        case 0x33c7f4u: goto label_33c7f4;
        case 0x33c7f8u: goto label_33c7f8;
        case 0x33c7fcu: goto label_33c7fc;
        case 0x33c800u: goto label_33c800;
        case 0x33c804u: goto label_33c804;
        case 0x33c808u: goto label_33c808;
        case 0x33c80cu: goto label_33c80c;
        case 0x33c810u: goto label_33c810;
        case 0x33c814u: goto label_33c814;
        case 0x33c818u: goto label_33c818;
        case 0x33c81cu: goto label_33c81c;
        case 0x33c820u: goto label_33c820;
        case 0x33c824u: goto label_33c824;
        case 0x33c828u: goto label_33c828;
        case 0x33c82cu: goto label_33c82c;
        case 0x33c830u: goto label_33c830;
        case 0x33c834u: goto label_33c834;
        case 0x33c838u: goto label_33c838;
        case 0x33c83cu: goto label_33c83c;
        case 0x33c840u: goto label_33c840;
        case 0x33c844u: goto label_33c844;
        case 0x33c848u: goto label_33c848;
        case 0x33c84cu: goto label_33c84c;
        case 0x33c850u: goto label_33c850;
        case 0x33c854u: goto label_33c854;
        case 0x33c858u: goto label_33c858;
        case 0x33c85cu: goto label_33c85c;
        case 0x33c860u: goto label_33c860;
        case 0x33c864u: goto label_33c864;
        case 0x33c868u: goto label_33c868;
        case 0x33c86cu: goto label_33c86c;
        case 0x33c870u: goto label_33c870;
        case 0x33c874u: goto label_33c874;
        case 0x33c878u: goto label_33c878;
        case 0x33c87cu: goto label_33c87c;
        case 0x33c880u: goto label_33c880;
        case 0x33c884u: goto label_33c884;
        case 0x33c888u: goto label_33c888;
        case 0x33c88cu: goto label_33c88c;
        case 0x33c890u: goto label_33c890;
        case 0x33c894u: goto label_33c894;
        case 0x33c898u: goto label_33c898;
        case 0x33c89cu: goto label_33c89c;
        case 0x33c8a0u: goto label_33c8a0;
        case 0x33c8a4u: goto label_33c8a4;
        case 0x33c8a8u: goto label_33c8a8;
        case 0x33c8acu: goto label_33c8ac;
        case 0x33c8b0u: goto label_33c8b0;
        case 0x33c8b4u: goto label_33c8b4;
        case 0x33c8b8u: goto label_33c8b8;
        case 0x33c8bcu: goto label_33c8bc;
        case 0x33c8c0u: goto label_33c8c0;
        case 0x33c8c4u: goto label_33c8c4;
        case 0x33c8c8u: goto label_33c8c8;
        case 0x33c8ccu: goto label_33c8cc;
        case 0x33c8d0u: goto label_33c8d0;
        case 0x33c8d4u: goto label_33c8d4;
        case 0x33c8d8u: goto label_33c8d8;
        case 0x33c8dcu: goto label_33c8dc;
        case 0x33c8e0u: goto label_33c8e0;
        case 0x33c8e4u: goto label_33c8e4;
        case 0x33c8e8u: goto label_33c8e8;
        case 0x33c8ecu: goto label_33c8ec;
        case 0x33c8f0u: goto label_33c8f0;
        case 0x33c8f4u: goto label_33c8f4;
        case 0x33c8f8u: goto label_33c8f8;
        case 0x33c8fcu: goto label_33c8fc;
        case 0x33c900u: goto label_33c900;
        case 0x33c904u: goto label_33c904;
        case 0x33c908u: goto label_33c908;
        case 0x33c90cu: goto label_33c90c;
        case 0x33c910u: goto label_33c910;
        case 0x33c914u: goto label_33c914;
        case 0x33c918u: goto label_33c918;
        case 0x33c91cu: goto label_33c91c;
        case 0x33c920u: goto label_33c920;
        case 0x33c924u: goto label_33c924;
        case 0x33c928u: goto label_33c928;
        case 0x33c92cu: goto label_33c92c;
        case 0x33c930u: goto label_33c930;
        case 0x33c934u: goto label_33c934;
        case 0x33c938u: goto label_33c938;
        case 0x33c93cu: goto label_33c93c;
        case 0x33c940u: goto label_33c940;
        case 0x33c944u: goto label_33c944;
        case 0x33c948u: goto label_33c948;
        case 0x33c94cu: goto label_33c94c;
        case 0x33c950u: goto label_33c950;
        case 0x33c954u: goto label_33c954;
        case 0x33c958u: goto label_33c958;
        case 0x33c95cu: goto label_33c95c;
        case 0x33c960u: goto label_33c960;
        case 0x33c964u: goto label_33c964;
        case 0x33c968u: goto label_33c968;
        case 0x33c96cu: goto label_33c96c;
        case 0x33c970u: goto label_33c970;
        case 0x33c974u: goto label_33c974;
        case 0x33c978u: goto label_33c978;
        case 0x33c97cu: goto label_33c97c;
        case 0x33c980u: goto label_33c980;
        case 0x33c984u: goto label_33c984;
        case 0x33c988u: goto label_33c988;
        case 0x33c98cu: goto label_33c98c;
        case 0x33c990u: goto label_33c990;
        case 0x33c994u: goto label_33c994;
        case 0x33c998u: goto label_33c998;
        case 0x33c99cu: goto label_33c99c;
        case 0x33c9a0u: goto label_33c9a0;
        case 0x33c9a4u: goto label_33c9a4;
        case 0x33c9a8u: goto label_33c9a8;
        case 0x33c9acu: goto label_33c9ac;
        case 0x33c9b0u: goto label_33c9b0;
        case 0x33c9b4u: goto label_33c9b4;
        case 0x33c9b8u: goto label_33c9b8;
        case 0x33c9bcu: goto label_33c9bc;
        case 0x33c9c0u: goto label_33c9c0;
        case 0x33c9c4u: goto label_33c9c4;
        case 0x33c9c8u: goto label_33c9c8;
        case 0x33c9ccu: goto label_33c9cc;
        case 0x33c9d0u: goto label_33c9d0;
        case 0x33c9d4u: goto label_33c9d4;
        case 0x33c9d8u: goto label_33c9d8;
        case 0x33c9dcu: goto label_33c9dc;
        case 0x33c9e0u: goto label_33c9e0;
        case 0x33c9e4u: goto label_33c9e4;
        case 0x33c9e8u: goto label_33c9e8;
        case 0x33c9ecu: goto label_33c9ec;
        case 0x33c9f0u: goto label_33c9f0;
        case 0x33c9f4u: goto label_33c9f4;
        case 0x33c9f8u: goto label_33c9f8;
        case 0x33c9fcu: goto label_33c9fc;
        case 0x33ca00u: goto label_33ca00;
        case 0x33ca04u: goto label_33ca04;
        case 0x33ca08u: goto label_33ca08;
        case 0x33ca0cu: goto label_33ca0c;
        case 0x33ca10u: goto label_33ca10;
        case 0x33ca14u: goto label_33ca14;
        case 0x33ca18u: goto label_33ca18;
        case 0x33ca1cu: goto label_33ca1c;
        case 0x33ca20u: goto label_33ca20;
        case 0x33ca24u: goto label_33ca24;
        case 0x33ca28u: goto label_33ca28;
        case 0x33ca2cu: goto label_33ca2c;
        case 0x33ca30u: goto label_33ca30;
        case 0x33ca34u: goto label_33ca34;
        case 0x33ca38u: goto label_33ca38;
        case 0x33ca3cu: goto label_33ca3c;
        case 0x33ca40u: goto label_33ca40;
        case 0x33ca44u: goto label_33ca44;
        case 0x33ca48u: goto label_33ca48;
        case 0x33ca4cu: goto label_33ca4c;
        case 0x33ca50u: goto label_33ca50;
        case 0x33ca54u: goto label_33ca54;
        case 0x33ca58u: goto label_33ca58;
        case 0x33ca5cu: goto label_33ca5c;
        case 0x33ca60u: goto label_33ca60;
        case 0x33ca64u: goto label_33ca64;
        case 0x33ca68u: goto label_33ca68;
        case 0x33ca6cu: goto label_33ca6c;
        case 0x33ca70u: goto label_33ca70;
        case 0x33ca74u: goto label_33ca74;
        case 0x33ca78u: goto label_33ca78;
        case 0x33ca7cu: goto label_33ca7c;
        case 0x33ca80u: goto label_33ca80;
        case 0x33ca84u: goto label_33ca84;
        case 0x33ca88u: goto label_33ca88;
        case 0x33ca8cu: goto label_33ca8c;
        case 0x33ca90u: goto label_33ca90;
        case 0x33ca94u: goto label_33ca94;
        case 0x33ca98u: goto label_33ca98;
        case 0x33ca9cu: goto label_33ca9c;
        case 0x33caa0u: goto label_33caa0;
        case 0x33caa4u: goto label_33caa4;
        case 0x33caa8u: goto label_33caa8;
        case 0x33caacu: goto label_33caac;
        case 0x33cab0u: goto label_33cab0;
        case 0x33cab4u: goto label_33cab4;
        case 0x33cab8u: goto label_33cab8;
        case 0x33cabcu: goto label_33cabc;
        case 0x33cac0u: goto label_33cac0;
        case 0x33cac4u: goto label_33cac4;
        case 0x33cac8u: goto label_33cac8;
        case 0x33caccu: goto label_33cacc;
        case 0x33cad0u: goto label_33cad0;
        case 0x33cad4u: goto label_33cad4;
        case 0x33cad8u: goto label_33cad8;
        case 0x33cadcu: goto label_33cadc;
        case 0x33cae0u: goto label_33cae0;
        case 0x33cae4u: goto label_33cae4;
        case 0x33cae8u: goto label_33cae8;
        case 0x33caecu: goto label_33caec;
        case 0x33caf0u: goto label_33caf0;
        case 0x33caf4u: goto label_33caf4;
        case 0x33caf8u: goto label_33caf8;
        case 0x33cafcu: goto label_33cafc;
        case 0x33cb00u: goto label_33cb00;
        case 0x33cb04u: goto label_33cb04;
        case 0x33cb08u: goto label_33cb08;
        case 0x33cb0cu: goto label_33cb0c;
        case 0x33cb10u: goto label_33cb10;
        case 0x33cb14u: goto label_33cb14;
        case 0x33cb18u: goto label_33cb18;
        case 0x33cb1cu: goto label_33cb1c;
        case 0x33cb20u: goto label_33cb20;
        case 0x33cb24u: goto label_33cb24;
        case 0x33cb28u: goto label_33cb28;
        case 0x33cb2cu: goto label_33cb2c;
        case 0x33cb30u: goto label_33cb30;
        case 0x33cb34u: goto label_33cb34;
        case 0x33cb38u: goto label_33cb38;
        case 0x33cb3cu: goto label_33cb3c;
        case 0x33cb40u: goto label_33cb40;
        case 0x33cb44u: goto label_33cb44;
        case 0x33cb48u: goto label_33cb48;
        case 0x33cb4cu: goto label_33cb4c;
        case 0x33cb50u: goto label_33cb50;
        case 0x33cb54u: goto label_33cb54;
        case 0x33cb58u: goto label_33cb58;
        case 0x33cb5cu: goto label_33cb5c;
        case 0x33cb60u: goto label_33cb60;
        case 0x33cb64u: goto label_33cb64;
        case 0x33cb68u: goto label_33cb68;
        case 0x33cb6cu: goto label_33cb6c;
        case 0x33cb70u: goto label_33cb70;
        case 0x33cb74u: goto label_33cb74;
        case 0x33cb78u: goto label_33cb78;
        case 0x33cb7cu: goto label_33cb7c;
        case 0x33cb80u: goto label_33cb80;
        case 0x33cb84u: goto label_33cb84;
        case 0x33cb88u: goto label_33cb88;
        case 0x33cb8cu: goto label_33cb8c;
        case 0x33cb90u: goto label_33cb90;
        case 0x33cb94u: goto label_33cb94;
        case 0x33cb98u: goto label_33cb98;
        case 0x33cb9cu: goto label_33cb9c;
        case 0x33cba0u: goto label_33cba0;
        case 0x33cba4u: goto label_33cba4;
        case 0x33cba8u: goto label_33cba8;
        case 0x33cbacu: goto label_33cbac;
        case 0x33cbb0u: goto label_33cbb0;
        case 0x33cbb4u: goto label_33cbb4;
        case 0x33cbb8u: goto label_33cbb8;
        case 0x33cbbcu: goto label_33cbbc;
        case 0x33cbc0u: goto label_33cbc0;
        case 0x33cbc4u: goto label_33cbc4;
        case 0x33cbc8u: goto label_33cbc8;
        case 0x33cbccu: goto label_33cbcc;
        case 0x33cbd0u: goto label_33cbd0;
        case 0x33cbd4u: goto label_33cbd4;
        case 0x33cbd8u: goto label_33cbd8;
        case 0x33cbdcu: goto label_33cbdc;
        case 0x33cbe0u: goto label_33cbe0;
        case 0x33cbe4u: goto label_33cbe4;
        case 0x33cbe8u: goto label_33cbe8;
        case 0x33cbecu: goto label_33cbec;
        case 0x33cbf0u: goto label_33cbf0;
        case 0x33cbf4u: goto label_33cbf4;
        case 0x33cbf8u: goto label_33cbf8;
        case 0x33cbfcu: goto label_33cbfc;
        case 0x33cc00u: goto label_33cc00;
        case 0x33cc04u: goto label_33cc04;
        case 0x33cc08u: goto label_33cc08;
        case 0x33cc0cu: goto label_33cc0c;
        case 0x33cc10u: goto label_33cc10;
        case 0x33cc14u: goto label_33cc14;
        case 0x33cc18u: goto label_33cc18;
        case 0x33cc1cu: goto label_33cc1c;
        case 0x33cc20u: goto label_33cc20;
        case 0x33cc24u: goto label_33cc24;
        case 0x33cc28u: goto label_33cc28;
        case 0x33cc2cu: goto label_33cc2c;
        case 0x33cc30u: goto label_33cc30;
        case 0x33cc34u: goto label_33cc34;
        case 0x33cc38u: goto label_33cc38;
        case 0x33cc3cu: goto label_33cc3c;
        case 0x33cc40u: goto label_33cc40;
        case 0x33cc44u: goto label_33cc44;
        case 0x33cc48u: goto label_33cc48;
        case 0x33cc4cu: goto label_33cc4c;
        case 0x33cc50u: goto label_33cc50;
        case 0x33cc54u: goto label_33cc54;
        case 0x33cc58u: goto label_33cc58;
        case 0x33cc5cu: goto label_33cc5c;
        case 0x33cc60u: goto label_33cc60;
        case 0x33cc64u: goto label_33cc64;
        case 0x33cc68u: goto label_33cc68;
        case 0x33cc6cu: goto label_33cc6c;
        case 0x33cc70u: goto label_33cc70;
        case 0x33cc74u: goto label_33cc74;
        case 0x33cc78u: goto label_33cc78;
        case 0x33cc7cu: goto label_33cc7c;
        case 0x33cc80u: goto label_33cc80;
        case 0x33cc84u: goto label_33cc84;
        case 0x33cc88u: goto label_33cc88;
        case 0x33cc8cu: goto label_33cc8c;
        case 0x33cc90u: goto label_33cc90;
        case 0x33cc94u: goto label_33cc94;
        case 0x33cc98u: goto label_33cc98;
        case 0x33cc9cu: goto label_33cc9c;
        case 0x33cca0u: goto label_33cca0;
        case 0x33cca4u: goto label_33cca4;
        case 0x33cca8u: goto label_33cca8;
        case 0x33ccacu: goto label_33ccac;
        case 0x33ccb0u: goto label_33ccb0;
        case 0x33ccb4u: goto label_33ccb4;
        case 0x33ccb8u: goto label_33ccb8;
        case 0x33ccbcu: goto label_33ccbc;
        case 0x33ccc0u: goto label_33ccc0;
        case 0x33ccc4u: goto label_33ccc4;
        case 0x33ccc8u: goto label_33ccc8;
        case 0x33ccccu: goto label_33cccc;
        case 0x33ccd0u: goto label_33ccd0;
        case 0x33ccd4u: goto label_33ccd4;
        case 0x33ccd8u: goto label_33ccd8;
        case 0x33ccdcu: goto label_33ccdc;
        case 0x33cce0u: goto label_33cce0;
        case 0x33cce4u: goto label_33cce4;
        case 0x33cce8u: goto label_33cce8;
        case 0x33ccecu: goto label_33ccec;
        case 0x33ccf0u: goto label_33ccf0;
        case 0x33ccf4u: goto label_33ccf4;
        case 0x33ccf8u: goto label_33ccf8;
        case 0x33ccfcu: goto label_33ccfc;
        case 0x33cd00u: goto label_33cd00;
        case 0x33cd04u: goto label_33cd04;
        case 0x33cd08u: goto label_33cd08;
        case 0x33cd0cu: goto label_33cd0c;
        case 0x33cd10u: goto label_33cd10;
        case 0x33cd14u: goto label_33cd14;
        case 0x33cd18u: goto label_33cd18;
        case 0x33cd1cu: goto label_33cd1c;
        case 0x33cd20u: goto label_33cd20;
        case 0x33cd24u: goto label_33cd24;
        case 0x33cd28u: goto label_33cd28;
        case 0x33cd2cu: goto label_33cd2c;
        case 0x33cd30u: goto label_33cd30;
        case 0x33cd34u: goto label_33cd34;
        case 0x33cd38u: goto label_33cd38;
        case 0x33cd3cu: goto label_33cd3c;
        case 0x33cd40u: goto label_33cd40;
        case 0x33cd44u: goto label_33cd44;
        case 0x33cd48u: goto label_33cd48;
        case 0x33cd4cu: goto label_33cd4c;
        case 0x33cd50u: goto label_33cd50;
        case 0x33cd54u: goto label_33cd54;
        case 0x33cd58u: goto label_33cd58;
        case 0x33cd5cu: goto label_33cd5c;
        case 0x33cd60u: goto label_33cd60;
        case 0x33cd64u: goto label_33cd64;
        case 0x33cd68u: goto label_33cd68;
        case 0x33cd6cu: goto label_33cd6c;
        case 0x33cd70u: goto label_33cd70;
        case 0x33cd74u: goto label_33cd74;
        case 0x33cd78u: goto label_33cd78;
        case 0x33cd7cu: goto label_33cd7c;
        case 0x33cd80u: goto label_33cd80;
        case 0x33cd84u: goto label_33cd84;
        case 0x33cd88u: goto label_33cd88;
        case 0x33cd8cu: goto label_33cd8c;
        case 0x33cd90u: goto label_33cd90;
        case 0x33cd94u: goto label_33cd94;
        case 0x33cd98u: goto label_33cd98;
        case 0x33cd9cu: goto label_33cd9c;
        case 0x33cda0u: goto label_33cda0;
        case 0x33cda4u: goto label_33cda4;
        case 0x33cda8u: goto label_33cda8;
        case 0x33cdacu: goto label_33cdac;
        case 0x33cdb0u: goto label_33cdb0;
        case 0x33cdb4u: goto label_33cdb4;
        case 0x33cdb8u: goto label_33cdb8;
        case 0x33cdbcu: goto label_33cdbc;
        case 0x33cdc0u: goto label_33cdc0;
        case 0x33cdc4u: goto label_33cdc4;
        case 0x33cdc8u: goto label_33cdc8;
        case 0x33cdccu: goto label_33cdcc;
        case 0x33cdd0u: goto label_33cdd0;
        case 0x33cdd4u: goto label_33cdd4;
        case 0x33cdd8u: goto label_33cdd8;
        case 0x33cddcu: goto label_33cddc;
        case 0x33cde0u: goto label_33cde0;
        case 0x33cde4u: goto label_33cde4;
        case 0x33cde8u: goto label_33cde8;
        case 0x33cdecu: goto label_33cdec;
        case 0x33cdf0u: goto label_33cdf0;
        case 0x33cdf4u: goto label_33cdf4;
        case 0x33cdf8u: goto label_33cdf8;
        case 0x33cdfcu: goto label_33cdfc;
        case 0x33ce00u: goto label_33ce00;
        case 0x33ce04u: goto label_33ce04;
        case 0x33ce08u: goto label_33ce08;
        case 0x33ce0cu: goto label_33ce0c;
        case 0x33ce10u: goto label_33ce10;
        case 0x33ce14u: goto label_33ce14;
        case 0x33ce18u: goto label_33ce18;
        case 0x33ce1cu: goto label_33ce1c;
        case 0x33ce20u: goto label_33ce20;
        case 0x33ce24u: goto label_33ce24;
        case 0x33ce28u: goto label_33ce28;
        case 0x33ce2cu: goto label_33ce2c;
        case 0x33ce30u: goto label_33ce30;
        case 0x33ce34u: goto label_33ce34;
        case 0x33ce38u: goto label_33ce38;
        case 0x33ce3cu: goto label_33ce3c;
        case 0x33ce40u: goto label_33ce40;
        case 0x33ce44u: goto label_33ce44;
        case 0x33ce48u: goto label_33ce48;
        case 0x33ce4cu: goto label_33ce4c;
        case 0x33ce50u: goto label_33ce50;
        case 0x33ce54u: goto label_33ce54;
        case 0x33ce58u: goto label_33ce58;
        case 0x33ce5cu: goto label_33ce5c;
        case 0x33ce60u: goto label_33ce60;
        case 0x33ce64u: goto label_33ce64;
        case 0x33ce68u: goto label_33ce68;
        case 0x33ce6cu: goto label_33ce6c;
        case 0x33ce70u: goto label_33ce70;
        case 0x33ce74u: goto label_33ce74;
        case 0x33ce78u: goto label_33ce78;
        case 0x33ce7cu: goto label_33ce7c;
        case 0x33ce80u: goto label_33ce80;
        case 0x33ce84u: goto label_33ce84;
        case 0x33ce88u: goto label_33ce88;
        case 0x33ce8cu: goto label_33ce8c;
        case 0x33ce90u: goto label_33ce90;
        case 0x33ce94u: goto label_33ce94;
        case 0x33ce98u: goto label_33ce98;
        case 0x33ce9cu: goto label_33ce9c;
        case 0x33cea0u: goto label_33cea0;
        case 0x33cea4u: goto label_33cea4;
        case 0x33cea8u: goto label_33cea8;
        case 0x33ceacu: goto label_33ceac;
        case 0x33ceb0u: goto label_33ceb0;
        case 0x33ceb4u: goto label_33ceb4;
        case 0x33ceb8u: goto label_33ceb8;
        case 0x33cebcu: goto label_33cebc;
        case 0x33cec0u: goto label_33cec0;
        case 0x33cec4u: goto label_33cec4;
        case 0x33cec8u: goto label_33cec8;
        case 0x33ceccu: goto label_33cecc;
        case 0x33ced0u: goto label_33ced0;
        case 0x33ced4u: goto label_33ced4;
        case 0x33ced8u: goto label_33ced8;
        case 0x33cedcu: goto label_33cedc;
        case 0x33cee0u: goto label_33cee0;
        case 0x33cee4u: goto label_33cee4;
        case 0x33cee8u: goto label_33cee8;
        case 0x33ceecu: goto label_33ceec;
        case 0x33cef0u: goto label_33cef0;
        case 0x33cef4u: goto label_33cef4;
        case 0x33cef8u: goto label_33cef8;
        case 0x33cefcu: goto label_33cefc;
        case 0x33cf00u: goto label_33cf00;
        case 0x33cf04u: goto label_33cf04;
        case 0x33cf08u: goto label_33cf08;
        case 0x33cf0cu: goto label_33cf0c;
        case 0x33cf10u: goto label_33cf10;
        case 0x33cf14u: goto label_33cf14;
        case 0x33cf18u: goto label_33cf18;
        case 0x33cf1cu: goto label_33cf1c;
        case 0x33cf20u: goto label_33cf20;
        case 0x33cf24u: goto label_33cf24;
        case 0x33cf28u: goto label_33cf28;
        case 0x33cf2cu: goto label_33cf2c;
        case 0x33cf30u: goto label_33cf30;
        case 0x33cf34u: goto label_33cf34;
        case 0x33cf38u: goto label_33cf38;
        case 0x33cf3cu: goto label_33cf3c;
        case 0x33cf40u: goto label_33cf40;
        case 0x33cf44u: goto label_33cf44;
        case 0x33cf48u: goto label_33cf48;
        case 0x33cf4cu: goto label_33cf4c;
        case 0x33cf50u: goto label_33cf50;
        case 0x33cf54u: goto label_33cf54;
        case 0x33cf58u: goto label_33cf58;
        case 0x33cf5cu: goto label_33cf5c;
        case 0x33cf60u: goto label_33cf60;
        case 0x33cf64u: goto label_33cf64;
        case 0x33cf68u: goto label_33cf68;
        case 0x33cf6cu: goto label_33cf6c;
        case 0x33cf70u: goto label_33cf70;
        case 0x33cf74u: goto label_33cf74;
        case 0x33cf78u: goto label_33cf78;
        case 0x33cf7cu: goto label_33cf7c;
        case 0x33cf80u: goto label_33cf80;
        case 0x33cf84u: goto label_33cf84;
        case 0x33cf88u: goto label_33cf88;
        case 0x33cf8cu: goto label_33cf8c;
        case 0x33cf90u: goto label_33cf90;
        case 0x33cf94u: goto label_33cf94;
        case 0x33cf98u: goto label_33cf98;
        case 0x33cf9cu: goto label_33cf9c;
        case 0x33cfa0u: goto label_33cfa0;
        case 0x33cfa4u: goto label_33cfa4;
        case 0x33cfa8u: goto label_33cfa8;
        case 0x33cfacu: goto label_33cfac;
        case 0x33cfb0u: goto label_33cfb0;
        case 0x33cfb4u: goto label_33cfb4;
        case 0x33cfb8u: goto label_33cfb8;
        case 0x33cfbcu: goto label_33cfbc;
        case 0x33cfc0u: goto label_33cfc0;
        case 0x33cfc4u: goto label_33cfc4;
        case 0x33cfc8u: goto label_33cfc8;
        case 0x33cfccu: goto label_33cfcc;
        case 0x33cfd0u: goto label_33cfd0;
        case 0x33cfd4u: goto label_33cfd4;
        case 0x33cfd8u: goto label_33cfd8;
        case 0x33cfdcu: goto label_33cfdc;
        case 0x33cfe0u: goto label_33cfe0;
        case 0x33cfe4u: goto label_33cfe4;
        case 0x33cfe8u: goto label_33cfe8;
        case 0x33cfecu: goto label_33cfec;
        case 0x33cff0u: goto label_33cff0;
        case 0x33cff4u: goto label_33cff4;
        case 0x33cff8u: goto label_33cff8;
        case 0x33cffcu: goto label_33cffc;
        case 0x33d000u: goto label_33d000;
        case 0x33d004u: goto label_33d004;
        case 0x33d008u: goto label_33d008;
        case 0x33d00cu: goto label_33d00c;
        case 0x33d010u: goto label_33d010;
        case 0x33d014u: goto label_33d014;
        case 0x33d018u: goto label_33d018;
        case 0x33d01cu: goto label_33d01c;
        case 0x33d020u: goto label_33d020;
        case 0x33d024u: goto label_33d024;
        case 0x33d028u: goto label_33d028;
        case 0x33d02cu: goto label_33d02c;
        case 0x33d030u: goto label_33d030;
        case 0x33d034u: goto label_33d034;
        case 0x33d038u: goto label_33d038;
        case 0x33d03cu: goto label_33d03c;
        case 0x33d040u: goto label_33d040;
        case 0x33d044u: goto label_33d044;
        case 0x33d048u: goto label_33d048;
        case 0x33d04cu: goto label_33d04c;
        case 0x33d050u: goto label_33d050;
        case 0x33d054u: goto label_33d054;
        case 0x33d058u: goto label_33d058;
        case 0x33d05cu: goto label_33d05c;
        case 0x33d060u: goto label_33d060;
        case 0x33d064u: goto label_33d064;
        case 0x33d068u: goto label_33d068;
        case 0x33d06cu: goto label_33d06c;
        case 0x33d070u: goto label_33d070;
        case 0x33d074u: goto label_33d074;
        case 0x33d078u: goto label_33d078;
        case 0x33d07cu: goto label_33d07c;
        case 0x33d080u: goto label_33d080;
        case 0x33d084u: goto label_33d084;
        case 0x33d088u: goto label_33d088;
        case 0x33d08cu: goto label_33d08c;
        case 0x33d090u: goto label_33d090;
        case 0x33d094u: goto label_33d094;
        case 0x33d098u: goto label_33d098;
        case 0x33d09cu: goto label_33d09c;
        case 0x33d0a0u: goto label_33d0a0;
        case 0x33d0a4u: goto label_33d0a4;
        case 0x33d0a8u: goto label_33d0a8;
        case 0x33d0acu: goto label_33d0ac;
        case 0x33d0b0u: goto label_33d0b0;
        case 0x33d0b4u: goto label_33d0b4;
        case 0x33d0b8u: goto label_33d0b8;
        case 0x33d0bcu: goto label_33d0bc;
        case 0x33d0c0u: goto label_33d0c0;
        case 0x33d0c4u: goto label_33d0c4;
        case 0x33d0c8u: goto label_33d0c8;
        case 0x33d0ccu: goto label_33d0cc;
        case 0x33d0d0u: goto label_33d0d0;
        case 0x33d0d4u: goto label_33d0d4;
        case 0x33d0d8u: goto label_33d0d8;
        case 0x33d0dcu: goto label_33d0dc;
        case 0x33d0e0u: goto label_33d0e0;
        case 0x33d0e4u: goto label_33d0e4;
        case 0x33d0e8u: goto label_33d0e8;
        case 0x33d0ecu: goto label_33d0ec;
        case 0x33d0f0u: goto label_33d0f0;
        case 0x33d0f4u: goto label_33d0f4;
        case 0x33d0f8u: goto label_33d0f8;
        case 0x33d0fcu: goto label_33d0fc;
        case 0x33d100u: goto label_33d100;
        case 0x33d104u: goto label_33d104;
        case 0x33d108u: goto label_33d108;
        case 0x33d10cu: goto label_33d10c;
        case 0x33d110u: goto label_33d110;
        case 0x33d114u: goto label_33d114;
        case 0x33d118u: goto label_33d118;
        case 0x33d11cu: goto label_33d11c;
        case 0x33d120u: goto label_33d120;
        case 0x33d124u: goto label_33d124;
        case 0x33d128u: goto label_33d128;
        case 0x33d12cu: goto label_33d12c;
        case 0x33d130u: goto label_33d130;
        case 0x33d134u: goto label_33d134;
        case 0x33d138u: goto label_33d138;
        case 0x33d13cu: goto label_33d13c;
        case 0x33d140u: goto label_33d140;
        case 0x33d144u: goto label_33d144;
        case 0x33d148u: goto label_33d148;
        case 0x33d14cu: goto label_33d14c;
        case 0x33d150u: goto label_33d150;
        case 0x33d154u: goto label_33d154;
        case 0x33d158u: goto label_33d158;
        case 0x33d15cu: goto label_33d15c;
        case 0x33d160u: goto label_33d160;
        case 0x33d164u: goto label_33d164;
        case 0x33d168u: goto label_33d168;
        case 0x33d16cu: goto label_33d16c;
        case 0x33d170u: goto label_33d170;
        case 0x33d174u: goto label_33d174;
        case 0x33d178u: goto label_33d178;
        case 0x33d17cu: goto label_33d17c;
        case 0x33d180u: goto label_33d180;
        case 0x33d184u: goto label_33d184;
        case 0x33d188u: goto label_33d188;
        case 0x33d18cu: goto label_33d18c;
        case 0x33d190u: goto label_33d190;
        case 0x33d194u: goto label_33d194;
        case 0x33d198u: goto label_33d198;
        case 0x33d19cu: goto label_33d19c;
        case 0x33d1a0u: goto label_33d1a0;
        case 0x33d1a4u: goto label_33d1a4;
        case 0x33d1a8u: goto label_33d1a8;
        case 0x33d1acu: goto label_33d1ac;
        case 0x33d1b0u: goto label_33d1b0;
        case 0x33d1b4u: goto label_33d1b4;
        case 0x33d1b8u: goto label_33d1b8;
        case 0x33d1bcu: goto label_33d1bc;
        case 0x33d1c0u: goto label_33d1c0;
        case 0x33d1c4u: goto label_33d1c4;
        case 0x33d1c8u: goto label_33d1c8;
        case 0x33d1ccu: goto label_33d1cc;
        case 0x33d1d0u: goto label_33d1d0;
        case 0x33d1d4u: goto label_33d1d4;
        case 0x33d1d8u: goto label_33d1d8;
        case 0x33d1dcu: goto label_33d1dc;
        case 0x33d1e0u: goto label_33d1e0;
        case 0x33d1e4u: goto label_33d1e4;
        case 0x33d1e8u: goto label_33d1e8;
        case 0x33d1ecu: goto label_33d1ec;
        case 0x33d1f0u: goto label_33d1f0;
        case 0x33d1f4u: goto label_33d1f4;
        case 0x33d1f8u: goto label_33d1f8;
        case 0x33d1fcu: goto label_33d1fc;
        case 0x33d200u: goto label_33d200;
        case 0x33d204u: goto label_33d204;
        case 0x33d208u: goto label_33d208;
        case 0x33d20cu: goto label_33d20c;
        case 0x33d210u: goto label_33d210;
        case 0x33d214u: goto label_33d214;
        case 0x33d218u: goto label_33d218;
        case 0x33d21cu: goto label_33d21c;
        case 0x33d220u: goto label_33d220;
        case 0x33d224u: goto label_33d224;
        case 0x33d228u: goto label_33d228;
        case 0x33d22cu: goto label_33d22c;
        case 0x33d230u: goto label_33d230;
        case 0x33d234u: goto label_33d234;
        case 0x33d238u: goto label_33d238;
        case 0x33d23cu: goto label_33d23c;
        case 0x33d240u: goto label_33d240;
        case 0x33d244u: goto label_33d244;
        case 0x33d248u: goto label_33d248;
        case 0x33d24cu: goto label_33d24c;
        case 0x33d250u: goto label_33d250;
        case 0x33d254u: goto label_33d254;
        case 0x33d258u: goto label_33d258;
        case 0x33d25cu: goto label_33d25c;
        case 0x33d260u: goto label_33d260;
        case 0x33d264u: goto label_33d264;
        case 0x33d268u: goto label_33d268;
        case 0x33d26cu: goto label_33d26c;
        case 0x33d270u: goto label_33d270;
        case 0x33d274u: goto label_33d274;
        case 0x33d278u: goto label_33d278;
        case 0x33d27cu: goto label_33d27c;
        case 0x33d280u: goto label_33d280;
        case 0x33d284u: goto label_33d284;
        case 0x33d288u: goto label_33d288;
        case 0x33d28cu: goto label_33d28c;
        case 0x33d290u: goto label_33d290;
        case 0x33d294u: goto label_33d294;
        case 0x33d298u: goto label_33d298;
        case 0x33d29cu: goto label_33d29c;
        case 0x33d2a0u: goto label_33d2a0;
        case 0x33d2a4u: goto label_33d2a4;
        case 0x33d2a8u: goto label_33d2a8;
        case 0x33d2acu: goto label_33d2ac;
        case 0x33d2b0u: goto label_33d2b0;
        case 0x33d2b4u: goto label_33d2b4;
        case 0x33d2b8u: goto label_33d2b8;
        case 0x33d2bcu: goto label_33d2bc;
        case 0x33d2c0u: goto label_33d2c0;
        case 0x33d2c4u: goto label_33d2c4;
        case 0x33d2c8u: goto label_33d2c8;
        case 0x33d2ccu: goto label_33d2cc;
        case 0x33d2d0u: goto label_33d2d0;
        case 0x33d2d4u: goto label_33d2d4;
        case 0x33d2d8u: goto label_33d2d8;
        case 0x33d2dcu: goto label_33d2dc;
        case 0x33d2e0u: goto label_33d2e0;
        case 0x33d2e4u: goto label_33d2e4;
        case 0x33d2e8u: goto label_33d2e8;
        case 0x33d2ecu: goto label_33d2ec;
        case 0x33d2f0u: goto label_33d2f0;
        case 0x33d2f4u: goto label_33d2f4;
        case 0x33d2f8u: goto label_33d2f8;
        case 0x33d2fcu: goto label_33d2fc;
        case 0x33d300u: goto label_33d300;
        case 0x33d304u: goto label_33d304;
        case 0x33d308u: goto label_33d308;
        case 0x33d30cu: goto label_33d30c;
        case 0x33d310u: goto label_33d310;
        case 0x33d314u: goto label_33d314;
        case 0x33d318u: goto label_33d318;
        case 0x33d31cu: goto label_33d31c;
        case 0x33d320u: goto label_33d320;
        case 0x33d324u: goto label_33d324;
        case 0x33d328u: goto label_33d328;
        case 0x33d32cu: goto label_33d32c;
        case 0x33d330u: goto label_33d330;
        case 0x33d334u: goto label_33d334;
        case 0x33d338u: goto label_33d338;
        case 0x33d33cu: goto label_33d33c;
        case 0x33d340u: goto label_33d340;
        case 0x33d344u: goto label_33d344;
        case 0x33d348u: goto label_33d348;
        case 0x33d34cu: goto label_33d34c;
        case 0x33d350u: goto label_33d350;
        case 0x33d354u: goto label_33d354;
        case 0x33d358u: goto label_33d358;
        case 0x33d35cu: goto label_33d35c;
        case 0x33d360u: goto label_33d360;
        case 0x33d364u: goto label_33d364;
        case 0x33d368u: goto label_33d368;
        case 0x33d36cu: goto label_33d36c;
        case 0x33d370u: goto label_33d370;
        case 0x33d374u: goto label_33d374;
        case 0x33d378u: goto label_33d378;
        case 0x33d37cu: goto label_33d37c;
        case 0x33d380u: goto label_33d380;
        case 0x33d384u: goto label_33d384;
        case 0x33d388u: goto label_33d388;
        case 0x33d38cu: goto label_33d38c;
        case 0x33d390u: goto label_33d390;
        case 0x33d394u: goto label_33d394;
        case 0x33d398u: goto label_33d398;
        case 0x33d39cu: goto label_33d39c;
        case 0x33d3a0u: goto label_33d3a0;
        case 0x33d3a4u: goto label_33d3a4;
        case 0x33d3a8u: goto label_33d3a8;
        case 0x33d3acu: goto label_33d3ac;
        case 0x33d3b0u: goto label_33d3b0;
        case 0x33d3b4u: goto label_33d3b4;
        case 0x33d3b8u: goto label_33d3b8;
        case 0x33d3bcu: goto label_33d3bc;
        case 0x33d3c0u: goto label_33d3c0;
        case 0x33d3c4u: goto label_33d3c4;
        case 0x33d3c8u: goto label_33d3c8;
        case 0x33d3ccu: goto label_33d3cc;
        case 0x33d3d0u: goto label_33d3d0;
        case 0x33d3d4u: goto label_33d3d4;
        case 0x33d3d8u: goto label_33d3d8;
        case 0x33d3dcu: goto label_33d3dc;
        case 0x33d3e0u: goto label_33d3e0;
        case 0x33d3e4u: goto label_33d3e4;
        case 0x33d3e8u: goto label_33d3e8;
        case 0x33d3ecu: goto label_33d3ec;
        case 0x33d3f0u: goto label_33d3f0;
        case 0x33d3f4u: goto label_33d3f4;
        case 0x33d3f8u: goto label_33d3f8;
        case 0x33d3fcu: goto label_33d3fc;
        case 0x33d400u: goto label_33d400;
        case 0x33d404u: goto label_33d404;
        case 0x33d408u: goto label_33d408;
        case 0x33d40cu: goto label_33d40c;
        case 0x33d410u: goto label_33d410;
        case 0x33d414u: goto label_33d414;
        case 0x33d418u: goto label_33d418;
        case 0x33d41cu: goto label_33d41c;
        case 0x33d420u: goto label_33d420;
        case 0x33d424u: goto label_33d424;
        case 0x33d428u: goto label_33d428;
        case 0x33d42cu: goto label_33d42c;
        case 0x33d430u: goto label_33d430;
        case 0x33d434u: goto label_33d434;
        case 0x33d438u: goto label_33d438;
        case 0x33d43cu: goto label_33d43c;
        case 0x33d440u: goto label_33d440;
        case 0x33d444u: goto label_33d444;
        case 0x33d448u: goto label_33d448;
        case 0x33d44cu: goto label_33d44c;
        case 0x33d450u: goto label_33d450;
        case 0x33d454u: goto label_33d454;
        case 0x33d458u: goto label_33d458;
        case 0x33d45cu: goto label_33d45c;
        case 0x33d460u: goto label_33d460;
        case 0x33d464u: goto label_33d464;
        case 0x33d468u: goto label_33d468;
        case 0x33d46cu: goto label_33d46c;
        case 0x33d470u: goto label_33d470;
        case 0x33d474u: goto label_33d474;
        case 0x33d478u: goto label_33d478;
        case 0x33d47cu: goto label_33d47c;
        case 0x33d480u: goto label_33d480;
        case 0x33d484u: goto label_33d484;
        case 0x33d488u: goto label_33d488;
        case 0x33d48cu: goto label_33d48c;
        case 0x33d490u: goto label_33d490;
        case 0x33d494u: goto label_33d494;
        case 0x33d498u: goto label_33d498;
        case 0x33d49cu: goto label_33d49c;
        case 0x33d4a0u: goto label_33d4a0;
        case 0x33d4a4u: goto label_33d4a4;
        case 0x33d4a8u: goto label_33d4a8;
        case 0x33d4acu: goto label_33d4ac;
        case 0x33d4b0u: goto label_33d4b0;
        case 0x33d4b4u: goto label_33d4b4;
        case 0x33d4b8u: goto label_33d4b8;
        case 0x33d4bcu: goto label_33d4bc;
        case 0x33d4c0u: goto label_33d4c0;
        case 0x33d4c4u: goto label_33d4c4;
        case 0x33d4c8u: goto label_33d4c8;
        case 0x33d4ccu: goto label_33d4cc;
        case 0x33d4d0u: goto label_33d4d0;
        case 0x33d4d4u: goto label_33d4d4;
        case 0x33d4d8u: goto label_33d4d8;
        case 0x33d4dcu: goto label_33d4dc;
        case 0x33d4e0u: goto label_33d4e0;
        case 0x33d4e4u: goto label_33d4e4;
        case 0x33d4e8u: goto label_33d4e8;
        case 0x33d4ecu: goto label_33d4ec;
        case 0x33d4f0u: goto label_33d4f0;
        case 0x33d4f4u: goto label_33d4f4;
        case 0x33d4f8u: goto label_33d4f8;
        case 0x33d4fcu: goto label_33d4fc;
        case 0x33d500u: goto label_33d500;
        case 0x33d504u: goto label_33d504;
        case 0x33d508u: goto label_33d508;
        case 0x33d50cu: goto label_33d50c;
        case 0x33d510u: goto label_33d510;
        case 0x33d514u: goto label_33d514;
        case 0x33d518u: goto label_33d518;
        case 0x33d51cu: goto label_33d51c;
        case 0x33d520u: goto label_33d520;
        case 0x33d524u: goto label_33d524;
        case 0x33d528u: goto label_33d528;
        case 0x33d52cu: goto label_33d52c;
        case 0x33d530u: goto label_33d530;
        case 0x33d534u: goto label_33d534;
        case 0x33d538u: goto label_33d538;
        case 0x33d53cu: goto label_33d53c;
        case 0x33d540u: goto label_33d540;
        case 0x33d544u: goto label_33d544;
        case 0x33d548u: goto label_33d548;
        case 0x33d54cu: goto label_33d54c;
        case 0x33d550u: goto label_33d550;
        case 0x33d554u: goto label_33d554;
        case 0x33d558u: goto label_33d558;
        case 0x33d55cu: goto label_33d55c;
        case 0x33d560u: goto label_33d560;
        case 0x33d564u: goto label_33d564;
        case 0x33d568u: goto label_33d568;
        case 0x33d56cu: goto label_33d56c;
        case 0x33d570u: goto label_33d570;
        case 0x33d574u: goto label_33d574;
        case 0x33d578u: goto label_33d578;
        case 0x33d57cu: goto label_33d57c;
        case 0x33d580u: goto label_33d580;
        case 0x33d584u: goto label_33d584;
        case 0x33d588u: goto label_33d588;
        case 0x33d58cu: goto label_33d58c;
        case 0x33d590u: goto label_33d590;
        case 0x33d594u: goto label_33d594;
        case 0x33d598u: goto label_33d598;
        case 0x33d59cu: goto label_33d59c;
        case 0x33d5a0u: goto label_33d5a0;
        case 0x33d5a4u: goto label_33d5a4;
        case 0x33d5a8u: goto label_33d5a8;
        case 0x33d5acu: goto label_33d5ac;
        case 0x33d5b0u: goto label_33d5b0;
        case 0x33d5b4u: goto label_33d5b4;
        case 0x33d5b8u: goto label_33d5b8;
        case 0x33d5bcu: goto label_33d5bc;
        case 0x33d5c0u: goto label_33d5c0;
        case 0x33d5c4u: goto label_33d5c4;
        case 0x33d5c8u: goto label_33d5c8;
        case 0x33d5ccu: goto label_33d5cc;
        case 0x33d5d0u: goto label_33d5d0;
        case 0x33d5d4u: goto label_33d5d4;
        case 0x33d5d8u: goto label_33d5d8;
        case 0x33d5dcu: goto label_33d5dc;
        case 0x33d5e0u: goto label_33d5e0;
        case 0x33d5e4u: goto label_33d5e4;
        case 0x33d5e8u: goto label_33d5e8;
        case 0x33d5ecu: goto label_33d5ec;
        case 0x33d5f0u: goto label_33d5f0;
        case 0x33d5f4u: goto label_33d5f4;
        case 0x33d5f8u: goto label_33d5f8;
        case 0x33d5fcu: goto label_33d5fc;
        case 0x33d600u: goto label_33d600;
        case 0x33d604u: goto label_33d604;
        case 0x33d608u: goto label_33d608;
        case 0x33d60cu: goto label_33d60c;
        case 0x33d610u: goto label_33d610;
        case 0x33d614u: goto label_33d614;
        case 0x33d618u: goto label_33d618;
        case 0x33d61cu: goto label_33d61c;
        case 0x33d620u: goto label_33d620;
        case 0x33d624u: goto label_33d624;
        case 0x33d628u: goto label_33d628;
        case 0x33d62cu: goto label_33d62c;
        case 0x33d630u: goto label_33d630;
        case 0x33d634u: goto label_33d634;
        case 0x33d638u: goto label_33d638;
        case 0x33d63cu: goto label_33d63c;
        case 0x33d640u: goto label_33d640;
        case 0x33d644u: goto label_33d644;
        case 0x33d648u: goto label_33d648;
        case 0x33d64cu: goto label_33d64c;
        case 0x33d650u: goto label_33d650;
        case 0x33d654u: goto label_33d654;
        case 0x33d658u: goto label_33d658;
        case 0x33d65cu: goto label_33d65c;
        case 0x33d660u: goto label_33d660;
        case 0x33d664u: goto label_33d664;
        case 0x33d668u: goto label_33d668;
        case 0x33d66cu: goto label_33d66c;
        case 0x33d670u: goto label_33d670;
        case 0x33d674u: goto label_33d674;
        case 0x33d678u: goto label_33d678;
        case 0x33d67cu: goto label_33d67c;
        case 0x33d680u: goto label_33d680;
        case 0x33d684u: goto label_33d684;
        case 0x33d688u: goto label_33d688;
        case 0x33d68cu: goto label_33d68c;
        case 0x33d690u: goto label_33d690;
        case 0x33d694u: goto label_33d694;
        case 0x33d698u: goto label_33d698;
        case 0x33d69cu: goto label_33d69c;
        case 0x33d6a0u: goto label_33d6a0;
        case 0x33d6a4u: goto label_33d6a4;
        case 0x33d6a8u: goto label_33d6a8;
        case 0x33d6acu: goto label_33d6ac;
        case 0x33d6b0u: goto label_33d6b0;
        case 0x33d6b4u: goto label_33d6b4;
        case 0x33d6b8u: goto label_33d6b8;
        case 0x33d6bcu: goto label_33d6bc;
        case 0x33d6c0u: goto label_33d6c0;
        case 0x33d6c4u: goto label_33d6c4;
        case 0x33d6c8u: goto label_33d6c8;
        case 0x33d6ccu: goto label_33d6cc;
        case 0x33d6d0u: goto label_33d6d0;
        case 0x33d6d4u: goto label_33d6d4;
        case 0x33d6d8u: goto label_33d6d8;
        case 0x33d6dcu: goto label_33d6dc;
        case 0x33d6e0u: goto label_33d6e0;
        case 0x33d6e4u: goto label_33d6e4;
        case 0x33d6e8u: goto label_33d6e8;
        case 0x33d6ecu: goto label_33d6ec;
        case 0x33d6f0u: goto label_33d6f0;
        case 0x33d6f4u: goto label_33d6f4;
        case 0x33d6f8u: goto label_33d6f8;
        case 0x33d6fcu: goto label_33d6fc;
        case 0x33d700u: goto label_33d700;
        case 0x33d704u: goto label_33d704;
        case 0x33d708u: goto label_33d708;
        case 0x33d70cu: goto label_33d70c;
        case 0x33d710u: goto label_33d710;
        case 0x33d714u: goto label_33d714;
        case 0x33d718u: goto label_33d718;
        case 0x33d71cu: goto label_33d71c;
        case 0x33d720u: goto label_33d720;
        case 0x33d724u: goto label_33d724;
        case 0x33d728u: goto label_33d728;
        case 0x33d72cu: goto label_33d72c;
        case 0x33d730u: goto label_33d730;
        case 0x33d734u: goto label_33d734;
        case 0x33d738u: goto label_33d738;
        case 0x33d73cu: goto label_33d73c;
        case 0x33d740u: goto label_33d740;
        case 0x33d744u: goto label_33d744;
        case 0x33d748u: goto label_33d748;
        case 0x33d74cu: goto label_33d74c;
        case 0x33d750u: goto label_33d750;
        case 0x33d754u: goto label_33d754;
        case 0x33d758u: goto label_33d758;
        case 0x33d75cu: goto label_33d75c;
        case 0x33d760u: goto label_33d760;
        case 0x33d764u: goto label_33d764;
        case 0x33d768u: goto label_33d768;
        case 0x33d76cu: goto label_33d76c;
        case 0x33d770u: goto label_33d770;
        case 0x33d774u: goto label_33d774;
        case 0x33d778u: goto label_33d778;
        case 0x33d77cu: goto label_33d77c;
        case 0x33d780u: goto label_33d780;
        case 0x33d784u: goto label_33d784;
        case 0x33d788u: goto label_33d788;
        case 0x33d78cu: goto label_33d78c;
        case 0x33d790u: goto label_33d790;
        case 0x33d794u: goto label_33d794;
        case 0x33d798u: goto label_33d798;
        case 0x33d79cu: goto label_33d79c;
        case 0x33d7a0u: goto label_33d7a0;
        case 0x33d7a4u: goto label_33d7a4;
        case 0x33d7a8u: goto label_33d7a8;
        case 0x33d7acu: goto label_33d7ac;
        case 0x33d7b0u: goto label_33d7b0;
        case 0x33d7b4u: goto label_33d7b4;
        case 0x33d7b8u: goto label_33d7b8;
        case 0x33d7bcu: goto label_33d7bc;
        case 0x33d7c0u: goto label_33d7c0;
        case 0x33d7c4u: goto label_33d7c4;
        case 0x33d7c8u: goto label_33d7c8;
        case 0x33d7ccu: goto label_33d7cc;
        case 0x33d7d0u: goto label_33d7d0;
        case 0x33d7d4u: goto label_33d7d4;
        case 0x33d7d8u: goto label_33d7d8;
        case 0x33d7dcu: goto label_33d7dc;
        case 0x33d7e0u: goto label_33d7e0;
        case 0x33d7e4u: goto label_33d7e4;
        case 0x33d7e8u: goto label_33d7e8;
        case 0x33d7ecu: goto label_33d7ec;
        case 0x33d7f0u: goto label_33d7f0;
        case 0x33d7f4u: goto label_33d7f4;
        case 0x33d7f8u: goto label_33d7f8;
        case 0x33d7fcu: goto label_33d7fc;
        case 0x33d800u: goto label_33d800;
        case 0x33d804u: goto label_33d804;
        case 0x33d808u: goto label_33d808;
        case 0x33d80cu: goto label_33d80c;
        case 0x33d810u: goto label_33d810;
        case 0x33d814u: goto label_33d814;
        case 0x33d818u: goto label_33d818;
        case 0x33d81cu: goto label_33d81c;
        case 0x33d820u: goto label_33d820;
        case 0x33d824u: goto label_33d824;
        case 0x33d828u: goto label_33d828;
        case 0x33d82cu: goto label_33d82c;
        case 0x33d830u: goto label_33d830;
        case 0x33d834u: goto label_33d834;
        case 0x33d838u: goto label_33d838;
        case 0x33d83cu: goto label_33d83c;
        case 0x33d840u: goto label_33d840;
        case 0x33d844u: goto label_33d844;
        case 0x33d848u: goto label_33d848;
        case 0x33d84cu: goto label_33d84c;
        case 0x33d850u: goto label_33d850;
        case 0x33d854u: goto label_33d854;
        case 0x33d858u: goto label_33d858;
        case 0x33d85cu: goto label_33d85c;
        case 0x33d860u: goto label_33d860;
        case 0x33d864u: goto label_33d864;
        case 0x33d868u: goto label_33d868;
        case 0x33d86cu: goto label_33d86c;
        case 0x33d870u: goto label_33d870;
        case 0x33d874u: goto label_33d874;
        case 0x33d878u: goto label_33d878;
        case 0x33d87cu: goto label_33d87c;
        case 0x33d880u: goto label_33d880;
        case 0x33d884u: goto label_33d884;
        case 0x33d888u: goto label_33d888;
        case 0x33d88cu: goto label_33d88c;
        case 0x33d890u: goto label_33d890;
        case 0x33d894u: goto label_33d894;
        case 0x33d898u: goto label_33d898;
        case 0x33d89cu: goto label_33d89c;
        case 0x33d8a0u: goto label_33d8a0;
        case 0x33d8a4u: goto label_33d8a4;
        case 0x33d8a8u: goto label_33d8a8;
        case 0x33d8acu: goto label_33d8ac;
        case 0x33d8b0u: goto label_33d8b0;
        case 0x33d8b4u: goto label_33d8b4;
        case 0x33d8b8u: goto label_33d8b8;
        case 0x33d8bcu: goto label_33d8bc;
        case 0x33d8c0u: goto label_33d8c0;
        case 0x33d8c4u: goto label_33d8c4;
        case 0x33d8c8u: goto label_33d8c8;
        case 0x33d8ccu: goto label_33d8cc;
        case 0x33d8d0u: goto label_33d8d0;
        case 0x33d8d4u: goto label_33d8d4;
        case 0x33d8d8u: goto label_33d8d8;
        case 0x33d8dcu: goto label_33d8dc;
        case 0x33d8e0u: goto label_33d8e0;
        case 0x33d8e4u: goto label_33d8e4;
        case 0x33d8e8u: goto label_33d8e8;
        case 0x33d8ecu: goto label_33d8ec;
        case 0x33d8f0u: goto label_33d8f0;
        case 0x33d8f4u: goto label_33d8f4;
        case 0x33d8f8u: goto label_33d8f8;
        case 0x33d8fcu: goto label_33d8fc;
        case 0x33d900u: goto label_33d900;
        case 0x33d904u: goto label_33d904;
        case 0x33d908u: goto label_33d908;
        case 0x33d90cu: goto label_33d90c;
        case 0x33d910u: goto label_33d910;
        case 0x33d914u: goto label_33d914;
        case 0x33d918u: goto label_33d918;
        case 0x33d91cu: goto label_33d91c;
        case 0x33d920u: goto label_33d920;
        case 0x33d924u: goto label_33d924;
        case 0x33d928u: goto label_33d928;
        case 0x33d92cu: goto label_33d92c;
        case 0x33d930u: goto label_33d930;
        case 0x33d934u: goto label_33d934;
        case 0x33d938u: goto label_33d938;
        case 0x33d93cu: goto label_33d93c;
        case 0x33d940u: goto label_33d940;
        case 0x33d944u: goto label_33d944;
        case 0x33d948u: goto label_33d948;
        case 0x33d94cu: goto label_33d94c;
        case 0x33d950u: goto label_33d950;
        case 0x33d954u: goto label_33d954;
        case 0x33d958u: goto label_33d958;
        case 0x33d95cu: goto label_33d95c;
        case 0x33d960u: goto label_33d960;
        case 0x33d964u: goto label_33d964;
        case 0x33d968u: goto label_33d968;
        case 0x33d96cu: goto label_33d96c;
        case 0x33d970u: goto label_33d970;
        case 0x33d974u: goto label_33d974;
        case 0x33d978u: goto label_33d978;
        case 0x33d97cu: goto label_33d97c;
        case 0x33d980u: goto label_33d980;
        case 0x33d984u: goto label_33d984;
        case 0x33d988u: goto label_33d988;
        case 0x33d98cu: goto label_33d98c;
        case 0x33d990u: goto label_33d990;
        case 0x33d994u: goto label_33d994;
        case 0x33d998u: goto label_33d998;
        case 0x33d99cu: goto label_33d99c;
        case 0x33d9a0u: goto label_33d9a0;
        case 0x33d9a4u: goto label_33d9a4;
        case 0x33d9a8u: goto label_33d9a8;
        case 0x33d9acu: goto label_33d9ac;
        case 0x33d9b0u: goto label_33d9b0;
        case 0x33d9b4u: goto label_33d9b4;
        case 0x33d9b8u: goto label_33d9b8;
        case 0x33d9bcu: goto label_33d9bc;
        case 0x33d9c0u: goto label_33d9c0;
        case 0x33d9c4u: goto label_33d9c4;
        case 0x33d9c8u: goto label_33d9c8;
        case 0x33d9ccu: goto label_33d9cc;
        case 0x33d9d0u: goto label_33d9d0;
        case 0x33d9d4u: goto label_33d9d4;
        case 0x33d9d8u: goto label_33d9d8;
        case 0x33d9dcu: goto label_33d9dc;
        case 0x33d9e0u: goto label_33d9e0;
        case 0x33d9e4u: goto label_33d9e4;
        case 0x33d9e8u: goto label_33d9e8;
        case 0x33d9ecu: goto label_33d9ec;
        case 0x33d9f0u: goto label_33d9f0;
        case 0x33d9f4u: goto label_33d9f4;
        case 0x33d9f8u: goto label_33d9f8;
        case 0x33d9fcu: goto label_33d9fc;
        case 0x33da00u: goto label_33da00;
        case 0x33da04u: goto label_33da04;
        case 0x33da08u: goto label_33da08;
        case 0x33da0cu: goto label_33da0c;
        case 0x33da10u: goto label_33da10;
        case 0x33da14u: goto label_33da14;
        case 0x33da18u: goto label_33da18;
        case 0x33da1cu: goto label_33da1c;
        case 0x33da20u: goto label_33da20;
        case 0x33da24u: goto label_33da24;
        case 0x33da28u: goto label_33da28;
        case 0x33da2cu: goto label_33da2c;
        case 0x33da30u: goto label_33da30;
        case 0x33da34u: goto label_33da34;
        case 0x33da38u: goto label_33da38;
        case 0x33da3cu: goto label_33da3c;
        case 0x33da40u: goto label_33da40;
        case 0x33da44u: goto label_33da44;
        case 0x33da48u: goto label_33da48;
        case 0x33da4cu: goto label_33da4c;
        case 0x33da50u: goto label_33da50;
        case 0x33da54u: goto label_33da54;
        case 0x33da58u: goto label_33da58;
        case 0x33da5cu: goto label_33da5c;
        case 0x33da60u: goto label_33da60;
        case 0x33da64u: goto label_33da64;
        case 0x33da68u: goto label_33da68;
        case 0x33da6cu: goto label_33da6c;
        default: break;
    }

    ctx->pc = 0x33c130u;

label_33c130:
    // 0x33c130: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x33c130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_33c134:
    // 0x33c134: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x33c134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_33c138:
    // 0x33c138: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x33c138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_33c13c:
    // 0x33c13c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x33c13cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33c140:
    // 0x33c140: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x33c140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_33c144:
    // 0x33c144: 0x26320b78  addiu       $s2, $s1, 0xB78
    ctx->pc = 0x33c144u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 2936));
label_33c148:
    // 0x33c148: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x33c148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_33c14c:
    // 0x33c14c: 0x24160008  addiu       $s6, $zero, 0x8
    ctx->pc = 0x33c14cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_33c150:
    // 0x33c150: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x33c150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_33c154:
    // 0x33c154: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x33c154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_33c158:
    // 0x33c158: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x33c158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_33c15c:
    // 0x33c15c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33c15cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_33c160:
    // 0x33c160: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x33c160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_33c164:
    // 0x33c164: 0x1076003b  beq         $v1, $s6, . + 4 + (0x3B << 2)
label_33c168:
    if (ctx->pc == 0x33C168u) {
        ctx->pc = 0x33C168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C164u;
        // 0x33c168: 0x28620009  slti        $v0, $v1, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C16Cu;
        goto label_33c16c;
    }
    ctx->pc = 0x33C164u;
    {
        const bool branch_taken_0x33c164 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 22));
        ctx->pc = 0x33C168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C164u;
        // 0x33c168: 0x28620009  slti        $v0, $v1, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c164) {
            ctx->pc = 0x33C254u;
            goto label_33c254;
        }
    }
    ctx->pc = 0x33C16Cu;
label_33c16c:
    // 0x33c16c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_33c170:
    if (ctx->pc == 0x33C170u) {
        ctx->pc = 0x33C170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C16Cu;
        // 0x33c170: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C174u;
        goto label_33c174;
    }
    ctx->pc = 0x33C16Cu;
    {
        const bool branch_taken_0x33c16c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33c16c) {
            ctx->pc = 0x33C170u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33C16Cu;
            // 0x33c170: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33C184u;
            goto label_33c184;
        }
    }
    ctx->pc = 0x33C174u;
label_33c174:
    // 0x33c174: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
label_33c178:
    if (ctx->pc == 0x33C178u) {
        ctx->pc = 0x33C178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C174u;
        // 0x33c178: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C17Cu;
        goto label_33c17c;
    }
    ctx->pc = 0x33C174u;
    {
        const bool branch_taken_0x33c174 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C174u;
        // 0x33c178: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c174) {
            ctx->pc = 0x33C19Cu;
            goto label_33c19c;
        }
    }
    ctx->pc = 0x33C17Cu;
label_33c17c:
    // 0x33c17c: 0x100000a6  b           . + 4 + (0xA6 << 2)
label_33c180:
    if (ctx->pc == 0x33C180u) {
        ctx->pc = 0x33C180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C17Cu;
        // 0x33c180: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C184u;
        goto label_33c184;
    }
    ctx->pc = 0x33C17Cu;
    {
        const bool branch_taken_0x33c17c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C17Cu;
        // 0x33c180: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c17c) {
            ctx->pc = 0x33C418u;
            goto label_33c418;
        }
    }
    ctx->pc = 0x33C184u;
label_33c184:
    // 0x33c184: 0x10620046  beq         $v1, $v0, . + 4 + (0x46 << 2)
label_33c188:
    if (ctx->pc == 0x33C188u) {
        ctx->pc = 0x33C188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C184u;
        // 0x33c188: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C18Cu;
        goto label_33c18c;
    }
    ctx->pc = 0x33C184u;
    {
        const bool branch_taken_0x33c184 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33C188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C184u;
        // 0x33c188: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c184) {
            ctx->pc = 0x33C2A0u;
            goto label_33c2a0;
        }
    }
    ctx->pc = 0x33C18Cu;
label_33c18c:
    // 0x33c18c: 0x10620096  beq         $v1, $v0, . + 4 + (0x96 << 2)
label_33c190:
    if (ctx->pc == 0x33C190u) {
        ctx->pc = 0x33C190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C18Cu;
        // 0x33c190: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C194u;
        goto label_33c194;
    }
    ctx->pc = 0x33C18Cu;
    {
        const bool branch_taken_0x33c18c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33C190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C18Cu;
        // 0x33c190: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c18c) {
            ctx->pc = 0x33C3E8u;
            goto label_33c3e8;
        }
    }
    ctx->pc = 0x33C194u;
label_33c194:
    // 0x33c194: 0x100000a0  b           . + 4 + (0xA0 << 2)
label_33c198:
    if (ctx->pc == 0x33C198u) {
        ctx->pc = 0x33C198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C194u;
        // 0x33c198: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C19Cu;
        goto label_33c19c;
    }
    ctx->pc = 0x33C194u;
    {
        const bool branch_taken_0x33c194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C194u;
        // 0x33c198: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c194) {
            ctx->pc = 0x33C418u;
            goto label_33c418;
        }
    }
    ctx->pc = 0x33C19Cu;
label_33c19c:
    // 0x33c19c: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x33c19cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
label_33c1a0:
    // 0x33c1a0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x33c1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_33c1a4:
    // 0x33c1a4: 0x8c4534f0  lw          $a1, 0x34F0($v0)
    ctx->pc = 0x33c1a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 13552)));
label_33c1a8:
    // 0x33c1a8: 0x24150004  addiu       $s5, $zero, 0x4
    ctx->pc = 0x33c1a8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33c1ac:
    // 0x33c1ac: 0x3673ffff  ori         $s3, $s3, 0xFFFF
    ctx->pc = 0x33c1acu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
label_33c1b0:
    // 0x33c1b0: 0x26340b9c  addiu       $s4, $s1, 0xB9C
    ctx->pc = 0x33c1b0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 2972));
label_33c1b4:
    // 0x33c1b4: 0xae350b90  sw          $s5, 0xB90($s1)
    ctx->pc = 0x33c1b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2960), GPR_U32(ctx, 21));
label_33c1b8:
    // 0x33c1b8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x33c1b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_33c1bc:
    // 0x33c1bc: 0xc1eb932  jal         func_7AE4C8
label_33c1c0:
    if (ctx->pc == 0x33C1C0u) {
        ctx->pc = 0x33C1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C1BCu;
        // 0x33c1c0: 0xae330b94  sw          $s3, 0xB94($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2964), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C1C4u;
        goto label_33c1c4;
    }
    ctx->pc = 0x33C1BCu;
    SET_GPR_U32(ctx, 31, 0x33C1C4u);
    ctx->pc = 0x33C1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C1BCu;
    // 0x33c1c0: 0xae330b94  sw          $s3, 0xB94($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2964), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x33C1BCu, 0x33C1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C1C4u;
label_33c1c4:
    // 0x33c1c4: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_33c1c8:
    if (ctx->pc == 0x33C1C8u) {
        ctx->pc = 0x33C1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C1C4u;
        // 0x33c1c8: 0xae330b94  sw          $s3, 0xB94($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2964), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C1CCu;
        goto label_33c1cc;
    }
    ctx->pc = 0x33C1C4u;
    {
        const bool branch_taken_0x33c1c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33c1c4) {
            ctx->pc = 0x33C1C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33C1C4u;
            // 0x33c1c8: 0xae330b94  sw          $s3, 0xB94($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 2964), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33C1DCu;
            goto label_33c1dc;
        }
    }
    ctx->pc = 0x33C1CCu;
label_33c1cc:
    // 0x33c1cc: 0xae200b94  sw          $zero, 0xB94($s1)
    ctx->pc = 0x33c1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2964), GPR_U32(ctx, 0));
label_33c1d0:
    // 0x33c1d0: 0x2402007a  addiu       $v0, $zero, 0x7A
    ctx->pc = 0x33c1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_33c1d4:
    // 0x33c1d4: 0x10000071  b           . + 4 + (0x71 << 2)
label_33c1d8:
    if (ctx->pc == 0x33C1D8u) {
        ctx->pc = 0x33C1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C1D4u;
        // 0x33c1d8: 0xae200b90  sw          $zero, 0xB90($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2960), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C1DCu;
        goto label_33c1dc;
    }
    ctx->pc = 0x33C1D4u;
    {
        const bool branch_taken_0x33c1d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C1D4u;
        // 0x33c1d8: 0xae200b90  sw          $zero, 0xB90($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2960), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c1d4) {
            ctx->pc = 0x33C39Cu;
            goto label_33c39c;
        }
    }
    ctx->pc = 0x33C1DCu;
label_33c1dc:
    // 0x33c1dc: 0x2630072c  addiu       $s0, $s1, 0x72C
    ctx->pc = 0x33c1dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1836));
label_33c1e0:
    // 0x33c1e0: 0xae560008  sw          $s6, 0x8($s2)
    ctx->pc = 0x33c1e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 22));
label_33c1e4:
    // 0x33c1e4: 0x26240750  addiu       $a0, $s1, 0x750
    ctx->pc = 0x33c1e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1872));
label_33c1e8:
    // 0x33c1e8: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x33c1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
label_33c1ec:
    // 0x33c1ec: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x33c1ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_33c1f0:
    // 0x33c1f0: 0x8a220b8f  lwl         $v0, 0xB8F($s1)
    ctx->pc = 0x33c1f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 2959); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_33c1f4:
    // 0x33c1f4: 0x9a220b8c  lwr         $v0, 0xB8C($s1)
    ctx->pc = 0x33c1f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 2956); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_33c1f8:
    // 0x33c1f8: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x33c1f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33c1fc:
    // 0x33c1fc: 0xbba20000  swr         $v0, 0x0($sp)
    ctx->pc = 0x33c1fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33c200:
    // 0x33c200: 0xae150018  sw          $s5, 0x18($s0)
    ctx->pc = 0x33c200u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 21));
label_33c204:
    // 0x33c204: 0xae13001c  sw          $s3, 0x1C($s0)
    ctx->pc = 0x33c204u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 19));
label_33c208:
    // 0x33c208: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x33c208u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
label_33c20c:
    // 0x33c20c: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x33c20cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
label_33c210:
    // 0x33c210: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x33c210u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_33c214:
    // 0x33c214: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x33c214u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_33c218:
    // 0x33c218: 0x8ba80003  lwl         $t0, 0x3($sp)
    ctx->pc = 0x33c218u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
label_33c21c:
    // 0x33c21c: 0x9ba80000  lwr         $t0, 0x0($sp)
    ctx->pc = 0x33c21cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
label_33c220:
    // 0x33c220: 0xaa280743  swl         $t0, 0x743($s1)
    ctx->pc = 0x33c220u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 1859); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33c224:
    // 0x33c224: 0xba280740  swr         $t0, 0x740($s1)
    ctx->pc = 0x33c224u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 1856); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33c228:
    // 0x33c228: 0xc1eb8e2  jal         func_7AE388
label_33c22c:
    if (ctx->pc == 0x33C22Cu) {
        ctx->pc = 0x33C22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C228u;
        // 0x33c22c: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C230u;
        goto label_33c230;
    }
    ctx->pc = 0x33C228u;
    SET_GPR_U32(ctx, 31, 0x33C230u);
    ctx->pc = 0x33C22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C228u;
    // 0x33c22c: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x33C228u, 0x33C230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C230u;
label_33c230:
    // 0x33c230: 0x8e26072c  lw          $a2, 0x72C($s1)
    ctx->pc = 0x33c230u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1836)));
label_33c234:
    // 0x33c234: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x33c234u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33c238:
    // 0x33c238: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33c238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33c23c:
    // 0x33c23c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33c23cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33c240:
    // 0x33c240: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33c240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33c244:
    // 0x33c244: 0x60f809  jalr        $v1
label_33c248:
    if (ctx->pc == 0x33C248u) {
        ctx->pc = 0x33C248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C244u;
        // 0x33c248: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C24Cu;
        goto label_33c24c;
    }
    ctx->pc = 0x33C244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33C24Cu);
        ctx->pc = 0x33C248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C244u;
        // 0x33c248: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C244u, 0x33C24Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C24Cu;
label_33c24c:
    // 0x33c24c: 0x10000071  b           . + 4 + (0x71 << 2)
label_33c250:
    if (ctx->pc == 0x33C250u) {
        ctx->pc = 0x33C250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C24Cu;
        // 0x33c250: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C254u;
        goto label_33c254;
    }
    ctx->pc = 0x33C24Cu;
    {
        const bool branch_taken_0x33c24c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C24Cu;
        // 0x33c250: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c24c) {
            ctx->pc = 0x33C414u;
            goto label_33c414;
        }
    }
    ctx->pc = 0x33C254u;
label_33c254:
    // 0x33c254: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x33c254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_33c258:
    // 0x33c258: 0x2403007a  addiu       $v1, $zero, 0x7A
    ctx->pc = 0x33c258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_33c25c:
    // 0x33c25c: 0xae220b94  sw          $v0, 0xB94($s1)
    ctx->pc = 0x33c25cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2964), GPR_U32(ctx, 2));
label_33c260:
    // 0x33c260: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x33c260u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
label_33c264:
    // 0x33c264: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x33c264u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
label_33c268:
    // 0x33c268: 0x8e230748  lw          $v1, 0x748($s1)
    ctx->pc = 0x33c268u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1864)));
label_33c26c:
    // 0x33c26c: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x33c26cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
label_33c270:
    // 0x33c270: 0x10400067  beqz        $v0, . + 4 + (0x67 << 2)
label_33c274:
    if (ctx->pc == 0x33C274u) {
        ctx->pc = 0x33C274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C270u;
        // 0x33c274: 0xae230b94  sw          $v1, 0xB94($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2964), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C278u;
        goto label_33c278;
    }
    ctx->pc = 0x33C270u;
    {
        const bool branch_taken_0x33c270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C270u;
        // 0x33c274: 0xae230b94  sw          $v1, 0xB94($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2964), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c270) {
            ctx->pc = 0x33C410u;
            goto label_33c410;
        }
    }
    ctx->pc = 0x33C278u;
label_33c278:
    // 0x33c278: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x33c278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_33c27c:
    // 0x33c27c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33c27cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_33c280:
    // 0x33c280: 0x2442dbc0  addiu       $v0, $v0, -0x2440
    ctx->pc = 0x33c280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958016));
label_33c284:
    // 0x33c284: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x33c284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_33c288:
    // 0x33c288: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x33c288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_33c28c:
    // 0x33c28c: 0x800008  jr          $a0
label_33c290:
    if (ctx->pc == 0x33C290u) {
        ctx->pc = 0x33C294u;
        goto label_33c294;
    }
    ctx->pc = 0x33C28Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x33C294u: goto label_33c294;
            case 0x33C410u: goto label_33c410;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C28Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x33C294u;
label_33c294:
    // 0x33c294: 0x26230b78  addiu       $v1, $s1, 0xB78
    ctx->pc = 0x33c294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 2936));
label_33c298:
    // 0x33c298: 0x10000050  b           . + 4 + (0x50 << 2)
label_33c29c:
    if (ctx->pc == 0x33C29Cu) {
        ctx->pc = 0x33C29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C298u;
        // 0x33c29c: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C2A0u;
        goto label_33c2a0;
    }
    ctx->pc = 0x33C298u;
    {
        const bool branch_taken_0x33c298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C298u;
        // 0x33c29c: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c298) {
            ctx->pc = 0x33C3DCu;
            goto label_33c3dc;
        }
    }
    ctx->pc = 0x33C2A0u;
label_33c2a0:
    // 0x33c2a0: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x33c2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_33c2a4:
    // 0x33c2a4: 0x2410000f  addiu       $s0, $zero, 0xF
    ctx->pc = 0x33c2a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_33c2a8:
    // 0x33c2a8: 0x1070001c  beq         $v1, $s0, . + 4 + (0x1C << 2)
label_33c2ac:
    if (ctx->pc == 0x33C2ACu) {
        ctx->pc = 0x33C2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C2A8u;
        // 0x33c2ac: 0x28620010  slti        $v0, $v1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C2B0u;
        goto label_33c2b0;
    }
    ctx->pc = 0x33C2A8u;
    {
        const bool branch_taken_0x33c2a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x33C2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C2A8u;
        // 0x33c2ac: 0x28620010  slti        $v0, $v1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c2a8) {
            ctx->pc = 0x33C31Cu;
            goto label_33c31c;
        }
    }
    ctx->pc = 0x33C2B0u;
label_33c2b0:
    // 0x33c2b0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_33c2b4:
    if (ctx->pc == 0x33C2B4u) {
        ctx->pc = 0x33C2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C2B0u;
        // 0x33c2b4: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C2B8u;
        goto label_33c2b8;
    }
    ctx->pc = 0x33C2B0u;
    {
        const bool branch_taken_0x33c2b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33c2b0) {
            ctx->pc = 0x33C2B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33C2B0u;
            // 0x33c2b4: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33C2C8u;
            goto label_33c2c8;
        }
    }
    ctx->pc = 0x33C2B8u;
label_33c2b8:
    // 0x33c2b8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_33c2bc:
    if (ctx->pc == 0x33C2BCu) {
        ctx->pc = 0x33C2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C2B8u;
        // 0x33c2bc: 0x3c030089  lui         $v1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C2C0u;
        goto label_33c2c0;
    }
    ctx->pc = 0x33C2B8u;
    {
        const bool branch_taken_0x33c2b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C2B8u;
        // 0x33c2bc: 0x3c030089  lui         $v1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c2b8) {
            ctx->pc = 0x33C2D8u;
            goto label_33c2d8;
        }
    }
    ctx->pc = 0x33C2C0u;
label_33c2c0:
    // 0x33c2c0: 0x10000054  b           . + 4 + (0x54 << 2)
label_33c2c4:
    if (ctx->pc == 0x33C2C4u) {
        ctx->pc = 0x33C2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C2C0u;
        // 0x33c2c4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C2C8u;
        goto label_33c2c8;
    }
    ctx->pc = 0x33C2C0u;
    {
        const bool branch_taken_0x33c2c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C2C0u;
        // 0x33c2c4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c2c0) {
            ctx->pc = 0x33C414u;
            goto label_33c414;
        }
    }
    ctx->pc = 0x33C2C8u;
label_33c2c8:
    // 0x33c2c8: 0x10620037  beq         $v1, $v0, . + 4 + (0x37 << 2)
label_33c2cc:
    if (ctx->pc == 0x33C2CCu) {
        ctx->pc = 0x33C2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C2C8u;
        // 0x33c2cc: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C2D0u;
        goto label_33c2d0;
    }
    ctx->pc = 0x33C2C8u;
    {
        const bool branch_taken_0x33c2c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33C2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C2C8u;
        // 0x33c2cc: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c2c8) {
            ctx->pc = 0x33C3A8u;
            goto label_33c3a8;
        }
    }
    ctx->pc = 0x33C2D0u;
label_33c2d0:
    // 0x33c2d0: 0x10000051  b           . + 4 + (0x51 << 2)
label_33c2d4:
    if (ctx->pc == 0x33C2D4u) {
        ctx->pc = 0x33C2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C2D0u;
        // 0x33c2d4: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C2D8u;
        goto label_33c2d8;
    }
    ctx->pc = 0x33C2D0u;
    {
        const bool branch_taken_0x33c2d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C2D0u;
        // 0x33c2d4: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c2d0) {
            ctx->pc = 0x33C418u;
            goto label_33c418;
        }
    }
    ctx->pc = 0x33C2D8u;
label_33c2d8:
    // 0x33c2d8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33c2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33c2dc:
    // 0x33c2dc: 0x8c6634f8  lw          $a2, 0x34F8($v1)
    ctx->pc = 0x33c2dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 13560)));
label_33c2e0:
    // 0x33c2e0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33c2e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33c2e4:
    // 0x33c2e4: 0x96240b8c  lhu         $a0, 0xB8C($s1)
    ctx->pc = 0x33c2e4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2956)));
label_33c2e8:
    // 0x33c2e8: 0x3c090098  lui         $t1, 0x98
    ctx->pc = 0x33c2e8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)152 << 16));
label_33c2ec:
    // 0x33c2ec: 0x96250b8e  lhu         $a1, 0xB8E($s1)
    ctx->pc = 0x33c2ecu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2958)));
label_33c2f0:
    // 0x33c2f0: 0x25293400  addiu       $t1, $t1, 0x3400
    ctx->pc = 0x33c2f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 13312));
label_33c2f4:
    // 0x33c2f4: 0xae200f40  sw          $zero, 0xF40($s1)
    ctx->pc = 0x33c2f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3904), GPR_U32(ctx, 0));
label_33c2f8:
    // 0x33c2f8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x33c2f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33c2fc:
    // 0x33c2fc: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x33c2fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33c300:
    // 0x33c300: 0xc209d98  jal         func_827660
label_33c304:
    if (ctx->pc == 0x33C304u) {
        ctx->pc = 0x33C304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C300u;
        // 0x33c304: 0xae220f3c  sw          $v0, 0xF3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 3900), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C308u;
        goto label_33c308;
    }
    ctx->pc = 0x33C300u;
    SET_GPR_U32(ctx, 31, 0x33C308u);
    ctx->pc = 0x33C304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C300u;
    // 0x33c304: 0xae220f3c  sw          $v0, 0xF3C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 3900), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827660u, 0x33C300u, 0x33C308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C308u;
label_33c308:
    // 0x33c308: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33c308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_33c30c:
    // 0x33c30c: 0xc0ce8fc  jal         func_33A3F0
label_33c310:
    if (ctx->pc == 0x33C310u) {
        ctx->pc = 0x33C310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C30Cu;
        // 0x33c310: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C314u;
        goto label_33c314;
    }
    ctx->pc = 0x33C30Cu;
    SET_GPR_U32(ctx, 31, 0x33C314u);
    ctx->pc = 0x33C310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C30Cu;
    // 0x33c310: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A3F0u, 0x33C30Cu, 0x33C314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C314u;
label_33c314:
    // 0x33c314: 0x1000003e  b           . + 4 + (0x3E << 2)
label_33c318:
    if (ctx->pc == 0x33C318u) {
        ctx->pc = 0x33C318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C314u;
        // 0x33c318: 0xae50000c  sw          $s0, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C31Cu;
        goto label_33c31c;
    }
    ctx->pc = 0x33C314u;
    {
        const bool branch_taken_0x33c314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C314u;
        // 0x33c318: 0xae50000c  sw          $s0, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c314) {
            ctx->pc = 0x33C410u;
            goto label_33c410;
        }
    }
    ctx->pc = 0x33C31Cu;
label_33c31c:
    // 0x33c31c: 0x8e230f3c  lw          $v1, 0xF3C($s1)
    ctx->pc = 0x33c31cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3900)));
label_33c320:
    // 0x33c320: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_33c324:
    if (ctx->pc == 0x33C324u) {
        ctx->pc = 0x33C324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C320u;
        // 0x33c324: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C328u;
        goto label_33c328;
    }
    ctx->pc = 0x33C320u;
    {
        const bool branch_taken_0x33c320 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C320u;
        // 0x33c324: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c320) {
            ctx->pc = 0x33C330u;
            goto label_33c330;
        }
    }
    ctx->pc = 0x33C328u;
label_33c328:
    // 0x33c328: 0x5462001b  bnel        $v1, $v0, . + 4 + (0x1B << 2)
label_33c32c:
    if (ctx->pc == 0x33C32Cu) {
        ctx->pc = 0x33C32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C328u;
        // 0x33c32c: 0xae230b94  sw          $v1, 0xB94($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2964), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C330u;
        goto label_33c330;
    }
    ctx->pc = 0x33C328u;
    {
        const bool branch_taken_0x33c328 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x33c328) {
            ctx->pc = 0x33C32Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33C328u;
            // 0x33c32c: 0xae230b94  sw          $v1, 0xB94($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 2964), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33C398u;
            goto label_33c398;
        }
    }
    ctx->pc = 0x33C330u;
label_33c330:
    // 0x33c330: 0x8e220f40  lw          $v0, 0xF40($s1)
    ctx->pc = 0x33c330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3904)));
label_33c334:
    // 0x33c334: 0x18400012  blez        $v0, . + 4 + (0x12 << 2)
label_33c338:
    if (ctx->pc == 0x33C338u) {
        ctx->pc = 0x33C338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C334u;
        // 0x33c338: 0x3c090098  lui         $t1, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C33Cu;
        goto label_33c33c;
    }
    ctx->pc = 0x33C334u;
    {
        const bool branch_taken_0x33c334 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x33C338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C334u;
        // 0x33c338: 0x3c090098  lui         $t1, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c334) {
            ctx->pc = 0x33C380u;
            goto label_33c380;
        }
    }
    ctx->pc = 0x33C33Cu;
label_33c33c:
    // 0x33c33c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33c33cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33c340:
    // 0x33c340: 0x96240b8c  lhu         $a0, 0xB8C($s1)
    ctx->pc = 0x33c340u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2956)));
label_33c344:
    // 0x33c344: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33c344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33c348:
    // 0x33c348: 0x96250b8e  lhu         $a1, 0xB8E($s1)
    ctx->pc = 0x33c348u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2958)));
label_33c34c:
    // 0x33c34c: 0xae200f40  sw          $zero, 0xF40($s1)
    ctx->pc = 0x33c34cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3904), GPR_U32(ctx, 0));
label_33c350:
    // 0x33c350: 0x25293400  addiu       $t1, $t1, 0x3400
    ctx->pc = 0x33c350u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 13312));
label_33c354:
    // 0x33c354: 0x26260b9c  addiu       $a2, $s1, 0xB9C
    ctx->pc = 0x33c354u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 2972));
label_33c358:
    // 0x33c358: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x33c358u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33c35c:
    // 0x33c35c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x33c35cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33c360:
    // 0x33c360: 0xc209d98  jal         func_827660
label_33c364:
    if (ctx->pc == 0x33C364u) {
        ctx->pc = 0x33C364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C360u;
        // 0x33c364: 0xae220f3c  sw          $v0, 0xF3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 3900), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C368u;
        goto label_33c368;
    }
    ctx->pc = 0x33C360u;
    SET_GPR_U32(ctx, 31, 0x33C368u);
    ctx->pc = 0x33C364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C360u;
    // 0x33c364: 0xae220f3c  sw          $v0, 0xF3C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 3900), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827660u, 0x33C360u, 0x33C368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C368u;
label_33c368:
    // 0x33c368: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33c368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33c36c:
    // 0x33c36c: 0xc0ce8fc  jal         func_33A3F0
label_33c370:
    if (ctx->pc == 0x33C370u) {
        ctx->pc = 0x33C370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C36Cu;
        // 0x33c370: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C374u;
        goto label_33c374;
    }
    ctx->pc = 0x33C36Cu;
    SET_GPR_U32(ctx, 31, 0x33C374u);
    ctx->pc = 0x33C370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C36Cu;
    // 0x33c370: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A3F0u, 0x33C36Cu, 0x33C374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C374u;
label_33c374:
    // 0x33c374: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x33c374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_33c378:
    // 0x33c378: 0x10000025  b           . + 4 + (0x25 << 2)
label_33c37c:
    if (ctx->pc == 0x33C37Cu) {
        ctx->pc = 0x33C37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C378u;
        // 0x33c37c: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C380u;
        goto label_33c380;
    }
    ctx->pc = 0x33C378u;
    {
        const bool branch_taken_0x33c378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C378u;
        // 0x33c37c: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c378) {
            ctx->pc = 0x33C410u;
            goto label_33c410;
        }
    }
    ctx->pc = 0x33C380u;
label_33c380:
    // 0x33c380: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x33c380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_33c384:
    // 0x33c384: 0x2403007a  addiu       $v1, $zero, 0x7A
    ctx->pc = 0x33c384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_33c388:
    // 0x33c388: 0xae220b94  sw          $v0, 0xB94($s1)
    ctx->pc = 0x33c388u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2964), GPR_U32(ctx, 2));
label_33c38c:
    // 0x33c38c: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x33c38cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
label_33c390:
    // 0x33c390: 0x1000001f  b           . + 4 + (0x1F << 2)
label_33c394:
    if (ctx->pc == 0x33C394u) {
        ctx->pc = 0x33C394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C390u;
        // 0x33c394: 0xae40000c  sw          $zero, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C398u;
        goto label_33c398;
    }
    ctx->pc = 0x33C390u;
    {
        const bool branch_taken_0x33c390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C390u;
        // 0x33c394: 0xae40000c  sw          $zero, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c390) {
            ctx->pc = 0x33C410u;
            goto label_33c410;
        }
    }
    ctx->pc = 0x33C398u;
label_33c398:
    // 0x33c398: 0x2402007a  addiu       $v0, $zero, 0x7A
    ctx->pc = 0x33c398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_33c39c:
    // 0x33c39c: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x33c39cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
label_33c3a0:
    // 0x33c3a0: 0x1000001b  b           . + 4 + (0x1B << 2)
label_33c3a4:
    if (ctx->pc == 0x33C3A4u) {
        ctx->pc = 0x33C3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C3A0u;
        // 0x33c3a4: 0xae40000c  sw          $zero, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C3A8u;
        goto label_33c3a8;
    }
    ctx->pc = 0x33C3A0u;
    {
        const bool branch_taken_0x33c3a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C3A0u;
        // 0x33c3a4: 0xae40000c  sw          $zero, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c3a0) {
            ctx->pc = 0x33C410u;
            goto label_33c410;
        }
    }
    ctx->pc = 0x33C3A8u;
label_33c3a8:
    // 0x33c3a8: 0x8e230f3c  lw          $v1, 0xF3C($s1)
    ctx->pc = 0x33c3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3900)));
label_33c3ac:
    // 0x33c3ac: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_33c3b0:
    if (ctx->pc == 0x33C3B0u) {
        ctx->pc = 0x33C3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C3ACu;
        // 0x33c3b0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C3B4u;
        goto label_33c3b4;
    }
    ctx->pc = 0x33C3ACu;
    {
        const bool branch_taken_0x33c3ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C3ACu;
        // 0x33c3b0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c3ac) {
            ctx->pc = 0x33C3BCu;
            goto label_33c3bc;
        }
    }
    ctx->pc = 0x33C3B4u;
label_33c3b4:
    // 0x33c3b4: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
label_33c3b8:
    if (ctx->pc == 0x33C3B8u) {
        ctx->pc = 0x33C3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C3B4u;
        // 0x33c3b8: 0xae230b94  sw          $v1, 0xB94($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2964), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C3BCu;
        goto label_33c3bc;
    }
    ctx->pc = 0x33C3B4u;
    {
        const bool branch_taken_0x33c3b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x33c3b4) {
            ctx->pc = 0x33C3B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33C3B4u;
            // 0x33c3b8: 0xae230b94  sw          $v1, 0xB94($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 2964), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33C3D4u;
            goto label_33c3d4;
        }
    }
    ctx->pc = 0x33C3BCu;
label_33c3bc:
    // 0x33c3bc: 0x8e220f40  lw          $v0, 0xF40($s1)
    ctx->pc = 0x33c3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3904)));
label_33c3c0:
    // 0x33c3c0: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
label_33c3c4:
    if (ctx->pc == 0x33C3C4u) {
        ctx->pc = 0x33C3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C3C0u;
        // 0x33c3c4: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C3C8u;
        goto label_33c3c8;
    }
    ctx->pc = 0x33C3C0u;
    {
        const bool branch_taken_0x33c3c0 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x33C3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C3C0u;
        // 0x33c3c4: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c3c0) {
            ctx->pc = 0x33C3D0u;
            goto label_33c3d0;
        }
    }
    ctx->pc = 0x33C3C8u;
label_33c3c8:
    // 0x33c3c8: 0x10000002  b           . + 4 + (0x2 << 2)
label_33c3cc:
    if (ctx->pc == 0x33C3CCu) {
        ctx->pc = 0x33C3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C3C8u;
        // 0x33c3cc: 0xae200b94  sw          $zero, 0xB94($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2964), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C3D0u;
        goto label_33c3d0;
    }
    ctx->pc = 0x33C3C8u;
    {
        const bool branch_taken_0x33c3c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C3C8u;
        // 0x33c3cc: 0xae200b94  sw          $zero, 0xB94($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2964), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c3c8) {
            ctx->pc = 0x33C3D4u;
            goto label_33c3d4;
        }
    }
    ctx->pc = 0x33C3D0u;
label_33c3d0:
    // 0x33c3d0: 0xae220b94  sw          $v0, 0xB94($s1)
    ctx->pc = 0x33c3d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2964), GPR_U32(ctx, 2));
label_33c3d4:
    // 0x33c3d4: 0x26230b78  addiu       $v1, $s1, 0xB78
    ctx->pc = 0x33c3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 2936));
label_33c3d8:
    // 0x33c3d8: 0x2402007a  addiu       $v0, $zero, 0x7A
    ctx->pc = 0x33c3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_33c3dc:
    // 0x33c3dc: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x33c3dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_33c3e0:
    // 0x33c3e0: 0x1000000b  b           . + 4 + (0xB << 2)
label_33c3e4:
    if (ctx->pc == 0x33C3E4u) {
        ctx->pc = 0x33C3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C3E0u;
        // 0x33c3e4: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C3E8u;
        goto label_33c3e8;
    }
    ctx->pc = 0x33C3E0u;
    {
        const bool branch_taken_0x33c3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C3E0u;
        // 0x33c3e4: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c3e0) {
            ctx->pc = 0x33C410u;
            goto label_33c410;
        }
    }
    ctx->pc = 0x33C3E8u;
label_33c3e8:
    // 0x33c3e8: 0x8e220b94  lw          $v0, 0xB94($s1)
    ctx->pc = 0x33c3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2964)));
label_33c3ec:
    // 0x33c3ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x33c3ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_33c3f0:
    // 0x33c3f0: 0x8e260b78  lw          $a2, 0xB78($s1)
    ctx->pc = 0x33c3f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2936)));
label_33c3f4:
    // 0x33c3f4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x33c3f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_33c3f8:
    // 0x33c3f8: 0xae220b90  sw          $v0, 0xB90($s1)
    ctx->pc = 0x33c3f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2960), GPR_U32(ctx, 2));
label_33c3fc:
    // 0x33c3fc: 0x8cc3004c  lw          $v1, 0x4C($a2)
    ctx->pc = 0x33c3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33c400:
    // 0x33c400: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x33c400u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_33c404:
    // 0x33c404: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x33c404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_33c408:
    // 0x33c408: 0x40f809  jalr        $v0
label_33c40c:
    if (ctx->pc == 0x33C40Cu) {
        ctx->pc = 0x33C40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C408u;
        // 0x33c40c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C410u;
        goto label_33c410;
    }
    ctx->pc = 0x33C408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x33C410u);
        ctx->pc = 0x33C40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C408u;
        // 0x33c40c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C408u, 0x33C410u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C410u;
label_33c410:
    // 0x33c410: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x33c410u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_33c414:
    // 0x33c414: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x33c414u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_33c418:
    // 0x33c418: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x33c418u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_33c41c:
    // 0x33c41c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x33c41cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33c420:
    // 0x33c420: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x33c420u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33c424:
    // 0x33c424: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x33c424u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33c428:
    // 0x33c428: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x33c428u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33c42c:
    // 0x33c42c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33c42cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_33c430:
    // 0x33c430: 0x3e00008  jr          $ra
label_33c434:
    if (ctx->pc == 0x33C434u) {
        ctx->pc = 0x33C434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C430u;
        // 0x33c434: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C438u;
        goto label_33c438;
    }
    ctx->pc = 0x33C430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33C434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C430u;
        // 0x33c434: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33C438u;
label_33c438:
    // 0x33c438: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x33c438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_33c43c:
    // 0x33c43c: 0x0  nop
    ctx->pc = 0x33c43cu;
    // NOP
label_33c440:
    // 0x33c440: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x33c440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_33c444:
    // 0x33c444: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x33c444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_33c448:
    // 0x33c448: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33c448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_33c44c:
    // 0x33c44c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33c44cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33c450:
    // 0x33c450: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33c450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33c454:
    // 0x33c454: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x33c454u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33c458:
    // 0x33c458: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x33c458u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_33c45c:
    // 0x33c45c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33c45cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33c460:
    // 0x33c460: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33c460u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33c464:
    // 0x33c464: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33c464u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33c468:
    // 0x33c468: 0x60f809  jalr        $v1
label_33c46c:
    if (ctx->pc == 0x33C46Cu) {
        ctx->pc = 0x33C46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C468u;
        // 0x33c46c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C470u;
        goto label_33c470;
    }
    ctx->pc = 0x33C468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33C470u);
        ctx->pc = 0x33C46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C468u;
        // 0x33c46c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C468u, 0x33C470u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C470u;
label_33c470:
    // 0x33c470: 0x8e020f28  lw          $v0, 0xF28($s0)
    ctx->pc = 0x33c470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3880)));
label_33c474:
    // 0x33c474: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_33c478:
    if (ctx->pc == 0x33C478u) {
        ctx->pc = 0x33C478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C474u;
        // 0x33c478: 0x26030f28  addiu       $v1, $s0, 0xF28 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 3880));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C47Cu;
        goto label_33c47c;
    }
    ctx->pc = 0x33C474u;
    {
        const bool branch_taken_0x33c474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C474u;
        // 0x33c478: 0x26030f28  addiu       $v1, $s0, 0xF28 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 3880));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c474) {
            ctx->pc = 0x33C488u;
            goto label_33c488;
        }
    }
    ctx->pc = 0x33C47Cu;
label_33c47c:
    // 0x33c47c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x33c47cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_33c480:
    // 0x33c480: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x33c480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_33c484:
    // 0x33c484: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x33c484u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_33c488:
    // 0x33c488: 0x26110df4  addiu       $s1, $s0, 0xDF4
    ctx->pc = 0x33c488u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 3572));
label_33c48c:
    // 0x33c48c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33c48cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33c490:
    // 0x33c490: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33c490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_33c494:
    // 0x33c494: 0xc1eb53a  jal         func_7AD4E8
label_33c498:
    if (ctx->pc == 0x33C498u) {
        ctx->pc = 0x33C498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C494u;
        // 0x33c498: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C49Cu;
        goto label_33c49c;
    }
    ctx->pc = 0x33C494u;
    SET_GPR_U32(ctx, 31, 0x33C49Cu);
    ctx->pc = 0x33C498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C494u;
    // 0x33c498: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33C494u, 0x33C49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C49Cu;
label_33c49c:
    // 0x33c49c: 0xc0ce8da  jal         func_33A368
label_33c4a0:
    if (ctx->pc == 0x33C4A0u) {
        ctx->pc = 0x33C4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C49Cu;
        // 0x33c4a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C4A4u;
        goto label_33c4a4;
    }
    ctx->pc = 0x33C49Cu;
    SET_GPR_U32(ctx, 31, 0x33C4A4u);
    ctx->pc = 0x33C4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C49Cu;
    // 0x33c4a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A368u, 0x33C49Cu, 0x33C4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C4A4u;
label_33c4a4:
    // 0x33c4a4: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_33c4a8:
    if (ctx->pc == 0x33C4A8u) {
        ctx->pc = 0x33C4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C4A4u;
        // 0x33c4a8: 0x8e050014  lw          $a1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C4ACu;
        goto label_33c4ac;
    }
    ctx->pc = 0x33C4A4u;
    {
        const bool branch_taken_0x33c4a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33c4a4) {
            ctx->pc = 0x33C4A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33C4A4u;
            // 0x33c4a8: 0x8e050014  lw          $a1, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33C4C8u;
            goto label_33c4c8;
        }
    }
    ctx->pc = 0x33C4ACu;
label_33c4ac:
    // 0x33c4ac: 0x8e020068  lw          $v0, 0x68($s0)
    ctx->pc = 0x33c4acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
label_33c4b0:
    // 0x33c4b0: 0x2605001c  addiu       $a1, $s0, 0x1C
    ctx->pc = 0x33c4b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_33c4b4:
    // 0x33c4b4: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x33c4b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_33c4b8:
    // 0x33c4b8: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x33c4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_33c4bc:
    // 0x33c4bc: 0x60f809  jalr        $v1
label_33c4c0:
    if (ctx->pc == 0x33C4C0u) {
        ctx->pc = 0x33C4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C4BCu;
        // 0x33c4c0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C4C4u;
        goto label_33c4c4;
    }
    ctx->pc = 0x33C4BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33C4C4u);
        ctx->pc = 0x33C4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C4BCu;
        // 0x33c4c0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C4BCu, 0x33C4C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C4C4u;
label_33c4c4:
    // 0x33c4c4: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x33c4c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_33c4c8:
    // 0x33c4c8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33c4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33c4cc:
    // 0x33c4cc: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33c4ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33c4d0:
    // 0x33c4d0: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33c4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33c4d4:
    // 0x33c4d4: 0x60f809  jalr        $v1
label_33c4d8:
    if (ctx->pc == 0x33C4D8u) {
        ctx->pc = 0x33C4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C4D4u;
        // 0x33c4d8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C4DCu;
        goto label_33c4dc;
    }
    ctx->pc = 0x33C4D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33C4DCu);
        ctx->pc = 0x33C4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C4D4u;
        // 0x33c4d8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C4D4u, 0x33C4DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C4DCu;
label_33c4dc:
    // 0x33c4dc: 0x8e020e68  lw          $v0, 0xE68($s0)
    ctx->pc = 0x33c4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3688)));
label_33c4e0:
    // 0x33c4e0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_33c4e4:
    if (ctx->pc == 0x33C4E4u) {
        ctx->pc = 0x33C4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C4E0u;
        // 0x33c4e4: 0xae000e68  sw          $zero, 0xE68($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3688), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C4E8u;
        goto label_33c4e8;
    }
    ctx->pc = 0x33C4E0u;
    {
        const bool branch_taken_0x33c4e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33c4e0) {
            ctx->pc = 0x33C4E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33C4E0u;
            // 0x33c4e4: 0xae000e68  sw          $zero, 0xE68($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 3688), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33C4F0u;
            goto label_33c4f0;
        }
    }
    ctx->pc = 0x33C4E8u;
label_33c4e8:
    // 0x33c4e8: 0x10000002  b           . + 4 + (0x2 << 2)
label_33c4ec:
    if (ctx->pc == 0x33C4ECu) {
        ctx->pc = 0x33C4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C4E8u;
        // 0x33c4ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C4F0u;
        goto label_33c4f0;
    }
    ctx->pc = 0x33C4E8u;
    {
        const bool branch_taken_0x33c4e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C4E8u;
        // 0x33c4ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c4e8) {
            ctx->pc = 0x33C4F4u;
            goto label_33c4f4;
        }
    }
    ctx->pc = 0x33C4F0u;
label_33c4f0:
    // 0x33c4f0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x33c4f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_33c4f4:
    // 0x33c4f4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x33c4f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33c4f8:
    // 0x33c4f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33c4f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33c4fc:
    // 0x33c4fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33c4fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33c500:
    // 0x33c500: 0x3e00008  jr          $ra
label_33c504:
    if (ctx->pc == 0x33C504u) {
        ctx->pc = 0x33C504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C500u;
        // 0x33c504: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C508u;
        goto label_33c508;
    }
    ctx->pc = 0x33C500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33C504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C500u;
        // 0x33c504: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33C508u;
label_33c508:
    // 0x33c508: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x33c508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_33c50c:
    // 0x33c50c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x33c50cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_33c510:
    // 0x33c510: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x33c510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_33c514:
    // 0x33c514: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33c514u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33c518:
    // 0x33c518: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x33c518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_33c51c:
    // 0x33c51c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x33c51cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33c520:
    // 0x33c520: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33c520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33c524:
    // 0x33c524: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x33c524u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_33c528:
    // 0x33c528: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x33c528u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_33c52c:
    // 0x33c52c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33c52cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33c530:
    // 0x33c530: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33c530u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33c534:
    // 0x33c534: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33c534u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33c538:
    // 0x33c538: 0x60f809  jalr        $v1
label_33c53c:
    if (ctx->pc == 0x33C53Cu) {
        ctx->pc = 0x33C53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C538u;
        // 0x33c53c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C540u;
        goto label_33c540;
    }
    ctx->pc = 0x33C538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33C540u);
        ctx->pc = 0x33C53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C538u;
        // 0x33c53c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C538u, 0x33C540u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C540u;
label_33c540:
    // 0x33c540: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x33c540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_33c544:
    // 0x33c544: 0x12220007  beq         $s1, $v0, . + 4 + (0x7 << 2)
label_33c548:
    if (ctx->pc == 0x33C548u) {
        ctx->pc = 0x33C548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C544u;
        // 0x33c548: 0xae110df0  sw          $s1, 0xDF0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3568), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C54Cu;
        goto label_33c54c;
    }
    ctx->pc = 0x33C544u;
    {
        const bool branch_taken_0x33c544 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x33C548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C544u;
        // 0x33c548: 0xae110df0  sw          $s1, 0xDF0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3568), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c544) {
            ctx->pc = 0x33C564u;
            goto label_33c564;
        }
    }
    ctx->pc = 0x33C54Cu;
label_33c54c:
    // 0x33c54c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x33c54cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_33c550:
    // 0x33c550: 0x56220006  bnel        $s1, $v0, . + 4 + (0x6 << 2)
label_33c554:
    if (ctx->pc == 0x33C554u) {
        ctx->pc = 0x33C554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C550u;
        // 0x33c554: 0x8e050014  lw          $a1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C558u;
        goto label_33c558;
    }
    ctx->pc = 0x33C550u;
    {
        const bool branch_taken_0x33c550 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x33c550) {
            ctx->pc = 0x33C554u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33C550u;
            // 0x33c554: 0x8e050014  lw          $a1, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33C56Cu;
            goto label_33c56c;
        }
    }
    ctx->pc = 0x33C558u;
label_33c558:
    // 0x33c558: 0x2e420001  sltiu       $v0, $s2, 0x1
    ctx->pc = 0x33c558u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_33c55c:
    // 0x33c55c: 0x10000002  b           . + 4 + (0x2 << 2)
label_33c560:
    if (ctx->pc == 0x33C560u) {
        ctx->pc = 0x33C560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C55Cu;
        // 0x33c560: 0xae020f44  sw          $v0, 0xF44($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3908), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C564u;
        goto label_33c564;
    }
    ctx->pc = 0x33C55Cu;
    {
        const bool branch_taken_0x33c55c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C55Cu;
        // 0x33c560: 0xae020f44  sw          $v0, 0xF44($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3908), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c55c) {
            ctx->pc = 0x33C568u;
            goto label_33c568;
        }
    }
    ctx->pc = 0x33C564u;
label_33c564:
    // 0x33c564: 0xae000f28  sw          $zero, 0xF28($s0)
    ctx->pc = 0x33c564u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3880), GPR_U32(ctx, 0));
label_33c568:
    // 0x33c568: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x33c568u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_33c56c:
    // 0x33c56c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33c56cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33c570:
    // 0x33c570: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33c570u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33c574:
    // 0x33c574: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33c574u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33c578:
    // 0x33c578: 0x60f809  jalr        $v1
label_33c57c:
    if (ctx->pc == 0x33C57Cu) {
        ctx->pc = 0x33C57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C578u;
        // 0x33c57c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C580u;
        goto label_33c580;
    }
    ctx->pc = 0x33C578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33C580u);
        ctx->pc = 0x33C57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C578u;
        // 0x33c57c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C578u, 0x33C580u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C580u;
label_33c580:
    // 0x33c580: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x33c580u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33c584:
    // 0x33c584: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x33c584u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33c588:
    // 0x33c588: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x33c588u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33c58c:
    // 0x33c58c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33c58cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33c590:
    // 0x33c590: 0x3e00008  jr          $ra
label_33c594:
    if (ctx->pc == 0x33C594u) {
        ctx->pc = 0x33C594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C590u;
        // 0x33c594: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C598u;
        goto label_33c598;
    }
    ctx->pc = 0x33C590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33C594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C590u;
        // 0x33c594: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33C598u;
label_33c598:
    // 0x33c598: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x33c598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_33c59c:
    // 0x33c59c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x33c59cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_33c5a0:
    // 0x33c5a0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x33c5a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_33c5a4:
    // 0x33c5a4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x33c5a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_33c5a8:
    // 0x33c5a8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x33c5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_33c5ac:
    // 0x33c5ac: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x33c5acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33c5b0:
    // 0x33c5b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33c5b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_33c5b4:
    // 0x33c5b4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x33c5b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33c5b8:
    // 0x33c5b8: 0x8e450014  lw          $a1, 0x14($s2)
    ctx->pc = 0x33c5b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_33c5bc:
    // 0x33c5bc: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33c5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33c5c0:
    // 0x33c5c0: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33c5c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33c5c4:
    // 0x33c5c4: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33c5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33c5c8:
    // 0x33c5c8: 0x60f809  jalr        $v1
label_33c5cc:
    if (ctx->pc == 0x33C5CCu) {
        ctx->pc = 0x33C5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C5C8u;
        // 0x33c5cc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C5D0u;
        goto label_33c5d0;
    }
    ctx->pc = 0x33C5C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33C5D0u);
        ctx->pc = 0x33C5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C5C8u;
        // 0x33c5cc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C5C8u, 0x33C5D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C5D0u;
label_33c5d0:
    // 0x33c5d0: 0x3c110098  lui         $s1, 0x98
    ctx->pc = 0x33c5d0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)152 << 16));
label_33c5d4:
    // 0x33c5d4: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x33c5d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_33c5d8:
    // 0x33c5d8: 0x2631b208  addiu       $s1, $s1, -0x4DF8
    ctx->pc = 0x33c5d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294947336));
label_33c5dc:
    // 0x33c5dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33c5dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33c5e0:
    // 0x33c5e0: 0xc1eb53a  jal         func_7AD4E8
label_33c5e4:
    if (ctx->pc == 0x33C5E4u) {
        ctx->pc = 0x33C5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C5E0u;
        // 0x33c5e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C5E8u;
        goto label_33c5e8;
    }
    ctx->pc = 0x33C5E0u;
    SET_GPR_U32(ctx, 31, 0x33C5E8u);
    ctx->pc = 0x33C5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C5E0u;
    // 0x33c5e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33C5E0u, 0x33C5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C5E8u;
label_33c5e8:
    // 0x33c5e8: 0x8a620003  lwl         $v0, 0x3($s3)
    ctx->pc = 0x33c5e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_33c5ec:
    // 0x33c5ec: 0x9a620000  lwr         $v0, 0x0($s3)
    ctx->pc = 0x33c5ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_33c5f0:
    // 0x33c5f0: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x33c5f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33c5f4:
    // 0x33c5f4: 0x3c100018  lui         $s0, 0x18
    ctx->pc = 0x33c5f4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
label_33c5f8:
    // 0x33c5f8: 0xbba20000  swr         $v0, 0x0($sp)
    ctx->pc = 0x33c5f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33c5fc:
    // 0x33c5fc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x33c5fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_33c600:
    // 0x33c600: 0x2610dbf0  addiu       $s0, $s0, -0x2410
    ctx->pc = 0x33c600u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294958064));
label_33c604:
    // 0x33c604: 0xc0ce858  jal         func_33A160
label_33c608:
    if (ctx->pc == 0x33C608u) {
        ctx->pc = 0x33C608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C604u;
        // 0x33c608: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C60Cu;
        goto label_33c60c;
    }
    ctx->pc = 0x33C604u;
    SET_GPR_U32(ctx, 31, 0x33C60Cu);
    ctx->pc = 0x33C608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C604u;
    // 0x33c608: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A160u, 0x33C604u, 0x33C60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C60Cu;
label_33c60c:
    // 0x33c60c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x33c60cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33c610:
    // 0x33c610: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x33c610u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33c614:
    // 0x33c614: 0xc0ce344  jal         func_338D10
label_33c618:
    if (ctx->pc == 0x33C618u) {
        ctx->pc = 0x33C618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C614u;
        // 0x33c618: 0x24040023  addiu       $a0, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C61Cu;
        goto label_33c61c;
    }
    ctx->pc = 0x33C614u;
    SET_GPR_U32(ctx, 31, 0x33C61Cu);
    ctx->pc = 0x33C618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C614u;
    // 0x33c618: 0x24040023  addiu       $a0, $zero, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D10u, 0x33C614u, 0x33C61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C61Cu;
label_33c61c:
    // 0x33c61c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x33c61cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33c620:
    // 0x33c620: 0xc0ce43e  jal         func_3390F8
label_33c624:
    if (ctx->pc == 0x33C624u) {
        ctx->pc = 0x33C624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C620u;
        // 0x33c624: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C628u;
        goto label_33c628;
    }
    ctx->pc = 0x33C620u;
    SET_GPR_U32(ctx, 31, 0x33C628u);
    ctx->pc = 0x33C624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C620u;
    // 0x33c624: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3390F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3390F8u, 0x33C620u, 0x33C628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C628u;
label_33c628:
    // 0x33c628: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x33c628u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33c62c:
    // 0x33c62c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33c62cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_33c630:
    // 0x33c630: 0xc1eb55c  jal         func_7AD570
label_33c634:
    if (ctx->pc == 0x33C634u) {
        ctx->pc = 0x33C634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C630u;
        // 0x33c634: 0x23040  sll         $a2, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C638u;
        goto label_33c638;
    }
    ctx->pc = 0x33C630u;
    SET_GPR_U32(ctx, 31, 0x33C638u);
    ctx->pc = 0x33C634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C630u;
    // 0x33c634: 0x23040  sll         $a2, $v0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x33C630u, 0x33C638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C638u;
label_33c638:
    // 0x33c638: 0x8e450014  lw          $a1, 0x14($s2)
    ctx->pc = 0x33c638u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_33c63c:
    // 0x33c63c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33c63cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33c640:
    // 0x33c640: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33c640u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33c644:
    // 0x33c644: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33c644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33c648:
    // 0x33c648: 0x60f809  jalr        $v1
label_33c64c:
    if (ctx->pc == 0x33C64Cu) {
        ctx->pc = 0x33C64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C648u;
        // 0x33c64c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C650u;
        goto label_33c650;
    }
    ctx->pc = 0x33C648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33C650u);
        ctx->pc = 0x33C64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C648u;
        // 0x33c64c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C648u, 0x33C650u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C650u;
label_33c650:
    // 0x33c650: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x33c650u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_33c654:
    // 0x33c654: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x33c654u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33c658:
    // 0x33c658: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x33c658u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33c65c:
    // 0x33c65c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x33c65cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33c660:
    // 0x33c660: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x33c660u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33c664:
    // 0x33c664: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33c664u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_33c668:
    // 0x33c668: 0x3e00008  jr          $ra
label_33c66c:
    if (ctx->pc == 0x33C66Cu) {
        ctx->pc = 0x33C66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C668u;
        // 0x33c66c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C670u;
        goto label_33c670;
    }
    ctx->pc = 0x33C668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33C66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C668u;
        // 0x33c66c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33C670u;
label_33c670:
    // 0x33c670: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x33c670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_33c674:
    // 0x33c674: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x33c674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_33c678:
    // 0x33c678: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33c678u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33c67c:
    // 0x33c67c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33c67cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_33c680:
    // 0x33c680: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33c680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33c684:
    // 0x33c684: 0xc0d0e92  jal         func_343A48
label_33c688:
    if (ctx->pc == 0x33C688u) {
        ctx->pc = 0x33C688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C684u;
        // 0x33c688: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C68Cu;
        goto label_33c68c;
    }
    ctx->pc = 0x33C684u;
    SET_GPR_U32(ctx, 31, 0x33C68Cu);
    ctx->pc = 0x33C688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C684u;
    // 0x33c688: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x343A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x343A48u, 0x33C684u, 0x33C68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C68Cu;
label_33c68c:
    // 0x33c68c: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x33c68cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_33c690:
    // 0x33c690: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33c690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33c694:
    // 0x33c694: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33c694u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33c698:
    // 0x33c698: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33c698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33c69c:
    // 0x33c69c: 0x60f809  jalr        $v1
label_33c6a0:
    if (ctx->pc == 0x33C6A0u) {
        ctx->pc = 0x33C6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C69Cu;
        // 0x33c6a0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C6A4u;
        goto label_33c6a4;
    }
    ctx->pc = 0x33C69Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33C6A4u);
        ctx->pc = 0x33C6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C69Cu;
        // 0x33c6a0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C69Cu, 0x33C6A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C6A4u;
label_33c6a4:
    // 0x33c6a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33c6a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33c6a8:
    // 0x33c6a8: 0xc0ce8d8  jal         func_33A360
label_33c6ac:
    if (ctx->pc == 0x33C6ACu) {
        ctx->pc = 0x33C6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C6A8u;
        // 0x33c6ac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C6B0u;
        goto label_33c6b0;
    }
    ctx->pc = 0x33C6A8u;
    SET_GPR_U32(ctx, 31, 0x33C6B0u);
    ctx->pc = 0x33C6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C6A8u;
    // 0x33c6ac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A360u, 0x33C6A8u, 0x33C6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C6B0u;
label_33c6b0:
    // 0x33c6b0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x33c6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_33c6b4:
    // 0x33c6b4: 0x2602006c  addiu       $v0, $s0, 0x6C
    ctx->pc = 0x33c6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
label_33c6b8:
    // 0x33c6b8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x33c6b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_33c6bc:
    // 0x33c6bc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x33c6bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33c6c0:
    // 0x33c6c0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x33c6c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33c6c4:
    // 0x33c6c4: 0xac43001c  sw          $v1, 0x1C($v0)
    ctx->pc = 0x33c6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 3));
label_33c6c8:
    // 0x33c6c8: 0xac440018  sw          $a0, 0x18($v0)
    ctx->pc = 0x33c6c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 4));
label_33c6cc:
    // 0x33c6cc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33c6ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33c6d0:
    // 0x33c6d0: 0xac460020  sw          $a2, 0x20($v0)
    ctx->pc = 0x33c6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 6));
label_33c6d4:
    // 0x33c6d4: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x33c6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_33c6d8:
    // 0x33c6d8: 0xa4400014  sh          $zero, 0x14($v0)
    ctx->pc = 0x33c6d8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 20), (uint16_t)GPR_U32(ctx, 0));
label_33c6dc:
    // 0x33c6dc: 0xa4400016  sh          $zero, 0x16($v0)
    ctx->pc = 0x33c6dcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 0));
label_33c6e0:
    // 0x33c6e0: 0x6a230007  ldl         $v1, 0x7($s1)
    ctx->pc = 0x33c6e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_33c6e4:
    // 0x33c6e4: 0x6e230000  ldr         $v1, 0x0($s1)
    ctx->pc = 0x33c6e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_33c6e8:
    // 0x33c6e8: 0x6a24000f  ldl         $a0, 0xF($s1)
    ctx->pc = 0x33c6e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_33c6ec:
    // 0x33c6ec: 0x6e240008  ldr         $a0, 0x8($s1)
    ctx->pc = 0x33c6ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_33c6f0:
    // 0x33c6f0: 0x6a260017  ldl         $a2, 0x17($s1)
    ctx->pc = 0x33c6f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_33c6f4:
    // 0x33c6f4: 0x6e260010  ldr         $a2, 0x10($s1)
    ctx->pc = 0x33c6f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_33c6f8:
    // 0x33c6f8: 0x6a27001f  ldl         $a3, 0x1F($s1)
    ctx->pc = 0x33c6f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_33c6fc:
    // 0x33c6fc: 0x6e270018  ldr         $a3, 0x18($s1)
    ctx->pc = 0x33c6fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_33c700:
    // 0x33c700: 0xb2030097  sdl         $v1, 0x97($s0)
    ctx->pc = 0x33c700u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 151); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_33c704:
    // 0x33c704: 0xb6030090  sdr         $v1, 0x90($s0)
    ctx->pc = 0x33c704u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 144); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_33c708:
    // 0x33c708: 0xb204009f  sdl         $a0, 0x9F($s0)
    ctx->pc = 0x33c708u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 159); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_33c70c:
    // 0x33c70c: 0xb6040098  sdr         $a0, 0x98($s0)
    ctx->pc = 0x33c70cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 152); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_33c710:
    // 0x33c710: 0xb20600a7  sdl         $a2, 0xA7($s0)
    ctx->pc = 0x33c710u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 167); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_33c714:
    // 0x33c714: 0xb60600a0  sdr         $a2, 0xA0($s0)
    ctx->pc = 0x33c714u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 160); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_33c718:
    // 0x33c718: 0xb20700af  sdl         $a3, 0xAF($s0)
    ctx->pc = 0x33c718u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 175); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_33c71c:
    // 0x33c71c: 0xb60700a8  sdr         $a3, 0xA8($s0)
    ctx->pc = 0x33c71cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 168); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_33c720:
    // 0x33c720: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x33c720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_33c724:
    // 0x33c724: 0xac430044  sw          $v1, 0x44($v0)
    ctx->pc = 0x33c724u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 68), GPR_U32(ctx, 3));
label_33c728:
    // 0x33c728: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x33c728u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_33c72c:
    // 0x33c72c: 0xac440048  sw          $a0, 0x48($v0)
    ctx->pc = 0x33c72cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 72), GPR_U32(ctx, 4));
label_33c730:
    // 0x33c730: 0x8e06006c  lw          $a2, 0x6C($s0)
    ctx->pc = 0x33c730u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_33c734:
    // 0x33c734: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33c734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33c738:
    // 0x33c738: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33c738u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33c73c:
    // 0x33c73c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33c73cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33c740:
    // 0x33c740: 0x60f809  jalr        $v1
label_33c744:
    if (ctx->pc == 0x33C744u) {
        ctx->pc = 0x33C744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C740u;
        // 0x33c744: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C748u;
        goto label_33c748;
    }
    ctx->pc = 0x33C740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33C748u);
        ctx->pc = 0x33C744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C740u;
        // 0x33c744: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C740u, 0x33C748u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C748u;
label_33c748:
    // 0x33c748: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x33c748u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_33c74c:
    // 0x33c74c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33c74cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33c750:
    // 0x33c750: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33c750u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33c754:
    // 0x33c754: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33c754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33c758:
    // 0x33c758: 0x60f809  jalr        $v1
label_33c75c:
    if (ctx->pc == 0x33C75Cu) {
        ctx->pc = 0x33C75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C758u;
        // 0x33c75c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C760u;
        goto label_33c760;
    }
    ctx->pc = 0x33C758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33C760u);
        ctx->pc = 0x33C75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C758u;
        // 0x33c75c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C758u, 0x33C760u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C760u;
label_33c760:
    // 0x33c760: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x33c760u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33c764:
    // 0x33c764: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33c764u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33c768:
    // 0x33c768: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33c768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33c76c:
    // 0x33c76c: 0x3e00008  jr          $ra
label_33c770:
    if (ctx->pc == 0x33C770u) {
        ctx->pc = 0x33C770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C76Cu;
        // 0x33c770: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C774u;
        goto label_33c774;
    }
    ctx->pc = 0x33C76Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33C770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C76Cu;
        // 0x33c770: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C76Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33C774u;
label_33c774:
    // 0x33c774: 0x0  nop
    ctx->pc = 0x33c774u;
    // NOP
label_33c778:
    // 0x33c778: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x33c778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_33c77c:
    // 0x33c77c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x33c77cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_33c780:
    // 0x33c780: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33c780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_33c784:
    // 0x33c784: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33c784u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33c788:
    // 0x33c788: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33c788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33c78c:
    // 0x33c78c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x33c78cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33c790:
    // 0x33c790: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x33c790u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_33c794:
    // 0x33c794: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33c794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33c798:
    // 0x33c798: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33c798u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33c79c:
    // 0x33c79c: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33c79cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33c7a0:
    // 0x33c7a0: 0x60f809  jalr        $v1
label_33c7a4:
    if (ctx->pc == 0x33C7A4u) {
        ctx->pc = 0x33C7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C7A0u;
        // 0x33c7a4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C7A8u;
        goto label_33c7a8;
    }
    ctx->pc = 0x33C7A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33C7A8u);
        ctx->pc = 0x33C7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C7A0u;
        // 0x33c7a4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C7A0u, 0x33C7A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C7A8u;
label_33c7a8:
    // 0x33c7a8: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x33c7a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_33c7ac:
    // 0x33c7ac: 0x260200b8  addiu       $v0, $s0, 0xB8
    ctx->pc = 0x33c7acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 184));
label_33c7b0:
    // 0x33c7b0: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x33c7b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_33c7b4:
    // 0x33c7b4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x33c7b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33c7b8:
    // 0x33c7b8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x33c7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33c7bc:
    // 0x33c7bc: 0xac44001c  sw          $a0, 0x1C($v0)
    ctx->pc = 0x33c7bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 4));
label_33c7c0:
    // 0x33c7c0: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x33c7c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
label_33c7c4:
    // 0x33c7c4: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x33c7c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_33c7c8:
    // 0x33c7c8: 0xac460020  sw          $a2, 0x20($v0)
    ctx->pc = 0x33c7c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 6));
label_33c7cc:
    // 0x33c7cc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33c7ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33c7d0:
    // 0x33c7d0: 0xa4400014  sh          $zero, 0x14($v0)
    ctx->pc = 0x33c7d0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 20), (uint16_t)GPR_U32(ctx, 0));
label_33c7d4:
    // 0x33c7d4: 0xa4400016  sh          $zero, 0x16($v0)
    ctx->pc = 0x33c7d4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 0));
label_33c7d8:
    // 0x33c7d8: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x33c7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_33c7dc:
    // 0x33c7dc: 0x8a230003  lwl         $v1, 0x3($s1)
    ctx->pc = 0x33c7dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
label_33c7e0:
    // 0x33c7e0: 0x9a230000  lwr         $v1, 0x0($s1)
    ctx->pc = 0x33c7e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
label_33c7e4:
    // 0x33c7e4: 0xaa0300cf  swl         $v1, 0xCF($s0)
    ctx->pc = 0x33c7e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 207); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33c7e8:
    // 0x33c7e8: 0xba0300cc  swr         $v1, 0xCC($s0)
    ctx->pc = 0x33c7e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 204); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33c7ec:
    // 0x33c7ec: 0xac470024  sw          $a3, 0x24($v0)
    ctx->pc = 0x33c7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 7));
label_33c7f0:
    // 0x33c7f0: 0x8e0600b8  lw          $a2, 0xB8($s0)
    ctx->pc = 0x33c7f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 184)));
label_33c7f4:
    // 0x33c7f4: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33c7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33c7f8:
    // 0x33c7f8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33c7f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33c7fc:
    // 0x33c7fc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33c7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33c800:
    // 0x33c800: 0x60f809  jalr        $v1
label_33c804:
    if (ctx->pc == 0x33C804u) {
        ctx->pc = 0x33C804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C800u;
        // 0x33c804: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C808u;
        goto label_33c808;
    }
    ctx->pc = 0x33C800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33C808u);
        ctx->pc = 0x33C804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C800u;
        // 0x33c804: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C800u, 0x33C808u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C808u;
label_33c808:
    // 0x33c808: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x33c808u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_33c80c:
    // 0x33c80c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33c80cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33c810:
    // 0x33c810: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33c810u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33c814:
    // 0x33c814: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33c814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33c818:
    // 0x33c818: 0x60f809  jalr        $v1
label_33c81c:
    if (ctx->pc == 0x33C81Cu) {
        ctx->pc = 0x33C81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C818u;
        // 0x33c81c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C820u;
        goto label_33c820;
    }
    ctx->pc = 0x33C818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33C820u);
        ctx->pc = 0x33C81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C818u;
        // 0x33c81c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C818u, 0x33C820u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C820u;
label_33c820:
    // 0x33c820: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x33c820u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33c824:
    // 0x33c824: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33c824u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33c828:
    // 0x33c828: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33c828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33c82c:
    // 0x33c82c: 0x3e00008  jr          $ra
label_33c830:
    if (ctx->pc == 0x33C830u) {
        ctx->pc = 0x33C830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C82Cu;
        // 0x33c830: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C834u;
        goto label_33c834;
    }
    ctx->pc = 0x33C82Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33C830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C82Cu;
        // 0x33c830: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C82Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33C834u;
label_33c834:
    // 0x33c834: 0x0  nop
    ctx->pc = 0x33c834u;
    // NOP
label_33c838:
    // 0x33c838: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x33c838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_33c83c:
    // 0x33c83c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x33c83cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_33c840:
    // 0x33c840: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33c840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_33c844:
    // 0x33c844: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33c844u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33c848:
    // 0x33c848: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33c848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33c84c:
    // 0x33c84c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x33c84cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33c850:
    // 0x33c850: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x33c850u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_33c854:
    // 0x33c854: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33c854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33c858:
    // 0x33c858: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33c858u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33c85c:
    // 0x33c85c: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33c85cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33c860:
    // 0x33c860: 0x60f809  jalr        $v1
label_33c864:
    if (ctx->pc == 0x33C864u) {
        ctx->pc = 0x33C864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C860u;
        // 0x33c864: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C868u;
        goto label_33c868;
    }
    ctx->pc = 0x33C860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33C868u);
        ctx->pc = 0x33C864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C860u;
        // 0x33c864: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C860u, 0x33C868u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C868u;
label_33c868:
    // 0x33c868: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x33c868u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_33c86c:
    // 0x33c86c: 0x260200b8  addiu       $v0, $s0, 0xB8
    ctx->pc = 0x33c86cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 184));
label_33c870:
    // 0x33c870: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x33c870u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_33c874:
    // 0x33c874: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x33c874u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33c878:
    // 0x33c878: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x33c878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33c87c:
    // 0x33c87c: 0xac44001c  sw          $a0, 0x1C($v0)
    ctx->pc = 0x33c87cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 4));
label_33c880:
    // 0x33c880: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x33c880u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
label_33c884:
    // 0x33c884: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x33c884u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_33c888:
    // 0x33c888: 0xac460020  sw          $a2, 0x20($v0)
    ctx->pc = 0x33c888u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 6));
label_33c88c:
    // 0x33c88c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33c88cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33c890:
    // 0x33c890: 0xa4400014  sh          $zero, 0x14($v0)
    ctx->pc = 0x33c890u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 20), (uint16_t)GPR_U32(ctx, 0));
label_33c894:
    // 0x33c894: 0xa4400016  sh          $zero, 0x16($v0)
    ctx->pc = 0x33c894u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 0));
label_33c898:
    // 0x33c898: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x33c898u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_33c89c:
    // 0x33c89c: 0x8a230003  lwl         $v1, 0x3($s1)
    ctx->pc = 0x33c89cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
label_33c8a0:
    // 0x33c8a0: 0x9a230000  lwr         $v1, 0x0($s1)
    ctx->pc = 0x33c8a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
label_33c8a4:
    // 0x33c8a4: 0xaa0300cf  swl         $v1, 0xCF($s0)
    ctx->pc = 0x33c8a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 207); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33c8a8:
    // 0x33c8a8: 0xba0300cc  swr         $v1, 0xCC($s0)
    ctx->pc = 0x33c8a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 204); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33c8ac:
    // 0x33c8ac: 0xac470024  sw          $a3, 0x24($v0)
    ctx->pc = 0x33c8acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 7));
label_33c8b0:
    // 0x33c8b0: 0x8e0600b8  lw          $a2, 0xB8($s0)
    ctx->pc = 0x33c8b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 184)));
label_33c8b4:
    // 0x33c8b4: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33c8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33c8b8:
    // 0x33c8b8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33c8b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33c8bc:
    // 0x33c8bc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33c8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33c8c0:
    // 0x33c8c0: 0x60f809  jalr        $v1
label_33c8c4:
    if (ctx->pc == 0x33C8C4u) {
        ctx->pc = 0x33C8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C8C0u;
        // 0x33c8c4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C8C8u;
        goto label_33c8c8;
    }
    ctx->pc = 0x33C8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33C8C8u);
        ctx->pc = 0x33C8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C8C0u;
        // 0x33c8c4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C8C0u, 0x33C8C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C8C8u;
label_33c8c8:
    // 0x33c8c8: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x33c8c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_33c8cc:
    // 0x33c8cc: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33c8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33c8d0:
    // 0x33c8d0: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33c8d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33c8d4:
    // 0x33c8d4: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33c8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33c8d8:
    // 0x33c8d8: 0x60f809  jalr        $v1
label_33c8dc:
    if (ctx->pc == 0x33C8DCu) {
        ctx->pc = 0x33C8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C8D8u;
        // 0x33c8dc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C8E0u;
        goto label_33c8e0;
    }
    ctx->pc = 0x33C8D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33C8E0u);
        ctx->pc = 0x33C8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C8D8u;
        // 0x33c8dc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C8D8u, 0x33C8E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C8E0u;
label_33c8e0:
    // 0x33c8e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x33c8e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33c8e4:
    // 0x33c8e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33c8e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33c8e8:
    // 0x33c8e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33c8e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33c8ec:
    // 0x33c8ec: 0x3e00008  jr          $ra
label_33c8f0:
    if (ctx->pc == 0x33C8F0u) {
        ctx->pc = 0x33C8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C8ECu;
        // 0x33c8f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C8F4u;
        goto label_33c8f4;
    }
    ctx->pc = 0x33C8ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33C8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C8ECu;
        // 0x33c8f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C8ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33C8F4u;
label_33c8f4:
    // 0x33c8f4: 0x0  nop
    ctx->pc = 0x33c8f4u;
    // NOP
label_33c8f8:
    // 0x33c8f8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x33c8f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_33c8fc:
    // 0x33c8fc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x33c8fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_33c900:
    // 0x33c900: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x33c900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_33c904:
    // 0x33c904: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x33c904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_33c908:
    // 0x33c908: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x33c908u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33c90c:
    // 0x33c90c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x33c90cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_33c910:
    // 0x33c910: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x33c910u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33c914:
    // 0x33c914: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33c914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_33c918:
    // 0x33c918: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x33c918u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_33c91c:
    // 0x33c91c: 0x26300120  addiu       $s0, $s1, 0x120
    ctx->pc = 0x33c91cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 288));
label_33c920:
    // 0x33c920: 0x8e260014  lw          $a2, 0x14($s1)
    ctx->pc = 0x33c920u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33c924:
    // 0x33c924: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x33c924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_33c928:
    // 0x33c928: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33c928u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33c92c:
    // 0x33c92c: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33c92cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33c930:
    // 0x33c930: 0x60f809  jalr        $v1
label_33c934:
    if (ctx->pc == 0x33C934u) {
        ctx->pc = 0x33C934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C930u;
        // 0x33c934: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C938u;
        goto label_33c938;
    }
    ctx->pc = 0x33C930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33C938u);
        ctx->pc = 0x33C934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C930u;
        // 0x33c934: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C930u, 0x33C938u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C938u;
label_33c938:
    // 0x33c938: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33c938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_33c93c:
    // 0x33c93c: 0xc0ce8d8  jal         func_33A360
label_33c940:
    if (ctx->pc == 0x33C940u) {
        ctx->pc = 0x33C940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C93Cu;
        // 0x33c940: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C944u;
        goto label_33c944;
    }
    ctx->pc = 0x33C93Cu;
    SET_GPR_U32(ctx, 31, 0x33C944u);
    ctx->pc = 0x33C940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C93Cu;
    // 0x33c940: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A360u, 0x33C93Cu, 0x33C944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C944u;
label_33c944:
    // 0x33c944: 0x8a430003  lwl         $v1, 0x3($s2)
    ctx->pc = 0x33c944u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
label_33c948:
    // 0x33c948: 0x9a430000  lwr         $v1, 0x0($s2)
    ctx->pc = 0x33c948u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
label_33c94c:
    // 0x33c94c: 0xaba30003  swl         $v1, 0x3($sp)
    ctx->pc = 0x33c94cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33c950:
    // 0x33c950: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33c950u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33c954:
    // 0x33c954: 0xbba30000  swr         $v1, 0x0($sp)
    ctx->pc = 0x33c954u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33c958:
    // 0x33c958: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33c958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33c95c:
    // 0x33c95c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x33c95cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33c960:
    // 0x33c960: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x33c960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33c964:
    // 0x33c964: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x33c964u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
label_33c968:
    // 0x33c968: 0x26240158  addiu       $a0, $s1, 0x158
    ctx->pc = 0x33c968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 344));
label_33c96c:
    // 0x33c96c: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x33c96cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
label_33c970:
    // 0x33c970: 0x240603c4  addiu       $a2, $zero, 0x3C4
    ctx->pc = 0x33c970u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 964));
label_33c974:
    // 0x33c974: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x33c974u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_33c978:
    // 0x33c978: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33c978u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33c97c:
    // 0x33c97c: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x33c97cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_33c980:
    // 0x33c980: 0xae070020  sw          $a3, 0x20($s0)
    ctx->pc = 0x33c980u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 7));
label_33c984:
    // 0x33c984: 0xc1eb53a  jal         func_7AD4E8
label_33c988:
    if (ctx->pc == 0x33C988u) {
        ctx->pc = 0x33C988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C984u;
        // 0x33c988: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C98Cu;
        goto label_33c98c;
    }
    ctx->pc = 0x33C984u;
    SET_GPR_U32(ctx, 31, 0x33C98Cu);
    ctx->pc = 0x33C988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C984u;
    // 0x33c988: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33C984u, 0x33C98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C98Cu;
label_33c98c:
    // 0x33c98c: 0x8ba20003  lwl         $v0, 0x3($sp)
    ctx->pc = 0x33c98cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_33c990:
    // 0x33c990: 0x9ba20000  lwr         $v0, 0x0($sp)
    ctx->pc = 0x33c990u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_33c994:
    // 0x33c994: 0xaa220137  swl         $v0, 0x137($s1)
    ctx->pc = 0x33c994u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 311); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33c998:
    // 0x33c998: 0xba220134  swr         $v0, 0x134($s1)
    ctx->pc = 0x33c998u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 308); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33c99c:
    // 0x33c99c: 0x6a660007  ldl         $a2, 0x7($s3)
    ctx->pc = 0x33c99cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_33c9a0:
    // 0x33c9a0: 0x6e660000  ldr         $a2, 0x0($s3)
    ctx->pc = 0x33c9a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_33c9a4:
    // 0x33c9a4: 0x8e670008  lw          $a3, 0x8($s3)
    ctx->pc = 0x33c9a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_33c9a8:
    // 0x33c9a8: 0xb226014b  sdl         $a2, 0x14B($s1)
    ctx->pc = 0x33c9a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 331); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_33c9ac:
    // 0x33c9ac: 0xb6260144  sdr         $a2, 0x144($s1)
    ctx->pc = 0x33c9acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 324); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_33c9b0:
    // 0x33c9b0: 0xae27014c  sw          $a3, 0x14C($s1)
    ctx->pc = 0x33c9b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 332), GPR_U32(ctx, 7));
label_33c9b4:
    // 0x33c9b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x33c9b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33c9b8:
    // 0x33c9b8: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x33c9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_33c9bc:
    // 0x33c9bc: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x33c9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
label_33c9c0:
    // 0x33c9c0: 0xae0003fc  sw          $zero, 0x3FC($s0)
    ctx->pc = 0x33c9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1020), GPR_U32(ctx, 0));
label_33c9c4:
    // 0x33c9c4: 0x8e260120  lw          $a2, 0x120($s1)
    ctx->pc = 0x33c9c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 288)));
label_33c9c8:
    // 0x33c9c8: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33c9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33c9cc:
    // 0x33c9cc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33c9ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33c9d0:
    // 0x33c9d0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33c9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33c9d4:
    // 0x33c9d4: 0x60f809  jalr        $v1
label_33c9d8:
    if (ctx->pc == 0x33C9D8u) {
        ctx->pc = 0x33C9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C9D4u;
        // 0x33c9d8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C9DCu;
        goto label_33c9dc;
    }
    ctx->pc = 0x33C9D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33C9DCu);
        ctx->pc = 0x33C9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C9D4u;
        // 0x33c9d8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C9D4u, 0x33C9DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C9DCu;
label_33c9dc:
    // 0x33c9dc: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x33c9dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33c9e0:
    // 0x33c9e0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33c9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33c9e4:
    // 0x33c9e4: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33c9e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33c9e8:
    // 0x33c9e8: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33c9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33c9ec:
    // 0x33c9ec: 0x60f809  jalr        $v1
label_33c9f0:
    if (ctx->pc == 0x33C9F0u) {
        ctx->pc = 0x33C9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C9ECu;
        // 0x33c9f0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C9F4u;
        goto label_33c9f4;
    }
    ctx->pc = 0x33C9ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33C9F4u);
        ctx->pc = 0x33C9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C9ECu;
        // 0x33c9f0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C9ECu, 0x33C9F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C9F4u;
label_33c9f4:
    // 0x33c9f4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x33c9f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33c9f8:
    // 0x33c9f8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x33c9f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33c9fc:
    // 0x33c9fc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x33c9fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33ca00:
    // 0x33ca00: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x33ca00u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33ca04:
    // 0x33ca04: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33ca04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_33ca08:
    // 0x33ca08: 0x3e00008  jr          $ra
label_33ca0c:
    if (ctx->pc == 0x33CA0Cu) {
        ctx->pc = 0x33CA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CA08u;
        // 0x33ca0c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CA10u;
        goto label_33ca10;
    }
    ctx->pc = 0x33CA08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33CA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CA08u;
        // 0x33ca0c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CA08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33CA10u;
label_33ca10:
    // 0x33ca10: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x33ca10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_33ca14:
    // 0x33ca14: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x33ca14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_33ca18:
    // 0x33ca18: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x33ca18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_33ca1c:
    // 0x33ca1c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x33ca1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_33ca20:
    // 0x33ca20: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x33ca20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_33ca24:
    // 0x33ca24: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x33ca24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33ca28:
    // 0x33ca28: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x33ca28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_33ca2c:
    // 0x33ca2c: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x33ca2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_33ca30:
    // 0x33ca30: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x33ca30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_33ca34:
    // 0x33ca34: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x33ca34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_33ca38:
    // 0x33ca38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33ca38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_33ca3c:
    // 0x33ca3c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x33ca3cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33ca40:
    // 0x33ca40: 0x8e860014  lw          $a2, 0x14($s4)
    ctx->pc = 0x33ca40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_33ca44:
    // 0x33ca44: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x33ca44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_33ca48:
    // 0x33ca48: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33ca48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33ca4c:
    // 0x33ca4c: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33ca4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33ca50:
    // 0x33ca50: 0x60f809  jalr        $v1
label_33ca54:
    if (ctx->pc == 0x33CA54u) {
        ctx->pc = 0x33CA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CA50u;
        // 0x33ca54: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CA58u;
        goto label_33ca58;
    }
    ctx->pc = 0x33CA50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33CA58u);
        ctx->pc = 0x33CA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CA50u;
        // 0x33ca54: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CA50u, 0x33CA58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33CA58u;
label_33ca58:
    // 0x33ca58: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x33ca58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_33ca5c:
    // 0x33ca5c: 0xc0ce8d8  jal         func_33A360
label_33ca60:
    if (ctx->pc == 0x33CA60u) {
        ctx->pc = 0x33CA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CA5Cu;
        // 0x33ca60: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CA64u;
        goto label_33ca64;
    }
    ctx->pc = 0x33CA5Cu;
    SET_GPR_U32(ctx, 31, 0x33CA64u);
    ctx->pc = 0x33CA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CA5Cu;
    // 0x33ca60: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A360u, 0x33CA5Cu, 0x33CA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33CA64u;
label_33ca64:
    // 0x33ca64: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x33ca64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_33ca68:
    // 0x33ca68: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x33ca68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_33ca6c:
    // 0x33ca6c: 0xc0ce8c8  jal         func_33A320
label_33ca70:
    if (ctx->pc == 0x33CA70u) {
        ctx->pc = 0x33CA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CA6Cu;
        // 0x33ca70: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CA74u;
        goto label_33ca74;
    }
    ctx->pc = 0x33CA6Cu;
    SET_GPR_U32(ctx, 31, 0x33CA74u);
    ctx->pc = 0x33CA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CA6Cu;
    // 0x33ca70: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A320u, 0x33CA6Cu, 0x33CA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33CA74u;
label_33ca74:
    // 0x33ca74: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x33ca74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_33ca78:
    // 0x33ca78: 0xc0ce8c8  jal         func_33A320
label_33ca7c:
    if (ctx->pc == 0x33CA7Cu) {
        ctx->pc = 0x33CA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CA78u;
        // 0x33ca7c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CA80u;
        goto label_33ca80;
    }
    ctx->pc = 0x33CA78u;
    SET_GPR_U32(ctx, 31, 0x33CA80u);
    ctx->pc = 0x33CA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CA78u;
    // 0x33ca7c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A320u, 0x33CA78u, 0x33CA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33CA80u;
label_33ca80:
    // 0x33ca80: 0x8a260003  lwl         $a2, 0x3($s1)
    ctx->pc = 0x33ca80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
label_33ca84:
    // 0x33ca84: 0x9a260000  lwr         $a2, 0x0($s1)
    ctx->pc = 0x33ca84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
label_33ca88:
    // 0x33ca88: 0xaba60003  swl         $a2, 0x3($sp)
    ctx->pc = 0x33ca88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33ca8c:
    // 0x33ca8c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33ca8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33ca90:
    // 0x33ca90: 0xbba60000  swr         $a2, 0x0($sp)
    ctx->pc = 0x33ca90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33ca94:
    // 0x33ca94: 0x268500e0  addiu       $a1, $s4, 0xE0
    ctx->pc = 0x33ca94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 224));
label_33ca98:
    // 0x33ca98: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x33ca98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33ca9c:
    // 0x33ca9c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33ca9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33caa0:
    // 0x33caa0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x33caa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33caa4:
    // 0x33caa4: 0xaca30018  sw          $v1, 0x18($a1)
    ctx->pc = 0x33caa4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 3));
label_33caa8:
    // 0x33caa8: 0xaca2001c  sw          $v0, 0x1C($a1)
    ctx->pc = 0x33caa8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 2));
label_33caac:
    // 0x33caac: 0xa4a00014  sh          $zero, 0x14($a1)
    ctx->pc = 0x33caacu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 20), (uint16_t)GPR_U32(ctx, 0));
label_33cab0:
    // 0x33cab0: 0xa4a00016  sh          $zero, 0x16($a1)
    ctx->pc = 0x33cab0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 22), (uint16_t)GPR_U32(ctx, 0));
label_33cab4:
    // 0x33cab4: 0xaca40020  sw          $a0, 0x20($a1)
    ctx->pc = 0x33cab4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 4));
label_33cab8:
    // 0x33cab8: 0xaca00008  sw          $zero, 0x8($a1)
    ctx->pc = 0x33cab8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 0));
label_33cabc:
    // 0x33cabc: 0x8ba20003  lwl         $v0, 0x3($sp)
    ctx->pc = 0x33cabcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_33cac0:
    // 0x33cac0: 0x9ba20000  lwr         $v0, 0x0($sp)
    ctx->pc = 0x33cac0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_33cac4:
    // 0x33cac4: 0xaa8200f7  swl         $v0, 0xF7($s4)
    ctx->pc = 0x33cac4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 247); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33cac8:
    // 0x33cac8: 0xba8200f4  swr         $v0, 0xF4($s4)
    ctx->pc = 0x33cac8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 244); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33cacc:
    // 0x33cacc: 0x6a080007  ldl         $t0, 0x7($s0)
    ctx->pc = 0x33caccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_33cad0:
    // 0x33cad0: 0x6e080000  ldr         $t0, 0x0($s0)
    ctx->pc = 0x33cad0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_33cad4:
    // 0x33cad4: 0x8e090008  lw          $t1, 0x8($s0)
    ctx->pc = 0x33cad4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_33cad8:
    // 0x33cad8: 0xb288010b  sdl         $t0, 0x10B($s4)
    ctx->pc = 0x33cad8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 267); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_33cadc:
    // 0x33cadc: 0xb6880104  sdr         $t0, 0x104($s4)
    ctx->pc = 0x33cadcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 260); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_33cae0:
    // 0x33cae0: 0xae89010c  sw          $t1, 0x10C($s4)
    ctx->pc = 0x33cae0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 268), GPR_U32(ctx, 9));
label_33cae4:
    // 0x33cae4: 0xacb20030  sw          $s2, 0x30($a1)
    ctx->pc = 0x33cae4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 48), GPR_U32(ctx, 18));
label_33cae8:
    // 0x33cae8: 0xaca00034  sw          $zero, 0x34($a1)
    ctx->pc = 0x33cae8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 0));
label_33caec:
    // 0x33caec: 0xaca00038  sw          $zero, 0x38($a1)
    ctx->pc = 0x33caecu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 56), GPR_U32(ctx, 0));
label_33caf0:
    // 0x33caf0: 0xaca0003c  sw          $zero, 0x3C($a1)
    ctx->pc = 0x33caf0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 60), GPR_U32(ctx, 0));
label_33caf4:
    // 0x33caf4: 0x16640002  bne         $s3, $a0, . + 4 + (0x2 << 2)
label_33caf8:
    if (ctx->pc == 0x33CAF8u) {
        ctx->pc = 0x33CAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CAF4u;
        // 0x33caf8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CAFCu;
        goto label_33cafc;
    }
    ctx->pc = 0x33CAF4u;
    {
        const bool branch_taken_0x33caf4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 4));
        ctx->pc = 0x33CAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CAF4u;
        // 0x33caf8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33caf4) {
            ctx->pc = 0x33CB00u;
            goto label_33cb00;
        }
    }
    ctx->pc = 0x33CAFCu;
label_33cafc:
    // 0x33cafc: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x33cafcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_33cb00:
    // 0x33cb00: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x33cb00u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
label_33cb04:
    // 0x33cb04: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x33cb04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33cb08:
    // 0x33cb08: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33cb08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33cb0c:
    // 0x33cb0c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33cb0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33cb10:
    // 0x33cb10: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33cb10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33cb14:
    // 0x33cb14: 0x60f809  jalr        $v1
label_33cb18:
    if (ctx->pc == 0x33CB18u) {
        ctx->pc = 0x33CB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CB14u;
        // 0x33cb18: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CB1Cu;
        goto label_33cb1c;
    }
    ctx->pc = 0x33CB14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33CB1Cu);
        ctx->pc = 0x33CB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CB14u;
        // 0x33cb18: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CB14u, 0x33CB1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33CB1Cu;
label_33cb1c:
    // 0x33cb1c: 0x8e850014  lw          $a1, 0x14($s4)
    ctx->pc = 0x33cb1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_33cb20:
    // 0x33cb20: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33cb20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33cb24:
    // 0x33cb24: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33cb24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33cb28:
    // 0x33cb28: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33cb28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33cb2c:
    // 0x33cb2c: 0x60f809  jalr        $v1
label_33cb30:
    if (ctx->pc == 0x33CB30u) {
        ctx->pc = 0x33CB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CB2Cu;
        // 0x33cb30: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CB34u;
        goto label_33cb34;
    }
    ctx->pc = 0x33CB2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33CB34u);
        ctx->pc = 0x33CB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CB2Cu;
        // 0x33cb30: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CB2Cu, 0x33CB34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33CB34u;
label_33cb34:
    // 0x33cb34: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x33cb34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_33cb38:
    // 0x33cb38: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x33cb38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33cb3c:
    // 0x33cb3c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x33cb3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33cb40:
    // 0x33cb40: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x33cb40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33cb44:
    // 0x33cb44: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x33cb44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33cb48:
    // 0x33cb48: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33cb48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_33cb4c:
    // 0x33cb4c: 0x3e00008  jr          $ra
label_33cb50:
    if (ctx->pc == 0x33CB50u) {
        ctx->pc = 0x33CB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CB4Cu;
        // 0x33cb50: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CB54u;
        goto label_33cb54;
    }
    ctx->pc = 0x33CB4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33CB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CB4Cu;
        // 0x33cb50: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CB4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33CB54u;
label_33cb54:
    // 0x33cb54: 0x0  nop
    ctx->pc = 0x33cb54u;
    // NOP
label_33cb58:
    // 0x33cb58: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x33cb58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_33cb5c:
    // 0x33cb5c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x33cb5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_33cb60:
    // 0x33cb60: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x33cb60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_33cb64:
    // 0x33cb64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33cb64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33cb68:
    // 0x33cb68: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x33cb68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_33cb6c:
    // 0x33cb6c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x33cb6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33cb70:
    // 0x33cb70: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33cb70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_33cb74:
    // 0x33cb74: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x33cb74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_33cb78:
    // 0x33cb78: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x33cb78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_33cb7c:
    // 0x33cb7c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x33cb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_33cb80:
    // 0x33cb80: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33cb80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33cb84:
    // 0x33cb84: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33cb84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33cb88:
    // 0x33cb88: 0x60f809  jalr        $v1
label_33cb8c:
    if (ctx->pc == 0x33CB8Cu) {
        ctx->pc = 0x33CB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CB88u;
        // 0x33cb8c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CB90u;
        goto label_33cb90;
    }
    ctx->pc = 0x33CB88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33CB90u);
        ctx->pc = 0x33CB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CB88u;
        // 0x33cb8c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CB88u, 0x33CB90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33CB90u;
label_33cb90:
    // 0x33cb90: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x33cb90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_33cb94:
    // 0x33cb94: 0xc0ce8d8  jal         func_33A360
label_33cb98:
    if (ctx->pc == 0x33CB98u) {
        ctx->pc = 0x33CB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CB94u;
        // 0x33cb98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CB9Cu;
        goto label_33cb9c;
    }
    ctx->pc = 0x33CB94u;
    SET_GPR_U32(ctx, 31, 0x33CB9Cu);
    ctx->pc = 0x33CB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CB94u;
    // 0x33cb98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A360u, 0x33CB94u, 0x33CB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33CB9Cu;
label_33cb9c:
    // 0x33cb9c: 0x8a250003  lwl         $a1, 0x3($s1)
    ctx->pc = 0x33cb9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
label_33cba0:
    // 0x33cba0: 0x9a250000  lwr         $a1, 0x0($s1)
    ctx->pc = 0x33cba0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
label_33cba4:
    // 0x33cba4: 0xaba50003  swl         $a1, 0x3($sp)
    ctx->pc = 0x33cba4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33cba8:
    // 0x33cba8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x33cba8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_33cbac:
    // 0x33cbac: 0xbba50000  swr         $a1, 0x0($sp)
    ctx->pc = 0x33cbacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33cbb0:
    // 0x33cbb0: 0x26020520  addiu       $v0, $s0, 0x520
    ctx->pc = 0x33cbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1312));
label_33cbb4:
    // 0x33cbb4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x33cbb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_33cbb8:
    // 0x33cbb8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x33cbb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33cbbc:
    // 0x33cbbc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x33cbbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33cbc0:
    // 0x33cbc0: 0xac440018  sw          $a0, 0x18($v0)
    ctx->pc = 0x33cbc0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 4));
label_33cbc4:
    // 0x33cbc4: 0xac43001c  sw          $v1, 0x1C($v0)
    ctx->pc = 0x33cbc4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 3));
label_33cbc8:
    // 0x33cbc8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33cbc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33cbcc:
    // 0x33cbcc: 0xac460020  sw          $a2, 0x20($v0)
    ctx->pc = 0x33cbccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 6));
label_33cbd0:
    // 0x33cbd0: 0xa4400014  sh          $zero, 0x14($v0)
    ctx->pc = 0x33cbd0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 20), (uint16_t)GPR_U32(ctx, 0));
label_33cbd4:
    // 0x33cbd4: 0xa4400016  sh          $zero, 0x16($v0)
    ctx->pc = 0x33cbd4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 0));
label_33cbd8:
    // 0x33cbd8: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x33cbd8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_33cbdc:
    // 0x33cbdc: 0x8ba30003  lwl         $v1, 0x3($sp)
    ctx->pc = 0x33cbdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
label_33cbe0:
    // 0x33cbe0: 0x9ba30000  lwr         $v1, 0x0($sp)
    ctx->pc = 0x33cbe0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
label_33cbe4:
    // 0x33cbe4: 0xaa030537  swl         $v1, 0x537($s0)
    ctx->pc = 0x33cbe4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 1335); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33cbe8:
    // 0x33cbe8: 0xba030534  swr         $v1, 0x534($s0)
    ctx->pc = 0x33cbe8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 1332); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33cbec:
    // 0x33cbec: 0x6a480007  ldl         $t0, 0x7($s2)
    ctx->pc = 0x33cbecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_33cbf0:
    // 0x33cbf0: 0x6e480000  ldr         $t0, 0x0($s2)
    ctx->pc = 0x33cbf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_33cbf4:
    // 0x33cbf4: 0x8e490008  lw          $t1, 0x8($s2)
    ctx->pc = 0x33cbf4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_33cbf8:
    // 0x33cbf8: 0xb208054b  sdl         $t0, 0x54B($s0)
    ctx->pc = 0x33cbf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 1355); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_33cbfc:
    // 0x33cbfc: 0xb6080544  sdr         $t0, 0x544($s0)
    ctx->pc = 0x33cbfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 1348); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_33cc00:
    // 0x33cc00: 0xae09054c  sw          $t1, 0x54C($s0)
    ctx->pc = 0x33cc00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1356), GPR_U32(ctx, 9));
label_33cc04:
    // 0x33cc04: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x33cc04u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
label_33cc08:
    // 0x33cc08: 0xac400034  sw          $zero, 0x34($v0)
    ctx->pc = 0x33cc08u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 0));
label_33cc0c:
    // 0x33cc0c: 0xac400038  sw          $zero, 0x38($v0)
    ctx->pc = 0x33cc0cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 0));
label_33cc10:
    // 0x33cc10: 0x8e060520  lw          $a2, 0x520($s0)
    ctx->pc = 0x33cc10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1312)));
label_33cc14:
    // 0x33cc14: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33cc14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33cc18:
    // 0x33cc18: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33cc18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33cc1c:
    // 0x33cc1c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33cc1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33cc20:
    // 0x33cc20: 0x60f809  jalr        $v1
label_33cc24:
    if (ctx->pc == 0x33CC24u) {
        ctx->pc = 0x33CC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CC20u;
        // 0x33cc24: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CC28u;
        goto label_33cc28;
    }
    ctx->pc = 0x33CC20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33CC28u);
        ctx->pc = 0x33CC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CC20u;
        // 0x33cc24: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CC20u, 0x33CC28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33CC28u;
label_33cc28:
    // 0x33cc28: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x33cc28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_33cc2c:
    // 0x33cc2c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33cc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33cc30:
    // 0x33cc30: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33cc30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33cc34:
    // 0x33cc34: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33cc34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33cc38:
    // 0x33cc38: 0x60f809  jalr        $v1
label_33cc3c:
    if (ctx->pc == 0x33CC3Cu) {
        ctx->pc = 0x33CC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CC38u;
        // 0x33cc3c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CC40u;
        goto label_33cc40;
    }
    ctx->pc = 0x33CC38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33CC40u);
        ctx->pc = 0x33CC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CC38u;
        // 0x33cc3c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CC38u, 0x33CC40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33CC40u;
label_33cc40:
    // 0x33cc40: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x33cc40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33cc44:
    // 0x33cc44: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x33cc44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33cc48:
    // 0x33cc48: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x33cc48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33cc4c:
    // 0x33cc4c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33cc4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_33cc50:
    // 0x33cc50: 0x3e00008  jr          $ra
label_33cc54:
    if (ctx->pc == 0x33CC54u) {
        ctx->pc = 0x33CC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CC50u;
        // 0x33cc54: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CC58u;
        goto label_33cc58;
    }
    ctx->pc = 0x33CC50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33CC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CC50u;
        // 0x33cc54: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CC50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33CC58u;
label_33cc58:
    // 0x33cc58: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x33cc58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_33cc5c:
    // 0x33cc5c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x33cc5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_33cc60:
    // 0x33cc60: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x33cc60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_33cc64:
    // 0x33cc64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33cc64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33cc68:
    // 0x33cc68: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x33cc68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_33cc6c:
    // 0x33cc6c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x33cc6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33cc70:
    // 0x33cc70: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x33cc70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_33cc74:
    // 0x33cc74: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x33cc74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_33cc78:
    // 0x33cc78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33cc78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_33cc7c:
    // 0x33cc7c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x33cc7cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_33cc80:
    // 0x33cc80: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x33cc80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_33cc84:
    // 0x33cc84: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x33cc84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_33cc88:
    // 0x33cc88: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33cc88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33cc8c:
    // 0x33cc8c: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33cc8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33cc90:
    // 0x33cc90: 0x60f809  jalr        $v1
label_33cc94:
    if (ctx->pc == 0x33CC94u) {
        ctx->pc = 0x33CC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CC90u;
        // 0x33cc94: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CC98u;
        goto label_33cc98;
    }
    ctx->pc = 0x33CC90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33CC98u);
        ctx->pc = 0x33CC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CC90u;
        // 0x33cc94: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CC90u, 0x33CC98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33CC98u;
label_33cc98:
    // 0x33cc98: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x33cc98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_33cc9c:
    // 0x33cc9c: 0xc0ce8d8  jal         func_33A360
label_33cca0:
    if (ctx->pc == 0x33CCA0u) {
        ctx->pc = 0x33CCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CC9Cu;
        // 0x33cca0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CCA4u;
        goto label_33cca4;
    }
    ctx->pc = 0x33CC9Cu;
    SET_GPR_U32(ctx, 31, 0x33CCA4u);
    ctx->pc = 0x33CCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CC9Cu;
    // 0x33cca0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A360u, 0x33CC9Cu, 0x33CCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33CCA4u;
label_33cca4:
    // 0x33cca4: 0x8a250003  lwl         $a1, 0x3($s1)
    ctx->pc = 0x33cca4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
label_33cca8:
    // 0x33cca8: 0x9a250000  lwr         $a1, 0x0($s1)
    ctx->pc = 0x33cca8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
label_33ccac:
    // 0x33ccac: 0xaba50003  swl         $a1, 0x3($sp)
    ctx->pc = 0x33ccacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33ccb0:
    // 0x33ccb0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x33ccb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_33ccb4:
    // 0x33ccb4: 0xbba50000  swr         $a1, 0x0($sp)
    ctx->pc = 0x33ccb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33ccb8:
    // 0x33ccb8: 0x2602055c  addiu       $v0, $s0, 0x55C
    ctx->pc = 0x33ccb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1372));
label_33ccbc:
    // 0x33ccbc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x33ccbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_33ccc0:
    // 0x33ccc0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x33ccc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33ccc4:
    // 0x33ccc4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x33ccc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33ccc8:
    // 0x33ccc8: 0xac440018  sw          $a0, 0x18($v0)
    ctx->pc = 0x33ccc8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 4));
label_33cccc:
    // 0x33cccc: 0xac43001c  sw          $v1, 0x1C($v0)
    ctx->pc = 0x33ccccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 3));
label_33ccd0:
    // 0x33ccd0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33ccd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33ccd4:
    // 0x33ccd4: 0xac460020  sw          $a2, 0x20($v0)
    ctx->pc = 0x33ccd4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 6));
label_33ccd8:
    // 0x33ccd8: 0xa4400014  sh          $zero, 0x14($v0)
    ctx->pc = 0x33ccd8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 20), (uint16_t)GPR_U32(ctx, 0));
label_33ccdc:
    // 0x33ccdc: 0xa4400016  sh          $zero, 0x16($v0)
    ctx->pc = 0x33ccdcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 0));
label_33cce0:
    // 0x33cce0: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x33cce0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_33cce4:
    // 0x33cce4: 0x8ba30003  lwl         $v1, 0x3($sp)
    ctx->pc = 0x33cce4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
label_33cce8:
    // 0x33cce8: 0x9ba30000  lwr         $v1, 0x0($sp)
    ctx->pc = 0x33cce8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
label_33ccec:
    // 0x33ccec: 0xaa030573  swl         $v1, 0x573($s0)
    ctx->pc = 0x33ccecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 1395); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33ccf0:
    // 0x33ccf0: 0xba030570  swr         $v1, 0x570($s0)
    ctx->pc = 0x33ccf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 1392); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33ccf4:
    // 0x33ccf4: 0x6a480007  ldl         $t0, 0x7($s2)
    ctx->pc = 0x33ccf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_33ccf8:
    // 0x33ccf8: 0x6e480000  ldr         $t0, 0x0($s2)
    ctx->pc = 0x33ccf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_33ccfc:
    // 0x33ccfc: 0x8e490008  lw          $t1, 0x8($s2)
    ctx->pc = 0x33ccfcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_33cd00:
    // 0x33cd00: 0xb2080587  sdl         $t0, 0x587($s0)
    ctx->pc = 0x33cd00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 1415); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_33cd04:
    // 0x33cd04: 0xb6080580  sdr         $t0, 0x580($s0)
    ctx->pc = 0x33cd04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 1408); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_33cd08:
    // 0x33cd08: 0xae090588  sw          $t1, 0x588($s0)
    ctx->pc = 0x33cd08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1416), GPR_U32(ctx, 9));
label_33cd0c:
    // 0x33cd0c: 0xac530030  sw          $s3, 0x30($v0)
    ctx->pc = 0x33cd0cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 19));
label_33cd10:
    // 0x33cd10: 0xac400034  sw          $zero, 0x34($v0)
    ctx->pc = 0x33cd10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 0));
label_33cd14:
    // 0x33cd14: 0xac400038  sw          $zero, 0x38($v0)
    ctx->pc = 0x33cd14u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 0));
label_33cd18:
    // 0x33cd18: 0xac40003c  sw          $zero, 0x3C($v0)
    ctx->pc = 0x33cd18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 0));
label_33cd1c:
    // 0x33cd1c: 0xac400040  sw          $zero, 0x40($v0)
    ctx->pc = 0x33cd1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 0));
label_33cd20:
    // 0x33cd20: 0x8e06055c  lw          $a2, 0x55C($s0)
    ctx->pc = 0x33cd20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1372)));
label_33cd24:
    // 0x33cd24: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33cd24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33cd28:
    // 0x33cd28: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33cd28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33cd2c:
    // 0x33cd2c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33cd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33cd30:
    // 0x33cd30: 0x60f809  jalr        $v1
label_33cd34:
    if (ctx->pc == 0x33CD34u) {
        ctx->pc = 0x33CD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CD30u;
        // 0x33cd34: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CD38u;
        goto label_33cd38;
    }
    ctx->pc = 0x33CD30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33CD38u);
        ctx->pc = 0x33CD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CD30u;
        // 0x33cd34: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CD30u, 0x33CD38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33CD38u;
label_33cd38:
    // 0x33cd38: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x33cd38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_33cd3c:
    // 0x33cd3c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33cd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33cd40:
    // 0x33cd40: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33cd40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33cd44:
    // 0x33cd44: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33cd44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33cd48:
    // 0x33cd48: 0x60f809  jalr        $v1
label_33cd4c:
    if (ctx->pc == 0x33CD4Cu) {
        ctx->pc = 0x33CD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CD48u;
        // 0x33cd4c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CD50u;
        goto label_33cd50;
    }
    ctx->pc = 0x33CD48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33CD50u);
        ctx->pc = 0x33CD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CD48u;
        // 0x33cd4c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CD48u, 0x33CD50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33CD50u;
label_33cd50:
    // 0x33cd50: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x33cd50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33cd54:
    // 0x33cd54: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x33cd54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33cd58:
    // 0x33cd58: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x33cd58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33cd5c:
    // 0x33cd5c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x33cd5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33cd60:
    // 0x33cd60: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33cd60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_33cd64:
    // 0x33cd64: 0x3e00008  jr          $ra
label_33cd68:
    if (ctx->pc == 0x33CD68u) {
        ctx->pc = 0x33CD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CD64u;
        // 0x33cd68: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CD6Cu;
        goto label_33cd6c;
    }
    ctx->pc = 0x33CD64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33CD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CD64u;
        // 0x33cd68: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CD64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33CD6Cu;
label_33cd6c:
    // 0x33cd6c: 0x0  nop
    ctx->pc = 0x33cd6cu;
    // NOP
label_33cd70:
    // 0x33cd70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x33cd70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_33cd74:
    // 0x33cd74: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x33cd74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_33cd78:
    // 0x33cd78: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x33cd78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_33cd7c:
    // 0x33cd7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33cd7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33cd80:
    // 0x33cd80: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33cd80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_33cd84:
    // 0x33cd84: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x33cd84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33cd88:
    // 0x33cd88: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x33cd88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_33cd8c:
    // 0x33cd8c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33cd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33cd90:
    // 0x33cd90: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33cd90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33cd94:
    // 0x33cd94: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33cd94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33cd98:
    // 0x33cd98: 0x60f809  jalr        $v1
label_33cd9c:
    if (ctx->pc == 0x33CD9Cu) {
        ctx->pc = 0x33CD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CD98u;
        // 0x33cd9c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CDA0u;
        goto label_33cda0;
    }
    ctx->pc = 0x33CD98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33CDA0u);
        ctx->pc = 0x33CD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CD98u;
        // 0x33cd9c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CD98u, 0x33CDA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33CDA0u;
label_33cda0:
    // 0x33cda0: 0x8a270003  lwl         $a3, 0x3($s1)
    ctx->pc = 0x33cda0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
label_33cda4:
    // 0x33cda4: 0x9a270000  lwr         $a3, 0x0($s1)
    ctx->pc = 0x33cda4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
label_33cda8:
    // 0x33cda8: 0xaba70003  swl         $a3, 0x3($sp)
    ctx->pc = 0x33cda8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33cdac:
    // 0x33cdac: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x33cdacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_33cdb0:
    // 0x33cdb0: 0xbba70000  swr         $a3, 0x0($sp)
    ctx->pc = 0x33cdb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33cdb4:
    // 0x33cdb4: 0x260206a8  addiu       $v0, $s0, 0x6A8
    ctx->pc = 0x33cdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1704));
label_33cdb8:
    // 0x33cdb8: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x33cdb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_33cdbc:
    // 0x33cdbc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x33cdbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33cdc0:
    // 0x33cdc0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x33cdc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33cdc4:
    // 0x33cdc4: 0xac44001c  sw          $a0, 0x1C($v0)
    ctx->pc = 0x33cdc4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 4));
label_33cdc8:
    // 0x33cdc8: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x33cdc8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
label_33cdcc:
    // 0x33cdcc: 0x2407000e  addiu       $a3, $zero, 0xE
    ctx->pc = 0x33cdccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_33cdd0:
    // 0x33cdd0: 0xac460020  sw          $a2, 0x20($v0)
    ctx->pc = 0x33cdd0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 6));
label_33cdd4:
    // 0x33cdd4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33cdd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33cdd8:
    // 0x33cdd8: 0xa4400014  sh          $zero, 0x14($v0)
    ctx->pc = 0x33cdd8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 20), (uint16_t)GPR_U32(ctx, 0));
label_33cddc:
    // 0x33cddc: 0xa4400016  sh          $zero, 0x16($v0)
    ctx->pc = 0x33cddcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 0));
label_33cde0:
    // 0x33cde0: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x33cde0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_33cde4:
    // 0x33cde4: 0x8ba30003  lwl         $v1, 0x3($sp)
    ctx->pc = 0x33cde4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
label_33cde8:
    // 0x33cde8: 0x9ba30000  lwr         $v1, 0x0($sp)
    ctx->pc = 0x33cde8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
label_33cdec:
    // 0x33cdec: 0xaa0306bf  swl         $v1, 0x6BF($s0)
    ctx->pc = 0x33cdecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 1727); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33cdf0:
    // 0x33cdf0: 0xba0306bc  swr         $v1, 0x6BC($s0)
    ctx->pc = 0x33cdf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 1724); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33cdf4:
    // 0x33cdf4: 0xac470024  sw          $a3, 0x24($v0)
    ctx->pc = 0x33cdf4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 7));
label_33cdf8:
    // 0x33cdf8: 0xac400028  sw          $zero, 0x28($v0)
    ctx->pc = 0x33cdf8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 0));
label_33cdfc:
    // 0x33cdfc: 0xac40002c  sw          $zero, 0x2C($v0)
    ctx->pc = 0x33cdfcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 0));
label_33ce00:
    // 0x33ce00: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x33ce00u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
label_33ce04:
    // 0x33ce04: 0xac400034  sw          $zero, 0x34($v0)
    ctx->pc = 0x33ce04u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 0));
label_33ce08:
    // 0x33ce08: 0xac400038  sw          $zero, 0x38($v0)
    ctx->pc = 0x33ce08u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 0));
label_33ce0c:
    // 0x33ce0c: 0x8e0606a8  lw          $a2, 0x6A8($s0)
    ctx->pc = 0x33ce0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1704)));
label_33ce10:
    // 0x33ce10: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33ce10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33ce14:
    // 0x33ce14: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33ce14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33ce18:
    // 0x33ce18: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33ce18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33ce1c:
    // 0x33ce1c: 0x60f809  jalr        $v1
label_33ce20:
    if (ctx->pc == 0x33CE20u) {
        ctx->pc = 0x33CE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CE1Cu;
        // 0x33ce20: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CE24u;
        goto label_33ce24;
    }
    ctx->pc = 0x33CE1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33CE24u);
        ctx->pc = 0x33CE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CE1Cu;
        // 0x33ce20: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CE1Cu, 0x33CE24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33CE24u;
label_33ce24:
    // 0x33ce24: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x33ce24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_33ce28:
    // 0x33ce28: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33ce28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33ce2c:
    // 0x33ce2c: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33ce2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33ce30:
    // 0x33ce30: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33ce30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33ce34:
    // 0x33ce34: 0x60f809  jalr        $v1
label_33ce38:
    if (ctx->pc == 0x33CE38u) {
        ctx->pc = 0x33CE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CE34u;
        // 0x33ce38: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CE3Cu;
        goto label_33ce3c;
    }
    ctx->pc = 0x33CE34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33CE3Cu);
        ctx->pc = 0x33CE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CE34u;
        // 0x33ce38: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CE34u, 0x33CE3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33CE3Cu;
label_33ce3c:
    // 0x33ce3c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x33ce3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33ce40:
    // 0x33ce40: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x33ce40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33ce44:
    // 0x33ce44: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33ce44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_33ce48:
    // 0x33ce48: 0x3e00008  jr          $ra
label_33ce4c:
    if (ctx->pc == 0x33CE4Cu) {
        ctx->pc = 0x33CE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CE48u;
        // 0x33ce4c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CE50u;
        goto label_33ce50;
    }
    ctx->pc = 0x33CE48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33CE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CE48u;
        // 0x33ce4c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CE48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33CE50u;
label_33ce50:
    // 0x33ce50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x33ce50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_33ce54:
    // 0x33ce54: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x33ce54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_33ce58:
    // 0x33ce58: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x33ce58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_33ce5c:
    // 0x33ce5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33ce5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33ce60:
    // 0x33ce60: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33ce60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_33ce64:
    // 0x33ce64: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x33ce64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33ce68:
    // 0x33ce68: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x33ce68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_33ce6c:
    // 0x33ce6c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33ce6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33ce70:
    // 0x33ce70: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33ce70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33ce74:
    // 0x33ce74: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33ce74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33ce78:
    // 0x33ce78: 0x60f809  jalr        $v1
label_33ce7c:
    if (ctx->pc == 0x33CE7Cu) {
        ctx->pc = 0x33CE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CE78u;
        // 0x33ce7c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CE80u;
        goto label_33ce80;
    }
    ctx->pc = 0x33CE78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33CE80u);
        ctx->pc = 0x33CE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CE78u;
        // 0x33ce7c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CE78u, 0x33CE80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33CE80u;
label_33ce80:
    // 0x33ce80: 0x8a270003  lwl         $a3, 0x3($s1)
    ctx->pc = 0x33ce80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
label_33ce84:
    // 0x33ce84: 0x9a270000  lwr         $a3, 0x0($s1)
    ctx->pc = 0x33ce84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
label_33ce88:
    // 0x33ce88: 0xaba70003  swl         $a3, 0x3($sp)
    ctx->pc = 0x33ce88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33ce8c:
    // 0x33ce8c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x33ce8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_33ce90:
    // 0x33ce90: 0xbba70000  swr         $a3, 0x0($sp)
    ctx->pc = 0x33ce90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33ce94:
    // 0x33ce94: 0x260206a8  addiu       $v0, $s0, 0x6A8
    ctx->pc = 0x33ce94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1704));
label_33ce98:
    // 0x33ce98: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x33ce98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_33ce9c:
    // 0x33ce9c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x33ce9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33cea0:
    // 0x33cea0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x33cea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33cea4:
    // 0x33cea4: 0xac44001c  sw          $a0, 0x1C($v0)
    ctx->pc = 0x33cea4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 4));
label_33cea8:
    // 0x33cea8: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x33cea8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
label_33ceac:
    // 0x33ceac: 0x2407000f  addiu       $a3, $zero, 0xF
    ctx->pc = 0x33ceacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_33ceb0:
    // 0x33ceb0: 0xac460020  sw          $a2, 0x20($v0)
    ctx->pc = 0x33ceb0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 6));
label_33ceb4:
    // 0x33ceb4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33ceb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33ceb8:
    // 0x33ceb8: 0xa4400014  sh          $zero, 0x14($v0)
    ctx->pc = 0x33ceb8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 20), (uint16_t)GPR_U32(ctx, 0));
label_33cebc:
    // 0x33cebc: 0xa4400016  sh          $zero, 0x16($v0)
    ctx->pc = 0x33cebcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 0));
label_33cec0:
    // 0x33cec0: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x33cec0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_33cec4:
    // 0x33cec4: 0x8ba30003  lwl         $v1, 0x3($sp)
    ctx->pc = 0x33cec4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
label_33cec8:
    // 0x33cec8: 0x9ba30000  lwr         $v1, 0x0($sp)
    ctx->pc = 0x33cec8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
label_33cecc:
    // 0x33cecc: 0xaa0306bf  swl         $v1, 0x6BF($s0)
    ctx->pc = 0x33ceccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 1727); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33ced0:
    // 0x33ced0: 0xba0306bc  swr         $v1, 0x6BC($s0)
    ctx->pc = 0x33ced0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 1724); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33ced4:
    // 0x33ced4: 0xac470024  sw          $a3, 0x24($v0)
    ctx->pc = 0x33ced4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 7));
label_33ced8:
    // 0x33ced8: 0xac400028  sw          $zero, 0x28($v0)
    ctx->pc = 0x33ced8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 0));
label_33cedc:
    // 0x33cedc: 0xac40002c  sw          $zero, 0x2C($v0)
    ctx->pc = 0x33cedcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 0));
label_33cee0:
    // 0x33cee0: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x33cee0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
label_33cee4:
    // 0x33cee4: 0xac400034  sw          $zero, 0x34($v0)
    ctx->pc = 0x33cee4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 0));
label_33cee8:
    // 0x33cee8: 0xac400038  sw          $zero, 0x38($v0)
    ctx->pc = 0x33cee8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 0));
label_33ceec:
    // 0x33ceec: 0x8e0606a8  lw          $a2, 0x6A8($s0)
    ctx->pc = 0x33ceecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1704)));
label_33cef0:
    // 0x33cef0: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33cef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33cef4:
    // 0x33cef4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33cef4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33cef8:
    // 0x33cef8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33cef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33cefc:
    // 0x33cefc: 0x60f809  jalr        $v1
label_33cf00:
    if (ctx->pc == 0x33CF00u) {
        ctx->pc = 0x33CF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CEFCu;
        // 0x33cf00: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CF04u;
        goto label_33cf04;
    }
    ctx->pc = 0x33CEFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33CF04u);
        ctx->pc = 0x33CF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CEFCu;
        // 0x33cf00: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CEFCu, 0x33CF04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33CF04u;
label_33cf04:
    // 0x33cf04: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x33cf04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_33cf08:
    // 0x33cf08: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33cf08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33cf0c:
    // 0x33cf0c: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33cf0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33cf10:
    // 0x33cf10: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33cf10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33cf14:
    // 0x33cf14: 0x60f809  jalr        $v1
label_33cf18:
    if (ctx->pc == 0x33CF18u) {
        ctx->pc = 0x33CF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CF14u;
        // 0x33cf18: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CF1Cu;
        goto label_33cf1c;
    }
    ctx->pc = 0x33CF14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33CF1Cu);
        ctx->pc = 0x33CF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CF14u;
        // 0x33cf18: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CF14u, 0x33CF1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33CF1Cu;
label_33cf1c:
    // 0x33cf1c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x33cf1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33cf20:
    // 0x33cf20: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x33cf20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33cf24:
    // 0x33cf24: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33cf24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_33cf28:
    // 0x33cf28: 0x3e00008  jr          $ra
label_33cf2c:
    if (ctx->pc == 0x33CF2Cu) {
        ctx->pc = 0x33CF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CF28u;
        // 0x33cf2c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CF30u;
        goto label_33cf30;
    }
    ctx->pc = 0x33CF28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33CF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CF28u;
        // 0x33cf2c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CF28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33CF30u;
label_33cf30:
    // 0x33cf30: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x33cf30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_33cf34:
    // 0x33cf34: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x33cf34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_33cf38:
    // 0x33cf38: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x33cf38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_33cf3c:
    // 0x33cf3c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x33cf3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_33cf40:
    // 0x33cf40: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x33cf40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33cf44:
    // 0x33cf44: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x33cf44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_33cf48:
    // 0x33cf48: 0x263008bc  addiu       $s0, $s1, 0x8BC
    ctx->pc = 0x33cf48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 2236));
label_33cf4c:
    // 0x33cf4c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x33cf4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_33cf50:
    // 0x33cf50: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x33cf50u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33cf54:
    // 0x33cf54: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x33cf54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_33cf58:
    // 0x33cf58: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x33cf58u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_33cf5c:
    // 0x33cf5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33cf5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33cf60:
    // 0x33cf60: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x33cf60u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_33cf64:
    // 0x33cf64: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x33cf64u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33cf68:
    // 0x33cf68: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x33cf68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33cf6c:
    // 0x33cf6c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33cf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33cf70:
    // 0x33cf70: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33cf70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33cf74:
    // 0x33cf74: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33cf74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33cf78:
    // 0x33cf78: 0x60f809  jalr        $v1
label_33cf7c:
    if (ctx->pc == 0x33CF7Cu) {
        ctx->pc = 0x33CF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CF78u;
        // 0x33cf7c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CF80u;
        goto label_33cf80;
    }
    ctx->pc = 0x33CF78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33CF80u);
        ctx->pc = 0x33CF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CF78u;
        // 0x33cf7c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CF78u, 0x33CF80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33CF80u;
label_33cf80:
    // 0x33cf80: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33cf80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33cf84:
    // 0x33cf84: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x33cf84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33cf88:
    // 0x33cf88: 0xae120020  sw          $s2, 0x20($s0)
    ctx->pc = 0x33cf88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 18));
label_33cf8c:
    // 0x33cf8c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33cf8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33cf90:
    // 0x33cf90: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x33cf90u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
label_33cf94:
    // 0x33cf94: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x33cf94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_33cf98:
    // 0x33cf98: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x33cf98u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
label_33cf9c:
    // 0x33cf9c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x33cf9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_33cfa0:
    // 0x33cfa0: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x33cfa0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_33cfa4:
    // 0x33cfa4: 0xc0cf69c  jal         func_33DA70
label_33cfa8:
    if (ctx->pc == 0x33CFA8u) {
        ctx->pc = 0x33CFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CFA4u;
        // 0x33cfa8: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CFACu;
        goto label_33cfac;
    }
    ctx->pc = 0x33CFA4u;
    SET_GPR_U32(ctx, 31, 0x33CFACu);
    ctx->pc = 0x33CFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CFA4u;
    // 0x33cfa8: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33DA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33DA70u, 0x33CFA4u, 0x33CFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33CFACu;
label_33cfac:
    // 0x33cfac: 0xae140028  sw          $s4, 0x28($s0)
    ctx->pc = 0x33cfacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 20));
label_33cfb0:
    // 0x33cfb0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x33cfb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33cfb4:
    // 0x33cfb4: 0xae15002c  sw          $s5, 0x2C($s0)
    ctx->pc = 0x33cfb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 21));
label_33cfb8:
    // 0x33cfb8: 0xae120020  sw          $s2, 0x20($s0)
    ctx->pc = 0x33cfb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 18));
label_33cfbc:
    // 0x33cfbc: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x33cfbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
label_33cfc0:
    // 0x33cfc0: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x33cfc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_33cfc4:
    // 0x33cfc4: 0x8e2608bc  lw          $a2, 0x8BC($s1)
    ctx->pc = 0x33cfc4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2236)));
label_33cfc8:
    // 0x33cfc8: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33cfc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33cfcc:
    // 0x33cfcc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33cfccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33cfd0:
    // 0x33cfd0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33cfd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33cfd4:
    // 0x33cfd4: 0x60f809  jalr        $v1
label_33cfd8:
    if (ctx->pc == 0x33CFD8u) {
        ctx->pc = 0x33CFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CFD4u;
        // 0x33cfd8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CFDCu;
        goto label_33cfdc;
    }
    ctx->pc = 0x33CFD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33CFDCu);
        ctx->pc = 0x33CFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CFD4u;
        // 0x33cfd8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CFD4u, 0x33CFDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33CFDCu;
label_33cfdc:
    // 0x33cfdc: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x33cfdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33cfe0:
    // 0x33cfe0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33cfe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33cfe4:
    // 0x33cfe4: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33cfe4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33cfe8:
    // 0x33cfe8: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33cfe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33cfec:
    // 0x33cfec: 0x60f809  jalr        $v1
label_33cff0:
    if (ctx->pc == 0x33CFF0u) {
        ctx->pc = 0x33CFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CFECu;
        // 0x33cff0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33CFF4u;
        goto label_33cff4;
    }
    ctx->pc = 0x33CFECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33CFF4u);
        ctx->pc = 0x33CFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CFECu;
        // 0x33cff0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CFECu, 0x33CFF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33CFF4u;
label_33cff4:
    // 0x33cff4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x33cff4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_33cff8:
    // 0x33cff8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x33cff8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33cffc:
    // 0x33cffc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x33cffcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33d000:
    // 0x33d000: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x33d000u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33d004:
    // 0x33d004: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x33d004u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33d008:
    // 0x33d008: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x33d008u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33d00c:
    // 0x33d00c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33d00cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33d010:
    // 0x33d010: 0x3e00008  jr          $ra
label_33d014:
    if (ctx->pc == 0x33D014u) {
        ctx->pc = 0x33D014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D010u;
        // 0x33d014: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D018u;
        goto label_33d018;
    }
    ctx->pc = 0x33D010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33D014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D010u;
        // 0x33d014: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33D018u;
label_33d018:
    // 0x33d018: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x33d018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_33d01c:
    // 0x33d01c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x33d01cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_33d020:
    // 0x33d020: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x33d020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_33d024:
    // 0x33d024: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x33d024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_33d028:
    // 0x33d028: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x33d028u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33d02c:
    // 0x33d02c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x33d02cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_33d030:
    // 0x33d030: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x33d030u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33d034:
    // 0x33d034: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x33d034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_33d038:
    // 0x33d038: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x33d038u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_33d03c:
    // 0x33d03c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33d03cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33d040:
    // 0x33d040: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x33d040u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_33d044:
    // 0x33d044: 0x263008f0  addiu       $s0, $s1, 0x8F0
    ctx->pc = 0x33d044u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 2288));
label_33d048:
    // 0x33d048: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x33d048u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33d04c:
    // 0x33d04c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33d04cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33d050:
    // 0x33d050: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33d050u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33d054:
    // 0x33d054: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33d054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33d058:
    // 0x33d058: 0x60f809  jalr        $v1
label_33d05c:
    if (ctx->pc == 0x33D05Cu) {
        ctx->pc = 0x33D05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D058u;
        // 0x33d05c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D060u;
        goto label_33d060;
    }
    ctx->pc = 0x33D058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D060u);
        ctx->pc = 0x33D05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D058u;
        // 0x33d05c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D058u, 0x33D060u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D060u;
label_33d060:
    // 0x33d060: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33d060u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33d064:
    // 0x33d064: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x33d064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33d068:
    // 0x33d068: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x33d068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33d06c:
    // 0x33d06c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33d06cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33d070:
    // 0x33d070: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x33d070u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
label_33d074:
    // 0x33d074: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x33d074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_33d078:
    // 0x33d078: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x33d078u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
label_33d07c:
    // 0x33d07c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x33d07cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_33d080:
    // 0x33d080: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x33d080u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_33d084:
    // 0x33d084: 0xae050020  sw          $a1, 0x20($s0)
    ctx->pc = 0x33d084u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 5));
label_33d088:
    // 0x33d088: 0xc0cf69c  jal         func_33DA70
label_33d08c:
    if (ctx->pc == 0x33D08Cu) {
        ctx->pc = 0x33D08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D088u;
        // 0x33d08c: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D090u;
        goto label_33d090;
    }
    ctx->pc = 0x33D088u;
    SET_GPR_U32(ctx, 31, 0x33D090u);
    ctx->pc = 0x33D08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D088u;
    // 0x33d08c: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33DA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33DA70u, 0x33D088u, 0x33D090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D090u;
label_33d090:
    // 0x33d090: 0xae130028  sw          $s3, 0x28($s0)
    ctx->pc = 0x33d090u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 19));
label_33d094:
    // 0x33d094: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x33d094u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33d098:
    // 0x33d098: 0xae14002c  sw          $s4, 0x2C($s0)
    ctx->pc = 0x33d098u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 20));
label_33d09c:
    // 0x33d09c: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x33d09cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
label_33d0a0:
    // 0x33d0a0: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x33d0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_33d0a4:
    // 0x33d0a4: 0x8e2608f0  lw          $a2, 0x8F0($s1)
    ctx->pc = 0x33d0a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2288)));
label_33d0a8:
    // 0x33d0a8: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33d0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33d0ac:
    // 0x33d0ac: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33d0acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33d0b0:
    // 0x33d0b0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33d0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33d0b4:
    // 0x33d0b4: 0x60f809  jalr        $v1
label_33d0b8:
    if (ctx->pc == 0x33D0B8u) {
        ctx->pc = 0x33D0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D0B4u;
        // 0x33d0b8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D0BCu;
        goto label_33d0bc;
    }
    ctx->pc = 0x33D0B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D0BCu);
        ctx->pc = 0x33D0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D0B4u;
        // 0x33d0b8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D0B4u, 0x33D0BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D0BCu;
label_33d0bc:
    // 0x33d0bc: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x33d0bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33d0c0:
    // 0x33d0c0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33d0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33d0c4:
    // 0x33d0c4: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33d0c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33d0c8:
    // 0x33d0c8: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33d0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33d0cc:
    // 0x33d0cc: 0x60f809  jalr        $v1
label_33d0d0:
    if (ctx->pc == 0x33D0D0u) {
        ctx->pc = 0x33D0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D0CCu;
        // 0x33d0d0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D0D4u;
        goto label_33d0d4;
    }
    ctx->pc = 0x33D0CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D0D4u);
        ctx->pc = 0x33D0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D0CCu;
        // 0x33d0d0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D0CCu, 0x33D0D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D0D4u;
label_33d0d4:
    // 0x33d0d4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x33d0d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33d0d8:
    // 0x33d0d8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x33d0d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33d0dc:
    // 0x33d0dc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x33d0dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33d0e0:
    // 0x33d0e0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x33d0e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33d0e4:
    // 0x33d0e4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x33d0e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33d0e8:
    // 0x33d0e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33d0e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33d0ec:
    // 0x33d0ec: 0x3e00008  jr          $ra
label_33d0f0:
    if (ctx->pc == 0x33D0F0u) {
        ctx->pc = 0x33D0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D0ECu;
        // 0x33d0f0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D0F4u;
        goto label_33d0f4;
    }
    ctx->pc = 0x33D0ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33D0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D0ECu;
        // 0x33d0f0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D0ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33D0F4u;
label_33d0f4:
    // 0x33d0f4: 0x0  nop
    ctx->pc = 0x33d0f4u;
    // NOP
label_33d0f8:
    // 0x33d0f8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x33d0f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_33d0fc:
    // 0x33d0fc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x33d0fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_33d100:
    // 0x33d100: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x33d100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_33d104:
    // 0x33d104: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x33d104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_33d108:
    // 0x33d108: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x33d108u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33d10c:
    // 0x33d10c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x33d10cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_33d110:
    // 0x33d110: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x33d110u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33d114:
    // 0x33d114: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x33d114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_33d118:
    // 0x33d118: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x33d118u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_33d11c:
    // 0x33d11c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33d11cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33d120:
    // 0x33d120: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x33d120u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_33d124:
    // 0x33d124: 0x2630088c  addiu       $s0, $s1, 0x88C
    ctx->pc = 0x33d124u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 2188));
label_33d128:
    // 0x33d128: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x33d128u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33d12c:
    // 0x33d12c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33d12cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33d130:
    // 0x33d130: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33d130u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33d134:
    // 0x33d134: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33d134u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33d138:
    // 0x33d138: 0x60f809  jalr        $v1
label_33d13c:
    if (ctx->pc == 0x33D13Cu) {
        ctx->pc = 0x33D13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D138u;
        // 0x33d13c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D140u;
        goto label_33d140;
    }
    ctx->pc = 0x33D138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D140u);
        ctx->pc = 0x33D13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D138u;
        // 0x33d13c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D138u, 0x33D140u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D140u;
label_33d140:
    // 0x33d140: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33d140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33d144:
    // 0x33d144: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x33d144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33d148:
    // 0x33d148: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x33d148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33d14c:
    // 0x33d14c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33d14cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33d150:
    // 0x33d150: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x33d150u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
label_33d154:
    // 0x33d154: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x33d154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_33d158:
    // 0x33d158: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x33d158u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
label_33d15c:
    // 0x33d15c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x33d15cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_33d160:
    // 0x33d160: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x33d160u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_33d164:
    // 0x33d164: 0xae050020  sw          $a1, 0x20($s0)
    ctx->pc = 0x33d164u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 5));
label_33d168:
    // 0x33d168: 0xc0cf69c  jal         func_33DA70
label_33d16c:
    if (ctx->pc == 0x33D16Cu) {
        ctx->pc = 0x33D16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D168u;
        // 0x33d16c: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D170u;
        goto label_33d170;
    }
    ctx->pc = 0x33D168u;
    SET_GPR_U32(ctx, 31, 0x33D170u);
    ctx->pc = 0x33D16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D168u;
    // 0x33d16c: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33DA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33DA70u, 0x33D168u, 0x33D170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D170u;
label_33d170:
    // 0x33d170: 0xae130028  sw          $s3, 0x28($s0)
    ctx->pc = 0x33d170u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 19));
label_33d174:
    // 0x33d174: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x33d174u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33d178:
    // 0x33d178: 0xae14002c  sw          $s4, 0x2C($s0)
    ctx->pc = 0x33d178u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 20));
label_33d17c:
    // 0x33d17c: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x33d17cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
label_33d180:
    // 0x33d180: 0x8e26088c  lw          $a2, 0x88C($s1)
    ctx->pc = 0x33d180u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2188)));
label_33d184:
    // 0x33d184: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33d184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33d188:
    // 0x33d188: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33d188u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33d18c:
    // 0x33d18c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33d18cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33d190:
    // 0x33d190: 0x60f809  jalr        $v1
label_33d194:
    if (ctx->pc == 0x33D194u) {
        ctx->pc = 0x33D194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D190u;
        // 0x33d194: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D198u;
        goto label_33d198;
    }
    ctx->pc = 0x33D190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D198u);
        ctx->pc = 0x33D194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D190u;
        // 0x33d194: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D190u, 0x33D198u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D198u;
label_33d198:
    // 0x33d198: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x33d198u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33d19c:
    // 0x33d19c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33d19cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33d1a0:
    // 0x33d1a0: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33d1a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33d1a4:
    // 0x33d1a4: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33d1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33d1a8:
    // 0x33d1a8: 0x60f809  jalr        $v1
label_33d1ac:
    if (ctx->pc == 0x33D1ACu) {
        ctx->pc = 0x33D1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D1A8u;
        // 0x33d1ac: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D1B0u;
        goto label_33d1b0;
    }
    ctx->pc = 0x33D1A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D1B0u);
        ctx->pc = 0x33D1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D1A8u;
        // 0x33d1ac: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D1A8u, 0x33D1B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D1B0u;
label_33d1b0:
    // 0x33d1b0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x33d1b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33d1b4:
    // 0x33d1b4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x33d1b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33d1b8:
    // 0x33d1b8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x33d1b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33d1bc:
    // 0x33d1bc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x33d1bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33d1c0:
    // 0x33d1c0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x33d1c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33d1c4:
    // 0x33d1c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33d1c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33d1c8:
    // 0x33d1c8: 0x3e00008  jr          $ra
label_33d1cc:
    if (ctx->pc == 0x33D1CCu) {
        ctx->pc = 0x33D1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D1C8u;
        // 0x33d1cc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D1D0u;
        goto label_33d1d0;
    }
    ctx->pc = 0x33D1C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33D1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D1C8u;
        // 0x33d1cc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D1C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33D1D0u;
label_33d1d0:
    // 0x33d1d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x33d1d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_33d1d4:
    // 0x33d1d4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x33d1d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_33d1d8:
    // 0x33d1d8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x33d1d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_33d1dc:
    // 0x33d1dc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x33d1dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_33d1e0:
    // 0x33d1e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x33d1e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33d1e4:
    // 0x33d1e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33d1e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33d1e8:
    // 0x33d1e8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x33d1e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33d1ec:
    // 0x33d1ec: 0x26300924  addiu       $s0, $s1, 0x924
    ctx->pc = 0x33d1ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 2340));
label_33d1f0:
    // 0x33d1f0: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x33d1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33d1f4:
    // 0x33d1f4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33d1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33d1f8:
    // 0x33d1f8: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33d1f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33d1fc:
    // 0x33d1fc: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33d1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33d200:
    // 0x33d200: 0x60f809  jalr        $v1
label_33d204:
    if (ctx->pc == 0x33D204u) {
        ctx->pc = 0x33D204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D200u;
        // 0x33d204: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D208u;
        goto label_33d208;
    }
    ctx->pc = 0x33D200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D208u);
        ctx->pc = 0x33D204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D200u;
        // 0x33d204: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D200u, 0x33D208u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D208u;
label_33d208:
    // 0x33d208: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33d208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33d20c:
    // 0x33d20c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x33d20cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33d210:
    // 0x33d210: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x33d210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33d214:
    // 0x33d214: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33d214u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33d218:
    // 0x33d218: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x33d218u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
label_33d21c:
    // 0x33d21c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x33d21cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_33d220:
    // 0x33d220: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x33d220u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
label_33d224:
    // 0x33d224: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x33d224u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_33d228:
    // 0x33d228: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x33d228u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_33d22c:
    // 0x33d22c: 0xae050020  sw          $a1, 0x20($s0)
    ctx->pc = 0x33d22cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 5));
label_33d230:
    // 0x33d230: 0xc0cf69c  jal         func_33DA70
label_33d234:
    if (ctx->pc == 0x33D234u) {
        ctx->pc = 0x33D234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D230u;
        // 0x33d234: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D238u;
        goto label_33d238;
    }
    ctx->pc = 0x33D230u;
    SET_GPR_U32(ctx, 31, 0x33D238u);
    ctx->pc = 0x33D234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D230u;
    // 0x33d234: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33DA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33DA70u, 0x33D230u, 0x33D238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D238u;
label_33d238:
    // 0x33d238: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x33d238u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
label_33d23c:
    // 0x33d23c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x33d23cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33d240:
    // 0x33d240: 0x8e260924  lw          $a2, 0x924($s1)
    ctx->pc = 0x33d240u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2340)));
label_33d244:
    // 0x33d244: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33d244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33d248:
    // 0x33d248: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33d248u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33d24c:
    // 0x33d24c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33d24cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33d250:
    // 0x33d250: 0x60f809  jalr        $v1
label_33d254:
    if (ctx->pc == 0x33D254u) {
        ctx->pc = 0x33D254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D250u;
        // 0x33d254: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D258u;
        goto label_33d258;
    }
    ctx->pc = 0x33D250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D258u);
        ctx->pc = 0x33D254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D250u;
        // 0x33d254: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D250u, 0x33D258u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D258u;
label_33d258:
    // 0x33d258: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x33d258u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33d25c:
    // 0x33d25c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33d25cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33d260:
    // 0x33d260: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33d260u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33d264:
    // 0x33d264: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33d264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33d268:
    // 0x33d268: 0x60f809  jalr        $v1
label_33d26c:
    if (ctx->pc == 0x33D26Cu) {
        ctx->pc = 0x33D26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D268u;
        // 0x33d26c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D270u;
        goto label_33d270;
    }
    ctx->pc = 0x33D268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D270u);
        ctx->pc = 0x33D26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D268u;
        // 0x33d26c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D268u, 0x33D270u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D270u;
label_33d270:
    // 0x33d270: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x33d270u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33d274:
    // 0x33d274: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x33d274u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33d278:
    // 0x33d278: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x33d278u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33d27c:
    // 0x33d27c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33d27cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33d280:
    // 0x33d280: 0x3e00008  jr          $ra
label_33d284:
    if (ctx->pc == 0x33D284u) {
        ctx->pc = 0x33D284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D280u;
        // 0x33d284: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D288u;
        goto label_33d288;
    }
    ctx->pc = 0x33D280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33D284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D280u;
        // 0x33d284: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33D288u;
label_33d288:
    // 0x33d288: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x33d288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_33d28c:
    // 0x33d28c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x33d28cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_33d290:
    // 0x33d290: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x33d290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_33d294:
    // 0x33d294: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x33d294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_33d298:
    // 0x33d298: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x33d298u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33d29c:
    // 0x33d29c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x33d29cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_33d2a0:
    // 0x33d2a0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x33d2a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33d2a4:
    // 0x33d2a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33d2a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_33d2a8:
    // 0x33d2a8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x33d2a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_33d2ac:
    // 0x33d2ac: 0x263006e4  addiu       $s0, $s1, 0x6E4
    ctx->pc = 0x33d2acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1764));
label_33d2b0:
    // 0x33d2b0: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x33d2b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33d2b4:
    // 0x33d2b4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33d2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33d2b8:
    // 0x33d2b8: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33d2b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33d2bc:
    // 0x33d2bc: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33d2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33d2c0:
    // 0x33d2c0: 0x60f809  jalr        $v1
label_33d2c4:
    if (ctx->pc == 0x33D2C4u) {
        ctx->pc = 0x33D2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D2C0u;
        // 0x33d2c4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D2C8u;
        goto label_33d2c8;
    }
    ctx->pc = 0x33D2C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D2C8u);
        ctx->pc = 0x33D2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D2C0u;
        // 0x33d2c4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D2C0u, 0x33D2C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D2C8u;
label_33d2c8:
    // 0x33d2c8: 0x8a440003  lwl         $a0, 0x3($s2)
    ctx->pc = 0x33d2c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
label_33d2cc:
    // 0x33d2cc: 0x9a440000  lwr         $a0, 0x0($s2)
    ctx->pc = 0x33d2ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
label_33d2d0:
    // 0x33d2d0: 0xaba40003  swl         $a0, 0x3($sp)
    ctx->pc = 0x33d2d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d2d4:
    // 0x33d2d4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33d2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33d2d8:
    // 0x33d2d8: 0xbba40000  swr         $a0, 0x0($sp)
    ctx->pc = 0x33d2d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d2dc:
    // 0x33d2dc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x33d2dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33d2e0:
    // 0x33d2e0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x33d2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33d2e4:
    // 0x33d2e4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33d2e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33d2e8:
    // 0x33d2e8: 0xae070020  sw          $a3, 0x20($s0)
    ctx->pc = 0x33d2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 7));
label_33d2ec:
    // 0x33d2ec: 0x26240708  addiu       $a0, $s1, 0x708
    ctx->pc = 0x33d2ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1800));
label_33d2f0:
    // 0x33d2f0: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x33d2f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_33d2f4:
    // 0x33d2f4: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x33d2f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_33d2f8:
    // 0x33d2f8: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x33d2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_33d2fc:
    // 0x33d2fc: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x33d2fcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
label_33d300:
    // 0x33d300: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x33d300u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
label_33d304:
    // 0x33d304: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x33d304u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_33d308:
    // 0x33d308: 0x8ba20003  lwl         $v0, 0x3($sp)
    ctx->pc = 0x33d308u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_33d30c:
    // 0x33d30c: 0x9ba20000  lwr         $v0, 0x0($sp)
    ctx->pc = 0x33d30cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_33d310:
    // 0x33d310: 0xaa2206fb  swl         $v0, 0x6FB($s1)
    ctx->pc = 0x33d310u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 1787); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d314:
    // 0x33d314: 0xba2206f8  swr         $v0, 0x6F8($s1)
    ctx->pc = 0x33d314u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 1784); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d318:
    // 0x33d318: 0xc1eb8e2  jal         func_7AE388
label_33d31c:
    if (ctx->pc == 0x33D31Cu) {
        ctx->pc = 0x33D31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D318u;
        // 0x33d31c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D320u;
        goto label_33d320;
    }
    ctx->pc = 0x33D318u;
    SET_GPR_U32(ctx, 31, 0x33D320u);
    ctx->pc = 0x33D31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D318u;
    // 0x33d31c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x33D318u, 0x33D320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D320u;
label_33d320:
    // 0x33d320: 0x8e2606e4  lw          $a2, 0x6E4($s1)
    ctx->pc = 0x33d320u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1764)));
label_33d324:
    // 0x33d324: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x33d324u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33d328:
    // 0x33d328: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33d328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33d32c:
    // 0x33d32c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33d32cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33d330:
    // 0x33d330: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33d330u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33d334:
    // 0x33d334: 0x60f809  jalr        $v1
label_33d338:
    if (ctx->pc == 0x33D338u) {
        ctx->pc = 0x33D338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D334u;
        // 0x33d338: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D33Cu;
        goto label_33d33c;
    }
    ctx->pc = 0x33D334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D33Cu);
        ctx->pc = 0x33D338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D334u;
        // 0x33d338: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D334u, 0x33D33Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D33Cu;
label_33d33c:
    // 0x33d33c: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x33d33cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33d340:
    // 0x33d340: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33d340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33d344:
    // 0x33d344: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33d344u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33d348:
    // 0x33d348: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33d348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33d34c:
    // 0x33d34c: 0x60f809  jalr        $v1
label_33d350:
    if (ctx->pc == 0x33D350u) {
        ctx->pc = 0x33D350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D34Cu;
        // 0x33d350: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D354u;
        goto label_33d354;
    }
    ctx->pc = 0x33D34Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D354u);
        ctx->pc = 0x33D350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D34Cu;
        // 0x33d350: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D34Cu, 0x33D354u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D354u;
label_33d354:
    // 0x33d354: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x33d354u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33d358:
    // 0x33d358: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x33d358u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33d35c:
    // 0x33d35c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x33d35cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33d360:
    // 0x33d360: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x33d360u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33d364:
    // 0x33d364: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33d364u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_33d368:
    // 0x33d368: 0x3e00008  jr          $ra
label_33d36c:
    if (ctx->pc == 0x33D36Cu) {
        ctx->pc = 0x33D36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D368u;
        // 0x33d36c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D370u;
        goto label_33d370;
    }
    ctx->pc = 0x33D368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33D36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D368u;
        // 0x33d36c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33D370u;
label_33d370:
    // 0x33d370: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x33d370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_33d374:
    // 0x33d374: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x33d374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_33d378:
    // 0x33d378: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x33d378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_33d37c:
    // 0x33d37c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x33d37cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_33d380:
    // 0x33d380: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x33d380u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33d384:
    // 0x33d384: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x33d384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_33d388:
    // 0x33d388: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x33d388u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_33d38c:
    // 0x33d38c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x33d38cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_33d390:
    // 0x33d390: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x33d390u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33d394:
    // 0x33d394: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33d394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_33d398:
    // 0x33d398: 0x26300814  addiu       $s0, $s1, 0x814
    ctx->pc = 0x33d398u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 2068));
label_33d39c:
    // 0x33d39c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x33d39cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33d3a0:
    // 0x33d3a0: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x33d3a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33d3a4:
    // 0x33d3a4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33d3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33d3a8:
    // 0x33d3a8: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33d3a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33d3ac:
    // 0x33d3ac: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33d3acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33d3b0:
    // 0x33d3b0: 0x60f809  jalr        $v1
label_33d3b4:
    if (ctx->pc == 0x33D3B4u) {
        ctx->pc = 0x33D3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D3B0u;
        // 0x33d3b4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D3B8u;
        goto label_33d3b8;
    }
    ctx->pc = 0x33D3B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D3B8u);
        ctx->pc = 0x33D3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D3B0u;
        // 0x33d3b4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D3B0u, 0x33D3B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D3B8u;
label_33d3b8:
    // 0x33d3b8: 0x8a640003  lwl         $a0, 0x3($s3)
    ctx->pc = 0x33d3b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
label_33d3bc:
    // 0x33d3bc: 0x9a640000  lwr         $a0, 0x0($s3)
    ctx->pc = 0x33d3bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
label_33d3c0:
    // 0x33d3c0: 0xaba40003  swl         $a0, 0x3($sp)
    ctx->pc = 0x33d3c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d3c4:
    // 0x33d3c4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33d3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33d3c8:
    // 0x33d3c8: 0xbba40000  swr         $a0, 0x0($sp)
    ctx->pc = 0x33d3c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d3cc:
    // 0x33d3cc: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x33d3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33d3d0:
    // 0x33d3d0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33d3d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33d3d4:
    // 0x33d3d4: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x33d3d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_33d3d8:
    // 0x33d3d8: 0xae140020  sw          $s4, 0x20($s0)
    ctx->pc = 0x33d3d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 20));
label_33d3dc:
    // 0x33d3dc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x33d3dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_33d3e0:
    // 0x33d3e0: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x33d3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_33d3e4:
    // 0x33d3e4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x33d3e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_33d3e8:
    // 0x33d3e8: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x33d3e8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
label_33d3ec:
    // 0x33d3ec: 0x26240838  addiu       $a0, $s1, 0x838
    ctx->pc = 0x33d3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2104));
label_33d3f0:
    // 0x33d3f0: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x33d3f0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
label_33d3f4:
    // 0x33d3f4: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x33d3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_33d3f8:
    // 0x33d3f8: 0x8ba20003  lwl         $v0, 0x3($sp)
    ctx->pc = 0x33d3f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_33d3fc:
    // 0x33d3fc: 0x9ba20000  lwr         $v0, 0x0($sp)
    ctx->pc = 0x33d3fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_33d400:
    // 0x33d400: 0xaa22082b  swl         $v0, 0x82B($s1)
    ctx->pc = 0x33d400u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 2091); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d404:
    // 0x33d404: 0xba220828  swr         $v0, 0x828($s1)
    ctx->pc = 0x33d404u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 2088); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d408:
    // 0x33d408: 0xc1eb8be  jal         func_7AE2F8
label_33d40c:
    if (ctx->pc == 0x33D40Cu) {
        ctx->pc = 0x33D40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D408u;
        // 0x33d40c: 0x24a5dc08  addiu       $a1, $a1, -0x23F8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958088));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D410u;
        goto label_33d410;
    }
    ctx->pc = 0x33D408u;
    SET_GPR_U32(ctx, 31, 0x33D410u);
    ctx->pc = 0x33D40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D408u;
    // 0x33d40c: 0x24a5dc08  addiu       $a1, $a1, -0x23F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x33D408u, 0x33D410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D410u;
label_33d410:
    // 0x33d410: 0xae140074  sw          $s4, 0x74($s0)
    ctx->pc = 0x33d410u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 20));
label_33d414:
    // 0x33d414: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x33d414u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33d418:
    // 0x33d418: 0x8e260814  lw          $a2, 0x814($s1)
    ctx->pc = 0x33d418u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2068)));
label_33d41c:
    // 0x33d41c: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33d41cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33d420:
    // 0x33d420: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33d420u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33d424:
    // 0x33d424: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33d424u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33d428:
    // 0x33d428: 0x60f809  jalr        $v1
label_33d42c:
    if (ctx->pc == 0x33D42Cu) {
        ctx->pc = 0x33D42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D428u;
        // 0x33d42c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D430u;
        goto label_33d430;
    }
    ctx->pc = 0x33D428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D430u);
        ctx->pc = 0x33D42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D428u;
        // 0x33d42c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D428u, 0x33D430u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D430u;
label_33d430:
    // 0x33d430: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x33d430u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33d434:
    // 0x33d434: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33d434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33d438:
    // 0x33d438: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33d438u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33d43c:
    // 0x33d43c: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33d43cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33d440:
    // 0x33d440: 0x60f809  jalr        $v1
label_33d444:
    if (ctx->pc == 0x33D444u) {
        ctx->pc = 0x33D444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D440u;
        // 0x33d444: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D448u;
        goto label_33d448;
    }
    ctx->pc = 0x33D440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D448u);
        ctx->pc = 0x33D444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D440u;
        // 0x33d444: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D440u, 0x33D448u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D448u;
label_33d448:
    // 0x33d448: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x33d448u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_33d44c:
    // 0x33d44c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x33d44cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33d450:
    // 0x33d450: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x33d450u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33d454:
    // 0x33d454: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x33d454u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33d458:
    // 0x33d458: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x33d458u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33d45c:
    // 0x33d45c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33d45cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_33d460:
    // 0x33d460: 0x3e00008  jr          $ra
label_33d464:
    if (ctx->pc == 0x33D464u) {
        ctx->pc = 0x33D464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D460u;
        // 0x33d464: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D468u;
        goto label_33d468;
    }
    ctx->pc = 0x33D460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33D464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D460u;
        // 0x33d464: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33D468u;
label_33d468:
    // 0x33d468: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x33d468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_33d46c:
    // 0x33d46c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x33d46cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_33d470:
    // 0x33d470: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x33d470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_33d474:
    // 0x33d474: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x33d474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_33d478:
    // 0x33d478: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x33d478u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33d47c:
    // 0x33d47c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x33d47cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_33d480:
    // 0x33d480: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x33d480u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_33d484:
    // 0x33d484: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x33d484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_33d488:
    // 0x33d488: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x33d488u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33d48c:
    // 0x33d48c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33d48cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_33d490:
    // 0x33d490: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x33d490u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_33d494:
    // 0x33d494: 0x26300774  addiu       $s0, $s1, 0x774
    ctx->pc = 0x33d494u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1908));
label_33d498:
    // 0x33d498: 0x8e270014  lw          $a3, 0x14($s1)
    ctx->pc = 0x33d498u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33d49c:
    // 0x33d49c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x33d49cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_33d4a0:
    // 0x33d4a0: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33d4a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33d4a4:
    // 0x33d4a4: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33d4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33d4a8:
    // 0x33d4a8: 0x60f809  jalr        $v1
label_33d4ac:
    if (ctx->pc == 0x33D4ACu) {
        ctx->pc = 0x33D4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D4A8u;
        // 0x33d4ac: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D4B0u;
        goto label_33d4b0;
    }
    ctx->pc = 0x33D4A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D4B0u);
        ctx->pc = 0x33D4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D4A8u;
        // 0x33d4ac: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D4A8u, 0x33D4B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D4B0u;
label_33d4b0:
    // 0x33d4b0: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x33d4b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_33d4b4:
    // 0x33d4b4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x33d4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_33d4b8:
    // 0x33d4b8: 0x8a620003  lwl         $v0, 0x3($s3)
    ctx->pc = 0x33d4b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_33d4bc:
    // 0x33d4bc: 0x9a620000  lwr         $v0, 0x0($s3)
    ctx->pc = 0x33d4bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_33d4c0:
    // 0x33d4c0: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x33d4c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d4c4:
    // 0x33d4c4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x33d4c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_33d4c8:
    // 0x33d4c8: 0xbba20000  swr         $v0, 0x0($sp)
    ctx->pc = 0x33d4c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d4cc:
    // 0x33d4cc: 0x8e530000  lw          $s3, 0x0($s2)
    ctx->pc = 0x33d4ccu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_33d4d0:
    // 0x33d4d0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x33d4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33d4d4:
    // 0x33d4d4: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x33d4d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_33d4d8:
    // 0x33d4d8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x33d4d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33d4dc:
    // 0x33d4dc: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x33d4dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_33d4e0:
    // 0x33d4e0: 0x26240798  addiu       $a0, $s1, 0x798
    ctx->pc = 0x33d4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1944));
label_33d4e4:
    // 0x33d4e4: 0xae060020  sw          $a2, 0x20($s0)
    ctx->pc = 0x33d4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 6));
label_33d4e8:
    // 0x33d4e8: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x33d4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_33d4ec:
    // 0x33d4ec: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x33d4ecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
label_33d4f0:
    // 0x33d4f0: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x33d4f0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
label_33d4f4:
    // 0x33d4f4: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x33d4f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_33d4f8:
    // 0x33d4f8: 0x8ba80003  lwl         $t0, 0x3($sp)
    ctx->pc = 0x33d4f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
label_33d4fc:
    // 0x33d4fc: 0x9ba80000  lwr         $t0, 0x0($sp)
    ctx->pc = 0x33d4fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
label_33d500:
    // 0x33d500: 0xaa28078b  swl         $t0, 0x78B($s1)
    ctx->pc = 0x33d500u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 1931); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d504:
    // 0x33d504: 0xba280788  swr         $t0, 0x788($s1)
    ctx->pc = 0x33d504u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 1928); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d508:
    // 0x33d508: 0xc1eb8e2  jal         func_7AE388
label_33d50c:
    if (ctx->pc == 0x33D50Cu) {
        ctx->pc = 0x33D50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D508u;
        // 0x33d50c: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D510u;
        goto label_33d510;
    }
    ctx->pc = 0x33D508u;
    SET_GPR_U32(ctx, 31, 0x33D510u);
    ctx->pc = 0x33D50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D508u;
    // 0x33d50c: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x33D508u, 0x33D510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D510u;
label_33d510:
    // 0x33d510: 0x262407bc  addiu       $a0, $s1, 0x7BC
    ctx->pc = 0x33d510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1980));
label_33d514:
    // 0x33d514: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x33d514u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_33d518:
    // 0x33d518: 0xc1eb8e2  jal         func_7AE388
label_33d51c:
    if (ctx->pc == 0x33D51Cu) {
        ctx->pc = 0x33D51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D518u;
        // 0x33d51c: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D520u;
        goto label_33d520;
    }
    ctx->pc = 0x33D518u;
    SET_GPR_U32(ctx, 31, 0x33D520u);
    ctx->pc = 0x33D51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D518u;
    // 0x33d51c: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x33D518u, 0x33D520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D520u;
label_33d520:
    // 0x33d520: 0xae14006c  sw          $s4, 0x6C($s0)
    ctx->pc = 0x33d520u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 20));
label_33d524:
    // 0x33d524: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x33d524u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33d528:
    // 0x33d528: 0xae000070  sw          $zero, 0x70($s0)
    ctx->pc = 0x33d528u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 0));
label_33d52c:
    // 0x33d52c: 0xae000074  sw          $zero, 0x74($s0)
    ctx->pc = 0x33d52cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 0));
label_33d530:
    // 0x33d530: 0x8e260774  lw          $a2, 0x774($s1)
    ctx->pc = 0x33d530u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1908)));
label_33d534:
    // 0x33d534: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33d534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33d538:
    // 0x33d538: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33d538u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33d53c:
    // 0x33d53c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33d53cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33d540:
    // 0x33d540: 0x60f809  jalr        $v1
label_33d544:
    if (ctx->pc == 0x33D544u) {
        ctx->pc = 0x33D544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D540u;
        // 0x33d544: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D548u;
        goto label_33d548;
    }
    ctx->pc = 0x33D540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D548u);
        ctx->pc = 0x33D544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D540u;
        // 0x33d544: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D540u, 0x33D548u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D548u;
label_33d548:
    // 0x33d548: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x33d548u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33d54c:
    // 0x33d54c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33d54cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33d550:
    // 0x33d550: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33d550u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33d554:
    // 0x33d554: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33d554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33d558:
    // 0x33d558: 0x60f809  jalr        $v1
label_33d55c:
    if (ctx->pc == 0x33D55Cu) {
        ctx->pc = 0x33D55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D558u;
        // 0x33d55c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D560u;
        goto label_33d560;
    }
    ctx->pc = 0x33D558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D560u);
        ctx->pc = 0x33D55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D558u;
        // 0x33d55c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D558u, 0x33D560u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D560u;
label_33d560:
    // 0x33d560: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x33d560u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_33d564:
    // 0x33d564: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x33d564u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33d568:
    // 0x33d568: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x33d568u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33d56c:
    // 0x33d56c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x33d56cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33d570:
    // 0x33d570: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x33d570u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33d574:
    // 0x33d574: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33d574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_33d578:
    // 0x33d578: 0x3e00008  jr          $ra
label_33d57c:
    if (ctx->pc == 0x33D57Cu) {
        ctx->pc = 0x33D57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D578u;
        // 0x33d57c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D580u;
        goto label_33d580;
    }
    ctx->pc = 0x33D578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33D57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D578u;
        // 0x33d57c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33D580u;
label_33d580:
    // 0x33d580: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x33d580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_33d584:
    // 0x33d584: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x33d584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_33d588:
    // 0x33d588: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x33d588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_33d58c:
    // 0x33d58c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x33d58cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_33d590:
    // 0x33d590: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x33d590u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33d594:
    // 0x33d594: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33d594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33d598:
    // 0x33d598: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x33d598u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33d59c:
    // 0x33d59c: 0x263007ec  addiu       $s0, $s1, 0x7EC
    ctx->pc = 0x33d59cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 2028));
label_33d5a0:
    // 0x33d5a0: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x33d5a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33d5a4:
    // 0x33d5a4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33d5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33d5a8:
    // 0x33d5a8: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33d5a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33d5ac:
    // 0x33d5ac: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33d5acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33d5b0:
    // 0x33d5b0: 0x60f809  jalr        $v1
label_33d5b4:
    if (ctx->pc == 0x33D5B4u) {
        ctx->pc = 0x33D5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D5B0u;
        // 0x33d5b4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D5B8u;
        goto label_33d5b8;
    }
    ctx->pc = 0x33D5B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D5B8u);
        ctx->pc = 0x33D5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D5B0u;
        // 0x33d5b4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D5B0u, 0x33D5B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D5B8u;
label_33d5b8:
    // 0x33d5b8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33d5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33d5bc:
    // 0x33d5bc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x33d5bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33d5c0:
    // 0x33d5c0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x33d5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33d5c4:
    // 0x33d5c4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33d5c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33d5c8:
    // 0x33d5c8: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x33d5c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
label_33d5cc:
    // 0x33d5cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x33d5ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_33d5d0:
    // 0x33d5d0: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x33d5d0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
label_33d5d4:
    // 0x33d5d4: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x33d5d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_33d5d8:
    // 0x33d5d8: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x33d5d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_33d5dc:
    // 0x33d5dc: 0xae050020  sw          $a1, 0x20($s0)
    ctx->pc = 0x33d5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 5));
label_33d5e0:
    // 0x33d5e0: 0xc0cf69c  jal         func_33DA70
label_33d5e4:
    if (ctx->pc == 0x33D5E4u) {
        ctx->pc = 0x33D5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D5E0u;
        // 0x33d5e4: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D5E8u;
        goto label_33d5e8;
    }
    ctx->pc = 0x33D5E0u;
    SET_GPR_U32(ctx, 31, 0x33D5E8u);
    ctx->pc = 0x33D5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D5E0u;
    // 0x33d5e4: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33DA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33DA70u, 0x33D5E0u, 0x33D5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D5E8u;
label_33d5e8:
    // 0x33d5e8: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x33d5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
label_33d5ec:
    // 0x33d5ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x33d5ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33d5f0:
    // 0x33d5f0: 0x8e2607ec  lw          $a2, 0x7EC($s1)
    ctx->pc = 0x33d5f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2028)));
label_33d5f4:
    // 0x33d5f4: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33d5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33d5f8:
    // 0x33d5f8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33d5f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33d5fc:
    // 0x33d5fc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33d5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33d600:
    // 0x33d600: 0x60f809  jalr        $v1
label_33d604:
    if (ctx->pc == 0x33D604u) {
        ctx->pc = 0x33D604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D600u;
        // 0x33d604: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D608u;
        goto label_33d608;
    }
    ctx->pc = 0x33D600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D608u);
        ctx->pc = 0x33D604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D600u;
        // 0x33d604: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D600u, 0x33D608u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D608u;
label_33d608:
    // 0x33d608: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x33d608u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33d60c:
    // 0x33d60c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33d60cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33d610:
    // 0x33d610: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33d610u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33d614:
    // 0x33d614: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33d614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33d618:
    // 0x33d618: 0x60f809  jalr        $v1
label_33d61c:
    if (ctx->pc == 0x33D61Cu) {
        ctx->pc = 0x33D61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D618u;
        // 0x33d61c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D620u;
        goto label_33d620;
    }
    ctx->pc = 0x33D618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D620u);
        ctx->pc = 0x33D61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D618u;
        // 0x33d61c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D618u, 0x33D620u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D620u;
label_33d620:
    // 0x33d620: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x33d620u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33d624:
    // 0x33d624: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x33d624u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33d628:
    // 0x33d628: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x33d628u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33d62c:
    // 0x33d62c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33d62cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33d630:
    // 0x33d630: 0x3e00008  jr          $ra
label_33d634:
    if (ctx->pc == 0x33D634u) {
        ctx->pc = 0x33D634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D630u;
        // 0x33d634: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D638u;
        goto label_33d638;
    }
    ctx->pc = 0x33D630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33D634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D630u;
        // 0x33d634: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33D638u;
label_33d638:
    // 0x33d638: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x33d638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_33d63c:
    // 0x33d63c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x33d63cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_33d640:
    // 0x33d640: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x33d640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_33d644:
    // 0x33d644: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x33d644u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33d648:
    // 0x33d648: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x33d648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_33d64c:
    // 0x33d64c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x33d64cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_33d650:
    // 0x33d650: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x33d650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_33d654:
    // 0x33d654: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x33d654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_33d658:
    // 0x33d658: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x33d658u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_33d65c:
    // 0x33d65c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x33d65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_33d660:
    // 0x33d660: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x33d660u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33d664:
    // 0x33d664: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33d664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_33d668:
    // 0x33d668: 0x26920814  addiu       $s2, $s4, 0x814
    ctx->pc = 0x33d668u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 2068));
label_33d66c:
    // 0x33d66c: 0x26950838  addiu       $s5, $s4, 0x838
    ctx->pc = 0x33d66cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 2104));
label_33d670:
    // 0x33d670: 0x8e850014  lw          $a1, 0x14($s4)
    ctx->pc = 0x33d670u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_33d674:
    // 0x33d674: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33d674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33d678:
    // 0x33d678: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33d678u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33d67c:
    // 0x33d67c: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33d67cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33d680:
    // 0x33d680: 0x60f809  jalr        $v1
label_33d684:
    if (ctx->pc == 0x33D684u) {
        ctx->pc = 0x33D684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D680u;
        // 0x33d684: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D688u;
        goto label_33d688;
    }
    ctx->pc = 0x33D680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D688u);
        ctx->pc = 0x33D684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D680u;
        // 0x33d684: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D680u, 0x33D688u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D688u;
label_33d688:
    // 0x33d688: 0x8a060003  lwl         $a2, 0x3($s0)
    ctx->pc = 0x33d688u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
label_33d68c:
    // 0x33d68c: 0x9a060000  lwr         $a2, 0x0($s0)
    ctx->pc = 0x33d68cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
label_33d690:
    // 0x33d690: 0xaba60003  swl         $a2, 0x3($sp)
    ctx->pc = 0x33d690u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d694:
    // 0x33d694: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33d694u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33d698:
    // 0x33d698: 0xbba60000  swr         $a2, 0x0($sp)
    ctx->pc = 0x33d698u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d69c:
    // 0x33d69c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x33d69cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33d6a0:
    // 0x33d6a0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x33d6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33d6a4:
    // 0x33d6a4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33d6a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33d6a8:
    // 0x33d6a8: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x33d6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_33d6ac:
    // 0x33d6ac: 0xae440018  sw          $a0, 0x18($s2)
    ctx->pc = 0x33d6acu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 4));
label_33d6b0:
    // 0x33d6b0: 0x2470dc08  addiu       $s0, $v1, -0x23F8
    ctx->pc = 0x33d6b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958088));
label_33d6b4:
    // 0x33d6b4: 0xae450020  sw          $a1, 0x20($s2)
    ctx->pc = 0x33d6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 5));
label_33d6b8:
    // 0x33d6b8: 0xae42001c  sw          $v0, 0x1C($s2)
    ctx->pc = 0x33d6b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
label_33d6bc:
    // 0x33d6bc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x33d6bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_33d6c0:
    // 0x33d6c0: 0xa6400014  sh          $zero, 0x14($s2)
    ctx->pc = 0x33d6c0u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 0));
label_33d6c4:
    // 0x33d6c4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x33d6c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_33d6c8:
    // 0x33d6c8: 0xa6400016  sh          $zero, 0x16($s2)
    ctx->pc = 0x33d6c8u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 22), (uint16_t)GPR_U32(ctx, 0));
label_33d6cc:
    // 0x33d6cc: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x33d6ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_33d6d0:
    // 0x33d6d0: 0x8ba20003  lwl         $v0, 0x3($sp)
    ctx->pc = 0x33d6d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_33d6d4:
    // 0x33d6d4: 0x9ba20000  lwr         $v0, 0x0($sp)
    ctx->pc = 0x33d6d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_33d6d8:
    // 0x33d6d8: 0xaa82082b  swl         $v0, 0x82B($s4)
    ctx->pc = 0x33d6d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 2091); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d6dc:
    // 0x33d6dc: 0xba820828  swr         $v0, 0x828($s4)
    ctx->pc = 0x33d6dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 2088); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d6e0:
    // 0x33d6e0: 0xc1eb8be  jal         func_7AE2F8
label_33d6e4:
    if (ctx->pc == 0x33D6E4u) {
        ctx->pc = 0x33D6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D6E0u;
        // 0x33d6e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D6E8u;
        goto label_33d6e8;
    }
    ctx->pc = 0x33D6E0u;
    SET_GPR_U32(ctx, 31, 0x33D6E8u);
    ctx->pc = 0x33D6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D6E0u;
    // 0x33d6e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x33D6E0u, 0x33D6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D6E8u;
label_33d6e8:
    // 0x33d6e8: 0x1260000d  beqz        $s3, . + 4 + (0xD << 2)
label_33d6ec:
    if (ctx->pc == 0x33D6ECu) {
        ctx->pc = 0x33D6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D6E8u;
        // 0x33d6ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D6F0u;
        goto label_33d6f0;
    }
    ctx->pc = 0x33D6E8u;
    {
        const bool branch_taken_0x33d6e8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x33D6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D6E8u;
        // 0x33d6ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33d6e8) {
            ctx->pc = 0x33D720u;
            goto label_33d720;
        }
    }
    ctx->pc = 0x33D6F0u;
label_33d6f0:
    // 0x33d6f0: 0x82620000  lb          $v0, 0x0($s3)
    ctx->pc = 0x33d6f0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_33d6f4:
    // 0x33d6f4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_33d6f8:
    if (ctx->pc == 0x33D6F8u) {
        ctx->pc = 0x33D6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D6F4u;
        // 0x33d6f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D6FCu;
        goto label_33d6fc;
    }
    ctx->pc = 0x33D6F4u;
    {
        const bool branch_taken_0x33d6f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33D6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D6F4u;
        // 0x33d6f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33d6f4) {
            ctx->pc = 0x33D720u;
            goto label_33d720;
        }
    }
    ctx->pc = 0x33D6FCu;
label_33d6fc:
    // 0x33d6fc: 0xc1eb99e  jal         func_7AE678
label_33d700:
    if (ctx->pc == 0x33D700u) {
        ctx->pc = 0x33D700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D6FCu;
        // 0x33d700: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D704u;
        goto label_33d704;
    }
    ctx->pc = 0x33D6FCu;
    SET_GPR_U32(ctx, 31, 0x33D704u);
    ctx->pc = 0x33D700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D6FCu;
    // 0x33d700: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x33D6FCu, 0x33D704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D704u;
label_33d704:
    // 0x33d704: 0x24420024  addiu       $v0, $v0, 0x24
    ctx->pc = 0x33d704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
label_33d708:
    // 0x33d708: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x33d708u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33d70c:
    // 0x33d70c: 0x2422021  addu        $a0, $s2, $v0
    ctx->pc = 0x33d70cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_33d710:
    // 0x33d710: 0xc1eb8be  jal         func_7AE2F8
label_33d714:
    if (ctx->pc == 0x33D714u) {
        ctx->pc = 0x33D714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D710u;
        // 0x33d714: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D718u;
        goto label_33d718;
    }
    ctx->pc = 0x33D710u;
    SET_GPR_U32(ctx, 31, 0x33D718u);
    ctx->pc = 0x33D714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D710u;
    // 0x33d714: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x33D710u, 0x33D718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D718u;
label_33d718:
    // 0x33d718: 0x10000002  b           . + 4 + (0x2 << 2)
label_33d71c:
    if (ctx->pc == 0x33D71Cu) {
        ctx->pc = 0x33D71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D718u;
        // 0x33d71c: 0xae400074  sw          $zero, 0x74($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 116), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D720u;
        goto label_33d720;
    }
    ctx->pc = 0x33D718u;
    {
        const bool branch_taken_0x33d718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33D71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D718u;
        // 0x33d71c: 0xae400074  sw          $zero, 0x74($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 116), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33d718) {
            ctx->pc = 0x33D724u;
            goto label_33d724;
        }
    }
    ctx->pc = 0x33D720u;
label_33d720:
    // 0x33d720: 0xae420074  sw          $v0, 0x74($s2)
    ctx->pc = 0x33d720u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 116), GPR_U32(ctx, 2));
label_33d724:
    // 0x33d724: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x33d724u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_33d728:
    // 0x33d728: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x33d728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_33d72c:
    // 0x33d72c: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33d72cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33d730:
    // 0x33d730: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33d730u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33d734:
    // 0x33d734: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33d734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33d738:
    // 0x33d738: 0x60f809  jalr        $v1
label_33d73c:
    if (ctx->pc == 0x33D73Cu) {
        ctx->pc = 0x33D73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D738u;
        // 0x33d73c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D740u;
        goto label_33d740;
    }
    ctx->pc = 0x33D738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D740u);
        ctx->pc = 0x33D73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D738u;
        // 0x33d73c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D738u, 0x33D740u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D740u;
label_33d740:
    // 0x33d740: 0x8e850014  lw          $a1, 0x14($s4)
    ctx->pc = 0x33d740u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_33d744:
    // 0x33d744: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33d744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33d748:
    // 0x33d748: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33d748u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33d74c:
    // 0x33d74c: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33d74cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33d750:
    // 0x33d750: 0x60f809  jalr        $v1
label_33d754:
    if (ctx->pc == 0x33D754u) {
        ctx->pc = 0x33D754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D750u;
        // 0x33d754: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D758u;
        goto label_33d758;
    }
    ctx->pc = 0x33D750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D758u);
        ctx->pc = 0x33D754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D750u;
        // 0x33d754: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D750u, 0x33D758u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D758u;
label_33d758:
    // 0x33d758: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x33d758u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_33d75c:
    // 0x33d75c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x33d75cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_33d760:
    // 0x33d760: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x33d760u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33d764:
    // 0x33d764: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x33d764u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33d768:
    // 0x33d768: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x33d768u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33d76c:
    // 0x33d76c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x33d76cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33d770:
    // 0x33d770: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33d770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_33d774:
    // 0x33d774: 0x3e00008  jr          $ra
label_33d778:
    if (ctx->pc == 0x33D778u) {
        ctx->pc = 0x33D778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D774u;
        // 0x33d778: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D77Cu;
        goto label_33d77c;
    }
    ctx->pc = 0x33D774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33D778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D774u;
        // 0x33d778: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33D77Cu;
label_33d77c:
    // 0x33d77c: 0x0  nop
    ctx->pc = 0x33d77cu;
    // NOP
label_33d780:
    // 0x33d780: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x33d780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_33d784:
    // 0x33d784: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x33d784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_33d788:
    // 0x33d788: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x33d788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_33d78c:
    // 0x33d78c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x33d78cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_33d790:
    // 0x33d790: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x33d790u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33d794:
    // 0x33d794: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x33d794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_33d798:
    // 0x33d798: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x33d798u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33d79c:
    // 0x33d79c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x33d79cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_33d7a0:
    // 0x33d7a0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x33d7a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_33d7a4:
    // 0x33d7a4: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x33d7a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_33d7a8:
    // 0x33d7a8: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x33d7a8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_33d7ac:
    // 0x33d7ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33d7acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_33d7b0:
    // 0x33d7b0: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x33d7b0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_33d7b4:
    // 0x33d7b4: 0x2630094c  addiu       $s0, $s1, 0x94C
    ctx->pc = 0x33d7b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 2380));
label_33d7b8:
    // 0x33d7b8: 0x8e270014  lw          $a3, 0x14($s1)
    ctx->pc = 0x33d7b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33d7bc:
    // 0x33d7bc: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x33d7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_33d7c0:
    // 0x33d7c0: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33d7c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33d7c4:
    // 0x33d7c4: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33d7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33d7c8:
    // 0x33d7c8: 0x60f809  jalr        $v1
label_33d7cc:
    if (ctx->pc == 0x33D7CCu) {
        ctx->pc = 0x33D7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D7C8u;
        // 0x33d7cc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D7D0u;
        goto label_33d7d0;
    }
    ctx->pc = 0x33D7C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D7D0u);
        ctx->pc = 0x33D7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D7C8u;
        // 0x33d7cc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D7C8u, 0x33D7D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D7D0u;
label_33d7d0:
    // 0x33d7d0: 0x8a440003  lwl         $a0, 0x3($s2)
    ctx->pc = 0x33d7d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
label_33d7d4:
    // 0x33d7d4: 0x9a440000  lwr         $a0, 0x0($s2)
    ctx->pc = 0x33d7d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
label_33d7d8:
    // 0x33d7d8: 0xaba40003  swl         $a0, 0x3($sp)
    ctx->pc = 0x33d7d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d7dc:
    // 0x33d7dc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33d7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33d7e0:
    // 0x33d7e0: 0xbba40000  swr         $a0, 0x0($sp)
    ctx->pc = 0x33d7e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d7e4:
    // 0x33d7e4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x33d7e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33d7e8:
    // 0x33d7e8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x33d7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33d7ec:
    // 0x33d7ec: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33d7ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33d7f0:
    // 0x33d7f0: 0xae070020  sw          $a3, 0x20($s0)
    ctx->pc = 0x33d7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 7));
label_33d7f4:
    // 0x33d7f4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x33d7f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_33d7f8:
    // 0x33d7f8: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x33d7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_33d7fc:
    // 0x33d7fc: 0x26240970  addiu       $a0, $s1, 0x970
    ctx->pc = 0x33d7fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2416));
label_33d800:
    // 0x33d800: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x33d800u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_33d804:
    // 0x33d804: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x33d804u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
label_33d808:
    // 0x33d808: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x33d808u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
label_33d80c:
    // 0x33d80c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x33d80cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_33d810:
    // 0x33d810: 0x8ba20003  lwl         $v0, 0x3($sp)
    ctx->pc = 0x33d810u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_33d814:
    // 0x33d814: 0x9ba20000  lwr         $v0, 0x0($sp)
    ctx->pc = 0x33d814u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_33d818:
    // 0x33d818: 0xaa220963  swl         $v0, 0x963($s1)
    ctx->pc = 0x33d818u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 2403); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d81c:
    // 0x33d81c: 0xba220960  swr         $v0, 0x960($s1)
    ctx->pc = 0x33d81cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 2400); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d820:
    // 0x33d820: 0xc1eb8e2  jal         func_7AE388
label_33d824:
    if (ctx->pc == 0x33D824u) {
        ctx->pc = 0x33D824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D820u;
        // 0x33d824: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D828u;
        goto label_33d828;
    }
    ctx->pc = 0x33D820u;
    SET_GPR_U32(ctx, 31, 0x33D828u);
    ctx->pc = 0x33D824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D820u;
    // 0x33d824: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x33D820u, 0x33D828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D828u;
label_33d828:
    // 0x33d828: 0x26240994  addiu       $a0, $s1, 0x994
    ctx->pc = 0x33d828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2452));
label_33d82c:
    // 0x33d82c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x33d82cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_33d830:
    // 0x33d830: 0xc1eb8e2  jal         func_7AE388
label_33d834:
    if (ctx->pc == 0x33D834u) {
        ctx->pc = 0x33D834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D830u;
        // 0x33d834: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D838u;
        goto label_33d838;
    }
    ctx->pc = 0x33D830u;
    SET_GPR_U32(ctx, 31, 0x33D838u);
    ctx->pc = 0x33D834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D830u;
    // 0x33d834: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x33D830u, 0x33D838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D838u;
label_33d838:
    // 0x33d838: 0xae15006c  sw          $s5, 0x6C($s0)
    ctx->pc = 0x33d838u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 21));
label_33d83c:
    // 0x33d83c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x33d83cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33d840:
    // 0x33d840: 0x8e26094c  lw          $a2, 0x94C($s1)
    ctx->pc = 0x33d840u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2380)));
label_33d844:
    // 0x33d844: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33d844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33d848:
    // 0x33d848: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33d848u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33d84c:
    // 0x33d84c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33d84cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33d850:
    // 0x33d850: 0x60f809  jalr        $v1
label_33d854:
    if (ctx->pc == 0x33D854u) {
        ctx->pc = 0x33D854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D850u;
        // 0x33d854: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D858u;
        goto label_33d858;
    }
    ctx->pc = 0x33D850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D858u);
        ctx->pc = 0x33D854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D850u;
        // 0x33d854: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D850u, 0x33D858u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D858u;
label_33d858:
    // 0x33d858: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x33d858u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33d85c:
    // 0x33d85c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33d85cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33d860:
    // 0x33d860: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33d860u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33d864:
    // 0x33d864: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33d864u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33d868:
    // 0x33d868: 0x60f809  jalr        $v1
label_33d86c:
    if (ctx->pc == 0x33D86Cu) {
        ctx->pc = 0x33D86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D868u;
        // 0x33d86c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D870u;
        goto label_33d870;
    }
    ctx->pc = 0x33D868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D870u);
        ctx->pc = 0x33D86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D868u;
        // 0x33d86c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D868u, 0x33D870u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D870u;
label_33d870:
    // 0x33d870: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x33d870u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_33d874:
    // 0x33d874: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x33d874u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_33d878:
    // 0x33d878: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x33d878u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33d87c:
    // 0x33d87c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x33d87cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33d880:
    // 0x33d880: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x33d880u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33d884:
    // 0x33d884: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x33d884u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33d888:
    // 0x33d888: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33d888u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_33d88c:
    // 0x33d88c: 0x3e00008  jr          $ra
label_33d890:
    if (ctx->pc == 0x33D890u) {
        ctx->pc = 0x33D890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D88Cu;
        // 0x33d890: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D894u;
        goto label_33d894;
    }
    ctx->pc = 0x33D88Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33D890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D88Cu;
        // 0x33d890: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D88Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33D894u;
label_33d894:
    // 0x33d894: 0x0  nop
    ctx->pc = 0x33d894u;
    // NOP
label_33d898:
    // 0x33d898: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x33d898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_33d89c:
    // 0x33d89c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x33d89cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_33d8a0:
    // 0x33d8a0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x33d8a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_33d8a4:
    // 0x33d8a4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x33d8a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_33d8a8:
    // 0x33d8a8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x33d8a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33d8ac:
    // 0x33d8ac: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x33d8acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_33d8b0:
    // 0x33d8b0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x33d8b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33d8b4:
    // 0x33d8b4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x33d8b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_33d8b8:
    // 0x33d8b8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x33d8b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_33d8bc:
    // 0x33d8bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33d8bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_33d8c0:
    // 0x33d8c0: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x33d8c0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_33d8c4:
    // 0x33d8c4: 0x263009bc  addiu       $s0, $s1, 0x9BC
    ctx->pc = 0x33d8c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 2492));
label_33d8c8:
    // 0x33d8c8: 0x8e270014  lw          $a3, 0x14($s1)
    ctx->pc = 0x33d8c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33d8cc:
    // 0x33d8cc: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x33d8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_33d8d0:
    // 0x33d8d0: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33d8d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33d8d4:
    // 0x33d8d4: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33d8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33d8d8:
    // 0x33d8d8: 0x60f809  jalr        $v1
label_33d8dc:
    if (ctx->pc == 0x33D8DCu) {
        ctx->pc = 0x33D8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D8D8u;
        // 0x33d8dc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D8E0u;
        goto label_33d8e0;
    }
    ctx->pc = 0x33D8D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D8E0u);
        ctx->pc = 0x33D8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D8D8u;
        // 0x33d8dc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D8D8u, 0x33D8E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D8E0u;
label_33d8e0:
    // 0x33d8e0: 0x8a440003  lwl         $a0, 0x3($s2)
    ctx->pc = 0x33d8e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
label_33d8e4:
    // 0x33d8e4: 0x9a440000  lwr         $a0, 0x0($s2)
    ctx->pc = 0x33d8e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
label_33d8e8:
    // 0x33d8e8: 0xaba40003  swl         $a0, 0x3($sp)
    ctx->pc = 0x33d8e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d8ec:
    // 0x33d8ec: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33d8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33d8f0:
    // 0x33d8f0: 0xbba40000  swr         $a0, 0x0($sp)
    ctx->pc = 0x33d8f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d8f4:
    // 0x33d8f4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x33d8f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33d8f8:
    // 0x33d8f8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x33d8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33d8fc:
    // 0x33d8fc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33d8fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33d900:
    // 0x33d900: 0xae070020  sw          $a3, 0x20($s0)
    ctx->pc = 0x33d900u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 7));
label_33d904:
    // 0x33d904: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x33d904u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_33d908:
    // 0x33d908: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x33d908u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_33d90c:
    // 0x33d90c: 0x262409e0  addiu       $a0, $s1, 0x9E0
    ctx->pc = 0x33d90cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2528));
label_33d910:
    // 0x33d910: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x33d910u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_33d914:
    // 0x33d914: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x33d914u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
label_33d918:
    // 0x33d918: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x33d918u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
label_33d91c:
    // 0x33d91c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x33d91cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_33d920:
    // 0x33d920: 0x8ba20003  lwl         $v0, 0x3($sp)
    ctx->pc = 0x33d920u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_33d924:
    // 0x33d924: 0x9ba20000  lwr         $v0, 0x0($sp)
    ctx->pc = 0x33d924u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_33d928:
    // 0x33d928: 0xaa2209d3  swl         $v0, 0x9D3($s1)
    ctx->pc = 0x33d928u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 2515); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d92c:
    // 0x33d92c: 0xba2209d0  swr         $v0, 0x9D0($s1)
    ctx->pc = 0x33d92cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 2512); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d930:
    // 0x33d930: 0xc1eb8e2  jal         func_7AE388
label_33d934:
    if (ctx->pc == 0x33D934u) {
        ctx->pc = 0x33D934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D930u;
        // 0x33d934: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D938u;
        goto label_33d938;
    }
    ctx->pc = 0x33D930u;
    SET_GPR_U32(ctx, 31, 0x33D938u);
    ctx->pc = 0x33D934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D930u;
    // 0x33d934: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x33D930u, 0x33D938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D938u;
label_33d938:
    // 0x33d938: 0x26240a04  addiu       $a0, $s1, 0xA04
    ctx->pc = 0x33d938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2564));
label_33d93c:
    // 0x33d93c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x33d93cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_33d940:
    // 0x33d940: 0xc1eb8e2  jal         func_7AE388
label_33d944:
    if (ctx->pc == 0x33D944u) {
        ctx->pc = 0x33D944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D940u;
        // 0x33d944: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D948u;
        goto label_33d948;
    }
    ctx->pc = 0x33D940u;
    SET_GPR_U32(ctx, 31, 0x33D948u);
    ctx->pc = 0x33D944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D940u;
    // 0x33d944: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x33D940u, 0x33D948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D948u;
label_33d948:
    // 0x33d948: 0xae0000b8  sw          $zero, 0xB8($s0)
    ctx->pc = 0x33d948u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 184), GPR_U32(ctx, 0));
label_33d94c:
    // 0x33d94c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x33d94cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33d950:
    // 0x33d950: 0xae0000bc  sw          $zero, 0xBC($s0)
    ctx->pc = 0x33d950u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 188), GPR_U32(ctx, 0));
label_33d954:
    // 0x33d954: 0x8e2609bc  lw          $a2, 0x9BC($s1)
    ctx->pc = 0x33d954u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2492)));
label_33d958:
    // 0x33d958: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33d958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33d95c:
    // 0x33d95c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33d95cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33d960:
    // 0x33d960: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33d960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33d964:
    // 0x33d964: 0x60f809  jalr        $v1
label_33d968:
    if (ctx->pc == 0x33D968u) {
        ctx->pc = 0x33D968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D964u;
        // 0x33d968: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D96Cu;
        goto label_33d96c;
    }
    ctx->pc = 0x33D964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D96Cu);
        ctx->pc = 0x33D968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D964u;
        // 0x33d968: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D964u, 0x33D96Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D96Cu;
label_33d96c:
    // 0x33d96c: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x33d96cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33d970:
    // 0x33d970: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33d970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33d974:
    // 0x33d974: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33d974u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33d978:
    // 0x33d978: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33d978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33d97c:
    // 0x33d97c: 0x60f809  jalr        $v1
label_33d980:
    if (ctx->pc == 0x33D980u) {
        ctx->pc = 0x33D980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D97Cu;
        // 0x33d980: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D984u;
        goto label_33d984;
    }
    ctx->pc = 0x33D97Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D984u);
        ctx->pc = 0x33D980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D97Cu;
        // 0x33d980: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D97Cu, 0x33D984u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D984u;
label_33d984:
    // 0x33d984: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x33d984u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_33d988:
    // 0x33d988: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x33d988u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33d98c:
    // 0x33d98c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x33d98cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33d990:
    // 0x33d990: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x33d990u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33d994:
    // 0x33d994: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x33d994u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33d998:
    // 0x33d998: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33d998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_33d99c:
    // 0x33d99c: 0x3e00008  jr          $ra
label_33d9a0:
    if (ctx->pc == 0x33D9A0u) {
        ctx->pc = 0x33D9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D99Cu;
        // 0x33d9a0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D9A4u;
        goto label_33d9a4;
    }
    ctx->pc = 0x33D99Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33D9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D99Cu;
        // 0x33d9a0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D99Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33D9A4u;
label_33d9a4:
    // 0x33d9a4: 0x0  nop
    ctx->pc = 0x33d9a4u;
    // NOP
label_33d9a8:
    // 0x33d9a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x33d9a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_33d9ac:
    // 0x33d9ac: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x33d9acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_33d9b0:
    // 0x33d9b0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x33d9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_33d9b4:
    // 0x33d9b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33d9b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33d9b8:
    // 0x33d9b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33d9b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_33d9bc:
    // 0x33d9bc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x33d9bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33d9c0:
    // 0x33d9c0: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x33d9c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_33d9c4:
    // 0x33d9c4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33d9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33d9c8:
    // 0x33d9c8: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33d9c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33d9cc:
    // 0x33d9cc: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33d9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33d9d0:
    // 0x33d9d0: 0x60f809  jalr        $v1
label_33d9d4:
    if (ctx->pc == 0x33D9D4u) {
        ctx->pc = 0x33D9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D9D0u;
        // 0x33d9d4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D9D8u;
        goto label_33d9d8;
    }
    ctx->pc = 0x33D9D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D9D8u);
        ctx->pc = 0x33D9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D9D0u;
        // 0x33d9d4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D9D0u, 0x33D9D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D9D8u;
label_33d9d8:
    // 0x33d9d8: 0x8a270003  lwl         $a3, 0x3($s1)
    ctx->pc = 0x33d9d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
label_33d9dc:
    // 0x33d9dc: 0x9a270000  lwr         $a3, 0x0($s1)
    ctx->pc = 0x33d9dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
label_33d9e0:
    // 0x33d9e0: 0xaba70003  swl         $a3, 0x3($sp)
    ctx->pc = 0x33d9e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d9e4:
    // 0x33d9e4: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x33d9e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_33d9e8:
    // 0x33d9e8: 0xbba70000  swr         $a3, 0x0($sp)
    ctx->pc = 0x33d9e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d9ec:
    // 0x33d9ec: 0x26020a7c  addiu       $v0, $s0, 0xA7C
    ctx->pc = 0x33d9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 2684));
label_33d9f0:
    // 0x33d9f0: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x33d9f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_33d9f4:
    // 0x33d9f4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x33d9f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33d9f8:
    // 0x33d9f8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x33d9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33d9fc:
    // 0x33d9fc: 0xac44001c  sw          $a0, 0x1C($v0)
    ctx->pc = 0x33d9fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 4));
label_33da00:
    // 0x33da00: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x33da00u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
label_33da04:
    // 0x33da04: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33da04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33da08:
    // 0x33da08: 0xac460020  sw          $a2, 0x20($v0)
    ctx->pc = 0x33da08u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 6));
label_33da0c:
    // 0x33da0c: 0xa4400014  sh          $zero, 0x14($v0)
    ctx->pc = 0x33da0cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 20), (uint16_t)GPR_U32(ctx, 0));
label_33da10:
    // 0x33da10: 0xa4400016  sh          $zero, 0x16($v0)
    ctx->pc = 0x33da10u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 0));
label_33da14:
    // 0x33da14: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x33da14u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_33da18:
    // 0x33da18: 0x8ba20003  lwl         $v0, 0x3($sp)
    ctx->pc = 0x33da18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_33da1c:
    // 0x33da1c: 0x9ba20000  lwr         $v0, 0x0($sp)
    ctx->pc = 0x33da1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_33da20:
    // 0x33da20: 0xaa020a93  swl         $v0, 0xA93($s0)
    ctx->pc = 0x33da20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 2707); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33da24:
    // 0x33da24: 0xba020a90  swr         $v0, 0xA90($s0)
    ctx->pc = 0x33da24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 2704); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33da28:
    // 0x33da28: 0x8e060a7c  lw          $a2, 0xA7C($s0)
    ctx->pc = 0x33da28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2684)));
label_33da2c:
    // 0x33da2c: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33da2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33da30:
    // 0x33da30: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33da30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33da34:
    // 0x33da34: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33da34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33da38:
    // 0x33da38: 0x60f809  jalr        $v1
label_33da3c:
    if (ctx->pc == 0x33DA3Cu) {
        ctx->pc = 0x33DA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DA38u;
        // 0x33da3c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DA40u;
        goto label_33da40;
    }
    ctx->pc = 0x33DA38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33DA40u);
        ctx->pc = 0x33DA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DA38u;
        // 0x33da3c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33DA38u, 0x33DA40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33DA40u;
label_33da40:
    // 0x33da40: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x33da40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_33da44:
    // 0x33da44: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33da44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33da48:
    // 0x33da48: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33da48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33da4c:
    // 0x33da4c: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33da4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33da50:
    // 0x33da50: 0x60f809  jalr        $v1
label_33da54:
    if (ctx->pc == 0x33DA54u) {
        ctx->pc = 0x33DA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DA50u;
        // 0x33da54: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DA58u;
        goto label_33da58;
    }
    ctx->pc = 0x33DA50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33DA58u);
        ctx->pc = 0x33DA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DA50u;
        // 0x33da54: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33DA50u, 0x33DA58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33DA58u;
label_33da58:
    // 0x33da58: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x33da58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33da5c:
    // 0x33da5c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x33da5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33da60:
    // 0x33da60: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33da60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_33da64:
    // 0x33da64: 0x3e00008  jr          $ra
label_33da68:
    if (ctx->pc == 0x33DA68u) {
        ctx->pc = 0x33DA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DA64u;
        // 0x33da68: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33DA6Cu;
        goto label_33da6c;
    }
    ctx->pc = 0x33DA64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33DA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33DA64u;
        // 0x33da68: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33DA64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33DA6Cu;
label_33da6c:
    // 0x33da6c: 0x0  nop
    ctx->pc = 0x33da6cu;
    // NOP
}
