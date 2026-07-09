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

// Function: sub_0071BFD0
// Address: 0x71bfd0 - 0x71d188
void sub_0071BFD0_0x71bfd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0071BFD0_0x71bfd0");
#endif

    switch (ctx->pc) {
        case 0x71bfd0u: goto label_71bfd0;
        case 0x71bfd4u: goto label_71bfd4;
        case 0x71bfd8u: goto label_71bfd8;
        case 0x71bfdcu: goto label_71bfdc;
        case 0x71bfe0u: goto label_71bfe0;
        case 0x71bfe4u: goto label_71bfe4;
        case 0x71bfe8u: goto label_71bfe8;
        case 0x71bfecu: goto label_71bfec;
        case 0x71bff0u: goto label_71bff0;
        case 0x71bff4u: goto label_71bff4;
        case 0x71bff8u: goto label_71bff8;
        case 0x71bffcu: goto label_71bffc;
        case 0x71c000u: goto label_71c000;
        case 0x71c004u: goto label_71c004;
        case 0x71c008u: goto label_71c008;
        case 0x71c00cu: goto label_71c00c;
        case 0x71c010u: goto label_71c010;
        case 0x71c014u: goto label_71c014;
        case 0x71c018u: goto label_71c018;
        case 0x71c01cu: goto label_71c01c;
        case 0x71c020u: goto label_71c020;
        case 0x71c024u: goto label_71c024;
        case 0x71c028u: goto label_71c028;
        case 0x71c02cu: goto label_71c02c;
        case 0x71c030u: goto label_71c030;
        case 0x71c034u: goto label_71c034;
        case 0x71c038u: goto label_71c038;
        case 0x71c03cu: goto label_71c03c;
        case 0x71c040u: goto label_71c040;
        case 0x71c044u: goto label_71c044;
        case 0x71c048u: goto label_71c048;
        case 0x71c04cu: goto label_71c04c;
        case 0x71c050u: goto label_71c050;
        case 0x71c054u: goto label_71c054;
        case 0x71c058u: goto label_71c058;
        case 0x71c05cu: goto label_71c05c;
        case 0x71c060u: goto label_71c060;
        case 0x71c064u: goto label_71c064;
        case 0x71c068u: goto label_71c068;
        case 0x71c06cu: goto label_71c06c;
        case 0x71c070u: goto label_71c070;
        case 0x71c074u: goto label_71c074;
        case 0x71c078u: goto label_71c078;
        case 0x71c07cu: goto label_71c07c;
        case 0x71c080u: goto label_71c080;
        case 0x71c084u: goto label_71c084;
        case 0x71c088u: goto label_71c088;
        case 0x71c08cu: goto label_71c08c;
        case 0x71c090u: goto label_71c090;
        case 0x71c094u: goto label_71c094;
        case 0x71c098u: goto label_71c098;
        case 0x71c09cu: goto label_71c09c;
        case 0x71c0a0u: goto label_71c0a0;
        case 0x71c0a4u: goto label_71c0a4;
        case 0x71c0a8u: goto label_71c0a8;
        case 0x71c0acu: goto label_71c0ac;
        case 0x71c0b0u: goto label_71c0b0;
        case 0x71c0b4u: goto label_71c0b4;
        case 0x71c0b8u: goto label_71c0b8;
        case 0x71c0bcu: goto label_71c0bc;
        case 0x71c0c0u: goto label_71c0c0;
        case 0x71c0c4u: goto label_71c0c4;
        case 0x71c0c8u: goto label_71c0c8;
        case 0x71c0ccu: goto label_71c0cc;
        case 0x71c0d0u: goto label_71c0d0;
        case 0x71c0d4u: goto label_71c0d4;
        case 0x71c0d8u: goto label_71c0d8;
        case 0x71c0dcu: goto label_71c0dc;
        case 0x71c0e0u: goto label_71c0e0;
        case 0x71c0e4u: goto label_71c0e4;
        case 0x71c0e8u: goto label_71c0e8;
        case 0x71c0ecu: goto label_71c0ec;
        case 0x71c0f0u: goto label_71c0f0;
        case 0x71c0f4u: goto label_71c0f4;
        case 0x71c0f8u: goto label_71c0f8;
        case 0x71c0fcu: goto label_71c0fc;
        case 0x71c100u: goto label_71c100;
        case 0x71c104u: goto label_71c104;
        case 0x71c108u: goto label_71c108;
        case 0x71c10cu: goto label_71c10c;
        case 0x71c110u: goto label_71c110;
        case 0x71c114u: goto label_71c114;
        case 0x71c118u: goto label_71c118;
        case 0x71c11cu: goto label_71c11c;
        case 0x71c120u: goto label_71c120;
        case 0x71c124u: goto label_71c124;
        case 0x71c128u: goto label_71c128;
        case 0x71c12cu: goto label_71c12c;
        case 0x71c130u: goto label_71c130;
        case 0x71c134u: goto label_71c134;
        case 0x71c138u: goto label_71c138;
        case 0x71c13cu: goto label_71c13c;
        case 0x71c140u: goto label_71c140;
        case 0x71c144u: goto label_71c144;
        case 0x71c148u: goto label_71c148;
        case 0x71c14cu: goto label_71c14c;
        case 0x71c150u: goto label_71c150;
        case 0x71c154u: goto label_71c154;
        case 0x71c158u: goto label_71c158;
        case 0x71c15cu: goto label_71c15c;
        case 0x71c160u: goto label_71c160;
        case 0x71c164u: goto label_71c164;
        case 0x71c168u: goto label_71c168;
        case 0x71c16cu: goto label_71c16c;
        case 0x71c170u: goto label_71c170;
        case 0x71c174u: goto label_71c174;
        case 0x71c178u: goto label_71c178;
        case 0x71c17cu: goto label_71c17c;
        case 0x71c180u: goto label_71c180;
        case 0x71c184u: goto label_71c184;
        case 0x71c188u: goto label_71c188;
        case 0x71c18cu: goto label_71c18c;
        case 0x71c190u: goto label_71c190;
        case 0x71c194u: goto label_71c194;
        case 0x71c198u: goto label_71c198;
        case 0x71c19cu: goto label_71c19c;
        case 0x71c1a0u: goto label_71c1a0;
        case 0x71c1a4u: goto label_71c1a4;
        case 0x71c1a8u: goto label_71c1a8;
        case 0x71c1acu: goto label_71c1ac;
        case 0x71c1b0u: goto label_71c1b0;
        case 0x71c1b4u: goto label_71c1b4;
        case 0x71c1b8u: goto label_71c1b8;
        case 0x71c1bcu: goto label_71c1bc;
        case 0x71c1c0u: goto label_71c1c0;
        case 0x71c1c4u: goto label_71c1c4;
        case 0x71c1c8u: goto label_71c1c8;
        case 0x71c1ccu: goto label_71c1cc;
        case 0x71c1d0u: goto label_71c1d0;
        case 0x71c1d4u: goto label_71c1d4;
        case 0x71c1d8u: goto label_71c1d8;
        case 0x71c1dcu: goto label_71c1dc;
        case 0x71c1e0u: goto label_71c1e0;
        case 0x71c1e4u: goto label_71c1e4;
        case 0x71c1e8u: goto label_71c1e8;
        case 0x71c1ecu: goto label_71c1ec;
        case 0x71c1f0u: goto label_71c1f0;
        case 0x71c1f4u: goto label_71c1f4;
        case 0x71c1f8u: goto label_71c1f8;
        case 0x71c1fcu: goto label_71c1fc;
        case 0x71c200u: goto label_71c200;
        case 0x71c204u: goto label_71c204;
        case 0x71c208u: goto label_71c208;
        case 0x71c20cu: goto label_71c20c;
        case 0x71c210u: goto label_71c210;
        case 0x71c214u: goto label_71c214;
        case 0x71c218u: goto label_71c218;
        case 0x71c21cu: goto label_71c21c;
        case 0x71c220u: goto label_71c220;
        case 0x71c224u: goto label_71c224;
        case 0x71c228u: goto label_71c228;
        case 0x71c22cu: goto label_71c22c;
        case 0x71c230u: goto label_71c230;
        case 0x71c234u: goto label_71c234;
        case 0x71c238u: goto label_71c238;
        case 0x71c23cu: goto label_71c23c;
        case 0x71c240u: goto label_71c240;
        case 0x71c244u: goto label_71c244;
        case 0x71c248u: goto label_71c248;
        case 0x71c24cu: goto label_71c24c;
        case 0x71c250u: goto label_71c250;
        case 0x71c254u: goto label_71c254;
        case 0x71c258u: goto label_71c258;
        case 0x71c25cu: goto label_71c25c;
        case 0x71c260u: goto label_71c260;
        case 0x71c264u: goto label_71c264;
        case 0x71c268u: goto label_71c268;
        case 0x71c26cu: goto label_71c26c;
        case 0x71c270u: goto label_71c270;
        case 0x71c274u: goto label_71c274;
        case 0x71c278u: goto label_71c278;
        case 0x71c27cu: goto label_71c27c;
        case 0x71c280u: goto label_71c280;
        case 0x71c284u: goto label_71c284;
        case 0x71c288u: goto label_71c288;
        case 0x71c28cu: goto label_71c28c;
        case 0x71c290u: goto label_71c290;
        case 0x71c294u: goto label_71c294;
        case 0x71c298u: goto label_71c298;
        case 0x71c29cu: goto label_71c29c;
        case 0x71c2a0u: goto label_71c2a0;
        case 0x71c2a4u: goto label_71c2a4;
        case 0x71c2a8u: goto label_71c2a8;
        case 0x71c2acu: goto label_71c2ac;
        case 0x71c2b0u: goto label_71c2b0;
        case 0x71c2b4u: goto label_71c2b4;
        case 0x71c2b8u: goto label_71c2b8;
        case 0x71c2bcu: goto label_71c2bc;
        case 0x71c2c0u: goto label_71c2c0;
        case 0x71c2c4u: goto label_71c2c4;
        case 0x71c2c8u: goto label_71c2c8;
        case 0x71c2ccu: goto label_71c2cc;
        case 0x71c2d0u: goto label_71c2d0;
        case 0x71c2d4u: goto label_71c2d4;
        case 0x71c2d8u: goto label_71c2d8;
        case 0x71c2dcu: goto label_71c2dc;
        case 0x71c2e0u: goto label_71c2e0;
        case 0x71c2e4u: goto label_71c2e4;
        case 0x71c2e8u: goto label_71c2e8;
        case 0x71c2ecu: goto label_71c2ec;
        case 0x71c2f0u: goto label_71c2f0;
        case 0x71c2f4u: goto label_71c2f4;
        case 0x71c2f8u: goto label_71c2f8;
        case 0x71c2fcu: goto label_71c2fc;
        case 0x71c300u: goto label_71c300;
        case 0x71c304u: goto label_71c304;
        case 0x71c308u: goto label_71c308;
        case 0x71c30cu: goto label_71c30c;
        case 0x71c310u: goto label_71c310;
        case 0x71c314u: goto label_71c314;
        case 0x71c318u: goto label_71c318;
        case 0x71c31cu: goto label_71c31c;
        case 0x71c320u: goto label_71c320;
        case 0x71c324u: goto label_71c324;
        case 0x71c328u: goto label_71c328;
        case 0x71c32cu: goto label_71c32c;
        case 0x71c330u: goto label_71c330;
        case 0x71c334u: goto label_71c334;
        case 0x71c338u: goto label_71c338;
        case 0x71c33cu: goto label_71c33c;
        case 0x71c340u: goto label_71c340;
        case 0x71c344u: goto label_71c344;
        case 0x71c348u: goto label_71c348;
        case 0x71c34cu: goto label_71c34c;
        case 0x71c350u: goto label_71c350;
        case 0x71c354u: goto label_71c354;
        case 0x71c358u: goto label_71c358;
        case 0x71c35cu: goto label_71c35c;
        case 0x71c360u: goto label_71c360;
        case 0x71c364u: goto label_71c364;
        case 0x71c368u: goto label_71c368;
        case 0x71c36cu: goto label_71c36c;
        case 0x71c370u: goto label_71c370;
        case 0x71c374u: goto label_71c374;
        case 0x71c378u: goto label_71c378;
        case 0x71c37cu: goto label_71c37c;
        case 0x71c380u: goto label_71c380;
        case 0x71c384u: goto label_71c384;
        case 0x71c388u: goto label_71c388;
        case 0x71c38cu: goto label_71c38c;
        case 0x71c390u: goto label_71c390;
        case 0x71c394u: goto label_71c394;
        case 0x71c398u: goto label_71c398;
        case 0x71c39cu: goto label_71c39c;
        case 0x71c3a0u: goto label_71c3a0;
        case 0x71c3a4u: goto label_71c3a4;
        case 0x71c3a8u: goto label_71c3a8;
        case 0x71c3acu: goto label_71c3ac;
        case 0x71c3b0u: goto label_71c3b0;
        case 0x71c3b4u: goto label_71c3b4;
        case 0x71c3b8u: goto label_71c3b8;
        case 0x71c3bcu: goto label_71c3bc;
        case 0x71c3c0u: goto label_71c3c0;
        case 0x71c3c4u: goto label_71c3c4;
        case 0x71c3c8u: goto label_71c3c8;
        case 0x71c3ccu: goto label_71c3cc;
        case 0x71c3d0u: goto label_71c3d0;
        case 0x71c3d4u: goto label_71c3d4;
        case 0x71c3d8u: goto label_71c3d8;
        case 0x71c3dcu: goto label_71c3dc;
        case 0x71c3e0u: goto label_71c3e0;
        case 0x71c3e4u: goto label_71c3e4;
        case 0x71c3e8u: goto label_71c3e8;
        case 0x71c3ecu: goto label_71c3ec;
        case 0x71c3f0u: goto label_71c3f0;
        case 0x71c3f4u: goto label_71c3f4;
        case 0x71c3f8u: goto label_71c3f8;
        case 0x71c3fcu: goto label_71c3fc;
        case 0x71c400u: goto label_71c400;
        case 0x71c404u: goto label_71c404;
        case 0x71c408u: goto label_71c408;
        case 0x71c40cu: goto label_71c40c;
        case 0x71c410u: goto label_71c410;
        case 0x71c414u: goto label_71c414;
        case 0x71c418u: goto label_71c418;
        case 0x71c41cu: goto label_71c41c;
        case 0x71c420u: goto label_71c420;
        case 0x71c424u: goto label_71c424;
        case 0x71c428u: goto label_71c428;
        case 0x71c42cu: goto label_71c42c;
        case 0x71c430u: goto label_71c430;
        case 0x71c434u: goto label_71c434;
        case 0x71c438u: goto label_71c438;
        case 0x71c43cu: goto label_71c43c;
        case 0x71c440u: goto label_71c440;
        case 0x71c444u: goto label_71c444;
        case 0x71c448u: goto label_71c448;
        case 0x71c44cu: goto label_71c44c;
        case 0x71c450u: goto label_71c450;
        case 0x71c454u: goto label_71c454;
        case 0x71c458u: goto label_71c458;
        case 0x71c45cu: goto label_71c45c;
        case 0x71c460u: goto label_71c460;
        case 0x71c464u: goto label_71c464;
        case 0x71c468u: goto label_71c468;
        case 0x71c46cu: goto label_71c46c;
        case 0x71c470u: goto label_71c470;
        case 0x71c474u: goto label_71c474;
        case 0x71c478u: goto label_71c478;
        case 0x71c47cu: goto label_71c47c;
        case 0x71c480u: goto label_71c480;
        case 0x71c484u: goto label_71c484;
        case 0x71c488u: goto label_71c488;
        case 0x71c48cu: goto label_71c48c;
        case 0x71c490u: goto label_71c490;
        case 0x71c494u: goto label_71c494;
        case 0x71c498u: goto label_71c498;
        case 0x71c49cu: goto label_71c49c;
        case 0x71c4a0u: goto label_71c4a0;
        case 0x71c4a4u: goto label_71c4a4;
        case 0x71c4a8u: goto label_71c4a8;
        case 0x71c4acu: goto label_71c4ac;
        case 0x71c4b0u: goto label_71c4b0;
        case 0x71c4b4u: goto label_71c4b4;
        case 0x71c4b8u: goto label_71c4b8;
        case 0x71c4bcu: goto label_71c4bc;
        case 0x71c4c0u: goto label_71c4c0;
        case 0x71c4c4u: goto label_71c4c4;
        case 0x71c4c8u: goto label_71c4c8;
        case 0x71c4ccu: goto label_71c4cc;
        case 0x71c4d0u: goto label_71c4d0;
        case 0x71c4d4u: goto label_71c4d4;
        case 0x71c4d8u: goto label_71c4d8;
        case 0x71c4dcu: goto label_71c4dc;
        case 0x71c4e0u: goto label_71c4e0;
        case 0x71c4e4u: goto label_71c4e4;
        case 0x71c4e8u: goto label_71c4e8;
        case 0x71c4ecu: goto label_71c4ec;
        case 0x71c4f0u: goto label_71c4f0;
        case 0x71c4f4u: goto label_71c4f4;
        case 0x71c4f8u: goto label_71c4f8;
        case 0x71c4fcu: goto label_71c4fc;
        case 0x71c500u: goto label_71c500;
        case 0x71c504u: goto label_71c504;
        case 0x71c508u: goto label_71c508;
        case 0x71c50cu: goto label_71c50c;
        case 0x71c510u: goto label_71c510;
        case 0x71c514u: goto label_71c514;
        case 0x71c518u: goto label_71c518;
        case 0x71c51cu: goto label_71c51c;
        case 0x71c520u: goto label_71c520;
        case 0x71c524u: goto label_71c524;
        case 0x71c528u: goto label_71c528;
        case 0x71c52cu: goto label_71c52c;
        case 0x71c530u: goto label_71c530;
        case 0x71c534u: goto label_71c534;
        case 0x71c538u: goto label_71c538;
        case 0x71c53cu: goto label_71c53c;
        case 0x71c540u: goto label_71c540;
        case 0x71c544u: goto label_71c544;
        case 0x71c548u: goto label_71c548;
        case 0x71c54cu: goto label_71c54c;
        case 0x71c550u: goto label_71c550;
        case 0x71c554u: goto label_71c554;
        case 0x71c558u: goto label_71c558;
        case 0x71c55cu: goto label_71c55c;
        case 0x71c560u: goto label_71c560;
        case 0x71c564u: goto label_71c564;
        case 0x71c568u: goto label_71c568;
        case 0x71c56cu: goto label_71c56c;
        case 0x71c570u: goto label_71c570;
        case 0x71c574u: goto label_71c574;
        case 0x71c578u: goto label_71c578;
        case 0x71c57cu: goto label_71c57c;
        case 0x71c580u: goto label_71c580;
        case 0x71c584u: goto label_71c584;
        case 0x71c588u: goto label_71c588;
        case 0x71c58cu: goto label_71c58c;
        case 0x71c590u: goto label_71c590;
        case 0x71c594u: goto label_71c594;
        case 0x71c598u: goto label_71c598;
        case 0x71c59cu: goto label_71c59c;
        case 0x71c5a0u: goto label_71c5a0;
        case 0x71c5a4u: goto label_71c5a4;
        case 0x71c5a8u: goto label_71c5a8;
        case 0x71c5acu: goto label_71c5ac;
        case 0x71c5b0u: goto label_71c5b0;
        case 0x71c5b4u: goto label_71c5b4;
        case 0x71c5b8u: goto label_71c5b8;
        case 0x71c5bcu: goto label_71c5bc;
        case 0x71c5c0u: goto label_71c5c0;
        case 0x71c5c4u: goto label_71c5c4;
        case 0x71c5c8u: goto label_71c5c8;
        case 0x71c5ccu: goto label_71c5cc;
        case 0x71c5d0u: goto label_71c5d0;
        case 0x71c5d4u: goto label_71c5d4;
        case 0x71c5d8u: goto label_71c5d8;
        case 0x71c5dcu: goto label_71c5dc;
        case 0x71c5e0u: goto label_71c5e0;
        case 0x71c5e4u: goto label_71c5e4;
        case 0x71c5e8u: goto label_71c5e8;
        case 0x71c5ecu: goto label_71c5ec;
        case 0x71c5f0u: goto label_71c5f0;
        case 0x71c5f4u: goto label_71c5f4;
        case 0x71c5f8u: goto label_71c5f8;
        case 0x71c5fcu: goto label_71c5fc;
        case 0x71c600u: goto label_71c600;
        case 0x71c604u: goto label_71c604;
        case 0x71c608u: goto label_71c608;
        case 0x71c60cu: goto label_71c60c;
        case 0x71c610u: goto label_71c610;
        case 0x71c614u: goto label_71c614;
        case 0x71c618u: goto label_71c618;
        case 0x71c61cu: goto label_71c61c;
        case 0x71c620u: goto label_71c620;
        case 0x71c624u: goto label_71c624;
        case 0x71c628u: goto label_71c628;
        case 0x71c62cu: goto label_71c62c;
        case 0x71c630u: goto label_71c630;
        case 0x71c634u: goto label_71c634;
        case 0x71c638u: goto label_71c638;
        case 0x71c63cu: goto label_71c63c;
        case 0x71c640u: goto label_71c640;
        case 0x71c644u: goto label_71c644;
        case 0x71c648u: goto label_71c648;
        case 0x71c64cu: goto label_71c64c;
        case 0x71c650u: goto label_71c650;
        case 0x71c654u: goto label_71c654;
        case 0x71c658u: goto label_71c658;
        case 0x71c65cu: goto label_71c65c;
        case 0x71c660u: goto label_71c660;
        case 0x71c664u: goto label_71c664;
        case 0x71c668u: goto label_71c668;
        case 0x71c66cu: goto label_71c66c;
        case 0x71c670u: goto label_71c670;
        case 0x71c674u: goto label_71c674;
        case 0x71c678u: goto label_71c678;
        case 0x71c67cu: goto label_71c67c;
        case 0x71c680u: goto label_71c680;
        case 0x71c684u: goto label_71c684;
        case 0x71c688u: goto label_71c688;
        case 0x71c68cu: goto label_71c68c;
        case 0x71c690u: goto label_71c690;
        case 0x71c694u: goto label_71c694;
        case 0x71c698u: goto label_71c698;
        case 0x71c69cu: goto label_71c69c;
        case 0x71c6a0u: goto label_71c6a0;
        case 0x71c6a4u: goto label_71c6a4;
        case 0x71c6a8u: goto label_71c6a8;
        case 0x71c6acu: goto label_71c6ac;
        case 0x71c6b0u: goto label_71c6b0;
        case 0x71c6b4u: goto label_71c6b4;
        case 0x71c6b8u: goto label_71c6b8;
        case 0x71c6bcu: goto label_71c6bc;
        case 0x71c6c0u: goto label_71c6c0;
        case 0x71c6c4u: goto label_71c6c4;
        case 0x71c6c8u: goto label_71c6c8;
        case 0x71c6ccu: goto label_71c6cc;
        case 0x71c6d0u: goto label_71c6d0;
        case 0x71c6d4u: goto label_71c6d4;
        case 0x71c6d8u: goto label_71c6d8;
        case 0x71c6dcu: goto label_71c6dc;
        case 0x71c6e0u: goto label_71c6e0;
        case 0x71c6e4u: goto label_71c6e4;
        case 0x71c6e8u: goto label_71c6e8;
        case 0x71c6ecu: goto label_71c6ec;
        case 0x71c6f0u: goto label_71c6f0;
        case 0x71c6f4u: goto label_71c6f4;
        case 0x71c6f8u: goto label_71c6f8;
        case 0x71c6fcu: goto label_71c6fc;
        case 0x71c700u: goto label_71c700;
        case 0x71c704u: goto label_71c704;
        case 0x71c708u: goto label_71c708;
        case 0x71c70cu: goto label_71c70c;
        case 0x71c710u: goto label_71c710;
        case 0x71c714u: goto label_71c714;
        case 0x71c718u: goto label_71c718;
        case 0x71c71cu: goto label_71c71c;
        case 0x71c720u: goto label_71c720;
        case 0x71c724u: goto label_71c724;
        case 0x71c728u: goto label_71c728;
        case 0x71c72cu: goto label_71c72c;
        case 0x71c730u: goto label_71c730;
        case 0x71c734u: goto label_71c734;
        case 0x71c738u: goto label_71c738;
        case 0x71c73cu: goto label_71c73c;
        case 0x71c740u: goto label_71c740;
        case 0x71c744u: goto label_71c744;
        case 0x71c748u: goto label_71c748;
        case 0x71c74cu: goto label_71c74c;
        case 0x71c750u: goto label_71c750;
        case 0x71c754u: goto label_71c754;
        case 0x71c758u: goto label_71c758;
        case 0x71c75cu: goto label_71c75c;
        case 0x71c760u: goto label_71c760;
        case 0x71c764u: goto label_71c764;
        case 0x71c768u: goto label_71c768;
        case 0x71c76cu: goto label_71c76c;
        case 0x71c770u: goto label_71c770;
        case 0x71c774u: goto label_71c774;
        case 0x71c778u: goto label_71c778;
        case 0x71c77cu: goto label_71c77c;
        case 0x71c780u: goto label_71c780;
        case 0x71c784u: goto label_71c784;
        case 0x71c788u: goto label_71c788;
        case 0x71c78cu: goto label_71c78c;
        case 0x71c790u: goto label_71c790;
        case 0x71c794u: goto label_71c794;
        case 0x71c798u: goto label_71c798;
        case 0x71c79cu: goto label_71c79c;
        case 0x71c7a0u: goto label_71c7a0;
        case 0x71c7a4u: goto label_71c7a4;
        case 0x71c7a8u: goto label_71c7a8;
        case 0x71c7acu: goto label_71c7ac;
        case 0x71c7b0u: goto label_71c7b0;
        case 0x71c7b4u: goto label_71c7b4;
        case 0x71c7b8u: goto label_71c7b8;
        case 0x71c7bcu: goto label_71c7bc;
        case 0x71c7c0u: goto label_71c7c0;
        case 0x71c7c4u: goto label_71c7c4;
        case 0x71c7c8u: goto label_71c7c8;
        case 0x71c7ccu: goto label_71c7cc;
        case 0x71c7d0u: goto label_71c7d0;
        case 0x71c7d4u: goto label_71c7d4;
        case 0x71c7d8u: goto label_71c7d8;
        case 0x71c7dcu: goto label_71c7dc;
        case 0x71c7e0u: goto label_71c7e0;
        case 0x71c7e4u: goto label_71c7e4;
        case 0x71c7e8u: goto label_71c7e8;
        case 0x71c7ecu: goto label_71c7ec;
        case 0x71c7f0u: goto label_71c7f0;
        case 0x71c7f4u: goto label_71c7f4;
        case 0x71c7f8u: goto label_71c7f8;
        case 0x71c7fcu: goto label_71c7fc;
        case 0x71c800u: goto label_71c800;
        case 0x71c804u: goto label_71c804;
        case 0x71c808u: goto label_71c808;
        case 0x71c80cu: goto label_71c80c;
        case 0x71c810u: goto label_71c810;
        case 0x71c814u: goto label_71c814;
        case 0x71c818u: goto label_71c818;
        case 0x71c81cu: goto label_71c81c;
        case 0x71c820u: goto label_71c820;
        case 0x71c824u: goto label_71c824;
        case 0x71c828u: goto label_71c828;
        case 0x71c82cu: goto label_71c82c;
        case 0x71c830u: goto label_71c830;
        case 0x71c834u: goto label_71c834;
        case 0x71c838u: goto label_71c838;
        case 0x71c83cu: goto label_71c83c;
        case 0x71c840u: goto label_71c840;
        case 0x71c844u: goto label_71c844;
        case 0x71c848u: goto label_71c848;
        case 0x71c84cu: goto label_71c84c;
        case 0x71c850u: goto label_71c850;
        case 0x71c854u: goto label_71c854;
        case 0x71c858u: goto label_71c858;
        case 0x71c85cu: goto label_71c85c;
        case 0x71c860u: goto label_71c860;
        case 0x71c864u: goto label_71c864;
        case 0x71c868u: goto label_71c868;
        case 0x71c86cu: goto label_71c86c;
        case 0x71c870u: goto label_71c870;
        case 0x71c874u: goto label_71c874;
        case 0x71c878u: goto label_71c878;
        case 0x71c87cu: goto label_71c87c;
        case 0x71c880u: goto label_71c880;
        case 0x71c884u: goto label_71c884;
        case 0x71c888u: goto label_71c888;
        case 0x71c88cu: goto label_71c88c;
        case 0x71c890u: goto label_71c890;
        case 0x71c894u: goto label_71c894;
        case 0x71c898u: goto label_71c898;
        case 0x71c89cu: goto label_71c89c;
        case 0x71c8a0u: goto label_71c8a0;
        case 0x71c8a4u: goto label_71c8a4;
        case 0x71c8a8u: goto label_71c8a8;
        case 0x71c8acu: goto label_71c8ac;
        case 0x71c8b0u: goto label_71c8b0;
        case 0x71c8b4u: goto label_71c8b4;
        case 0x71c8b8u: goto label_71c8b8;
        case 0x71c8bcu: goto label_71c8bc;
        case 0x71c8c0u: goto label_71c8c0;
        case 0x71c8c4u: goto label_71c8c4;
        case 0x71c8c8u: goto label_71c8c8;
        case 0x71c8ccu: goto label_71c8cc;
        case 0x71c8d0u: goto label_71c8d0;
        case 0x71c8d4u: goto label_71c8d4;
        case 0x71c8d8u: goto label_71c8d8;
        case 0x71c8dcu: goto label_71c8dc;
        case 0x71c8e0u: goto label_71c8e0;
        case 0x71c8e4u: goto label_71c8e4;
        case 0x71c8e8u: goto label_71c8e8;
        case 0x71c8ecu: goto label_71c8ec;
        case 0x71c8f0u: goto label_71c8f0;
        case 0x71c8f4u: goto label_71c8f4;
        case 0x71c8f8u: goto label_71c8f8;
        case 0x71c8fcu: goto label_71c8fc;
        case 0x71c900u: goto label_71c900;
        case 0x71c904u: goto label_71c904;
        case 0x71c908u: goto label_71c908;
        case 0x71c90cu: goto label_71c90c;
        case 0x71c910u: goto label_71c910;
        case 0x71c914u: goto label_71c914;
        case 0x71c918u: goto label_71c918;
        case 0x71c91cu: goto label_71c91c;
        case 0x71c920u: goto label_71c920;
        case 0x71c924u: goto label_71c924;
        case 0x71c928u: goto label_71c928;
        case 0x71c92cu: goto label_71c92c;
        case 0x71c930u: goto label_71c930;
        case 0x71c934u: goto label_71c934;
        case 0x71c938u: goto label_71c938;
        case 0x71c93cu: goto label_71c93c;
        case 0x71c940u: goto label_71c940;
        case 0x71c944u: goto label_71c944;
        case 0x71c948u: goto label_71c948;
        case 0x71c94cu: goto label_71c94c;
        case 0x71c950u: goto label_71c950;
        case 0x71c954u: goto label_71c954;
        case 0x71c958u: goto label_71c958;
        case 0x71c95cu: goto label_71c95c;
        case 0x71c960u: goto label_71c960;
        case 0x71c964u: goto label_71c964;
        case 0x71c968u: goto label_71c968;
        case 0x71c96cu: goto label_71c96c;
        case 0x71c970u: goto label_71c970;
        case 0x71c974u: goto label_71c974;
        case 0x71c978u: goto label_71c978;
        case 0x71c97cu: goto label_71c97c;
        case 0x71c980u: goto label_71c980;
        case 0x71c984u: goto label_71c984;
        case 0x71c988u: goto label_71c988;
        case 0x71c98cu: goto label_71c98c;
        case 0x71c990u: goto label_71c990;
        case 0x71c994u: goto label_71c994;
        case 0x71c998u: goto label_71c998;
        case 0x71c99cu: goto label_71c99c;
        case 0x71c9a0u: goto label_71c9a0;
        case 0x71c9a4u: goto label_71c9a4;
        case 0x71c9a8u: goto label_71c9a8;
        case 0x71c9acu: goto label_71c9ac;
        case 0x71c9b0u: goto label_71c9b0;
        case 0x71c9b4u: goto label_71c9b4;
        case 0x71c9b8u: goto label_71c9b8;
        case 0x71c9bcu: goto label_71c9bc;
        case 0x71c9c0u: goto label_71c9c0;
        case 0x71c9c4u: goto label_71c9c4;
        case 0x71c9c8u: goto label_71c9c8;
        case 0x71c9ccu: goto label_71c9cc;
        case 0x71c9d0u: goto label_71c9d0;
        case 0x71c9d4u: goto label_71c9d4;
        case 0x71c9d8u: goto label_71c9d8;
        case 0x71c9dcu: goto label_71c9dc;
        case 0x71c9e0u: goto label_71c9e0;
        case 0x71c9e4u: goto label_71c9e4;
        case 0x71c9e8u: goto label_71c9e8;
        case 0x71c9ecu: goto label_71c9ec;
        case 0x71c9f0u: goto label_71c9f0;
        case 0x71c9f4u: goto label_71c9f4;
        case 0x71c9f8u: goto label_71c9f8;
        case 0x71c9fcu: goto label_71c9fc;
        case 0x71ca00u: goto label_71ca00;
        case 0x71ca04u: goto label_71ca04;
        case 0x71ca08u: goto label_71ca08;
        case 0x71ca0cu: goto label_71ca0c;
        case 0x71ca10u: goto label_71ca10;
        case 0x71ca14u: goto label_71ca14;
        case 0x71ca18u: goto label_71ca18;
        case 0x71ca1cu: goto label_71ca1c;
        case 0x71ca20u: goto label_71ca20;
        case 0x71ca24u: goto label_71ca24;
        case 0x71ca28u: goto label_71ca28;
        case 0x71ca2cu: goto label_71ca2c;
        case 0x71ca30u: goto label_71ca30;
        case 0x71ca34u: goto label_71ca34;
        case 0x71ca38u: goto label_71ca38;
        case 0x71ca3cu: goto label_71ca3c;
        case 0x71ca40u: goto label_71ca40;
        case 0x71ca44u: goto label_71ca44;
        case 0x71ca48u: goto label_71ca48;
        case 0x71ca4cu: goto label_71ca4c;
        case 0x71ca50u: goto label_71ca50;
        case 0x71ca54u: goto label_71ca54;
        case 0x71ca58u: goto label_71ca58;
        case 0x71ca5cu: goto label_71ca5c;
        case 0x71ca60u: goto label_71ca60;
        case 0x71ca64u: goto label_71ca64;
        case 0x71ca68u: goto label_71ca68;
        case 0x71ca6cu: goto label_71ca6c;
        case 0x71ca70u: goto label_71ca70;
        case 0x71ca74u: goto label_71ca74;
        case 0x71ca78u: goto label_71ca78;
        case 0x71ca7cu: goto label_71ca7c;
        case 0x71ca80u: goto label_71ca80;
        case 0x71ca84u: goto label_71ca84;
        case 0x71ca88u: goto label_71ca88;
        case 0x71ca8cu: goto label_71ca8c;
        case 0x71ca90u: goto label_71ca90;
        case 0x71ca94u: goto label_71ca94;
        case 0x71ca98u: goto label_71ca98;
        case 0x71ca9cu: goto label_71ca9c;
        case 0x71caa0u: goto label_71caa0;
        case 0x71caa4u: goto label_71caa4;
        case 0x71caa8u: goto label_71caa8;
        case 0x71caacu: goto label_71caac;
        case 0x71cab0u: goto label_71cab0;
        case 0x71cab4u: goto label_71cab4;
        case 0x71cab8u: goto label_71cab8;
        case 0x71cabcu: goto label_71cabc;
        case 0x71cac0u: goto label_71cac0;
        case 0x71cac4u: goto label_71cac4;
        case 0x71cac8u: goto label_71cac8;
        case 0x71caccu: goto label_71cacc;
        case 0x71cad0u: goto label_71cad0;
        case 0x71cad4u: goto label_71cad4;
        case 0x71cad8u: goto label_71cad8;
        case 0x71cadcu: goto label_71cadc;
        case 0x71cae0u: goto label_71cae0;
        case 0x71cae4u: goto label_71cae4;
        case 0x71cae8u: goto label_71cae8;
        case 0x71caecu: goto label_71caec;
        case 0x71caf0u: goto label_71caf0;
        case 0x71caf4u: goto label_71caf4;
        case 0x71caf8u: goto label_71caf8;
        case 0x71cafcu: goto label_71cafc;
        case 0x71cb00u: goto label_71cb00;
        case 0x71cb04u: goto label_71cb04;
        case 0x71cb08u: goto label_71cb08;
        case 0x71cb0cu: goto label_71cb0c;
        case 0x71cb10u: goto label_71cb10;
        case 0x71cb14u: goto label_71cb14;
        case 0x71cb18u: goto label_71cb18;
        case 0x71cb1cu: goto label_71cb1c;
        case 0x71cb20u: goto label_71cb20;
        case 0x71cb24u: goto label_71cb24;
        case 0x71cb28u: goto label_71cb28;
        case 0x71cb2cu: goto label_71cb2c;
        case 0x71cb30u: goto label_71cb30;
        case 0x71cb34u: goto label_71cb34;
        case 0x71cb38u: goto label_71cb38;
        case 0x71cb3cu: goto label_71cb3c;
        case 0x71cb40u: goto label_71cb40;
        case 0x71cb44u: goto label_71cb44;
        case 0x71cb48u: goto label_71cb48;
        case 0x71cb4cu: goto label_71cb4c;
        case 0x71cb50u: goto label_71cb50;
        case 0x71cb54u: goto label_71cb54;
        case 0x71cb58u: goto label_71cb58;
        case 0x71cb5cu: goto label_71cb5c;
        case 0x71cb60u: goto label_71cb60;
        case 0x71cb64u: goto label_71cb64;
        case 0x71cb68u: goto label_71cb68;
        case 0x71cb6cu: goto label_71cb6c;
        case 0x71cb70u: goto label_71cb70;
        case 0x71cb74u: goto label_71cb74;
        case 0x71cb78u: goto label_71cb78;
        case 0x71cb7cu: goto label_71cb7c;
        case 0x71cb80u: goto label_71cb80;
        case 0x71cb84u: goto label_71cb84;
        case 0x71cb88u: goto label_71cb88;
        case 0x71cb8cu: goto label_71cb8c;
        case 0x71cb90u: goto label_71cb90;
        case 0x71cb94u: goto label_71cb94;
        case 0x71cb98u: goto label_71cb98;
        case 0x71cb9cu: goto label_71cb9c;
        case 0x71cba0u: goto label_71cba0;
        case 0x71cba4u: goto label_71cba4;
        case 0x71cba8u: goto label_71cba8;
        case 0x71cbacu: goto label_71cbac;
        case 0x71cbb0u: goto label_71cbb0;
        case 0x71cbb4u: goto label_71cbb4;
        case 0x71cbb8u: goto label_71cbb8;
        case 0x71cbbcu: goto label_71cbbc;
        case 0x71cbc0u: goto label_71cbc0;
        case 0x71cbc4u: goto label_71cbc4;
        case 0x71cbc8u: goto label_71cbc8;
        case 0x71cbccu: goto label_71cbcc;
        case 0x71cbd0u: goto label_71cbd0;
        case 0x71cbd4u: goto label_71cbd4;
        case 0x71cbd8u: goto label_71cbd8;
        case 0x71cbdcu: goto label_71cbdc;
        case 0x71cbe0u: goto label_71cbe0;
        case 0x71cbe4u: goto label_71cbe4;
        case 0x71cbe8u: goto label_71cbe8;
        case 0x71cbecu: goto label_71cbec;
        case 0x71cbf0u: goto label_71cbf0;
        case 0x71cbf4u: goto label_71cbf4;
        case 0x71cbf8u: goto label_71cbf8;
        case 0x71cbfcu: goto label_71cbfc;
        case 0x71cc00u: goto label_71cc00;
        case 0x71cc04u: goto label_71cc04;
        case 0x71cc08u: goto label_71cc08;
        case 0x71cc0cu: goto label_71cc0c;
        case 0x71cc10u: goto label_71cc10;
        case 0x71cc14u: goto label_71cc14;
        case 0x71cc18u: goto label_71cc18;
        case 0x71cc1cu: goto label_71cc1c;
        case 0x71cc20u: goto label_71cc20;
        case 0x71cc24u: goto label_71cc24;
        case 0x71cc28u: goto label_71cc28;
        case 0x71cc2cu: goto label_71cc2c;
        case 0x71cc30u: goto label_71cc30;
        case 0x71cc34u: goto label_71cc34;
        case 0x71cc38u: goto label_71cc38;
        case 0x71cc3cu: goto label_71cc3c;
        case 0x71cc40u: goto label_71cc40;
        case 0x71cc44u: goto label_71cc44;
        case 0x71cc48u: goto label_71cc48;
        case 0x71cc4cu: goto label_71cc4c;
        case 0x71cc50u: goto label_71cc50;
        case 0x71cc54u: goto label_71cc54;
        case 0x71cc58u: goto label_71cc58;
        case 0x71cc5cu: goto label_71cc5c;
        case 0x71cc60u: goto label_71cc60;
        case 0x71cc64u: goto label_71cc64;
        case 0x71cc68u: goto label_71cc68;
        case 0x71cc6cu: goto label_71cc6c;
        case 0x71cc70u: goto label_71cc70;
        case 0x71cc74u: goto label_71cc74;
        case 0x71cc78u: goto label_71cc78;
        case 0x71cc7cu: goto label_71cc7c;
        case 0x71cc80u: goto label_71cc80;
        case 0x71cc84u: goto label_71cc84;
        case 0x71cc88u: goto label_71cc88;
        case 0x71cc8cu: goto label_71cc8c;
        case 0x71cc90u: goto label_71cc90;
        case 0x71cc94u: goto label_71cc94;
        case 0x71cc98u: goto label_71cc98;
        case 0x71cc9cu: goto label_71cc9c;
        case 0x71cca0u: goto label_71cca0;
        case 0x71cca4u: goto label_71cca4;
        case 0x71cca8u: goto label_71cca8;
        case 0x71ccacu: goto label_71ccac;
        case 0x71ccb0u: goto label_71ccb0;
        case 0x71ccb4u: goto label_71ccb4;
        case 0x71ccb8u: goto label_71ccb8;
        case 0x71ccbcu: goto label_71ccbc;
        case 0x71ccc0u: goto label_71ccc0;
        case 0x71ccc4u: goto label_71ccc4;
        case 0x71ccc8u: goto label_71ccc8;
        case 0x71ccccu: goto label_71cccc;
        case 0x71ccd0u: goto label_71ccd0;
        case 0x71ccd4u: goto label_71ccd4;
        case 0x71ccd8u: goto label_71ccd8;
        case 0x71ccdcu: goto label_71ccdc;
        case 0x71cce0u: goto label_71cce0;
        case 0x71cce4u: goto label_71cce4;
        case 0x71cce8u: goto label_71cce8;
        case 0x71ccecu: goto label_71ccec;
        case 0x71ccf0u: goto label_71ccf0;
        case 0x71ccf4u: goto label_71ccf4;
        case 0x71ccf8u: goto label_71ccf8;
        case 0x71ccfcu: goto label_71ccfc;
        case 0x71cd00u: goto label_71cd00;
        case 0x71cd04u: goto label_71cd04;
        case 0x71cd08u: goto label_71cd08;
        case 0x71cd0cu: goto label_71cd0c;
        case 0x71cd10u: goto label_71cd10;
        case 0x71cd14u: goto label_71cd14;
        case 0x71cd18u: goto label_71cd18;
        case 0x71cd1cu: goto label_71cd1c;
        case 0x71cd20u: goto label_71cd20;
        case 0x71cd24u: goto label_71cd24;
        case 0x71cd28u: goto label_71cd28;
        case 0x71cd2cu: goto label_71cd2c;
        case 0x71cd30u: goto label_71cd30;
        case 0x71cd34u: goto label_71cd34;
        case 0x71cd38u: goto label_71cd38;
        case 0x71cd3cu: goto label_71cd3c;
        case 0x71cd40u: goto label_71cd40;
        case 0x71cd44u: goto label_71cd44;
        case 0x71cd48u: goto label_71cd48;
        case 0x71cd4cu: goto label_71cd4c;
        case 0x71cd50u: goto label_71cd50;
        case 0x71cd54u: goto label_71cd54;
        case 0x71cd58u: goto label_71cd58;
        case 0x71cd5cu: goto label_71cd5c;
        case 0x71cd60u: goto label_71cd60;
        case 0x71cd64u: goto label_71cd64;
        case 0x71cd68u: goto label_71cd68;
        case 0x71cd6cu: goto label_71cd6c;
        case 0x71cd70u: goto label_71cd70;
        case 0x71cd74u: goto label_71cd74;
        case 0x71cd78u: goto label_71cd78;
        case 0x71cd7cu: goto label_71cd7c;
        case 0x71cd80u: goto label_71cd80;
        case 0x71cd84u: goto label_71cd84;
        case 0x71cd88u: goto label_71cd88;
        case 0x71cd8cu: goto label_71cd8c;
        case 0x71cd90u: goto label_71cd90;
        case 0x71cd94u: goto label_71cd94;
        case 0x71cd98u: goto label_71cd98;
        case 0x71cd9cu: goto label_71cd9c;
        case 0x71cda0u: goto label_71cda0;
        case 0x71cda4u: goto label_71cda4;
        case 0x71cda8u: goto label_71cda8;
        case 0x71cdacu: goto label_71cdac;
        case 0x71cdb0u: goto label_71cdb0;
        case 0x71cdb4u: goto label_71cdb4;
        case 0x71cdb8u: goto label_71cdb8;
        case 0x71cdbcu: goto label_71cdbc;
        case 0x71cdc0u: goto label_71cdc0;
        case 0x71cdc4u: goto label_71cdc4;
        case 0x71cdc8u: goto label_71cdc8;
        case 0x71cdccu: goto label_71cdcc;
        case 0x71cdd0u: goto label_71cdd0;
        case 0x71cdd4u: goto label_71cdd4;
        case 0x71cdd8u: goto label_71cdd8;
        case 0x71cddcu: goto label_71cddc;
        case 0x71cde0u: goto label_71cde0;
        case 0x71cde4u: goto label_71cde4;
        case 0x71cde8u: goto label_71cde8;
        case 0x71cdecu: goto label_71cdec;
        case 0x71cdf0u: goto label_71cdf0;
        case 0x71cdf4u: goto label_71cdf4;
        case 0x71cdf8u: goto label_71cdf8;
        case 0x71cdfcu: goto label_71cdfc;
        case 0x71ce00u: goto label_71ce00;
        case 0x71ce04u: goto label_71ce04;
        case 0x71ce08u: goto label_71ce08;
        case 0x71ce0cu: goto label_71ce0c;
        case 0x71ce10u: goto label_71ce10;
        case 0x71ce14u: goto label_71ce14;
        case 0x71ce18u: goto label_71ce18;
        case 0x71ce1cu: goto label_71ce1c;
        case 0x71ce20u: goto label_71ce20;
        case 0x71ce24u: goto label_71ce24;
        case 0x71ce28u: goto label_71ce28;
        case 0x71ce2cu: goto label_71ce2c;
        case 0x71ce30u: goto label_71ce30;
        case 0x71ce34u: goto label_71ce34;
        case 0x71ce38u: goto label_71ce38;
        case 0x71ce3cu: goto label_71ce3c;
        case 0x71ce40u: goto label_71ce40;
        case 0x71ce44u: goto label_71ce44;
        case 0x71ce48u: goto label_71ce48;
        case 0x71ce4cu: goto label_71ce4c;
        case 0x71ce50u: goto label_71ce50;
        case 0x71ce54u: goto label_71ce54;
        case 0x71ce58u: goto label_71ce58;
        case 0x71ce5cu: goto label_71ce5c;
        case 0x71ce60u: goto label_71ce60;
        case 0x71ce64u: goto label_71ce64;
        case 0x71ce68u: goto label_71ce68;
        case 0x71ce6cu: goto label_71ce6c;
        case 0x71ce70u: goto label_71ce70;
        case 0x71ce74u: goto label_71ce74;
        case 0x71ce78u: goto label_71ce78;
        case 0x71ce7cu: goto label_71ce7c;
        case 0x71ce80u: goto label_71ce80;
        case 0x71ce84u: goto label_71ce84;
        case 0x71ce88u: goto label_71ce88;
        case 0x71ce8cu: goto label_71ce8c;
        case 0x71ce90u: goto label_71ce90;
        case 0x71ce94u: goto label_71ce94;
        case 0x71ce98u: goto label_71ce98;
        case 0x71ce9cu: goto label_71ce9c;
        case 0x71cea0u: goto label_71cea0;
        case 0x71cea4u: goto label_71cea4;
        case 0x71cea8u: goto label_71cea8;
        case 0x71ceacu: goto label_71ceac;
        case 0x71ceb0u: goto label_71ceb0;
        case 0x71ceb4u: goto label_71ceb4;
        case 0x71ceb8u: goto label_71ceb8;
        case 0x71cebcu: goto label_71cebc;
        case 0x71cec0u: goto label_71cec0;
        case 0x71cec4u: goto label_71cec4;
        case 0x71cec8u: goto label_71cec8;
        case 0x71ceccu: goto label_71cecc;
        case 0x71ced0u: goto label_71ced0;
        case 0x71ced4u: goto label_71ced4;
        case 0x71ced8u: goto label_71ced8;
        case 0x71cedcu: goto label_71cedc;
        case 0x71cee0u: goto label_71cee0;
        case 0x71cee4u: goto label_71cee4;
        case 0x71cee8u: goto label_71cee8;
        case 0x71ceecu: goto label_71ceec;
        case 0x71cef0u: goto label_71cef0;
        case 0x71cef4u: goto label_71cef4;
        case 0x71cef8u: goto label_71cef8;
        case 0x71cefcu: goto label_71cefc;
        case 0x71cf00u: goto label_71cf00;
        case 0x71cf04u: goto label_71cf04;
        case 0x71cf08u: goto label_71cf08;
        case 0x71cf0cu: goto label_71cf0c;
        case 0x71cf10u: goto label_71cf10;
        case 0x71cf14u: goto label_71cf14;
        case 0x71cf18u: goto label_71cf18;
        case 0x71cf1cu: goto label_71cf1c;
        case 0x71cf20u: goto label_71cf20;
        case 0x71cf24u: goto label_71cf24;
        case 0x71cf28u: goto label_71cf28;
        case 0x71cf2cu: goto label_71cf2c;
        case 0x71cf30u: goto label_71cf30;
        case 0x71cf34u: goto label_71cf34;
        case 0x71cf38u: goto label_71cf38;
        case 0x71cf3cu: goto label_71cf3c;
        case 0x71cf40u: goto label_71cf40;
        case 0x71cf44u: goto label_71cf44;
        case 0x71cf48u: goto label_71cf48;
        case 0x71cf4cu: goto label_71cf4c;
        case 0x71cf50u: goto label_71cf50;
        case 0x71cf54u: goto label_71cf54;
        case 0x71cf58u: goto label_71cf58;
        case 0x71cf5cu: goto label_71cf5c;
        case 0x71cf60u: goto label_71cf60;
        case 0x71cf64u: goto label_71cf64;
        case 0x71cf68u: goto label_71cf68;
        case 0x71cf6cu: goto label_71cf6c;
        case 0x71cf70u: goto label_71cf70;
        case 0x71cf74u: goto label_71cf74;
        case 0x71cf78u: goto label_71cf78;
        case 0x71cf7cu: goto label_71cf7c;
        case 0x71cf80u: goto label_71cf80;
        case 0x71cf84u: goto label_71cf84;
        case 0x71cf88u: goto label_71cf88;
        case 0x71cf8cu: goto label_71cf8c;
        case 0x71cf90u: goto label_71cf90;
        case 0x71cf94u: goto label_71cf94;
        case 0x71cf98u: goto label_71cf98;
        case 0x71cf9cu: goto label_71cf9c;
        case 0x71cfa0u: goto label_71cfa0;
        case 0x71cfa4u: goto label_71cfa4;
        case 0x71cfa8u: goto label_71cfa8;
        case 0x71cfacu: goto label_71cfac;
        case 0x71cfb0u: goto label_71cfb0;
        case 0x71cfb4u: goto label_71cfb4;
        case 0x71cfb8u: goto label_71cfb8;
        case 0x71cfbcu: goto label_71cfbc;
        case 0x71cfc0u: goto label_71cfc0;
        case 0x71cfc4u: goto label_71cfc4;
        case 0x71cfc8u: goto label_71cfc8;
        case 0x71cfccu: goto label_71cfcc;
        case 0x71cfd0u: goto label_71cfd0;
        case 0x71cfd4u: goto label_71cfd4;
        case 0x71cfd8u: goto label_71cfd8;
        case 0x71cfdcu: goto label_71cfdc;
        case 0x71cfe0u: goto label_71cfe0;
        case 0x71cfe4u: goto label_71cfe4;
        case 0x71cfe8u: goto label_71cfe8;
        case 0x71cfecu: goto label_71cfec;
        case 0x71cff0u: goto label_71cff0;
        case 0x71cff4u: goto label_71cff4;
        case 0x71cff8u: goto label_71cff8;
        case 0x71cffcu: goto label_71cffc;
        case 0x71d000u: goto label_71d000;
        case 0x71d004u: goto label_71d004;
        case 0x71d008u: goto label_71d008;
        case 0x71d00cu: goto label_71d00c;
        case 0x71d010u: goto label_71d010;
        case 0x71d014u: goto label_71d014;
        case 0x71d018u: goto label_71d018;
        case 0x71d01cu: goto label_71d01c;
        case 0x71d020u: goto label_71d020;
        case 0x71d024u: goto label_71d024;
        case 0x71d028u: goto label_71d028;
        case 0x71d02cu: goto label_71d02c;
        case 0x71d030u: goto label_71d030;
        case 0x71d034u: goto label_71d034;
        case 0x71d038u: goto label_71d038;
        case 0x71d03cu: goto label_71d03c;
        case 0x71d040u: goto label_71d040;
        case 0x71d044u: goto label_71d044;
        case 0x71d048u: goto label_71d048;
        case 0x71d04cu: goto label_71d04c;
        case 0x71d050u: goto label_71d050;
        case 0x71d054u: goto label_71d054;
        case 0x71d058u: goto label_71d058;
        case 0x71d05cu: goto label_71d05c;
        case 0x71d060u: goto label_71d060;
        case 0x71d064u: goto label_71d064;
        case 0x71d068u: goto label_71d068;
        case 0x71d06cu: goto label_71d06c;
        case 0x71d070u: goto label_71d070;
        case 0x71d074u: goto label_71d074;
        case 0x71d078u: goto label_71d078;
        case 0x71d07cu: goto label_71d07c;
        case 0x71d080u: goto label_71d080;
        case 0x71d084u: goto label_71d084;
        case 0x71d088u: goto label_71d088;
        case 0x71d08cu: goto label_71d08c;
        case 0x71d090u: goto label_71d090;
        case 0x71d094u: goto label_71d094;
        case 0x71d098u: goto label_71d098;
        case 0x71d09cu: goto label_71d09c;
        case 0x71d0a0u: goto label_71d0a0;
        case 0x71d0a4u: goto label_71d0a4;
        case 0x71d0a8u: goto label_71d0a8;
        case 0x71d0acu: goto label_71d0ac;
        case 0x71d0b0u: goto label_71d0b0;
        case 0x71d0b4u: goto label_71d0b4;
        case 0x71d0b8u: goto label_71d0b8;
        case 0x71d0bcu: goto label_71d0bc;
        case 0x71d0c0u: goto label_71d0c0;
        case 0x71d0c4u: goto label_71d0c4;
        case 0x71d0c8u: goto label_71d0c8;
        case 0x71d0ccu: goto label_71d0cc;
        case 0x71d0d0u: goto label_71d0d0;
        case 0x71d0d4u: goto label_71d0d4;
        case 0x71d0d8u: goto label_71d0d8;
        case 0x71d0dcu: goto label_71d0dc;
        case 0x71d0e0u: goto label_71d0e0;
        case 0x71d0e4u: goto label_71d0e4;
        case 0x71d0e8u: goto label_71d0e8;
        case 0x71d0ecu: goto label_71d0ec;
        case 0x71d0f0u: goto label_71d0f0;
        case 0x71d0f4u: goto label_71d0f4;
        case 0x71d0f8u: goto label_71d0f8;
        case 0x71d0fcu: goto label_71d0fc;
        case 0x71d100u: goto label_71d100;
        case 0x71d104u: goto label_71d104;
        case 0x71d108u: goto label_71d108;
        case 0x71d10cu: goto label_71d10c;
        case 0x71d110u: goto label_71d110;
        case 0x71d114u: goto label_71d114;
        case 0x71d118u: goto label_71d118;
        case 0x71d11cu: goto label_71d11c;
        case 0x71d120u: goto label_71d120;
        case 0x71d124u: goto label_71d124;
        case 0x71d128u: goto label_71d128;
        case 0x71d12cu: goto label_71d12c;
        case 0x71d130u: goto label_71d130;
        case 0x71d134u: goto label_71d134;
        case 0x71d138u: goto label_71d138;
        case 0x71d13cu: goto label_71d13c;
        case 0x71d140u: goto label_71d140;
        case 0x71d144u: goto label_71d144;
        case 0x71d148u: goto label_71d148;
        case 0x71d14cu: goto label_71d14c;
        case 0x71d150u: goto label_71d150;
        case 0x71d154u: goto label_71d154;
        case 0x71d158u: goto label_71d158;
        case 0x71d15cu: goto label_71d15c;
        case 0x71d160u: goto label_71d160;
        case 0x71d164u: goto label_71d164;
        case 0x71d168u: goto label_71d168;
        case 0x71d16cu: goto label_71d16c;
        case 0x71d170u: goto label_71d170;
        case 0x71d174u: goto label_71d174;
        case 0x71d178u: goto label_71d178;
        case 0x71d17cu: goto label_71d17c;
        case 0x71d180u: goto label_71d180;
        case 0x71d184u: goto label_71d184;
        default: break;
    }

    ctx->pc = 0x71bfd0u;

label_71bfd0:
    // 0x71bfd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x71bfd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_71bfd4:
    // 0x71bfd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x71bfd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_71bfd8:
    // 0x71bfd8: 0xc1c7466  jal         func_71D198
label_71bfdc:
    if (ctx->pc == 0x71BFDCu) {
        ctx->pc = 0x71BFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BFD8u;
        // 0x71bfdc: 0x3404fffb  ori         $a0, $zero, 0xFFFB (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65531);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71BFE0u;
        goto label_71bfe0;
    }
    ctx->pc = 0x71BFD8u;
    SET_GPR_U32(ctx, 31, 0x71BFE0u);
    ctx->pc = 0x71BFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71BFD8u;
    // 0x71bfdc: 0x3404fffb  ori         $a0, $zero, 0xFFFB (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65531);
    ctx->in_delay_slot = false;
    ctx->pc = 0x71D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D198u, 0x71BFD8u, 0x71BFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71BFE0u;
label_71bfe0:
    // 0x71bfe0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x71bfe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_71bfe4:
    // 0x71bfe4: 0xa380cc2e  sb          $zero, -0x33D2($gp)
    ctx->pc = 0x71bfe4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954030), (uint8_t)GPR_U32(ctx, 0));
label_71bfe8:
    // 0x71bfe8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x71bfe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_71bfec:
    // 0x71bfec: 0xa380cc3a  sb          $zero, -0x33C6($gp)
    ctx->pc = 0x71bfecu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954042), (uint8_t)GPR_U32(ctx, 0));
label_71bff0:
    // 0x71bff0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x71bff0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_71bff4:
    // 0x71bff4: 0xac222c44  sw          $v0, 0x2C44($at)
    ctx->pc = 0x71bff4u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11332), GPR_U32(ctx, 2));
label_71bff8:
    // 0x71bff8: 0xc1c89bc  jal         func_7226F0
label_71bffc:
    if (ctx->pc == 0x71BFFCu) {
        ctx->pc = 0x71BFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BFF8u;
        // 0x71bffc: 0xaf8254d8  sw          $v0, 0x54D8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21720), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C000u;
        goto label_71c000;
    }
    ctx->pc = 0x71BFF8u;
    SET_GPR_U32(ctx, 31, 0x71C000u);
    ctx->pc = 0x71BFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71BFF8u;
    // 0x71bffc: 0xaf8254d8  sw          $v0, 0x54D8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21720), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7226F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7226F0u, 0x71BFF8u, 0x71C000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C000u;
label_71c000:
    // 0x71c000: 0xc1ceb50  jal         func_73AD40
label_71c004:
    if (ctx->pc == 0x71C004u) {
        ctx->pc = 0x71C008u;
        goto label_71c008;
    }
    ctx->pc = 0x71C000u;
    SET_GPR_U32(ctx, 31, 0x71C008u);
    ctx->pc = 0x73AD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73AD40u, 0x71C000u, 0x71C008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C008u;
label_71c008:
    // 0x71c008: 0xc1d03a4  jal         func_740E90
label_71c00c:
    if (ctx->pc == 0x71C00Cu) {
        ctx->pc = 0x71C010u;
        goto label_71c010;
    }
    ctx->pc = 0x71C008u;
    SET_GPR_U32(ctx, 31, 0x71C010u);
    ctx->pc = 0x740E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x740E90u, 0x71C008u, 0x71C010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C010u;
label_71c010:
    // 0x71c010: 0xc1c5acc  jal         func_716B30
label_71c014:
    if (ctx->pc == 0x71C014u) {
        ctx->pc = 0x71C018u;
        goto label_71c018;
    }
    ctx->pc = 0x71C010u;
    SET_GPR_U32(ctx, 31, 0x71C018u);
    ctx->pc = 0x716B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716B30u, 0x71C010u, 0x71C018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C018u;
label_71c018:
    // 0x71c018: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x71c018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_71c01c:
    // 0x71c01c: 0x3e00008  jr          $ra
label_71c020:
    if (ctx->pc == 0x71C020u) {
        ctx->pc = 0x71C020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C01Cu;
        // 0x71c020: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C024u;
        goto label_71c024;
    }
    ctx->pc = 0x71C01Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71C020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C01Cu;
        // 0x71c020: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71C01Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71C024u;
label_71c024:
    // 0x71c024: 0x0  nop
    ctx->pc = 0x71c024u;
    // NOP
label_71c028:
    // 0x71c028: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x71c028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
label_71c02c:
    // 0x71c02c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x71c02cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_71c030:
    // 0x71c030: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x71c030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_71c034:
    // 0x71c034: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x71c034u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_71c038:
    // 0x71c038: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x71c038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_71c03c:
    // 0x71c03c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x71c03cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_71c040:
    // 0x71c040: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x71c040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_71c044:
    // 0x71c044: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x71c044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_71c048:
    // 0x71c048: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x71c048u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
label_71c04c:
    // 0x71c04c: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x71c04cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
label_71c050:
    // 0x71c050: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x71c050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
label_71c054:
    // 0x71c054: 0xc1c8b02  jal         func_722C08
label_71c058:
    if (ctx->pc == 0x71C058u) {
        ctx->pc = 0x71C058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C054u;
        // 0x71c058: 0xafa00048  sw          $zero, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C05Cu;
        goto label_71c05c;
    }
    ctx->pc = 0x71C054u;
    SET_GPR_U32(ctx, 31, 0x71C05Cu);
    ctx->pc = 0x71C058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C054u;
    // 0x71c058: 0xafa00048  sw          $zero, 0x48($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C08u, 0x71C054u, 0x71C05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C05Cu;
label_71c05c:
    // 0x71c05c: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
label_71c060:
    if (ctx->pc == 0x71C060u) {
        ctx->pc = 0x71C060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C05Cu;
        // 0x71c060: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C064u;
        goto label_71c064;
    }
    ctx->pc = 0x71C05Cu;
    {
        const bool branch_taken_0x71c05c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71C060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C05Cu;
        // 0x71c060: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71c05c) {
            ctx->pc = 0x71C0B4u;
            goto label_71c0b4;
        }
    }
    ctx->pc = 0x71C064u;
label_71c064:
    // 0x71c064: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_71c068:
    if (ctx->pc == 0x71C068u) {
        ctx->pc = 0x71C068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C064u;
        // 0x71c068: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C06Cu;
        goto label_71c06c;
    }
    ctx->pc = 0x71C064u;
    {
        const bool branch_taken_0x71c064 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71C068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C064u;
        // 0x71c068: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71c064) {
            ctx->pc = 0x71C078u;
            goto label_71c078;
        }
    }
    ctx->pc = 0x71C06Cu;
label_71c06c:
    // 0x71c06c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x71c06cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_71c070:
    // 0x71c070: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x71c070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
label_71c074:
    // 0x71c074: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x71c074u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_71c078:
    // 0x71c078: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
label_71c07c:
    if (ctx->pc == 0x71C07Cu) {
        ctx->pc = 0x71C07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C078u;
        // 0x71c07c: 0x2402003c  addiu       $v0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C080u;
        goto label_71c080;
    }
    ctx->pc = 0x71C078u;
    {
        const bool branch_taken_0x71c078 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x71C07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C078u;
        // 0x71c07c: 0x2402003c  addiu       $v0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71c078) {
            ctx->pc = 0x71C0B4u;
            goto label_71c0b4;
        }
    }
    ctx->pc = 0x71C080u;
label_71c080:
    // 0x71c080: 0x96830020  lhu         $v1, 0x20($s4)
    ctx->pc = 0x71c080u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 32)));
label_71c084:
    // 0x71c084: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_71c088:
    if (ctx->pc == 0x71C088u) {
        ctx->pc = 0x71C08Cu;
        goto label_71c08c;
    }
    ctx->pc = 0x71C084u;
    {
        const bool branch_taken_0x71c084 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x71c084) {
            ctx->pc = 0x71C094u;
            goto label_71c094;
        }
    }
    ctx->pc = 0x71C08Cu;
label_71c08c:
    // 0x71c08c: 0xc1cc7c8  jal         func_731F20
label_71c090:
    if (ctx->pc == 0x71C090u) {
        ctx->pc = 0x71C090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C08Cu;
        // 0x71c090: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C094u;
        goto label_71c094;
    }
    ctx->pc = 0x71C08Cu;
    SET_GPR_U32(ctx, 31, 0x71C094u);
    ctx->pc = 0x71C090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C08Cu;
    // 0x71c090: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x731F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x731F20u, 0x71C08Cu, 0x71C094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C094u;
label_71c094:
    // 0x71c094: 0xc1c5ef2  jal         func_717BC8
label_71c098:
    if (ctx->pc == 0x71C098u) {
        ctx->pc = 0x71C09Cu;
        goto label_71c09c;
    }
    ctx->pc = 0x71C094u;
    SET_GPR_U32(ctx, 31, 0x71C09Cu);
    ctx->pc = 0x717BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717BC8u, 0x71C094u, 0x71C09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C09Cu;
label_71c09c:
    // 0x71c09c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x71c09cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71c0a0:
    // 0x71c0a0: 0x2c620004  sltiu       $v0, $v1, 0x4
    ctx->pc = 0x71c0a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_71c0a4:
    // 0x71c0a4: 0x1040042e  beqz        $v0, . + 4 + (0x42E << 2)
label_71c0a8:
    if (ctx->pc == 0x71C0A8u) {
        ctx->pc = 0x71C0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C0A4u;
        // 0x71c0a8: 0x2c620002  sltiu       $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C0ACu;
        goto label_71c0ac;
    }
    ctx->pc = 0x71C0A4u;
    {
        const bool branch_taken_0x71c0a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71C0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C0A4u;
        // 0x71c0a8: 0x2c620002  sltiu       $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71c0a4) {
            ctx->pc = 0x71D160u;
            goto label_71d160;
        }
    }
    ctx->pc = 0x71C0ACu;
label_71c0ac:
    // 0x71c0ac: 0x1440042d  bnez        $v0, . + 4 + (0x42D << 2)
label_71c0b0:
    if (ctx->pc == 0x71C0B0u) {
        ctx->pc = 0x71C0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C0ACu;
        // 0x71c0b0: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C0B4u;
        goto label_71c0b4;
    }
    ctx->pc = 0x71C0ACu;
    {
        const bool branch_taken_0x71c0ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71C0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C0ACu;
        // 0x71c0b0: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71c0ac) {
            ctx->pc = 0x71D164u;
            goto label_71d164;
        }
    }
    ctx->pc = 0x71C0B4u;
label_71c0b4:
    // 0x71c0b4: 0xc1a0d20  jal         func_683480
label_71c0b8:
    if (ctx->pc == 0x71C0B8u) {
        ctx->pc = 0x71C0BCu;
        goto label_71c0bc;
    }
    ctx->pc = 0x71C0B4u;
    SET_GPR_U32(ctx, 31, 0x71C0BCu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x71C0B4u, 0x71C0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C0BCu;
label_71c0bc:
    // 0x71c0bc: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x71c0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_71c0c0:
    // 0x71c0c0: 0x104303f5  beq         $v0, $v1, . + 4 + (0x3F5 << 2)
label_71c0c4:
    if (ctx->pc == 0x71C0C4u) {
        ctx->pc = 0x71C0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C0C0u;
        // 0x71c0c4: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C0C8u;
        goto label_71c0c8;
    }
    ctx->pc = 0x71C0C0u;
    {
        const bool branch_taken_0x71c0c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x71C0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C0C0u;
        // 0x71c0c4: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71c0c0) {
            ctx->pc = 0x71D098u;
            goto label_71d098;
        }
    }
    ctx->pc = 0x71C0C8u;
label_71c0c8:
    // 0x71c0c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x71c0c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71c0cc:
    // 0x71c0cc: 0x24427ca0  addiu       $v0, $v0, 0x7CA0
    ctx->pc = 0x71c0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31904));
label_71c0d0:
    // 0x71c0d0: 0x9043008d  lbu         $v1, 0x8D($v0)
    ctx->pc = 0x71c0d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 141)));
label_71c0d4:
    // 0x71c0d4: 0x546003f1  bnel        $v1, $zero, . + 4 + (0x3F1 << 2)
label_71c0d8:
    if (ctx->pc == 0x71C0D8u) {
        ctx->pc = 0x71C0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C0D4u;
        // 0x71c0d8: 0x96830020  lhu         $v1, 0x20($s4) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C0DCu;
        goto label_71c0dc;
    }
    ctx->pc = 0x71C0D4u;
    {
        const bool branch_taken_0x71c0d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x71c0d4) {
            ctx->pc = 0x71C0D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71C0D4u;
            // 0x71c0d8: 0x96830020  lhu         $v1, 0x20($s4) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71D09Cu;
            goto label_71d09c;
        }
    }
    ctx->pc = 0x71C0DCu;
label_71c0dc:
    // 0x71c0dc: 0x96820020  lhu         $v0, 0x20($s4)
    ctx->pc = 0x71c0dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 32)));
label_71c0e0:
    // 0x71c0e0: 0x2444fffb  addiu       $a0, $v0, -0x5
    ctx->pc = 0x71c0e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967291));
label_71c0e4:
    // 0x71c0e4: 0x2c83006f  sltiu       $v1, $a0, 0x6F
    ctx->pc = 0x71c0e4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)111) ? 1 : 0);
label_71c0e8:
    // 0x71c0e8: 0x106003e7  beqz        $v1, . + 4 + (0x3E7 << 2)
label_71c0ec:
    if (ctx->pc == 0x71C0ECu) {
        ctx->pc = 0x71C0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C0E8u;
        // 0x71c0ec: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C0F0u;
        goto label_71c0f0;
    }
    ctx->pc = 0x71C0E8u;
    {
        const bool branch_taken_0x71c0e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x71C0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C0E8u;
        // 0x71c0ec: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71c0e8) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C0F0u;
label_71c0f0:
    // 0x71c0f0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x71c0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_71c0f4:
    // 0x71c0f4: 0x24426be0  addiu       $v0, $v0, 0x6BE0
    ctx->pc = 0x71c0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27616));
label_71c0f8:
    // 0x71c0f8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x71c0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_71c0fc:
    // 0x71c0fc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x71c0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_71c100:
    // 0x71c100: 0x800008  jr          $a0
label_71c104:
    if (ctx->pc == 0x71C104u) {
        ctx->pc = 0x71C108u;
        goto label_71c108;
    }
    ctx->pc = 0x71C100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x71C108u: goto label_71c108;
            case 0x71C13Cu: goto label_71c13c;
            case 0x71C178u: goto label_71c178;
            case 0x71C188u: goto label_71c188;
            case 0x71C228u: goto label_71c228;
            case 0x71C234u: goto label_71c234;
            case 0x71C2BCu: goto label_71c2bc;
            case 0x71C2CCu: goto label_71c2cc;
            case 0x71C324u: goto label_71c324;
            case 0x71C354u: goto label_71c354;
            case 0x71C378u: goto label_71c378;
            case 0x71C388u: goto label_71c388;
            case 0x71C398u: goto label_71c398;
            case 0x71C3A8u: goto label_71c3a8;
            case 0x71C3B8u: goto label_71c3b8;
            case 0x71C3C8u: goto label_71c3c8;
            case 0x71C3D8u: goto label_71c3d8;
            case 0x71C3F0u: goto label_71c3f0;
            case 0x71C400u: goto label_71c400;
            case 0x71C410u: goto label_71c410;
            case 0x71C450u: goto label_71c450;
            case 0x71C460u: goto label_71c460;
            case 0x71C474u: goto label_71c474;
            case 0x71C498u: goto label_71c498;
            case 0x71C4B4u: goto label_71c4b4;
            case 0x71C6DCu: goto label_71c6dc;
            case 0x71C700u: goto label_71c700;
            case 0x71C72Cu: goto label_71c72c;
            case 0x71CA08u: goto label_71ca08;
            case 0x71CB08u: goto label_71cb08;
            case 0x71CBBCu: goto label_71cbbc;
            case 0x71CBF8u: goto label_71cbf8;
            case 0x71CC34u: goto label_71cc34;
            case 0x71CC94u: goto label_71cc94;
            case 0x71CCA4u: goto label_71cca4;
            case 0x71CCB4u: goto label_71ccb4;
            case 0x71CCC4u: goto label_71ccc4;
            case 0x71CCD4u: goto label_71ccd4;
            case 0x71CCE4u: goto label_71cce4;
            case 0x71CCECu: goto label_71ccec;
            case 0x71CD04u: goto label_71cd04;
            case 0x71CD1Cu: goto label_71cd1c;
            case 0x71CF78u: goto label_71cf78;
            case 0x71CF98u: goto label_71cf98;
            case 0x71CFA8u: goto label_71cfa8;
            case 0x71CFB8u: goto label_71cfb8;
            case 0x71D088u: goto label_71d088;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71C100u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x71C108u;
label_71c108:
    // 0x71c108: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x71c108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_71c10c:
    // 0x71c10c: 0xa380cc2f  sb          $zero, -0x33D1($gp)
    ctx->pc = 0x71c10cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954031), (uint8_t)GPR_U32(ctx, 0));
label_71c110:
    // 0x71c110: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x71c110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_71c114:
    // 0x71c114: 0xa380cc30  sb          $zero, -0x33D0($gp)
    ctx->pc = 0x71c114u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954032), (uint8_t)GPR_U32(ctx, 0));
label_71c118:
    // 0x71c118: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x71c118u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_71c11c:
    // 0x71c11c: 0xac222c44  sw          $v0, 0x2C44($at)
    ctx->pc = 0x71c11cu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11332), GPR_U32(ctx, 2));
label_71c120:
    // 0x71c120: 0xa380cc38  sb          $zero, -0x33C8($gp)
    ctx->pc = 0x71c120u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954040), (uint8_t)GPR_U32(ctx, 0));
label_71c124:
    // 0x71c124: 0xc1264b8  jal         func_4992E0
label_71c128:
    if (ctx->pc == 0x71C128u) {
        ctx->pc = 0x71C128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C124u;
        // 0x71c128: 0xa380cc39  sb          $zero, -0x33C7($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954041), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C12Cu;
        goto label_71c12c;
    }
    ctx->pc = 0x71C124u;
    SET_GPR_U32(ctx, 31, 0x71C12Cu);
    ctx->pc = 0x71C128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C124u;
    // 0x71c128: 0xa380cc39  sb          $zero, -0x33C7($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954041), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4992E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4992E0u, 0x71C124u, 0x71C12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C12Cu;
label_71c12c:
    // 0x71c12c: 0xc1ca678  jal         func_7299E0
label_71c130:
    if (ctx->pc == 0x71C130u) {
        ctx->pc = 0x71C134u;
        goto label_71c134;
    }
    ctx->pc = 0x71C12Cu;
    SET_GPR_U32(ctx, 31, 0x71C134u);
    ctx->pc = 0x7299E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7299E0u, 0x71C12Cu, 0x71C134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C134u;
label_71c134:
    // 0x71c134: 0x1000016e  b           . + 4 + (0x16E << 2)
label_71c138:
    if (ctx->pc == 0x71C138u) {
        ctx->pc = 0x71C13Cu;
        goto label_71c13c;
    }
    ctx->pc = 0x71C134u;
    {
        const bool branch_taken_0x71c134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71c134) {
            ctx->pc = 0x71C6F0u;
            goto label_71c6f0;
        }
    }
    ctx->pc = 0x71C13Cu;
label_71c13c:
    // 0x71c13c: 0xc1782b0  jal         func_5E0AC0
label_71c140:
    if (ctx->pc == 0x71C140u) {
        ctx->pc = 0x71C144u;
        goto label_71c144;
    }
    ctx->pc = 0x71C13Cu;
    SET_GPR_U32(ctx, 31, 0x71C144u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x71C13Cu, 0x71C144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C144u;
label_71c144:
    // 0x71c144: 0x8e830010  lw          $v1, 0x10($s4)
    ctx->pc = 0x71c144u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_71c148:
    // 0x71c148: 0x146203cf  bne         $v1, $v0, . + 4 + (0x3CF << 2)
label_71c14c:
    if (ctx->pc == 0x71C14Cu) {
        ctx->pc = 0x71C150u;
        goto label_71c150;
    }
    ctx->pc = 0x71C148u;
    {
        const bool branch_taken_0x71c148 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x71c148) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C150u;
label_71c150:
    // 0x71c150: 0xc16a496  jal         func_5A9258
label_71c154:
    if (ctx->pc == 0x71C154u) {
        ctx->pc = 0x71C154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C150u;
        // 0x71c154: 0x92840010  lbu         $a0, 0x10($s4) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C158u;
        goto label_71c158;
    }
    ctx->pc = 0x71C150u;
    SET_GPR_U32(ctx, 31, 0x71C158u);
    ctx->pc = 0x71C154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C150u;
    // 0x71c154: 0x92840010  lbu         $a0, 0x10($s4) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x71C150u, 0x71C158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C158u;
label_71c158:
    // 0x71c158: 0x8c431554  lw          $v1, 0x1554($v0)
    ctx->pc = 0x71c158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5460)));
label_71c15c:
    // 0x71c15c: 0x24020026  addiu       $v0, $zero, 0x26
    ctx->pc = 0x71c15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
label_71c160:
    // 0x71c160: 0x146203c9  bne         $v1, $v0, . + 4 + (0x3C9 << 2)
label_71c164:
    if (ctx->pc == 0x71C164u) {
        ctx->pc = 0x71C168u;
        goto label_71c168;
    }
    ctx->pc = 0x71C160u;
    {
        const bool branch_taken_0x71c160 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x71c160) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C168u;
label_71c168:
    // 0x71c168: 0xc1c598a  jal         func_716628
label_71c16c:
    if (ctx->pc == 0x71C16Cu) {
        ctx->pc = 0x71C16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C168u;
        // 0x71c16c: 0x3c040080  lui         $a0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C170u;
        goto label_71c170;
    }
    ctx->pc = 0x71C168u;
    SET_GPR_U32(ctx, 31, 0x71C170u);
    ctx->pc = 0x71C16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C168u;
    // 0x71c16c: 0x3c040080  lui         $a0, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716628u, 0x71C168u, 0x71C170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C170u;
label_71c170:
    // 0x71c170: 0x100003c5  b           . + 4 + (0x3C5 << 2)
label_71c174:
    if (ctx->pc == 0x71C174u) {
        ctx->pc = 0x71C178u;
        goto label_71c178;
    }
    ctx->pc = 0x71C170u;
    {
        const bool branch_taken_0x71c170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71c170) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C178u;
label_71c178:
    // 0x71c178: 0xc1c598a  jal         func_716628
label_71c17c:
    if (ctx->pc == 0x71C17Cu) {
        ctx->pc = 0x71C17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C178u;
        // 0x71c17c: 0x24041000  addiu       $a0, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C180u;
        goto label_71c180;
    }
    ctx->pc = 0x71C178u;
    SET_GPR_U32(ctx, 31, 0x71C180u);
    ctx->pc = 0x71C17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C178u;
    // 0x71c17c: 0x24041000  addiu       $a0, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716628u, 0x71C178u, 0x71C180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C180u;
label_71c180:
    // 0x71c180: 0x100003c1  b           . + 4 + (0x3C1 << 2)
label_71c184:
    if (ctx->pc == 0x71C184u) {
        ctx->pc = 0x71C188u;
        goto label_71c188;
    }
    ctx->pc = 0x71C180u;
    {
        const bool branch_taken_0x71c180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71c180) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C188u;
label_71c188:
    // 0x71c188: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x71c188u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_71c18c:
    // 0x71c18c: 0xc1782b0  jal         func_5E0AC0
label_71c190:
    if (ctx->pc == 0x71C190u) {
        ctx->pc = 0x71C190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C18Cu;
        // 0x71c190: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C194u;
        goto label_71c194;
    }
    ctx->pc = 0x71C18Cu;
    SET_GPR_U32(ctx, 31, 0x71C194u);
    ctx->pc = 0x71C190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C18Cu;
    // 0x71c190: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x71C18Cu, 0x71C194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C194u;
label_71c194:
    // 0x71c194: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x71c194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71c198:
    // 0x71c198: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x71c198u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71c19c:
    // 0x71c19c: 0xc1ca930  jal         func_72A4C0
label_71c1a0:
    if (ctx->pc == 0x71C1A0u) {
        ctx->pc = 0x71C1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C19Cu;
        // 0x71c1a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C1A4u;
        goto label_71c1a4;
    }
    ctx->pc = 0x71C19Cu;
    SET_GPR_U32(ctx, 31, 0x71C1A4u);
    ctx->pc = 0x71C1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C19Cu;
    // 0x71c1a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4C0u, 0x71C19Cu, 0x71C1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C1A4u;
label_71c1a4:
    // 0x71c1a4: 0xc1cab5e  jal         func_72AD78
label_71c1a8:
    if (ctx->pc == 0x71C1A8u) {
        ctx->pc = 0x71C1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C1A4u;
        // 0x71c1a8: 0x27a40034  addiu       $a0, $sp, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C1ACu;
        goto label_71c1ac;
    }
    ctx->pc = 0x71C1A4u;
    SET_GPR_U32(ctx, 31, 0x71C1ACu);
    ctx->pc = 0x71C1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C1A4u;
    // 0x71c1a8: 0x27a40034  addiu       $a0, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AD78u, 0x71C1A4u, 0x71C1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C1ACu;
label_71c1ac:
    // 0x71c1ac: 0xc1caace  jal         func_72AB38
label_71c1b0:
    if (ctx->pc == 0x71C1B0u) {
        ctx->pc = 0x71C1B4u;
        goto label_71c1b4;
    }
    ctx->pc = 0x71C1ACu;
    SET_GPR_U32(ctx, 31, 0x71C1B4u);
    ctx->pc = 0x72AB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AB38u, 0x71C1ACu, 0x71C1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C1B4u;
label_71c1b4:
    // 0x71c1b4: 0x27a40038  addiu       $a0, $sp, 0x38
    ctx->pc = 0x71c1b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
label_71c1b8:
    // 0x71c1b8: 0xc1ca928  jal         func_72A4A0
label_71c1bc:
    if (ctx->pc == 0x71C1BCu) {
        ctx->pc = 0x71C1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C1B8u;
        // 0x71c1bc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C1C0u;
        goto label_71c1c0;
    }
    ctx->pc = 0x71C1B8u;
    SET_GPR_U32(ctx, 31, 0x71C1C0u);
    ctx->pc = 0x71C1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C1B8u;
    // 0x71c1bc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4A0u, 0x71C1B8u, 0x71C1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C1C0u;
label_71c1c0:
    // 0x71c1c0: 0xc1cc55e  jal         func_731578
label_71c1c4:
    if (ctx->pc == 0x71C1C4u) {
        ctx->pc = 0x71C1C8u;
        goto label_71c1c8;
    }
    ctx->pc = 0x71C1C0u;
    SET_GPR_U32(ctx, 31, 0x71C1C8u);
    ctx->pc = 0x731578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x731578u, 0x71C1C0u, 0x71C1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C1C8u;
label_71c1c8:
    // 0x71c1c8: 0xc1782b0  jal         func_5E0AC0
label_71c1cc:
    if (ctx->pc == 0x71C1CCu) {
        ctx->pc = 0x71C1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C1C8u;
        // 0x71c1cc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C1D0u;
        goto label_71c1d0;
    }
    ctx->pc = 0x71C1C8u;
    SET_GPR_U32(ctx, 31, 0x71C1D0u);
    ctx->pc = 0x71C1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C1C8u;
    // 0x71c1cc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x71C1C8u, 0x71C1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C1D0u;
label_71c1d0:
    // 0x71c1d0: 0xc1c8b24  jal         func_722C90
label_71c1d4:
    if (ctx->pc == 0x71C1D4u) {
        ctx->pc = 0x71C1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C1D0u;
        // 0x71c1d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C1D8u;
        goto label_71c1d8;
    }
    ctx->pc = 0x71C1D0u;
    SET_GPR_U32(ctx, 31, 0x71C1D8u);
    ctx->pc = 0x71C1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C1D0u;
    // 0x71c1d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x71C1D0u, 0x71C1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C1D8u;
label_71c1d8:
    // 0x71c1d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x71c1d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71c1dc:
    // 0x71c1dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71c1dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71c1e0:
    // 0x71c1e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71c1e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71c1e4:
    // 0x71c1e4: 0xc1e84ae  jal         func_7A12B8
label_71c1e8:
    if (ctx->pc == 0x71C1E8u) {
        ctx->pc = 0x71C1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C1E4u;
        // 0x71c1e8: 0x24060087  addiu       $a2, $zero, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C1ECu;
        goto label_71c1ec;
    }
    ctx->pc = 0x71C1E4u;
    SET_GPR_U32(ctx, 31, 0x71C1ECu);
    ctx->pc = 0x71C1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C1E4u;
    // 0x71c1e8: 0x24060087  addiu       $a2, $zero, 0x87 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71C1E4u, 0x71C1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C1ECu;
label_71c1ec:
    // 0x71c1ec: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71c1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71c1f0:
    // 0x71c1f0: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71c1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71c1f4:
    // 0x71c1f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71c1f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71c1f8:
    // 0x71c1f8: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x71c1f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_71c1fc:
    // 0x71c1fc: 0x200582d  daddu       $t3, $s0, $zero
    ctx->pc = 0x71c1fcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_71c200:
    // 0x71c200: 0x8fa80034  lw          $t0, 0x34($sp)
    ctx->pc = 0x71c200u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_71c204:
    // 0x71c204: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x71c204u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_71c208:
    // 0x71c208: 0x8fa90038  lw          $t1, 0x38($sp)
    ctx->pc = 0x71c208u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_71c20c:
    // 0x71c20c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x71c20cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_71c210:
    // 0x71c210: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x71c210u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_71c214:
    // 0x71c214: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x71c214u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71c218:
    // 0x71c218: 0x60f809  jalr        $v1
label_71c21c:
    if (ctx->pc == 0x71C21Cu) {
        ctx->pc = 0x71C21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C218u;
        // 0x71c21c: 0xafb10008  sw          $s1, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C220u;
        goto label_71c220;
    }
    ctx->pc = 0x71C218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x71C220u);
        ctx->pc = 0x71C21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C218u;
        // 0x71c21c: 0xafb10008  sw          $s1, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71C218u, 0x71C220u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71C220u;
label_71c220:
    // 0x71c220: 0x10000133  b           . + 4 + (0x133 << 2)
label_71c224:
    if (ctx->pc == 0x71C224u) {
        ctx->pc = 0x71C228u;
        goto label_71c228;
    }
    ctx->pc = 0x71C220u;
    {
        const bool branch_taken_0x71c220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71c220) {
            ctx->pc = 0x71C6F0u;
            goto label_71c6f0;
        }
    }
    ctx->pc = 0x71C228u;
label_71c228:
    // 0x71c228: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x71c228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71c22c:
    // 0x71c22c: 0x10000396  b           . + 4 + (0x396 << 2)
label_71c230:
    if (ctx->pc == 0x71C230u) {
        ctx->pc = 0x71C230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C22Cu;
        // 0x71c230: 0xa382cc2e  sb          $v0, -0x33D2($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954030), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C234u;
        goto label_71c234;
    }
    ctx->pc = 0x71C22Cu;
    {
        const bool branch_taken_0x71c22c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71C230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C22Cu;
        // 0x71c230: 0xa382cc2e  sb          $v0, -0x33D2($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954030), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71c22c) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C234u;
label_71c234:
    // 0x71c234: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x71c234u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_71c238:
    // 0x71c238: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x71c238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959200)));
label_71c23c:
    // 0x71c23c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_71c240:
    if (ctx->pc == 0x71C240u) {
        ctx->pc = 0x71C240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C23Cu;
        // 0x71c240: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C244u;
        goto label_71c244;
    }
    ctx->pc = 0x71C23Cu;
    {
        const bool branch_taken_0x71c23c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71C240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C23Cu;
        // 0x71c240: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71c23c) {
            ctx->pc = 0x71C254u;
            goto label_71c254;
        }
    }
    ctx->pc = 0x71C244u;
label_71c244:
    // 0x71c244: 0xc1037c6  jal         func_40DF18
label_71c248:
    if (ctx->pc == 0x71C248u) {
        ctx->pc = 0x71C24Cu;
        goto label_71c24c;
    }
    ctx->pc = 0x71C244u;
    SET_GPR_U32(ctx, 31, 0x71C24Cu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x71C244u, 0x71C24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C24Cu;
label_71c24c:
    // 0x71c24c: 0x10000002  b           . + 4 + (0x2 << 2)
label_71c250:
    if (ctx->pc == 0x71C250u) {
        ctx->pc = 0x71C250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C24Cu;
        // 0x71c250: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C254u;
        goto label_71c254;
    }
    ctx->pc = 0x71C24Cu;
    {
        const bool branch_taken_0x71c24c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71C250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C24Cu;
        // 0x71c250: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71c24c) {
            ctx->pc = 0x71C258u;
            goto label_71c258;
        }
    }
    ctx->pc = 0x71C254u;
label_71c254:
    // 0x71c254: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x71c254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_71c258:
    // 0x71c258: 0x544003c2  bnel        $v0, $zero, . + 4 + (0x3C2 << 2)
label_71c25c:
    if (ctx->pc == 0x71C25Cu) {
        ctx->pc = 0x71C25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C258u;
        // 0x71c25c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C260u;
        goto label_71c260;
    }
    ctx->pc = 0x71C258u;
    {
        const bool branch_taken_0x71c258 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71c258) {
            ctx->pc = 0x71C25Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71C258u;
            // 0x71c25c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71D164u;
            goto label_71d164;
        }
    }
    ctx->pc = 0x71C260u;
label_71c260:
    // 0x71c260: 0x26027ca0  addiu       $v0, $s0, 0x7CA0
    ctx->pc = 0x71c260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 31904));
label_71c264:
    // 0x71c264: 0x9043008d  lbu         $v1, 0x8D($v0)
    ctx->pc = 0x71c264u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 141)));
label_71c268:
    // 0x71c268: 0x546003be  bnel        $v1, $zero, . + 4 + (0x3BE << 2)
label_71c26c:
    if (ctx->pc == 0x71C26Cu) {
        ctx->pc = 0x71C26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C268u;
        // 0x71c26c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C270u;
        goto label_71c270;
    }
    ctx->pc = 0x71C268u;
    {
        const bool branch_taken_0x71c268 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x71c268) {
            ctx->pc = 0x71C26Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71C268u;
            // 0x71c26c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71D164u;
            goto label_71d164;
        }
    }
    ctx->pc = 0x71C270u;
label_71c270:
    // 0x71c270: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x71c270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_71c274:
    // 0x71c274: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x71c274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959240)));
label_71c278:
    // 0x71c278: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_71c27c:
    if (ctx->pc == 0x71C27Cu) {
        ctx->pc = 0x71C27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C278u;
        // 0x71c27c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C280u;
        goto label_71c280;
    }
    ctx->pc = 0x71C278u;
    {
        const bool branch_taken_0x71c278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71C27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C278u;
        // 0x71c27c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71c278) {
            ctx->pc = 0x71C290u;
            goto label_71c290;
        }
    }
    ctx->pc = 0x71C280u;
label_71c280:
    // 0x71c280: 0xc1040b4  jal         func_4102D0
label_71c284:
    if (ctx->pc == 0x71C284u) {
        ctx->pc = 0x71C288u;
        goto label_71c288;
    }
    ctx->pc = 0x71C280u;
    SET_GPR_U32(ctx, 31, 0x71C288u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x71C280u, 0x71C288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C288u;
label_71c288:
    // 0x71c288: 0x10000002  b           . + 4 + (0x2 << 2)
label_71c28c:
    if (ctx->pc == 0x71C28Cu) {
        ctx->pc = 0x71C28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C288u;
        // 0x71c28c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C290u;
        goto label_71c290;
    }
    ctx->pc = 0x71C288u;
    {
        const bool branch_taken_0x71c288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71C28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C288u;
        // 0x71c28c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71c288) {
            ctx->pc = 0x71C294u;
            goto label_71c294;
        }
    }
    ctx->pc = 0x71C290u;
label_71c290:
    // 0x71c290: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x71c290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_71c294:
    // 0x71c294: 0x144003b3  bnez        $v0, . + 4 + (0x3B3 << 2)
label_71c298:
    if (ctx->pc == 0x71C298u) {
        ctx->pc = 0x71C298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C294u;
        // 0x71c298: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C29Cu;
        goto label_71c29c;
    }
    ctx->pc = 0x71C294u;
    {
        const bool branch_taken_0x71c294 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71C298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C294u;
        // 0x71c298: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71c294) {
            ctx->pc = 0x71D164u;
            goto label_71d164;
        }
    }
    ctx->pc = 0x71C29Cu;
label_71c29c:
    // 0x71c29c: 0xc178176  jal         func_5E05D8
label_71c2a0:
    if (ctx->pc == 0x71C2A0u) {
        ctx->pc = 0x71C2A4u;
        goto label_71c2a4;
    }
    ctx->pc = 0x71C29Cu;
    SET_GPR_U32(ctx, 31, 0x71C2A4u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x71C29Cu, 0x71C2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C2A4u;
label_71c2a4:
    // 0x71c2a4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x71c2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_71c2a8:
    // 0x71c2a8: 0x104303ae  beq         $v0, $v1, . + 4 + (0x3AE << 2)
label_71c2ac:
    if (ctx->pc == 0x71C2ACu) {
        ctx->pc = 0x71C2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C2A8u;
        // 0x71c2ac: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C2B0u;
        goto label_71c2b0;
    }
    ctx->pc = 0x71C2A8u;
    {
        const bool branch_taken_0x71c2a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x71C2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C2A8u;
        // 0x71c2ac: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71c2a8) {
            ctx->pc = 0x71D164u;
            goto label_71d164;
        }
    }
    ctx->pc = 0x71C2B0u;
label_71c2b0:
    // 0x71c2b0: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x71c2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_71c2b4:
    // 0x71c2b4: 0x10000374  b           . + 4 + (0x374 << 2)
label_71c2b8:
    if (ctx->pc == 0x71C2B8u) {
        ctx->pc = 0x71C2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C2B4u;
        // 0x71c2b8: 0xaf8254d4  sw          $v0, 0x54D4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21716), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C2BCu;
        goto label_71c2bc;
    }
    ctx->pc = 0x71C2B4u;
    {
        const bool branch_taken_0x71c2b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71C2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C2B4u;
        // 0x71c2b8: 0xaf8254d4  sw          $v0, 0x54D4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21716), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71c2b4) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C2BCu;
label_71c2bc:
    // 0x71c2bc: 0xc1ca3b4  jal         func_728ED0
label_71c2c0:
    if (ctx->pc == 0x71C2C0u) {
        ctx->pc = 0x71C2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C2BCu;
        // 0x71c2c0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C2C4u;
        goto label_71c2c4;
    }
    ctx->pc = 0x71C2BCu;
    SET_GPR_U32(ctx, 31, 0x71C2C4u);
    ctx->pc = 0x71C2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C2BCu;
    // 0x71c2c0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x728ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x728ED0u, 0x71C2BCu, 0x71C2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C2C4u;
label_71c2c4:
    // 0x71c2c4: 0x10000370  b           . + 4 + (0x370 << 2)
label_71c2c8:
    if (ctx->pc == 0x71C2C8u) {
        ctx->pc = 0x71C2CCu;
        goto label_71c2cc;
    }
    ctx->pc = 0x71C2C4u;
    {
        const bool branch_taken_0x71c2c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71c2c4) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C2CCu;
label_71c2cc:
    // 0x71c2cc: 0xc1caf66  jal         func_72BD98
label_71c2d0:
    if (ctx->pc == 0x71C2D0u) {
        ctx->pc = 0x71C2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C2CCu;
        // 0x71c2d0: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C2D4u;
        goto label_71c2d4;
    }
    ctx->pc = 0x71C2CCu;
    SET_GPR_U32(ctx, 31, 0x71C2D4u);
    ctx->pc = 0x71C2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C2CCu;
    // 0x71c2d0: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD98u, 0x71C2CCu, 0x71C2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C2D4u;
label_71c2d4:
    // 0x71c2d4: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x71c2d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_71c2d8:
    // 0x71c2d8: 0xc1caf84  jal         func_72BE10
label_71c2dc:
    if (ctx->pc == 0x71C2DCu) {
        ctx->pc = 0x71C2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C2D8u;
        // 0x71c2dc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C2E0u;
        goto label_71c2e0;
    }
    ctx->pc = 0x71C2D8u;
    SET_GPR_U32(ctx, 31, 0x71C2E0u);
    ctx->pc = 0x71C2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C2D8u;
    // 0x71c2dc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BE10u, 0x71C2D8u, 0x71C2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C2E0u;
label_71c2e0:
    // 0x71c2e0: 0xc1cae76  jal         func_72B9D8
label_71c2e4:
    if (ctx->pc == 0x71C2E4u) {
        ctx->pc = 0x71C2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C2E0u;
        // 0x71c2e4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C2E8u;
        goto label_71c2e8;
    }
    ctx->pc = 0x71C2E0u;
    SET_GPR_U32(ctx, 31, 0x71C2E8u);
    ctx->pc = 0x71C2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C2E0u;
    // 0x71c2e4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B9D8u, 0x71C2E0u, 0x71C2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C2E8u;
label_71c2e8:
    // 0x71c2e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x71c2e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71c2ec:
    // 0x71c2ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71c2ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71c2f0:
    // 0x71c2f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71c2f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71c2f4:
    // 0x71c2f4: 0xc1e84ae  jal         func_7A12B8
label_71c2f8:
    if (ctx->pc == 0x71C2F8u) {
        ctx->pc = 0x71C2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C2F4u;
        // 0x71c2f8: 0x24060138  addiu       $a2, $zero, 0x138 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 312));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C2FCu;
        goto label_71c2fc;
    }
    ctx->pc = 0x71C2F4u;
    SET_GPR_U32(ctx, 31, 0x71C2FCu);
    ctx->pc = 0x71C2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C2F4u;
    // 0x71c2f8: 0x24060138  addiu       $a2, $zero, 0x138 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71C2F4u, 0x71C2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C2FCu;
label_71c2fc:
    // 0x71c2fc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71c2fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71c300:
    // 0x71c300: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71c300u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71c304:
    // 0x71c304: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71c304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71c308:
    // 0x71c308: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x71c308u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_71c30c:
    // 0x71c30c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x71c30cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_71c310:
    // 0x71c310: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x71c310u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_71c314:
    // 0x71c314: 0x60f809  jalr        $v1
label_71c318:
    if (ctx->pc == 0x71C318u) {
        ctx->pc = 0x71C318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C314u;
        // 0x71c318: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C31Cu;
        goto label_71c31c;
    }
    ctx->pc = 0x71C314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x71C31Cu);
        ctx->pc = 0x71C318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C314u;
        // 0x71c318: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71C314u, 0x71C31Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71C31Cu;
label_71c31c:
    // 0x71c31c: 0x1000035a  b           . + 4 + (0x35A << 2)
label_71c320:
    if (ctx->pc == 0x71C320u) {
        ctx->pc = 0x71C324u;
        goto label_71c324;
    }
    ctx->pc = 0x71C31Cu;
    {
        const bool branch_taken_0x71c31c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71c31c) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C324u;
label_71c324:
    // 0x71c324: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x71c324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_71c328:
    // 0x71c328: 0x3c042000  lui         $a0, 0x2000
    ctx->pc = 0x71c328u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8192 << 16));
label_71c32c:
    // 0x71c32c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x71c32cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_71c330:
    // 0x71c330: 0xac222c38  sw          $v0, 0x2C38($at)
    ctx->pc = 0x71c330u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11320), GPR_U32(ctx, 2));
label_71c334:
    // 0x71c334: 0x8e830014  lw          $v1, 0x14($s4)
    ctx->pc = 0x71c334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_71c338:
    // 0x71c338: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x71c338u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_71c33c:
    // 0x71c33c: 0xac232c3c  sw          $v1, 0x2C3C($at)
    ctx->pc = 0x71c33cu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11324), GPR_U32(ctx, 3));
label_71c340:
    // 0x71c340: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x71c340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_71c344:
    // 0x71c344: 0xc1c598a  jal         func_716628
label_71c348:
    if (ctx->pc == 0x71C348u) {
        ctx->pc = 0x71C348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C344u;
        // 0x71c348: 0xaf8254d0  sw          $v0, 0x54D0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21712), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C34Cu;
        goto label_71c34c;
    }
    ctx->pc = 0x71C344u;
    SET_GPR_U32(ctx, 31, 0x71C34Cu);
    ctx->pc = 0x71C348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C344u;
    // 0x71c348: 0xaf8254d0  sw          $v0, 0x54D0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21712), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716628u, 0x71C344u, 0x71C34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C34Cu;
label_71c34c:
    // 0x71c34c: 0x1000034e  b           . + 4 + (0x34E << 2)
label_71c350:
    if (ctx->pc == 0x71C350u) {
        ctx->pc = 0x71C354u;
        goto label_71c354;
    }
    ctx->pc = 0x71C34Cu;
    {
        const bool branch_taken_0x71c34c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71c34c) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C354u;
label_71c354:
    // 0x71c354: 0xc15709a  jal         func_55C268
label_71c358:
    if (ctx->pc == 0x71C358u) {
        ctx->pc = 0x71C35Cu;
        goto label_71c35c;
    }
    ctx->pc = 0x71C354u;
    SET_GPR_U32(ctx, 31, 0x71C35Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x71C354u, 0x71C35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C35Cu;
label_71c35c:
    // 0x71c35c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x71c35cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_71c360:
    // 0x71c360: 0x10430349  beq         $v0, $v1, . + 4 + (0x349 << 2)
label_71c364:
    if (ctx->pc == 0x71C364u) {
        ctx->pc = 0x71C368u;
        goto label_71c368;
    }
    ctx->pc = 0x71C360u;
    {
        const bool branch_taken_0x71c360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x71c360) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C368u;
label_71c368:
    // 0x71c368: 0xc1c6e06  jal         func_71B818
label_71c36c:
    if (ctx->pc == 0x71C36Cu) {
        ctx->pc = 0x71C36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C368u;
        // 0x71c36c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C370u;
        goto label_71c370;
    }
    ctx->pc = 0x71C368u;
    SET_GPR_U32(ctx, 31, 0x71C370u);
    ctx->pc = 0x71C36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C368u;
    // 0x71c36c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71B818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71B818u, 0x71C368u, 0x71C370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C370u;
label_71c370:
    // 0x71c370: 0x10000345  b           . + 4 + (0x345 << 2)
label_71c374:
    if (ctx->pc == 0x71C374u) {
        ctx->pc = 0x71C378u;
        goto label_71c378;
    }
    ctx->pc = 0x71C370u;
    {
        const bool branch_taken_0x71c370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71c370) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C378u;
label_71c378:
    // 0x71c378: 0xc1c6e52  jal         func_71B948
label_71c37c:
    if (ctx->pc == 0x71C37Cu) {
        ctx->pc = 0x71C37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C378u;
        // 0x71c37c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C380u;
        goto label_71c380;
    }
    ctx->pc = 0x71C378u;
    SET_GPR_U32(ctx, 31, 0x71C380u);
    ctx->pc = 0x71C37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C378u;
    // 0x71c37c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71B948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71B948u, 0x71C378u, 0x71C380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C380u;
label_71c380:
    // 0x71c380: 0x10000341  b           . + 4 + (0x341 << 2)
label_71c384:
    if (ctx->pc == 0x71C384u) {
        ctx->pc = 0x71C388u;
        goto label_71c388;
    }
    ctx->pc = 0x71C380u;
    {
        const bool branch_taken_0x71c380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71c380) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C388u;
label_71c388:
    // 0x71c388: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71c388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71c38c:
    // 0x71c38c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71c38cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71c390:
    // 0x71c390: 0x100001d4  b           . + 4 + (0x1D4 << 2)
label_71c394:
    if (ctx->pc == 0x71C394u) {
        ctx->pc = 0x71C394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C390u;
        // 0x71c394: 0x24060076  addiu       $a2, $zero, 0x76 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C398u;
        goto label_71c398;
    }
    ctx->pc = 0x71C390u;
    {
        const bool branch_taken_0x71c390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71C394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C390u;
        // 0x71c394: 0x24060076  addiu       $a2, $zero, 0x76 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71c390) {
            ctx->pc = 0x71CAE4u;
            goto label_71cae4;
        }
    }
    ctx->pc = 0x71C398u;
label_71c398:
    // 0x71c398: 0xc1c6ff4  jal         func_71BFD0
label_71c39c:
    if (ctx->pc == 0x71C39Cu) {
        ctx->pc = 0x71C3A0u;
        goto label_71c3a0;
    }
    ctx->pc = 0x71C398u;
    SET_GPR_U32(ctx, 31, 0x71C3A0u);
    ctx->pc = 0x71BFD0u;
    goto label_71bfd0;
    ctx->pc = 0x71C3A0u;
label_71c3a0:
    // 0x71c3a0: 0x10000339  b           . + 4 + (0x339 << 2)
label_71c3a4:
    if (ctx->pc == 0x71C3A4u) {
        ctx->pc = 0x71C3A8u;
        goto label_71c3a8;
    }
    ctx->pc = 0x71C3A0u;
    {
        const bool branch_taken_0x71c3a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71c3a0) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C3A8u;
label_71c3a8:
    // 0x71c3a8: 0xc1cf6fe  jal         func_73DBF8
label_71c3ac:
    if (ctx->pc == 0x71C3ACu) {
        ctx->pc = 0x71C3B0u;
        goto label_71c3b0;
    }
    ctx->pc = 0x71C3A8u;
    SET_GPR_U32(ctx, 31, 0x71C3B0u);
    ctx->pc = 0x73DBF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73DBF8u, 0x71C3A8u, 0x71C3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C3B0u;
label_71c3b0:
    // 0x71c3b0: 0x10000335  b           . + 4 + (0x335 << 2)
label_71c3b4:
    if (ctx->pc == 0x71C3B4u) {
        ctx->pc = 0x71C3B8u;
        goto label_71c3b8;
    }
    ctx->pc = 0x71C3B0u;
    {
        const bool branch_taken_0x71c3b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71c3b0) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C3B8u;
label_71c3b8:
    // 0x71c3b8: 0xc1cf766  jal         func_73DD98
label_71c3bc:
    if (ctx->pc == 0x71C3BCu) {
        ctx->pc = 0x71C3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C3B8u;
        // 0x71c3bc: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C3C0u;
        goto label_71c3c0;
    }
    ctx->pc = 0x71C3B8u;
    SET_GPR_U32(ctx, 31, 0x71C3C0u);
    ctx->pc = 0x71C3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C3B8u;
    // 0x71c3bc: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73DD98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73DD98u, 0x71C3B8u, 0x71C3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C3C0u;
label_71c3c0:
    // 0x71c3c0: 0x10000331  b           . + 4 + (0x331 << 2)
label_71c3c4:
    if (ctx->pc == 0x71C3C4u) {
        ctx->pc = 0x71C3C8u;
        goto label_71c3c8;
    }
    ctx->pc = 0x71C3C0u;
    {
        const bool branch_taken_0x71c3c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71c3c0) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C3C8u;
label_71c3c8:
    // 0x71c3c8: 0xc1cf77c  jal         func_73DDF0
label_71c3cc:
    if (ctx->pc == 0x71C3CCu) {
        ctx->pc = 0x71C3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C3C8u;
        // 0x71c3cc: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C3D0u;
        goto label_71c3d0;
    }
    ctx->pc = 0x71C3C8u;
    SET_GPR_U32(ctx, 31, 0x71C3D0u);
    ctx->pc = 0x71C3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C3C8u;
    // 0x71c3cc: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73DDF0u, 0x71C3C8u, 0x71C3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C3D0u;
label_71c3d0:
    // 0x71c3d0: 0x1000032d  b           . + 4 + (0x32D << 2)
label_71c3d4:
    if (ctx->pc == 0x71C3D4u) {
        ctx->pc = 0x71C3D8u;
        goto label_71c3d8;
    }
    ctx->pc = 0x71C3D0u;
    {
        const bool branch_taken_0x71c3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71c3d0) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C3D8u;
label_71c3d8:
    // 0x71c3d8: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x71c3d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_71c3dc:
    // 0x71c3dc: 0x8e850014  lw          $a1, 0x14($s4)
    ctx->pc = 0x71c3dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_71c3e0:
    // 0x71c3e0: 0xc1cf7a8  jal         func_73DEA0
label_71c3e4:
    if (ctx->pc == 0x71C3E4u) {
        ctx->pc = 0x71C3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C3E0u;
        // 0x71c3e4: 0x8e860018  lw          $a2, 0x18($s4) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C3E8u;
        goto label_71c3e8;
    }
    ctx->pc = 0x71C3E0u;
    SET_GPR_U32(ctx, 31, 0x71C3E8u);
    ctx->pc = 0x71C3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C3E0u;
    // 0x71c3e4: 0x8e860018  lw          $a2, 0x18($s4) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73DEA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73DEA0u, 0x71C3E0u, 0x71C3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C3E8u;
label_71c3e8:
    // 0x71c3e8: 0x10000327  b           . + 4 + (0x327 << 2)
label_71c3ec:
    if (ctx->pc == 0x71C3ECu) {
        ctx->pc = 0x71C3F0u;
        goto label_71c3f0;
    }
    ctx->pc = 0x71C3E8u;
    {
        const bool branch_taken_0x71c3e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71c3e8) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C3F0u;
label_71c3f0:
    // 0x71c3f0: 0xc1cf7f0  jal         func_73DFC0
label_71c3f4:
    if (ctx->pc == 0x71C3F4u) {
        ctx->pc = 0x71C3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C3F0u;
        // 0x71c3f4: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C3F8u;
        goto label_71c3f8;
    }
    ctx->pc = 0x71C3F0u;
    SET_GPR_U32(ctx, 31, 0x71C3F8u);
    ctx->pc = 0x71C3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C3F0u;
    // 0x71c3f4: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73DFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73DFC0u, 0x71C3F0u, 0x71C3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C3F8u;
label_71c3f8:
    // 0x71c3f8: 0x10000323  b           . + 4 + (0x323 << 2)
label_71c3fc:
    if (ctx->pc == 0x71C3FCu) {
        ctx->pc = 0x71C400u;
        goto label_71c400;
    }
    ctx->pc = 0x71C3F8u;
    {
        const bool branch_taken_0x71c3f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71c3f8) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C400u;
label_71c400:
    // 0x71c400: 0xc1cf670  jal         func_73D9C0
label_71c404:
    if (ctx->pc == 0x71C404u) {
        ctx->pc = 0x71C408u;
        goto label_71c408;
    }
    ctx->pc = 0x71C400u;
    SET_GPR_U32(ctx, 31, 0x71C408u);
    ctx->pc = 0x73D9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73D9C0u, 0x71C400u, 0x71C408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C408u;
label_71c408:
    // 0x71c408: 0x1000031f  b           . + 4 + (0x31F << 2)
label_71c40c:
    if (ctx->pc == 0x71C40Cu) {
        ctx->pc = 0x71C410u;
        goto label_71c410;
    }
    ctx->pc = 0x71C408u;
    {
        const bool branch_taken_0x71c408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71c408) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C410u;
label_71c410:
    // 0x71c410: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x71c410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
label_71c414:
    // 0x71c414: 0x245002e0  addiu       $s0, $v0, 0x2E0
    ctx->pc = 0x71c414u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 736));
label_71c418:
    // 0x71c418: 0xc186d7a  jal         func_61B5E8
label_71c41c:
    if (ctx->pc == 0x71C41Cu) {
        ctx->pc = 0x71C41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C418u;
        // 0x71c41c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C420u;
        goto label_71c420;
    }
    ctx->pc = 0x71C418u;
    SET_GPR_U32(ctx, 31, 0x71C420u);
    ctx->pc = 0x71C41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C418u;
    // 0x71c41c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61B5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61B5E8u, 0x71C418u, 0x71C420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C420u;
label_71c420:
    // 0x71c420: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_71c424:
    if (ctx->pc == 0x71C424u) {
        ctx->pc = 0x71C428u;
        goto label_71c428;
    }
    ctx->pc = 0x71C420u;
    {
        const bool branch_taken_0x71c420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x71c420) {
            ctx->pc = 0x71C430u;
            goto label_71c430;
        }
    }
    ctx->pc = 0x71C428u;
label_71c428:
    // 0x71c428: 0xc186cf6  jal         func_61B3D8
label_71c42c:
    if (ctx->pc == 0x71C42Cu) {
        ctx->pc = 0x71C42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C428u;
        // 0x71c42c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C430u;
        goto label_71c430;
    }
    ctx->pc = 0x71C428u;
    SET_GPR_U32(ctx, 31, 0x71C430u);
    ctx->pc = 0x71C42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C428u;
    // 0x71c42c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61B3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61B3D8u, 0x71C428u, 0x71C430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C430u;
label_71c430:
    // 0x71c430: 0xc186c7a  jal         func_61B1E8
label_71c434:
    if (ctx->pc == 0x71C434u) {
        ctx->pc = 0x71C434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C430u;
        // 0x71c434: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C438u;
        goto label_71c438;
    }
    ctx->pc = 0x71C430u;
    SET_GPR_U32(ctx, 31, 0x71C438u);
    ctx->pc = 0x71C434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C430u;
    // 0x71c434: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61B1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61B1E8u, 0x71C430u, 0x71C438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C438u;
label_71c438:
    // 0x71c438: 0xc1c6172  jal         func_7185C8
label_71c43c:
    if (ctx->pc == 0x71C43Cu) {
        ctx->pc = 0x71C440u;
        goto label_71c440;
    }
    ctx->pc = 0x71C438u;
    SET_GPR_U32(ctx, 31, 0x71C440u);
    ctx->pc = 0x7185C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7185C8u, 0x71C438u, 0x71C440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C440u;
label_71c440:
    // 0x71c440: 0xc1c6afa  jal         func_71ABE8
label_71c444:
    if (ctx->pc == 0x71C444u) {
        ctx->pc = 0x71C444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C440u;
        // 0x71c444: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C448u;
        goto label_71c448;
    }
    ctx->pc = 0x71C440u;
    SET_GPR_U32(ctx, 31, 0x71C448u);
    ctx->pc = 0x71C444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C440u;
    // 0x71c444: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71ABE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71ABE8u, 0x71C440u, 0x71C448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C448u;
label_71c448:
    // 0x71c448: 0x1000030f  b           . + 4 + (0x30F << 2)
label_71c44c:
    if (ctx->pc == 0x71C44Cu) {
        ctx->pc = 0x71C450u;
        goto label_71c450;
    }
    ctx->pc = 0x71C448u;
    {
        const bool branch_taken_0x71c448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71c448) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C450u;
label_71c450:
    // 0x71c450: 0xc1c6b5e  jal         func_71AD78
label_71c454:
    if (ctx->pc == 0x71C454u) {
        ctx->pc = 0x71C454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C450u;
        // 0x71c454: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C458u;
        goto label_71c458;
    }
    ctx->pc = 0x71C450u;
    SET_GPR_U32(ctx, 31, 0x71C458u);
    ctx->pc = 0x71C454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C450u;
    // 0x71c454: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71AD78u, 0x71C450u, 0x71C458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C458u;
label_71c458:
    // 0x71c458: 0x1000030b  b           . + 4 + (0x30B << 2)
label_71c45c:
    if (ctx->pc == 0x71C45Cu) {
        ctx->pc = 0x71C460u;
        goto label_71c460;
    }
    ctx->pc = 0x71C458u;
    {
        const bool branch_taken_0x71c458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71c458) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C460u;
label_71c460:
    // 0x71c460: 0xc1c6c44  jal         func_71B110
label_71c464:
    if (ctx->pc == 0x71C464u) {
        ctx->pc = 0x71C464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C460u;
        // 0x71c464: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C468u;
        goto label_71c468;
    }
    ctx->pc = 0x71C460u;
    SET_GPR_U32(ctx, 31, 0x71C468u);
    ctx->pc = 0x71C464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C460u;
    // 0x71c464: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71B110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71B110u, 0x71C460u, 0x71C468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C468u;
label_71c468:
    // 0x71c468: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x71c468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_71c46c:
    // 0x71c46c: 0x10000306  b           . + 4 + (0x306 << 2)
label_71c470:
    if (ctx->pc == 0x71C470u) {
        ctx->pc = 0x71C470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C46Cu;
        // 0x71c470: 0xaf82cc28  sw          $v0, -0x33D8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954024), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C474u;
        goto label_71c474;
    }
    ctx->pc = 0x71C46Cu;
    {
        const bool branch_taken_0x71c46c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71C470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C46Cu;
        // 0x71c470: 0xaf82cc28  sw          $v0, -0x33D8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954024), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71c46c) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C474u;
label_71c474:
    // 0x71c474: 0xc1c597c  jal         func_7165F0
label_71c478:
    if (ctx->pc == 0x71C478u) {
        ctx->pc = 0x71C47Cu;
        goto label_71c47c;
    }
    ctx->pc = 0x71C474u;
    SET_GPR_U32(ctx, 31, 0x71C47Cu);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x71C474u, 0x71C47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C47Cu;
label_71c47c:
    // 0x71c47c: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x71c47cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_71c480:
    // 0x71c480: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x71c480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_71c484:
    // 0x71c484: 0x34630400  ori         $v1, $v1, 0x400
    ctx->pc = 0x71c484u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1024);
label_71c488:
    // 0x71c488: 0xc1c6f58  jal         func_71BD60
label_71c48c:
    if (ctx->pc == 0x71C48Cu) {
        ctx->pc = 0x71C48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C488u;
        // 0x71c48c: 0xac430010  sw          $v1, 0x10($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C490u;
        goto label_71c490;
    }
    ctx->pc = 0x71C488u;
    SET_GPR_U32(ctx, 31, 0x71C490u);
    ctx->pc = 0x71C48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C488u;
    // 0x71c48c: 0xac430010  sw          $v1, 0x10($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71BD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71BD60u, 0x71C488u, 0x71C490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C490u;
label_71c490:
    // 0x71c490: 0x100002fd  b           . + 4 + (0x2FD << 2)
label_71c494:
    if (ctx->pc == 0x71C494u) {
        ctx->pc = 0x71C498u;
        goto label_71c498;
    }
    ctx->pc = 0x71C490u;
    {
        const bool branch_taken_0x71c490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71c490) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C498u;
label_71c498:
    // 0x71c498: 0xc1cf4fc  jal         func_73D3F0
label_71c49c:
    if (ctx->pc == 0x71C49Cu) {
        ctx->pc = 0x71C49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C498u;
        // 0x71c49c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C4A0u;
        goto label_71c4a0;
    }
    ctx->pc = 0x71C498u;
    SET_GPR_U32(ctx, 31, 0x71C4A0u);
    ctx->pc = 0x71C49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C498u;
    // 0x71c49c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73D3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73D3F0u, 0x71C498u, 0x71C4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C4A0u;
label_71c4a0:
    // 0x71c4a0: 0x9382cc2d  lbu         $v0, -0x33D3($gp)
    ctx->pc = 0x71c4a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954029)));
label_71c4a4:
    // 0x71c4a4: 0x144002f8  bnez        $v0, . + 4 + (0x2F8 << 2)
label_71c4a8:
    if (ctx->pc == 0x71C4A8u) {
        ctx->pc = 0x71C4ACu;
        goto label_71c4ac;
    }
    ctx->pc = 0x71C4A4u;
    {
        const bool branch_taken_0x71c4a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71c4a4) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C4ACu;
label_71c4ac:
    // 0x71c4ac: 0x10000090  b           . + 4 + (0x90 << 2)
label_71c4b0:
    if (ctx->pc == 0x71C4B0u) {
        ctx->pc = 0x71C4B4u;
        goto label_71c4b4;
    }
    ctx->pc = 0x71C4ACu;
    {
        const bool branch_taken_0x71c4ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71c4ac) {
            ctx->pc = 0x71C6F0u;
            goto label_71c6f0;
        }
    }
    ctx->pc = 0x71C4B4u;
label_71c4b4:
    // 0x71c4b4: 0xc187750  jal         func_61DD40
label_71c4b8:
    if (ctx->pc == 0x71C4B8u) {
        ctx->pc = 0x71C4BCu;
        goto label_71c4bc;
    }
    ctx->pc = 0x71C4B4u;
    SET_GPR_U32(ctx, 31, 0x71C4BCu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x71C4B4u, 0x71C4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C4BCu;
label_71c4bc:
    // 0x71c4bc: 0x14400329  bnez        $v0, . + 4 + (0x329 << 2)
label_71c4c0:
    if (ctx->pc == 0x71C4C0u) {
        ctx->pc = 0x71C4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C4BCu;
        // 0x71c4c0: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C4C4u;
        goto label_71c4c4;
    }
    ctx->pc = 0x71C4BCu;
    {
        const bool branch_taken_0x71c4bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71C4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C4BCu;
        // 0x71c4c0: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71c4bc) {
            ctx->pc = 0x71D164u;
            goto label_71d164;
        }
    }
    ctx->pc = 0x71C4C4u;
label_71c4c4:
    // 0x71c4c4: 0xc1c5ef2  jal         func_717BC8
label_71c4c8:
    if (ctx->pc == 0x71C4C8u) {
        ctx->pc = 0x71C4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C4C4u;
        // 0x71c4c8: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C4CCu;
        goto label_71c4cc;
    }
    ctx->pc = 0x71C4C4u;
    SET_GPR_U32(ctx, 31, 0x71C4CCu);
    ctx->pc = 0x71C4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C4C4u;
    // 0x71c4c8: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x717BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717BC8u, 0x71C4C4u, 0x71C4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C4CCu;
label_71c4cc:
    // 0x71c4cc: 0x50500007  beql        $v0, $s0, . + 4 + (0x7 << 2)
label_71c4d0:
    if (ctx->pc == 0x71C4D0u) {
        ctx->pc = 0x71C4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C4CCu;
        // 0x71c4d0: 0x8e830010  lw          $v1, 0x10($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C4D4u;
        goto label_71c4d4;
    }
    ctx->pc = 0x71C4CCu;
    {
        const bool branch_taken_0x71c4cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x71c4cc) {
            ctx->pc = 0x71C4D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71C4CCu;
            // 0x71c4d0: 0x8e830010  lw          $v1, 0x10($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71C4ECu;
            goto label_71c4ec;
        }
    }
    ctx->pc = 0x71C4D4u;
label_71c4d4:
    // 0x71c4d4: 0xc1c5ef2  jal         func_717BC8
label_71c4d8:
    if (ctx->pc == 0x71C4D8u) {
        ctx->pc = 0x71C4DCu;
        goto label_71c4dc;
    }
    ctx->pc = 0x71C4D4u;
    SET_GPR_U32(ctx, 31, 0x71C4DCu);
    ctx->pc = 0x717BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717BC8u, 0x71C4D4u, 0x71C4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C4DCu;
label_71c4dc:
    // 0x71c4dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x71c4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71c4e0:
    // 0x71c4e0: 0x14430029  bne         $v0, $v1, . + 4 + (0x29 << 2)
label_71c4e4:
    if (ctx->pc == 0x71C4E4u) {
        ctx->pc = 0x71C4E8u;
        goto label_71c4e8;
    }
    ctx->pc = 0x71C4E0u;
    {
        const bool branch_taken_0x71c4e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x71c4e0) {
            ctx->pc = 0x71C588u;
            goto label_71c588;
        }
    }
    ctx->pc = 0x71C4E8u;
label_71c4e8:
    // 0x71c4e8: 0x8e830010  lw          $v1, 0x10($s4)
    ctx->pc = 0x71c4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_71c4ec:
    // 0x71c4ec: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x71c4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_71c4f0:
    // 0x71c4f0: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
label_71c4f4:
    if (ctx->pc == 0x71C4F4u) {
        ctx->pc = 0x71C4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C4F0u;
        // 0x71c4f4: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C4F8u;
        goto label_71c4f8;
    }
    ctx->pc = 0x71C4F0u;
    {
        const bool branch_taken_0x71c4f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x71C4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C4F0u;
        // 0x71c4f4: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71c4f0) {
            ctx->pc = 0x71C524u;
            goto label_71c524;
        }
    }
    ctx->pc = 0x71C4F8u;
label_71c4f8:
    // 0x71c4f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71c4f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71c4fc:
    // 0x71c4fc: 0xc1e84ae  jal         func_7A12B8
label_71c500:
    if (ctx->pc == 0x71C500u) {
        ctx->pc = 0x71C500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C4FCu;
        // 0x71c500: 0x3406c007  ori         $a2, $zero, 0xC007 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49159);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C504u;
        goto label_71c504;
    }
    ctx->pc = 0x71C4FCu;
    SET_GPR_U32(ctx, 31, 0x71C504u);
    ctx->pc = 0x71C500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C4FCu;
    // 0x71c500: 0x3406c007  ori         $a2, $zero, 0xC007 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49159);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71C4FCu, 0x71C504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C504u;
label_71c504:
    // 0x71c504: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71c504u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71c508:
    // 0x71c508: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71c508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71c50c:
    // 0x71c50c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71c50cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71c510:
    // 0x71c510: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x71c510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71c514:
    // 0x71c514: 0x60f809  jalr        $v1
label_71c518:
    if (ctx->pc == 0x71C518u) {
        ctx->pc = 0x71C518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C514u;
        // 0x71c518: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C51Cu;
        goto label_71c51c;
    }
    ctx->pc = 0x71C514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x71C51Cu);
        ctx->pc = 0x71C518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C514u;
        // 0x71c518: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71C514u, 0x71C51Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71C51Cu;
label_71c51c:
    // 0x71c51c: 0x1000001a  b           . + 4 + (0x1A << 2)
label_71c520:
    if (ctx->pc == 0x71C520u) {
        ctx->pc = 0x71C524u;
        goto label_71c524;
    }
    ctx->pc = 0x71C51Cu;
    {
        const bool branch_taken_0x71c51c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71c51c) {
            ctx->pc = 0x71C588u;
            goto label_71c588;
        }
    }
    ctx->pc = 0x71C524u;
label_71c524:
    // 0x71c524: 0x1470000d  bne         $v1, $s0, . + 4 + (0xD << 2)
label_71c528:
    if (ctx->pc == 0x71C528u) {
        ctx->pc = 0x71C528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C524u;
        // 0x71c528: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C52Cu;
        goto label_71c52c;
    }
    ctx->pc = 0x71C524u;
    {
        const bool branch_taken_0x71c524 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x71C528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C524u;
        // 0x71c528: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71c524) {
            ctx->pc = 0x71C55Cu;
            goto label_71c55c;
        }
    }
    ctx->pc = 0x71C52Cu;
label_71c52c:
    // 0x71c52c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x71c52cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_71c530:
    // 0x71c530: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71c530u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71c534:
    // 0x71c534: 0xc1e84ae  jal         func_7A12B8
label_71c538:
    if (ctx->pc == 0x71C538u) {
        ctx->pc = 0x71C538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C534u;
        // 0x71c538: 0x3406c007  ori         $a2, $zero, 0xC007 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49159);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C53Cu;
        goto label_71c53c;
    }
    ctx->pc = 0x71C534u;
    SET_GPR_U32(ctx, 31, 0x71C53Cu);
    ctx->pc = 0x71C538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C534u;
    // 0x71c538: 0x3406c007  ori         $a2, $zero, 0xC007 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49159);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71C534u, 0x71C53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C53Cu;
label_71c53c:
    // 0x71c53c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71c53cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71c540:
    // 0x71c540: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71c540u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71c544:
    // 0x71c544: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71c544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71c548:
    // 0x71c548: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x71c548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71c54c:
    // 0x71c54c: 0x60f809  jalr        $v1
label_71c550:
    if (ctx->pc == 0x71C550u) {
        ctx->pc = 0x71C550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C54Cu;
        // 0x71c550: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C554u;
        goto label_71c554;
    }
    ctx->pc = 0x71C54Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x71C554u);
        ctx->pc = 0x71C550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C54Cu;
        // 0x71c550: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71C54Cu, 0x71C554u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71C554u;
label_71c554:
    // 0x71c554: 0x1000000c  b           . + 4 + (0xC << 2)
label_71c558:
    if (ctx->pc == 0x71C558u) {
        ctx->pc = 0x71C55Cu;
        goto label_71c55c;
    }
    ctx->pc = 0x71C554u;
    {
        const bool branch_taken_0x71c554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71c554) {
            ctx->pc = 0x71C588u;
            goto label_71c588;
        }
    }
    ctx->pc = 0x71C55Cu;
label_71c55c:
    // 0x71c55c: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
label_71c560:
    if (ctx->pc == 0x71C560u) {
        ctx->pc = 0x71C560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C55Cu;
        // 0x71c560: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C564u;
        goto label_71c564;
    }
    ctx->pc = 0x71C55Cu;
    {
        const bool branch_taken_0x71c55c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x71C560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C55Cu;
        // 0x71c560: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71c55c) {
            ctx->pc = 0x71C588u;
            goto label_71c588;
        }
    }
    ctx->pc = 0x71C564u;
label_71c564:
    // 0x71c564: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71c564u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71c568:
    // 0x71c568: 0xc1e84ae  jal         func_7A12B8
label_71c56c:
    if (ctx->pc == 0x71C56Cu) {
        ctx->pc = 0x71C56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C568u;
        // 0x71c56c: 0x3406c007  ori         $a2, $zero, 0xC007 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49159);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C570u;
        goto label_71c570;
    }
    ctx->pc = 0x71C568u;
    SET_GPR_U32(ctx, 31, 0x71C570u);
    ctx->pc = 0x71C56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C568u;
    // 0x71c56c: 0x3406c007  ori         $a2, $zero, 0xC007 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49159);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71C568u, 0x71C570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C570u;
label_71c570:
    // 0x71c570: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71c570u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71c574:
    // 0x71c574: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71c574u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71c578:
    // 0x71c578: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71c578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71c57c:
    // 0x71c57c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x71c57cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71c580:
    // 0x71c580: 0x60f809  jalr        $v1
label_71c584:
    if (ctx->pc == 0x71C584u) {
        ctx->pc = 0x71C584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C580u;
        // 0x71c584: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C588u;
        goto label_71c588;
    }
    ctx->pc = 0x71C580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x71C588u);
        ctx->pc = 0x71C584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C580u;
        // 0x71c584: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71C580u, 0x71C588u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71C588u;
label_71c588:
    // 0x71c588: 0xc1c597e  jal         func_7165F8
label_71c58c:
    if (ctx->pc == 0x71C58Cu) {
        ctx->pc = 0x71C590u;
        goto label_71c590;
    }
    ctx->pc = 0x71C588u;
    SET_GPR_U32(ctx, 31, 0x71C590u);
    ctx->pc = 0x7165F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F8u, 0x71C588u, 0x71C590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C590u;
label_71c590:
    // 0x71c590: 0x3c030800  lui         $v1, 0x800
    ctx->pc = 0x71c590u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2048 << 16));
label_71c594:
    // 0x71c594: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x71c594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_71c598:
    // 0x71c598: 0x144002bb  bnez        $v0, . + 4 + (0x2BB << 2)
label_71c59c:
    if (ctx->pc == 0x71C59Cu) {
        ctx->pc = 0x71C59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C598u;
        // 0x71c59c: 0x9382cc38  lbu         $v0, -0x33C8($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954040)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C5A0u;
        goto label_71c5a0;
    }
    ctx->pc = 0x71C598u;
    {
        const bool branch_taken_0x71c598 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71C59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C598u;
        // 0x71c59c: 0x9382cc38  lbu         $v0, -0x33C8($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954040)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71c598) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C5A0u;
label_71c5a0:
    // 0x71c5a0: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x71c5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
label_71c5a4:
    // 0x71c5a4: 0x24676bc0  addiu       $a3, $v1, 0x6BC0
    ctx->pc = 0x71c5a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 27584));
label_71c5a8:
    // 0x71c5a8: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x71c5a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_71c5ac:
    // 0x71c5ac: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x71c5acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_71c5b0:
    // 0x71c5b0: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x71c5b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_71c5b4:
    // 0x71c5b4: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x71c5b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_71c5b8:
    // 0x71c5b8: 0x8ce60010  lw          $a2, 0x10($a3)
    ctx->pc = 0x71c5b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
label_71c5bc:
    // 0x71c5bc: 0xb3a40017  sdl         $a0, 0x17($sp)
    ctx->pc = 0x71c5bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_71c5c0:
    // 0x71c5c0: 0xb7a40010  sdr         $a0, 0x10($sp)
    ctx->pc = 0x71c5c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_71c5c4:
    // 0x71c5c4: 0xb3a5001f  sdl         $a1, 0x1F($sp)
    ctx->pc = 0x71c5c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_71c5c8:
    // 0x71c5c8: 0xb7a50018  sdr         $a1, 0x18($sp)
    ctx->pc = 0x71c5c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_71c5cc:
    // 0x71c5cc: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x71c5ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
label_71c5d0:
    // 0x71c5d0: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x71c5d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_71c5d4:
    // 0x71c5d4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x71c5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_71c5d8:
    // 0x71c5d8: 0xa382cc38  sb          $v0, -0x33C8($gp)
    ctx->pc = 0x71c5d8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954040), (uint8_t)GPR_U32(ctx, 2));
label_71c5dc:
    // 0x71c5dc: 0x8e830010  lw          $v1, 0x10($s4)
    ctx->pc = 0x71c5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_71c5e0:
    // 0x71c5e0: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x71c5e0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_71c5e4:
    // 0x71c5e4: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
label_71c5e8:
    if (ctx->pc == 0x71C5E8u) {
        ctx->pc = 0x71C5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C5E4u;
        // 0x71c5e8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C5ECu;
        goto label_71c5ec;
    }
    ctx->pc = 0x71C5E4u;
    {
        const bool branch_taken_0x71c5e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x71C5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C5E4u;
        // 0x71c5e8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71c5e4) {
            ctx->pc = 0x71C60Cu;
            goto label_71c60c;
        }
    }
    ctx->pc = 0x71C5ECu;
label_71c5ec:
    // 0x71c5ec: 0xc1782b6  jal         func_5E0AD8
label_71c5f0:
    if (ctx->pc == 0x71C5F0u) {
        ctx->pc = 0x71C5F4u;
        goto label_71c5f4;
    }
    ctx->pc = 0x71C5ECu;
    SET_GPR_U32(ctx, 31, 0x71C5F4u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x71C5ECu, 0x71C5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C5F4u;
label_71c5f4:
    // 0x71c5f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71c5f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71c5f8:
    // 0x71c5f8: 0xc1cfdc8  jal         func_73F720
label_71c5fc:
    if (ctx->pc == 0x71C5FCu) {
        ctx->pc = 0x71C5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C5F8u;
        // 0x71c5fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C600u;
        goto label_71c600;
    }
    ctx->pc = 0x71C5F8u;
    SET_GPR_U32(ctx, 31, 0x71C600u);
    ctx->pc = 0x71C5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C5F8u;
    // 0x71c5fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73F720u, 0x71C5F8u, 0x71C600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C600u;
label_71c600:
    // 0x71c600: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x71c600u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
label_71c604:
    // 0x71c604: 0x544002d7  bnel        $v0, $zero, . + 4 + (0x2D7 << 2)
label_71c608:
    if (ctx->pc == 0x71C608u) {
        ctx->pc = 0x71C608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C604u;
        // 0x71c608: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C60Cu;
        goto label_71c60c;
    }
    ctx->pc = 0x71C604u;
    {
        const bool branch_taken_0x71c604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71c604) {
            ctx->pc = 0x71C608u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71C604u;
            // 0x71c608: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71D164u;
            goto label_71d164;
        }
    }
    ctx->pc = 0x71C60Cu;
label_71c60c:
    // 0x71c60c: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x71c60cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_71c610:
    // 0x71c610: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x71c610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71c614:
    // 0x71c614: 0x9384cc38  lbu         $a0, -0x33C8($gp)
    ctx->pc = 0x71c614u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954040)));
label_71c618:
    // 0x71c618: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x71c618u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_71c61c:
    // 0x71c61c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x71c61cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_71c620:
    // 0x71c620: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
label_71c624:
    if (ctx->pc == 0x71C624u) {
        ctx->pc = 0x71C624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C620u;
        // 0x71c624: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C628u;
        goto label_71c628;
    }
    ctx->pc = 0x71C620u;
    {
        const bool branch_taken_0x71c620 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x71C624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C620u;
        // 0x71c624: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71c620) {
            ctx->pc = 0x71C63Cu;
            goto label_71c63c;
        }
    }
    ctx->pc = 0x71C628u;
label_71c628:
    // 0x71c628: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x71c628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_71c62c:
    // 0x71c62c: 0x50820004  beql        $a0, $v0, . + 4 + (0x4 << 2)
label_71c630:
    if (ctx->pc == 0x71C630u) {
        ctx->pc = 0x71C630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C62Cu;
        // 0x71c630: 0x36100040  ori         $s0, $s0, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C634u;
        goto label_71c634;
    }
    ctx->pc = 0x71C62Cu;
    {
        const bool branch_taken_0x71c62c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x71c62c) {
            ctx->pc = 0x71C630u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71C62Cu;
            // 0x71c630: 0x36100040  ori         $s0, $s0, 0x40 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)64);
            ctx->in_delay_slot = false;
            ctx->pc = 0x71C640u;
            goto label_71c640;
        }
    }
    ctx->pc = 0x71C634u;
label_71c634:
    // 0x71c634: 0x10000002  b           . + 4 + (0x2 << 2)
label_71c638:
    if (ctx->pc == 0x71C638u) {
        ctx->pc = 0x71C63Cu;
        goto label_71c63c;
    }
    ctx->pc = 0x71C634u;
    {
        const bool branch_taken_0x71c634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71c634) {
            ctx->pc = 0x71C640u;
            goto label_71c640;
        }
    }
    ctx->pc = 0x71C63Cu;
label_71c63c:
    // 0x71c63c: 0x36100020  ori         $s0, $s0, 0x20
    ctx->pc = 0x71c63cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)32);
label_71c640:
    // 0x71c640: 0xc1cb9e8  jal         func_72E7A0
label_71c644:
    if (ctx->pc == 0x71C644u) {
        ctx->pc = 0x71C644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C640u;
        // 0x71c644: 0x27a4003c  addiu       $a0, $sp, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C648u;
        goto label_71c648;
    }
    ctx->pc = 0x71C640u;
    SET_GPR_U32(ctx, 31, 0x71C648u);
    ctx->pc = 0x71C644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C640u;
    // 0x71c644: 0x27a4003c  addiu       $a0, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72E7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72E7A0u, 0x71C640u, 0x71C648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C648u;
label_71c648:
    // 0x71c648: 0xc1782b6  jal         func_5E0AD8
label_71c64c:
    if (ctx->pc == 0x71C64Cu) {
        ctx->pc = 0x71C650u;
        goto label_71c650;
    }
    ctx->pc = 0x71C648u;
    SET_GPR_U32(ctx, 31, 0x71C650u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x71C648u, 0x71C650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C650u;
label_71c650:
    // 0x71c650: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71c650u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71c654:
    // 0x71c654: 0xc1cfdc8  jal         func_73F720
label_71c658:
    if (ctx->pc == 0x71C658u) {
        ctx->pc = 0x71C658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C654u;
        // 0x71c658: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C65Cu;
        goto label_71c65c;
    }
    ctx->pc = 0x71C654u;
    SET_GPR_U32(ctx, 31, 0x71C65Cu);
    ctx->pc = 0x71C658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C654u;
    // 0x71c658: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73F720u, 0x71C654u, 0x71C65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C65Cu;
label_71c65c:
    // 0x71c65c: 0xc1782b6  jal         func_5E0AD8
label_71c660:
    if (ctx->pc == 0x71C660u) {
        ctx->pc = 0x71C660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C65Cu;
        // 0x71c660: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C664u;
        goto label_71c664;
    }
    ctx->pc = 0x71C65Cu;
    SET_GPR_U32(ctx, 31, 0x71C664u);
    ctx->pc = 0x71C660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C65Cu;
    // 0x71c660: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x71C65Cu, 0x71C664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C664u;
label_71c664:
    // 0x71c664: 0xc1c8b2c  jal         func_722CB0
label_71c668:
    if (ctx->pc == 0x71C668u) {
        ctx->pc = 0x71C668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C664u;
        // 0x71c668: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C66Cu;
        goto label_71c66c;
    }
    ctx->pc = 0x71C664u;
    SET_GPR_U32(ctx, 31, 0x71C66Cu);
    ctx->pc = 0x71C668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C664u;
    // 0x71c668: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CB0u, 0x71C664u, 0x71C66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C66Cu;
label_71c66c:
    // 0x71c66c: 0xc1782b6  jal         func_5E0AD8
label_71c670:
    if (ctx->pc == 0x71C670u) {
        ctx->pc = 0x71C670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C66Cu;
        // 0x71c670: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C674u;
        goto label_71c674;
    }
    ctx->pc = 0x71C66Cu;
    SET_GPR_U32(ctx, 31, 0x71C674u);
    ctx->pc = 0x71C670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C66Cu;
    // 0x71c670: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x71C66Cu, 0x71C674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C674u;
label_71c674:
    // 0x71c674: 0xc1c3d60  jal         func_70F580
label_71c678:
    if (ctx->pc == 0x71C678u) {
        ctx->pc = 0x71C678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C674u;
        // 0x71c678: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C67Cu;
        goto label_71c67c;
    }
    ctx->pc = 0x71C674u;
    SET_GPR_U32(ctx, 31, 0x71C67Cu);
    ctx->pc = 0x71C678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C674u;
    // 0x71c678: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F580u, 0x71C674u, 0x71C67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C67Cu;
label_71c67c:
    // 0x71c67c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_71c680:
    if (ctx->pc == 0x71C680u) {
        ctx->pc = 0x71C680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C67Cu;
        // 0x71c680: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C684u;
        goto label_71c684;
    }
    ctx->pc = 0x71C67Cu;
    {
        const bool branch_taken_0x71c67c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71c67c) {
            ctx->pc = 0x71C680u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71C67Cu;
            // 0x71c680: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71C684u;
            goto label_71c684;
        }
    }
    ctx->pc = 0x71C684u;
label_71c684:
    // 0x71c684: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71c684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71c688:
    // 0x71c688: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71c688u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71c68c:
    // 0x71c68c: 0xc1e84ae  jal         func_7A12B8
label_71c690:
    if (ctx->pc == 0x71C690u) {
        ctx->pc = 0x71C690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C68Cu;
        // 0x71c690: 0x24060136  addiu       $a2, $zero, 0x136 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 310));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C694u;
        goto label_71c694;
    }
    ctx->pc = 0x71C68Cu;
    SET_GPR_U32(ctx, 31, 0x71C694u);
    ctx->pc = 0x71C690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C68Cu;
    // 0x71c690: 0x24060136  addiu       $a2, $zero, 0x136 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 310));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71C68Cu, 0x71C694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C694u;
label_71c694:
    // 0x71c694: 0x3c0b0089  lui         $t3, 0x89
    ctx->pc = 0x71c694u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)137 << 16));
label_71c698:
    // 0x71c698: 0x8d6bc570  lw          $t3, -0x3A90($t3)
    ctx->pc = 0x71c698u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4294952304)));
label_71c69c:
    // 0x71c69c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71c69cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71c6a0:
    // 0x71c6a0: 0x8fa7003c  lw          $a3, 0x3C($sp)
    ctx->pc = 0x71c6a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_71c6a4:
    // 0x71c6a4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x71c6a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_71c6a8:
    // 0x71c6a8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x71c6a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_71c6ac:
    // 0x71c6ac: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x71c6acu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_71c6b0:
    // 0x71c6b0: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x71c6b0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_71c6b4:
    // 0x71c6b4: 0x160f809  jalr        $t3
label_71c6b8:
    if (ctx->pc == 0x71C6B8u) {
        ctx->pc = 0x71C6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C6B4u;
        // 0x71c6b8: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C6BCu;
        goto label_71c6bc;
    }
    ctx->pc = 0x71C6B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 11);
        SET_GPR_U32(ctx, 31, 0x71C6BCu);
        ctx->pc = 0x71C6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C6B4u;
        // 0x71c6b8: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71C6B4u, 0x71C6BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71C6BCu;
label_71c6bc:
    // 0x71c6bc: 0x9383cc38  lbu         $v1, -0x33C8($gp)
    ctx->pc = 0x71c6bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954040)));
label_71c6c0:
    // 0x71c6c0: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x71c6c0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_71c6c4:
    // 0x71c6c4: 0x14600270  bnez        $v1, . + 4 + (0x270 << 2)
label_71c6c8:
    if (ctx->pc == 0x71C6C8u) {
        ctx->pc = 0x71C6CCu;
        goto label_71c6cc;
    }
    ctx->pc = 0x71C6C4u;
    {
        const bool branch_taken_0x71c6c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x71c6c4) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C6CCu;
label_71c6cc:
    // 0x71c6cc: 0xc1c598a  jal         func_716628
label_71c6d0:
    if (ctx->pc == 0x71C6D0u) {
        ctx->pc = 0x71C6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C6CCu;
        // 0x71c6d0: 0x3c040800  lui         $a0, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2048 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C6D4u;
        goto label_71c6d4;
    }
    ctx->pc = 0x71C6CCu;
    SET_GPR_U32(ctx, 31, 0x71C6D4u);
    ctx->pc = 0x71C6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C6CCu;
    // 0x71c6d0: 0x3c040800  lui         $a0, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2048 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716628u, 0x71C6CCu, 0x71C6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C6D4u;
label_71c6d4:
    // 0x71c6d4: 0x1000026c  b           . + 4 + (0x26C << 2)
label_71c6d8:
    if (ctx->pc == 0x71C6D8u) {
        ctx->pc = 0x71C6DCu;
        goto label_71c6dc;
    }
    ctx->pc = 0x71C6D4u;
    {
        const bool branch_taken_0x71c6d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71c6d4) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C6DCu;
label_71c6dc:
    // 0x71c6dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x71c6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71c6e0:
    // 0x71c6e0: 0x9383cc2d  lbu         $v1, -0x33D3($gp)
    ctx->pc = 0x71c6e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954029)));
label_71c6e4:
    // 0x71c6e4: 0xa382cc30  sb          $v0, -0x33D0($gp)
    ctx->pc = 0x71c6e4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954032), (uint8_t)GPR_U32(ctx, 2));
label_71c6e8:
    // 0x71c6e8: 0x14600267  bnez        $v1, . + 4 + (0x267 << 2)
label_71c6ec:
    if (ctx->pc == 0x71C6ECu) {
        ctx->pc = 0x71C6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C6E8u;
        // 0x71c6ec: 0xa380cc2c  sb          $zero, -0x33D4($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954028), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C6F0u;
        goto label_71c6f0;
    }
    ctx->pc = 0x71C6E8u;
    {
        const bool branch_taken_0x71c6e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x71C6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C6E8u;
        // 0x71c6ec: 0xa380cc2c  sb          $zero, -0x33D4($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954028), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71c6e8) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C6F0u;
label_71c6f0:
    // 0x71c6f0: 0xc1d0260  jal         func_740980
label_71c6f4:
    if (ctx->pc == 0x71C6F4u) {
        ctx->pc = 0x71C6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C6F0u;
        // 0x71c6f4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C6F8u;
        goto label_71c6f8;
    }
    ctx->pc = 0x71C6F0u;
    SET_GPR_U32(ctx, 31, 0x71C6F8u);
    ctx->pc = 0x71C6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C6F0u;
    // 0x71c6f4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x740980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x740980u, 0x71C6F0u, 0x71C6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C6F8u;
label_71c6f8:
    // 0x71c6f8: 0x10000263  b           . + 4 + (0x263 << 2)
label_71c6fc:
    if (ctx->pc == 0x71C6FCu) {
        ctx->pc = 0x71C700u;
        goto label_71c700;
    }
    ctx->pc = 0x71C6F8u;
    {
        const bool branch_taken_0x71c6f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71c6f8) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C700u;
label_71c700:
    // 0x71c700: 0x9382cc2c  lbu         $v0, -0x33D4($gp)
    ctx->pc = 0x71c700u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954028)));
label_71c704:
    // 0x71c704: 0x14400260  bnez        $v0, . + 4 + (0x260 << 2)
label_71c708:
    if (ctx->pc == 0x71C708u) {
        ctx->pc = 0x71C70Cu;
        goto label_71c70c;
    }
    ctx->pc = 0x71C704u;
    {
        const bool branch_taken_0x71c704 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71c704) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C70Cu;
label_71c70c:
    // 0x71c70c: 0xc16eafe  jal         func_5BABF8
label_71c710:
    if (ctx->pc == 0x71C710u) {
        ctx->pc = 0x71C714u;
        goto label_71c714;
    }
    ctx->pc = 0x71C70Cu;
    SET_GPR_U32(ctx, 31, 0x71C714u);
    ctx->pc = 0x5BABF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BABF8u, 0x71C70Cu, 0x71C714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C714u;
label_71c714:
    // 0x71c714: 0x1440025c  bnez        $v0, . + 4 + (0x25C << 2)
label_71c718:
    if (ctx->pc == 0x71C718u) {
        ctx->pc = 0x71C71Cu;
        goto label_71c71c;
    }
    ctx->pc = 0x71C714u;
    {
        const bool branch_taken_0x71c714 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71c714) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C71Cu;
label_71c71c:
    // 0x71c71c: 0xc1cebd2  jal         func_73AF48
label_71c720:
    if (ctx->pc == 0x71C720u) {
        ctx->pc = 0x71C720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C71Cu;
        // 0x71c720: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C724u;
        goto label_71c724;
    }
    ctx->pc = 0x71C71Cu;
    SET_GPR_U32(ctx, 31, 0x71C724u);
    ctx->pc = 0x71C720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C71Cu;
    // 0x71c720: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73AF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73AF48u, 0x71C71Cu, 0x71C724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C724u;
label_71c724:
    // 0x71c724: 0x10000258  b           . + 4 + (0x258 << 2)
label_71c728:
    if (ctx->pc == 0x71C728u) {
        ctx->pc = 0x71C72Cu;
        goto label_71c72c;
    }
    ctx->pc = 0x71C724u;
    {
        const bool branch_taken_0x71c724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71c724) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C72Cu;
label_71c72c:
    // 0x71c72c: 0xc175792  jal         func_5D5E48
label_71c730:
    if (ctx->pc == 0x71C730u) {
        ctx->pc = 0x71C730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C72Cu;
        // 0x71c730: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C734u;
        goto label_71c734;
    }
    ctx->pc = 0x71C72Cu;
    SET_GPR_U32(ctx, 31, 0x71C734u);
    ctx->pc = 0x71C730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C72Cu;
    // 0x71c730: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E48u, 0x71C72Cu, 0x71C734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C734u;
label_71c734:
    // 0x71c734: 0x10400254  beqz        $v0, . + 4 + (0x254 << 2)
label_71c738:
    if (ctx->pc == 0x71C738u) {
        ctx->pc = 0x71C73Cu;
        goto label_71c73c;
    }
    ctx->pc = 0x71C734u;
    {
        const bool branch_taken_0x71c734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x71c734) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C73Cu;
label_71c73c:
    // 0x71c73c: 0xc123e7c  jal         func_48F9F0
label_71c740:
    if (ctx->pc == 0x71C740u) {
        ctx->pc = 0x71C740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C73Cu;
        // 0x71c740: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C744u;
        goto label_71c744;
    }
    ctx->pc = 0x71C73Cu;
    SET_GPR_U32(ctx, 31, 0x71C744u);
    ctx->pc = 0x71C740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C73Cu;
    // 0x71c740: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x71C73Cu, 0x71C744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C744u;
label_71c744:
    // 0x71c744: 0x10400250  beqz        $v0, . + 4 + (0x250 << 2)
label_71c748:
    if (ctx->pc == 0x71C748u) {
        ctx->pc = 0x71C74Cu;
        goto label_71c74c;
    }
    ctx->pc = 0x71C744u;
    {
        const bool branch_taken_0x71c744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x71c744) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C74Cu;
label_71c74c:
    // 0x71c74c: 0xc1c5ef2  jal         func_717BC8
label_71c750:
    if (ctx->pc == 0x71C750u) {
        ctx->pc = 0x71C754u;
        goto label_71c754;
    }
    ctx->pc = 0x71C74Cu;
    SET_GPR_U32(ctx, 31, 0x71C754u);
    ctx->pc = 0x717BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717BC8u, 0x71C74Cu, 0x71C754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C754u;
label_71c754:
    // 0x71c754: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x71c754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_71c758:
    // 0x71c758: 0x14430013  bne         $v0, $v1, . + 4 + (0x13 << 2)
label_71c75c:
    if (ctx->pc == 0x71C75Cu) {
        ctx->pc = 0x71C75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C758u;
        // 0x71c75c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C760u;
        goto label_71c760;
    }
    ctx->pc = 0x71C758u;
    {
        const bool branch_taken_0x71c758 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x71C75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C758u;
        // 0x71c75c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71c758) {
            ctx->pc = 0x71C7A8u;
            goto label_71c7a8;
        }
    }
    ctx->pc = 0x71C760u;
label_71c760:
    // 0x71c760: 0xc1d07e8  jal         func_741FA0
label_71c764:
    if (ctx->pc == 0x71C764u) {
        ctx->pc = 0x71C764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C760u;
        // 0x71c764: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C768u;
        goto label_71c768;
    }
    ctx->pc = 0x71C760u;
    SET_GPR_U32(ctx, 31, 0x71C768u);
    ctx->pc = 0x71C764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C760u;
    // 0x71c764: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x71C760u, 0x71C768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C768u;
label_71c768:
    // 0x71c768: 0x2c42004c  sltiu       $v0, $v0, 0x4C
    ctx->pc = 0x71c768u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
label_71c76c:
    // 0x71c76c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_71c770:
    if (ctx->pc == 0x71C770u) {
        ctx->pc = 0x71C770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C76Cu;
        // 0x71c770: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C774u;
        goto label_71c774;
    }
    ctx->pc = 0x71C76Cu;
    {
        const bool branch_taken_0x71c76c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71C770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C76Cu;
        // 0x71c770: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71c76c) {
            ctx->pc = 0x71C7A8u;
            goto label_71c7a8;
        }
    }
    ctx->pc = 0x71C774u;
label_71c774:
    // 0x71c774: 0xc1d07e8  jal         func_741FA0
label_71c778:
    if (ctx->pc == 0x71C778u) {
        ctx->pc = 0x71C778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C774u;
        // 0x71c778: 0x24050264  addiu       $a1, $zero, 0x264 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 612));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C77Cu;
        goto label_71c77c;
    }
    ctx->pc = 0x71C774u;
    SET_GPR_U32(ctx, 31, 0x71C77Cu);
    ctx->pc = 0x71C778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C774u;
    // 0x71c778: 0x24050264  addiu       $a1, $zero, 0x264 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 612));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x71C774u, 0x71C77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C77Cu;
label_71c77c:
    // 0x71c77c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x71c77cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71c780:
    // 0x71c780: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x71c780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_71c784:
    // 0x71c784: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71c784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71c788:
    // 0x71c788: 0xc1e84ae  jal         func_7A12B8
label_71c78c:
    if (ctx->pc == 0x71C78Cu) {
        ctx->pc = 0x71C78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C788u;
        // 0x71c78c: 0x3406e000  ori         $a2, $zero, 0xE000 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57344);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C790u;
        goto label_71c790;
    }
    ctx->pc = 0x71C788u;
    SET_GPR_U32(ctx, 31, 0x71C790u);
    ctx->pc = 0x71C78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C788u;
    // 0x71c78c: 0x3406e000  ori         $a2, $zero, 0xE000 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57344);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71C788u, 0x71C790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C790u;
label_71c790:
    // 0x71c790: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71c790u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71c794:
    // 0x71c794: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71c794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71c798:
    // 0x71c798: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71c798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71c79c:
    // 0x71c79c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x71c79cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_71c7a0:
    // 0x71c7a0: 0x60f809  jalr        $v1
label_71c7a4:
    if (ctx->pc == 0x71C7A4u) {
        ctx->pc = 0x71C7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C7A0u;
        // 0x71c7a4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C7A8u;
        goto label_71c7a8;
    }
    ctx->pc = 0x71C7A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x71C7A8u);
        ctx->pc = 0x71C7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C7A0u;
        // 0x71c7a4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71C7A0u, 0x71C7A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71C7A8u;
label_71c7a8:
    // 0x71c7a8: 0xc15709a  jal         func_55C268
label_71c7ac:
    if (ctx->pc == 0x71C7ACu) {
        ctx->pc = 0x71C7B0u;
        goto label_71c7b0;
    }
    ctx->pc = 0x71C7A8u;
    SET_GPR_U32(ctx, 31, 0x71C7B0u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x71C7A8u, 0x71C7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C7B0u;
label_71c7b0:
    // 0x71c7b0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x71c7b0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71c7b4:
    // 0x71c7b4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x71c7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_71c7b8:
    // 0x71c7b8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_71c7bc:
    if (ctx->pc == 0x71C7BCu) {
        ctx->pc = 0x71C7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C7B8u;
        // 0x71c7bc: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C7C0u;
        goto label_71c7c0;
    }
    ctx->pc = 0x71C7B8u;
    {
        const bool branch_taken_0x71c7b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x71C7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C7B8u;
        // 0x71c7bc: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71c7b8) {
            ctx->pc = 0x71C7D0u;
            goto label_71c7d0;
        }
    }
    ctx->pc = 0x71C7C0u;
label_71c7c0:
    // 0x71c7c0: 0x10620075  beq         $v1, $v0, . + 4 + (0x75 << 2)
label_71c7c4:
    if (ctx->pc == 0x71C7C4u) {
        ctx->pc = 0x71C7C8u;
        goto label_71c7c8;
    }
    ctx->pc = 0x71C7C0u;
    {
        const bool branch_taken_0x71c7c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x71c7c0) {
            ctx->pc = 0x71C998u;
            goto label_71c998;
        }
    }
    ctx->pc = 0x71C7C8u;
label_71c7c8:
    // 0x71c7c8: 0x1000022f  b           . + 4 + (0x22F << 2)
label_71c7cc:
    if (ctx->pc == 0x71C7CCu) {
        ctx->pc = 0x71C7D0u;
        goto label_71c7d0;
    }
    ctx->pc = 0x71C7C8u;
    {
        const bool branch_taken_0x71c7c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71c7c8) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C7D0u;
label_71c7d0:
    // 0x71c7d0: 0xc1c3824  jal         func_70E090
label_71c7d4:
    if (ctx->pc == 0x71C7D4u) {
        ctx->pc = 0x71C7D8u;
        goto label_71c7d8;
    }
    ctx->pc = 0x71C7D0u;
    SET_GPR_U32(ctx, 31, 0x71C7D8u);
    ctx->pc = 0x70E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70E090u, 0x71C7D0u, 0x71C7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C7D8u;
label_71c7d8:
    // 0x71c7d8: 0x1040022b  beqz        $v0, . + 4 + (0x22B << 2)
label_71c7dc:
    if (ctx->pc == 0x71C7DCu) {
        ctx->pc = 0x71C7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C7D8u;
        // 0x71c7dc: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C7E0u;
        goto label_71c7e0;
    }
    ctx->pc = 0x71C7D8u;
    {
        const bool branch_taken_0x71c7d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71C7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C7D8u;
        // 0x71c7dc: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71c7d8) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C7E0u;
label_71c7e0:
    // 0x71c7e0: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x71c7e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_71c7e4:
    // 0x71c7e4: 0x27a60044  addiu       $a2, $sp, 0x44
    ctx->pc = 0x71c7e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
label_71c7e8:
    // 0x71c7e8: 0xc16c4ba  jal         func_5B12E8
label_71c7ec:
    if (ctx->pc == 0x71C7ECu) {
        ctx->pc = 0x71C7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C7E8u;
        // 0x71c7ec: 0x27a70048  addiu       $a3, $sp, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C7F0u;
        goto label_71c7f0;
    }
    ctx->pc = 0x71C7E8u;
    SET_GPR_U32(ctx, 31, 0x71C7F0u);
    ctx->pc = 0x71C7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C7E8u;
    // 0x71c7ec: 0x27a70048  addiu       $a3, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B12E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B12E8u, 0x71C7E8u, 0x71C7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C7F0u;
label_71c7f0:
    // 0x71c7f0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x71c7f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71c7f4:
    // 0x71c7f4: 0xc1d07e8  jal         func_741FA0
label_71c7f8:
    if (ctx->pc == 0x71C7F8u) {
        ctx->pc = 0x71C7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C7F4u;
        // 0x71c7f8: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C7FCu;
        goto label_71c7fc;
    }
    ctx->pc = 0x71C7F4u;
    SET_GPR_U32(ctx, 31, 0x71C7FCu);
    ctx->pc = 0x71C7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C7F4u;
    // 0x71c7f8: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x71C7F4u, 0x71C7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C7FCu;
label_71c7fc:
    // 0x71c7fc: 0x2c420051  sltiu       $v0, $v0, 0x51
    ctx->pc = 0x71c7fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)81) ? 1 : 0);
label_71c800:
    // 0x71c800: 0x14400052  bnez        $v0, . + 4 + (0x52 << 2)
label_71c804:
    if (ctx->pc == 0x71C804u) {
        ctx->pc = 0x71C804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C800u;
        // 0x71c804: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C808u;
        goto label_71c808;
    }
    ctx->pc = 0x71C800u;
    {
        const bool branch_taken_0x71c800 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71C804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C800u;
        // 0x71c804: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71c800) {
            ctx->pc = 0x71C94Cu;
            goto label_71c94c;
        }
    }
    ctx->pc = 0x71C808u;
label_71c808:
    // 0x71c808: 0xc178176  jal         func_5E05D8
label_71c80c:
    if (ctx->pc == 0x71C80Cu) {
        ctx->pc = 0x71C810u;
        goto label_71c810;
    }
    ctx->pc = 0x71C808u;
    SET_GPR_U32(ctx, 31, 0x71C810u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x71C808u, 0x71C810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C810u;
label_71c810:
    // 0x71c810: 0xc17829e  jal         func_5E0A78
label_71c814:
    if (ctx->pc == 0x71C814u) {
        ctx->pc = 0x71C814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C810u;
        // 0x71c814: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C818u;
        goto label_71c818;
    }
    ctx->pc = 0x71C810u;
    SET_GPR_U32(ctx, 31, 0x71C818u);
    ctx->pc = 0x71C814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C810u;
    // 0x71c814: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x71C810u, 0x71C818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C818u;
label_71c818:
    // 0x71c818: 0xc17819c  jal         func_5E0670
label_71c81c:
    if (ctx->pc == 0x71C81Cu) {
        ctx->pc = 0x71C81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C818u;
        // 0x71c81c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C820u;
        goto label_71c820;
    }
    ctx->pc = 0x71C818u;
    SET_GPR_U32(ctx, 31, 0x71C820u);
    ctx->pc = 0x71C81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C818u;
    // 0x71c81c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x71C818u, 0x71C820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C820u;
label_71c820:
    // 0x71c820: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x71c820u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_71c824:
    // 0x71c824: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x71c824u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_71c828:
    // 0x71c828: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x71c828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_71c82c:
    // 0x71c82c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x71c82cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_71c830:
    // 0x71c830: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x71c830u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_71c834:
    // 0x71c834: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x71c834u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_71c838:
    // 0x71c838: 0xc178460  jal         func_5E1180
label_71c83c:
    if (ctx->pc == 0x71C83Cu) {
        ctx->pc = 0x71C83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C838u;
        // 0x71c83c: 0x460ca301  sub.s       $f12, $f20, $f12 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[20], ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C840u;
        goto label_71c840;
    }
    ctx->pc = 0x71C838u;
    SET_GPR_U32(ctx, 31, 0x71C840u);
    ctx->pc = 0x71C83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C838u;
    // 0x71c83c: 0x460ca301  sub.s       $f12, $f20, $f12 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[20], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1180u, 0x71C838u, 0x71C840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C840u;
label_71c840:
    // 0x71c840: 0xc1c5ef2  jal         func_717BC8
label_71c844:
    if (ctx->pc == 0x71C844u) {
        ctx->pc = 0x71C844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C840u;
        // 0x71c844: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C848u;
        goto label_71c848;
    }
    ctx->pc = 0x71C840u;
    SET_GPR_U32(ctx, 31, 0x71C848u);
    ctx->pc = 0x71C844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C840u;
    // 0x71c844: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x717BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717BC8u, 0x71C840u, 0x71C848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C848u;
label_71c848:
    // 0x71c848: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x71c848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_71c84c:
    // 0x71c84c: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
label_71c850:
    if (ctx->pc == 0x71C850u) {
        ctx->pc = 0x71C850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C84Cu;
        // 0x71c850: 0x2622fffd  addiu       $v0, $s1, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C854u;
        goto label_71c854;
    }
    ctx->pc = 0x71C84Cu;
    {
        const bool branch_taken_0x71c84c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x71C850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C84Cu;
        // 0x71c850: 0x2622fffd  addiu       $v0, $s1, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71c84c) {
            ctx->pc = 0x71C868u;
            goto label_71c868;
        }
    }
    ctx->pc = 0x71C854u;
label_71c854:
    // 0x71c854: 0xc1c5ef2  jal         func_717BC8
label_71c858:
    if (ctx->pc == 0x71C858u) {
        ctx->pc = 0x71C85Cu;
        goto label_71c85c;
    }
    ctx->pc = 0x71C854u;
    SET_GPR_U32(ctx, 31, 0x71C85Cu);
    ctx->pc = 0x717BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717BC8u, 0x71C854u, 0x71C85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C85Cu;
label_71c85c:
    // 0x71c85c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x71c85cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71c860:
    // 0x71c860: 0x14430209  bne         $v0, $v1, . + 4 + (0x209 << 2)
label_71c864:
    if (ctx->pc == 0x71C864u) {
        ctx->pc = 0x71C864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C860u;
        // 0x71c864: 0x2622fffd  addiu       $v0, $s1, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C868u;
        goto label_71c868;
    }
    ctx->pc = 0x71C860u;
    {
        const bool branch_taken_0x71c860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x71C864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C860u;
        // 0x71c864: 0x2622fffd  addiu       $v0, $s1, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71c860) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C868u;
label_71c868:
    // 0x71c868: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x71c868u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_71c86c:
    // 0x71c86c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_71c870:
    if (ctx->pc == 0x71C870u) {
        ctx->pc = 0x71C870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C86Cu;
        // 0x71c870: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C874u;
        goto label_71c874;
    }
    ctx->pc = 0x71C86Cu;
    {
        const bool branch_taken_0x71c86c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71C870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C86Cu;
        // 0x71c870: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71c86c) {
            ctx->pc = 0x71C8D0u;
            goto label_71c8d0;
        }
    }
    ctx->pc = 0x71C874u;
label_71c874:
    // 0x71c874: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x71c874u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_71c878:
    // 0x71c878: 0x0  nop
    ctx->pc = 0x71c878u;
    // NOP
label_71c87c:
    // 0x71c87c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x71c87cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_71c880:
    // 0x71c880: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x71c880u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
label_71c884:
    // 0x71c884: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x71c884u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_71c888:
    // 0x71c888: 0x0  nop
    ctx->pc = 0x71c888u;
    // NOP
label_71c88c:
    // 0x71c88c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x71c88cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_71c890:
    // 0x71c890: 0x0  nop
    ctx->pc = 0x71c890u;
    // NOP
label_71c894:
    // 0x71c894: 0x45000004  bc1f        . + 4 + (0x4 << 2)
label_71c898:
    if (ctx->pc == 0x71C898u) {
        ctx->pc = 0x71C898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C894u;
        // 0x71c898: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C89Cu;
        goto label_71c89c;
    }
    ctx->pc = 0x71C894u;
    {
        const bool branch_taken_0x71c894 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x71C898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C894u;
        // 0x71c898: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71c894) {
            ctx->pc = 0x71C8A8u;
            goto label_71c8a8;
        }
    }
    ctx->pc = 0x71C89Cu;
label_71c89c:
    // 0x71c89c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71c89cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71c8a0:
    // 0x71c8a0: 0x10000090  b           . + 4 + (0x90 << 2)
label_71c8a4:
    if (ctx->pc == 0x71C8A4u) {
        ctx->pc = 0x71C8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C8A0u;
        // 0x71c8a4: 0x3406c003  ori         $a2, $zero, 0xC003 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49155);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C8A8u;
        goto label_71c8a8;
    }
    ctx->pc = 0x71C8A0u;
    {
        const bool branch_taken_0x71c8a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71C8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C8A0u;
        // 0x71c8a4: 0x3406c003  ori         $a2, $zero, 0xC003 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49155);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71c8a0) {
            ctx->pc = 0x71CAE4u;
            goto label_71cae4;
        }
    }
    ctx->pc = 0x71C8A8u;
label_71c8a8:
    // 0x71c8a8: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x71c8a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
label_71c8ac:
    // 0x71c8ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x71c8acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_71c8b0:
    // 0x71c8b0: 0x0  nop
    ctx->pc = 0x71c8b0u;
    // NOP
label_71c8b4:
    // 0x71c8b4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x71c8b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_71c8b8:
    // 0x71c8b8: 0x0  nop
    ctx->pc = 0x71c8b8u;
    // NOP
label_71c8bc:
    // 0x71c8bc: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_71c8c0:
    if (ctx->pc == 0x71C8C0u) {
        ctx->pc = 0x71C8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C8BCu;
        // 0x71c8c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C8C4u;
        goto label_71c8c4;
    }
    ctx->pc = 0x71C8BCu;
    {
        const bool branch_taken_0x71c8bc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x71C8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C8BCu;
        // 0x71c8c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71c8bc) {
            ctx->pc = 0x71C8CCu;
            goto label_71c8cc;
        }
    }
    ctx->pc = 0x71C8C4u;
label_71c8c4:
    // 0x71c8c4: 0x10000087  b           . + 4 + (0x87 << 2)
label_71c8c8:
    if (ctx->pc == 0x71C8C8u) {
        ctx->pc = 0x71C8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C8C4u;
        // 0x71c8c8: 0x3406c008  ori         $a2, $zero, 0xC008 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49160);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C8CCu;
        goto label_71c8cc;
    }
    ctx->pc = 0x71C8C4u;
    {
        const bool branch_taken_0x71c8c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71C8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C8C4u;
        // 0x71c8c8: 0x3406c008  ori         $a2, $zero, 0xC008 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49160);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71c8c4) {
            ctx->pc = 0x71CAE4u;
            goto label_71cae4;
        }
    }
    ctx->pc = 0x71C8CCu;
label_71c8cc:
    // 0x71c8cc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x71c8ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71c8d0:
    // 0x71c8d0: 0xc1d07e8  jal         func_741FA0
label_71c8d4:
    if (ctx->pc == 0x71C8D4u) {
        ctx->pc = 0x71C8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C8D0u;
        // 0x71c8d4: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C8D8u;
        goto label_71c8d8;
    }
    ctx->pc = 0x71C8D0u;
    SET_GPR_U32(ctx, 31, 0x71C8D8u);
    ctx->pc = 0x71C8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C8D0u;
    // 0x71c8d4: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x71C8D0u, 0x71C8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C8D8u;
label_71c8d8:
    // 0x71c8d8: 0x2c42004b  sltiu       $v0, $v0, 0x4B
    ctx->pc = 0x71c8d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)75) ? 1 : 0);
label_71c8dc:
    // 0x71c8dc: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
label_71c8e0:
    if (ctx->pc == 0x71C8E0u) {
        ctx->pc = 0x71C8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C8DCu;
        // 0x71c8e0: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C8E4u;
        goto label_71c8e4;
    }
    ctx->pc = 0x71C8DCu;
    {
        const bool branch_taken_0x71c8dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71C8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C8DCu;
        // 0x71c8e0: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71c8dc) {
            ctx->pc = 0x71C964u;
            goto label_71c964;
        }
    }
    ctx->pc = 0x71C8E4u;
label_71c8e4:
    // 0x71c8e4: 0xc1cc4fc  jal         func_7313F0
label_71c8e8:
    if (ctx->pc == 0x71C8E8u) {
        ctx->pc = 0x71C8ECu;
        goto label_71c8ec;
    }
    ctx->pc = 0x71C8E4u;
    SET_GPR_U32(ctx, 31, 0x71C8ECu);
    ctx->pc = 0x7313F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7313F0u, 0x71C8E4u, 0x71C8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C8ECu;
label_71c8ec:
    // 0x71c8ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x71c8ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71c8f0:
    // 0x71c8f0: 0x1200001c  beqz        $s0, . + 4 + (0x1C << 2)
label_71c8f4:
    if (ctx->pc == 0x71C8F4u) {
        ctx->pc = 0x71C8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C8F0u;
        // 0x71c8f4: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C8F8u;
        goto label_71c8f8;
    }
    ctx->pc = 0x71C8F0u;
    {
        const bool branch_taken_0x71c8f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x71C8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C8F0u;
        // 0x71c8f4: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71c8f0) {
            ctx->pc = 0x71C964u;
            goto label_71c964;
        }
    }
    ctx->pc = 0x71C8F8u;
label_71c8f8:
    // 0x71c8f8: 0xc1c597c  jal         func_7165F0
label_71c8fc:
    if (ctx->pc == 0x71C8FCu) {
        ctx->pc = 0x71C900u;
        goto label_71c900;
    }
    ctx->pc = 0x71C8F8u;
    SET_GPR_U32(ctx, 31, 0x71C900u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x71C8F8u, 0x71C900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C900u;
label_71c900:
    // 0x71c900: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x71c900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_71c904:
    // 0x71c904: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x71c904u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_71c908:
    // 0x71c908: 0x14600016  bnez        $v1, . + 4 + (0x16 << 2)
label_71c90c:
    if (ctx->pc == 0x71C90Cu) {
        ctx->pc = 0x71C90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C908u;
        // 0x71c90c: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C910u;
        goto label_71c910;
    }
    ctx->pc = 0x71C908u;
    {
        const bool branch_taken_0x71c908 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x71C90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C908u;
        // 0x71c90c: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71c908) {
            ctx->pc = 0x71C964u;
            goto label_71c964;
        }
    }
    ctx->pc = 0x71C910u;
label_71c910:
    // 0x71c910: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71c910u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71c914:
    // 0x71c914: 0xc1e84ae  jal         func_7A12B8
label_71c918:
    if (ctx->pc == 0x71C918u) {
        ctx->pc = 0x71C918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C914u;
        // 0x71c918: 0x3406c004  ori         $a2, $zero, 0xC004 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49156);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C91Cu;
        goto label_71c91c;
    }
    ctx->pc = 0x71C914u;
    SET_GPR_U32(ctx, 31, 0x71C91Cu);
    ctx->pc = 0x71C918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C914u;
    // 0x71c918: 0x3406c004  ori         $a2, $zero, 0xC004 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49156);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71C914u, 0x71C91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C91Cu;
label_71c91c:
    // 0x71c91c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71c91cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71c920:
    // 0x71c920: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71c920u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71c924:
    // 0x71c924: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71c924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71c928:
    // 0x71c928: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x71c928u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_71c92c:
    // 0x71c92c: 0x60f809  jalr        $v1
label_71c930:
    if (ctx->pc == 0x71C930u) {
        ctx->pc = 0x71C930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C92Cu;
        // 0x71c930: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C934u;
        goto label_71c934;
    }
    ctx->pc = 0x71C92Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x71C934u);
        ctx->pc = 0x71C930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C92Cu;
        // 0x71c930: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71C92Cu, 0x71C934u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71C934u;
label_71c934:
    // 0x71c934: 0xc1c597c  jal         func_7165F0
label_71c938:
    if (ctx->pc == 0x71C938u) {
        ctx->pc = 0x71C93Cu;
        goto label_71c93c;
    }
    ctx->pc = 0x71C934u;
    SET_GPR_U32(ctx, 31, 0x71C93Cu);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x71C934u, 0x71C93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C93Cu;
label_71c93c:
    // 0x71c93c: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x71c93cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_71c940:
    // 0x71c940: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x71c940u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
label_71c944:
    // 0x71c944: 0x100001d0  b           . + 4 + (0x1D0 << 2)
label_71c948:
    if (ctx->pc == 0x71C948u) {
        ctx->pc = 0x71C948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C944u;
        // 0x71c948: 0xac430010  sw          $v1, 0x10($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C94Cu;
        goto label_71c94c;
    }
    ctx->pc = 0x71C944u;
    {
        const bool branch_taken_0x71c944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71C948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C944u;
        // 0x71c948: 0xac430010  sw          $v1, 0x10($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71c944) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C94Cu;
label_71c94c:
    // 0x71c94c: 0xc1d07e8  jal         func_741FA0
label_71c950:
    if (ctx->pc == 0x71C950u) {
        ctx->pc = 0x71C950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C94Cu;
        // 0x71c950: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C954u;
        goto label_71c954;
    }
    ctx->pc = 0x71C94Cu;
    SET_GPR_U32(ctx, 31, 0x71C954u);
    ctx->pc = 0x71C950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C94Cu;
    // 0x71c950: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x71C94Cu, 0x71C954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C954u;
label_71c954:
    // 0x71c954: 0x8f83cc34  lw          $v1, -0x33CC($gp)
    ctx->pc = 0x71c954u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954036)));
label_71c958:
    // 0x71c958: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x71c958u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_71c95c:
    // 0x71c95c: 0x106001ca  beqz        $v1, . + 4 + (0x1CA << 2)
label_71c960:
    if (ctx->pc == 0x71C960u) {
        ctx->pc = 0x71C960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C95Cu;
        // 0x71c960: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C964u;
        goto label_71c964;
    }
    ctx->pc = 0x71C95Cu;
    {
        const bool branch_taken_0x71c95c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x71C960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C95Cu;
        // 0x71c960: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71c95c) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C964u;
label_71c964:
    // 0x71c964: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71c964u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71c968:
    // 0x71c968: 0xc1e84ae  jal         func_7A12B8
label_71c96c:
    if (ctx->pc == 0x71C96Cu) {
        ctx->pc = 0x71C96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C968u;
        // 0x71c96c: 0x3406c006  ori         $a2, $zero, 0xC006 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49158);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C970u;
        goto label_71c970;
    }
    ctx->pc = 0x71C968u;
    SET_GPR_U32(ctx, 31, 0x71C970u);
    ctx->pc = 0x71C96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C968u;
    // 0x71c96c: 0x3406c006  ori         $a2, $zero, 0xC006 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49158);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71C968u, 0x71C970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C970u;
label_71c970:
    // 0x71c970: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71c970u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71c974:
    // 0x71c974: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71c974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71c978:
    // 0x71c978: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71c978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71c97c:
    // 0x71c97c: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x71c97cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_71c980:
    // 0x71c980: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x71c980u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_71c984:
    // 0x71c984: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x71c984u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_71c988:
    // 0x71c988: 0x60f809  jalr        $v1
label_71c98c:
    if (ctx->pc == 0x71C98Cu) {
        ctx->pc = 0x71C98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C988u;
        // 0x71c98c: 0x8fa80048  lw          $t0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C990u;
        goto label_71c990;
    }
    ctx->pc = 0x71C988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x71C990u);
        ctx->pc = 0x71C98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C988u;
        // 0x71c98c: 0x8fa80048  lw          $t0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71C988u, 0x71C990u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71C990u;
label_71c990:
    // 0x71c990: 0x100001bd  b           . + 4 + (0x1BD << 2)
label_71c994:
    if (ctx->pc == 0x71C994u) {
        ctx->pc = 0x71C998u;
        goto label_71c998;
    }
    ctx->pc = 0x71C990u;
    {
        const bool branch_taken_0x71c990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71c990) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C998u;
label_71c998:
    // 0x71c998: 0xc1c597e  jal         func_7165F8
label_71c99c:
    if (ctx->pc == 0x71C99Cu) {
        ctx->pc = 0x71C9A0u;
        goto label_71c9a0;
    }
    ctx->pc = 0x71C998u;
    SET_GPR_U32(ctx, 31, 0x71C9A0u);
    ctx->pc = 0x7165F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F8u, 0x71C998u, 0x71C9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C9A0u;
label_71c9a0:
    // 0x71c9a0: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x71c9a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
label_71c9a4:
    // 0x71c9a4: 0x144001b8  bnez        $v0, . + 4 + (0x1B8 << 2)
label_71c9a8:
    if (ctx->pc == 0x71C9A8u) {
        ctx->pc = 0x71C9ACu;
        goto label_71c9ac;
    }
    ctx->pc = 0x71C9A4u;
    {
        const bool branch_taken_0x71c9a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71c9a4) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C9ACu;
label_71c9ac:
    // 0x71c9ac: 0xc17577a  jal         func_5D5DE8
label_71c9b0:
    if (ctx->pc == 0x71C9B0u) {
        ctx->pc = 0x71C9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C9ACu;
        // 0x71c9b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C9B4u;
        goto label_71c9b4;
    }
    ctx->pc = 0x71C9ACu;
    SET_GPR_U32(ctx, 31, 0x71C9B4u);
    ctx->pc = 0x71C9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C9ACu;
    // 0x71c9b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x71C9ACu, 0x71C9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C9B4u;
label_71c9b4:
    // 0x71c9b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x71c9b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71c9b8:
    // 0x71c9b8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x71c9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71c9bc:
    // 0x71c9bc: 0xc1d07e8  jal         func_741FA0
label_71c9c0:
    if (ctx->pc == 0x71C9C0u) {
        ctx->pc = 0x71C9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C9BCu;
        // 0x71c9c0: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C9C4u;
        goto label_71c9c4;
    }
    ctx->pc = 0x71C9BCu;
    SET_GPR_U32(ctx, 31, 0x71C9C4u);
    ctx->pc = 0x71C9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C9BCu;
    // 0x71c9c0: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x71C9BCu, 0x71C9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C9C4u;
label_71c9c4:
    // 0x71c9c4: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x71c9c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_71c9c8:
    // 0x71c9c8: 0x144001af  bnez        $v0, . + 4 + (0x1AF << 2)
label_71c9cc:
    if (ctx->pc == 0x71C9CCu) {
        ctx->pc = 0x71C9D0u;
        goto label_71c9d0;
    }
    ctx->pc = 0x71C9C8u;
    {
        const bool branch_taken_0x71c9c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71c9c8) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C9D0u;
label_71c9d0:
    // 0x71c9d0: 0xc17577a  jal         func_5D5DE8
label_71c9d4:
    if (ctx->pc == 0x71C9D4u) {
        ctx->pc = 0x71C9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C9D0u;
        // 0x71c9d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C9D8u;
        goto label_71c9d8;
    }
    ctx->pc = 0x71C9D0u;
    SET_GPR_U32(ctx, 31, 0x71C9D8u);
    ctx->pc = 0x71C9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C9D0u;
    // 0x71c9d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x71C9D0u, 0x71C9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C9D8u;
label_71c9d8:
    // 0x71c9d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x71c9d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71c9dc:
    // 0x71c9dc: 0xc17577a  jal         func_5D5DE8
label_71c9e0:
    if (ctx->pc == 0x71C9E0u) {
        ctx->pc = 0x71C9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C9DCu;
        // 0x71c9e0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C9E4u;
        goto label_71c9e4;
    }
    ctx->pc = 0x71C9DCu;
    SET_GPR_U32(ctx, 31, 0x71C9E4u);
    ctx->pc = 0x71C9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C9DCu;
    // 0x71c9e0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x71C9DCu, 0x71C9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C9E4u;
label_71c9e4:
    // 0x71c9e4: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x71c9e4u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_71c9e8:
    // 0x71c9e8: 0x120001a7  beqz        $s0, . + 4 + (0x1A7 << 2)
label_71c9ec:
    if (ctx->pc == 0x71C9ECu) {
        ctx->pc = 0x71C9F0u;
        goto label_71c9f0;
    }
    ctx->pc = 0x71C9E8u;
    {
        const bool branch_taken_0x71c9e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x71c9e8) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71C9F0u;
label_71c9f0:
    // 0x71c9f0: 0xc1d02d0  jal         func_740B40
label_71c9f4:
    if (ctx->pc == 0x71C9F4u) {
        ctx->pc = 0x71C9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C9F0u;
        // 0x71c9f4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71C9F8u;
        goto label_71c9f8;
    }
    ctx->pc = 0x71C9F0u;
    SET_GPR_U32(ctx, 31, 0x71C9F8u);
    ctx->pc = 0x71C9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C9F0u;
    // 0x71c9f4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x740B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x740B40u, 0x71C9F0u, 0x71C9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71C9F8u;
label_71c9f8:
    // 0x71c9f8: 0xc1c598a  jal         func_716628
label_71c9fc:
    if (ctx->pc == 0x71C9FCu) {
        ctx->pc = 0x71C9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71C9F8u;
        // 0x71c9fc: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CA00u;
        goto label_71ca00;
    }
    ctx->pc = 0x71C9F8u;
    SET_GPR_U32(ctx, 31, 0x71CA00u);
    ctx->pc = 0x71C9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71C9F8u;
    // 0x71c9fc: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716628u, 0x71C9F8u, 0x71CA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CA00u;
label_71ca00:
    // 0x71ca00: 0x100001a1  b           . + 4 + (0x1A1 << 2)
label_71ca04:
    if (ctx->pc == 0x71CA04u) {
        ctx->pc = 0x71CA08u;
        goto label_71ca08;
    }
    ctx->pc = 0x71CA00u;
    {
        const bool branch_taken_0x71ca00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71ca00) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71CA08u;
label_71ca08:
    // 0x71ca08: 0xc172dea  jal         func_5CB7A8
label_71ca0c:
    if (ctx->pc == 0x71CA0Cu) {
        ctx->pc = 0x71CA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CA08u;
        // 0x71ca0c: 0x2411270f  addiu       $s1, $zero, 0x270F (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CA10u;
        goto label_71ca10;
    }
    ctx->pc = 0x71CA08u;
    SET_GPR_U32(ctx, 31, 0x71CA10u);
    ctx->pc = 0x71CA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71CA08u;
    // 0x71ca0c: 0x2411270f  addiu       $s1, $zero, 0x270F (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CB7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CB7A8u, 0x71CA08u, 0x71CA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CA10u;
label_71ca10:
    // 0x71ca10: 0x2410270f  addiu       $s0, $zero, 0x270F
    ctx->pc = 0x71ca10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
label_71ca14:
    // 0x71ca14: 0x104001d2  beqz        $v0, . + 4 + (0x1D2 << 2)
label_71ca18:
    if (ctx->pc == 0x71CA18u) {
        ctx->pc = 0x71CA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CA14u;
        // 0x71ca18: 0xafa2004c  sw          $v0, 0x4C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CA1Cu;
        goto label_71ca1c;
    }
    ctx->pc = 0x71CA14u;
    {
        const bool branch_taken_0x71ca14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71CA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CA14u;
        // 0x71ca18: 0xafa2004c  sw          $v0, 0x4C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ca14) {
            ctx->pc = 0x71D160u;
            goto label_71d160;
        }
    }
    ctx->pc = 0x71CA1Cu;
label_71ca1c:
    // 0x71ca1c: 0xc14df20  jal         func_537C80
label_71ca20:
    if (ctx->pc == 0x71CA20u) {
        ctx->pc = 0x71CA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CA1Cu;
        // 0x71ca20: 0x27a4004c  addiu       $a0, $sp, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CA24u;
        goto label_71ca24;
    }
    ctx->pc = 0x71CA1Cu;
    SET_GPR_U32(ctx, 31, 0x71CA24u);
    ctx->pc = 0x71CA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71CA1Cu;
    // 0x71ca20: 0x27a4004c  addiu       $a0, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x71CA1Cu, 0x71CA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CA24u;
label_71ca24:
    // 0x71ca24: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_71ca28:
    if (ctx->pc == 0x71CA28u) {
        ctx->pc = 0x71CA2Cu;
        goto label_71ca2c;
    }
    ctx->pc = 0x71CA24u;
    {
        const bool branch_taken_0x71ca24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x71ca24) {
            ctx->pc = 0x71CA38u;
            goto label_71ca38;
        }
    }
    ctx->pc = 0x71CA2Cu;
label_71ca2c:
    // 0x71ca2c: 0xc1caf56  jal         func_72BD58
label_71ca30:
    if (ctx->pc == 0x71CA30u) {
        ctx->pc = 0x71CA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CA2Cu;
        // 0x71ca30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CA34u;
        goto label_71ca34;
    }
    ctx->pc = 0x71CA2Cu;
    SET_GPR_U32(ctx, 31, 0x71CA34u);
    ctx->pc = 0x71CA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71CA2Cu;
    // 0x71ca30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x71CA2Cu, 0x71CA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CA34u;
label_71ca34:
    // 0x71ca34: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x71ca34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71ca38:
    // 0x71ca38: 0xc1782b0  jal         func_5E0AC0
label_71ca3c:
    if (ctx->pc == 0x71CA3Cu) {
        ctx->pc = 0x71CA40u;
        goto label_71ca40;
    }
    ctx->pc = 0x71CA38u;
    SET_GPR_U32(ctx, 31, 0x71CA40u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x71CA38u, 0x71CA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CA40u;
label_71ca40:
    // 0x71ca40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71ca40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71ca44:
    // 0x71ca44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71ca44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71ca48:
    // 0x71ca48: 0xc14fc6c  jal         func_53F1B0
label_71ca4c:
    if (ctx->pc == 0x71CA4Cu) {
        ctx->pc = 0x71CA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CA48u;
        // 0x71ca4c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CA50u;
        goto label_71ca50;
    }
    ctx->pc = 0x71CA48u;
    SET_GPR_U32(ctx, 31, 0x71CA50u);
    ctx->pc = 0x71CA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71CA48u;
    // 0x71ca4c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F1B0u, 0x71CA48u, 0x71CA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CA50u;
label_71ca50:
    // 0x71ca50: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_71ca54:
    if (ctx->pc == 0x71CA54u) {
        ctx->pc = 0x71CA58u;
        goto label_71ca58;
    }
    ctx->pc = 0x71CA50u;
    {
        const bool branch_taken_0x71ca50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x71ca50) {
            ctx->pc = 0x71CA64u;
            goto label_71ca64;
        }
    }
    ctx->pc = 0x71CA58u;
label_71ca58:
    // 0x71ca58: 0xc1caf56  jal         func_72BD58
label_71ca5c:
    if (ctx->pc == 0x71CA5Cu) {
        ctx->pc = 0x71CA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CA58u;
        // 0x71ca5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CA60u;
        goto label_71ca60;
    }
    ctx->pc = 0x71CA58u;
    SET_GPR_U32(ctx, 31, 0x71CA60u);
    ctx->pc = 0x71CA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71CA58u;
    // 0x71ca5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x71CA58u, 0x71CA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CA60u;
label_71ca60:
    // 0x71ca60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x71ca60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71ca64:
    // 0x71ca64: 0xc1c5982  jal         func_716608
label_71ca68:
    if (ctx->pc == 0x71CA68u) {
        ctx->pc = 0x71CA6Cu;
        goto label_71ca6c;
    }
    ctx->pc = 0x71CA64u;
    SET_GPR_U32(ctx, 31, 0x71CA6Cu);
    ctx->pc = 0x716608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716608u, 0x71CA64u, 0x71CA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CA6Cu;
label_71ca6c:
    // 0x71ca6c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x71ca6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_71ca70:
    // 0x71ca70: 0x544001bc  bnel        $v0, $zero, . + 4 + (0x1BC << 2)
label_71ca74:
    if (ctx->pc == 0x71CA74u) {
        ctx->pc = 0x71CA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CA70u;
        // 0x71ca74: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CA78u;
        goto label_71ca78;
    }
    ctx->pc = 0x71CA70u;
    {
        const bool branch_taken_0x71ca70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71ca70) {
            ctx->pc = 0x71CA74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71CA70u;
            // 0x71ca74: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71D164u;
            goto label_71d164;
        }
    }
    ctx->pc = 0x71CA78u;
label_71ca78:
    // 0x71ca78: 0xc1c5990  jal         func_716640
label_71ca7c:
    if (ctx->pc == 0x71CA7Cu) {
        ctx->pc = 0x71CA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CA78u;
        // 0x71ca7c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CA80u;
        goto label_71ca80;
    }
    ctx->pc = 0x71CA78u;
    SET_GPR_U32(ctx, 31, 0x71CA80u);
    ctx->pc = 0x71CA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71CA78u;
    // 0x71ca7c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716640u, 0x71CA78u, 0x71CA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CA80u;
label_71ca80:
    // 0x71ca80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71ca80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71ca84:
    // 0x71ca84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71ca84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71ca88:
    // 0x71ca88: 0xc1e84ae  jal         func_7A12B8
label_71ca8c:
    if (ctx->pc == 0x71CA8Cu) {
        ctx->pc = 0x71CA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CA88u;
        // 0x71ca8c: 0x2406014b  addiu       $a2, $zero, 0x14B (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 331));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CA90u;
        goto label_71ca90;
    }
    ctx->pc = 0x71CA88u;
    SET_GPR_U32(ctx, 31, 0x71CA90u);
    ctx->pc = 0x71CA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71CA88u;
    // 0x71ca8c: 0x2406014b  addiu       $a2, $zero, 0x14B (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 331));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71CA88u, 0x71CA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CA90u;
label_71ca90:
    // 0x71ca90: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71ca90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71ca94:
    // 0x71ca94: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71ca94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71ca98:
    // 0x71ca98: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71ca98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71ca9c:
    // 0x71ca9c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x71ca9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_71caa0:
    // 0x71caa0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x71caa0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_71caa4:
    // 0x71caa4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x71caa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_71caa8:
    // 0x71caa8: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x71caa8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_71caac:
    // 0x71caac: 0x60f809  jalr        $v1
label_71cab0:
    if (ctx->pc == 0x71CAB0u) {
        ctx->pc = 0x71CAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CAACu;
        // 0x71cab0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CAB4u;
        goto label_71cab4;
    }
    ctx->pc = 0x71CAACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x71CAB4u);
        ctx->pc = 0x71CAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CAACu;
        // 0x71cab0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71CAACu, 0x71CAB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71CAB4u;
label_71cab4:
    // 0x71cab4: 0xc1c5ef2  jal         func_717BC8
label_71cab8:
    if (ctx->pc == 0x71CAB8u) {
        ctx->pc = 0x71CABCu;
        goto label_71cabc;
    }
    ctx->pc = 0x71CAB4u;
    SET_GPR_U32(ctx, 31, 0x71CABCu);
    ctx->pc = 0x717BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717BC8u, 0x71CAB4u, 0x71CABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CABCu;
label_71cabc:
    // 0x71cabc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x71cabcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_71cac0:
    // 0x71cac0: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
label_71cac4:
    if (ctx->pc == 0x71CAC4u) {
        ctx->pc = 0x71CAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CAC0u;
        // 0x71cac4: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CAC8u;
        goto label_71cac8;
    }
    ctx->pc = 0x71CAC0u;
    {
        const bool branch_taken_0x71cac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x71CAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CAC0u;
        // 0x71cac4: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71cac0) {
            ctx->pc = 0x71CADCu;
            goto label_71cadc;
        }
    }
    ctx->pc = 0x71CAC8u;
label_71cac8:
    // 0x71cac8: 0xc1c5ef2  jal         func_717BC8
label_71cacc:
    if (ctx->pc == 0x71CACCu) {
        ctx->pc = 0x71CAD0u;
        goto label_71cad0;
    }
    ctx->pc = 0x71CAC8u;
    SET_GPR_U32(ctx, 31, 0x71CAD0u);
    ctx->pc = 0x717BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717BC8u, 0x71CAC8u, 0x71CAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CAD0u;
label_71cad0:
    // 0x71cad0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x71cad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71cad4:
    // 0x71cad4: 0x1443016c  bne         $v0, $v1, . + 4 + (0x16C << 2)
label_71cad8:
    if (ctx->pc == 0x71CAD8u) {
        ctx->pc = 0x71CAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CAD4u;
        // 0x71cad8: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CADCu;
        goto label_71cadc;
    }
    ctx->pc = 0x71CAD4u;
    {
        const bool branch_taken_0x71cad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x71CAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CAD4u;
        // 0x71cad8: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71cad4) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71CADCu;
label_71cadc:
    // 0x71cadc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71cadcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71cae0:
    // 0x71cae0: 0x3406c005  ori         $a2, $zero, 0xC005
    ctx->pc = 0x71cae0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49157);
label_71cae4:
    // 0x71cae4: 0xc1e84ae  jal         func_7A12B8
label_71cae8:
    if (ctx->pc == 0x71CAE8u) {
        ctx->pc = 0x71CAECu;
        goto label_71caec;
    }
    ctx->pc = 0x71CAE4u;
    SET_GPR_U32(ctx, 31, 0x71CAECu);
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71CAE4u, 0x71CAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CAECu;
label_71caec:
    // 0x71caec: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71caecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71caf0:
    // 0x71caf0: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71caf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71caf4:
    // 0x71caf4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71caf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71caf8:
    // 0x71caf8: 0x60f809  jalr        $v1
label_71cafc:
    if (ctx->pc == 0x71CAFCu) {
        ctx->pc = 0x71CAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CAF8u;
        // 0x71cafc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CB00u;
        goto label_71cb00;
    }
    ctx->pc = 0x71CAF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x71CB00u);
        ctx->pc = 0x71CAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CAF8u;
        // 0x71cafc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71CAF8u, 0x71CB00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71CB00u;
label_71cb00:
    // 0x71cb00: 0x10000161  b           . + 4 + (0x161 << 2)
label_71cb04:
    if (ctx->pc == 0x71CB04u) {
        ctx->pc = 0x71CB08u;
        goto label_71cb08;
    }
    ctx->pc = 0x71CB00u;
    {
        const bool branch_taken_0x71cb00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71cb00) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71CB08u;
label_71cb08:
    // 0x71cb08: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x71cb08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_71cb0c:
    // 0x71cb0c: 0xc14df20  jal         func_537C80
label_71cb10:
    if (ctx->pc == 0x71CB10u) {
        ctx->pc = 0x71CB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CB0Cu;
        // 0x71cb10: 0x2412270f  addiu       $s2, $zero, 0x270F (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CB14u;
        goto label_71cb14;
    }
    ctx->pc = 0x71CB0Cu;
    SET_GPR_U32(ctx, 31, 0x71CB14u);
    ctx->pc = 0x71CB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71CB0Cu;
    // 0x71cb10: 0x2412270f  addiu       $s2, $zero, 0x270F (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x71CB0Cu, 0x71CB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CB14u;
label_71cb14:
    // 0x71cb14: 0x2411270f  addiu       $s1, $zero, 0x270F
    ctx->pc = 0x71cb14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
label_71cb18:
    // 0x71cb18: 0xc187750  jal         func_61DD40
label_71cb1c:
    if (ctx->pc == 0x71CB1Cu) {
        ctx->pc = 0x71CB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CB18u;
        // 0x71cb1c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CB20u;
        goto label_71cb20;
    }
    ctx->pc = 0x71CB18u;
    SET_GPR_U32(ctx, 31, 0x71CB20u);
    ctx->pc = 0x71CB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71CB18u;
    // 0x71cb1c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x71CB18u, 0x71CB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CB20u;
label_71cb20:
    // 0x71cb20: 0x54400190  bnel        $v0, $zero, . + 4 + (0x190 << 2)
label_71cb24:
    if (ctx->pc == 0x71CB24u) {
        ctx->pc = 0x71CB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CB20u;
        // 0x71cb24: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CB28u;
        goto label_71cb28;
    }
    ctx->pc = 0x71CB20u;
    {
        const bool branch_taken_0x71cb20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71cb20) {
            ctx->pc = 0x71CB24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71CB20u;
            // 0x71cb24: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71D164u;
            goto label_71d164;
        }
    }
    ctx->pc = 0x71CB28u;
label_71cb28:
    // 0x71cb28: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_71cb2c:
    if (ctx->pc == 0x71CB2Cu) {
        ctx->pc = 0x71CB30u;
        goto label_71cb30;
    }
    ctx->pc = 0x71CB28u;
    {
        const bool branch_taken_0x71cb28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x71cb28) {
            ctx->pc = 0x71CB3Cu;
            goto label_71cb3c;
        }
    }
    ctx->pc = 0x71CB30u;
label_71cb30:
    // 0x71cb30: 0xc1caf56  jal         func_72BD58
label_71cb34:
    if (ctx->pc == 0x71CB34u) {
        ctx->pc = 0x71CB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CB30u;
        // 0x71cb34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CB38u;
        goto label_71cb38;
    }
    ctx->pc = 0x71CB30u;
    SET_GPR_U32(ctx, 31, 0x71CB38u);
    ctx->pc = 0x71CB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71CB30u;
    // 0x71cb34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x71CB30u, 0x71CB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CB38u;
label_71cb38:
    // 0x71cb38: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x71cb38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71cb3c:
    // 0x71cb3c: 0xc1782b0  jal         func_5E0AC0
label_71cb40:
    if (ctx->pc == 0x71CB40u) {
        ctx->pc = 0x71CB44u;
        goto label_71cb44;
    }
    ctx->pc = 0x71CB3Cu;
    SET_GPR_U32(ctx, 31, 0x71CB44u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x71CB3Cu, 0x71CB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CB44u;
label_71cb44:
    // 0x71cb44: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71cb44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71cb48:
    // 0x71cb48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71cb48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71cb4c:
    // 0x71cb4c: 0xc14fc6c  jal         func_53F1B0
label_71cb50:
    if (ctx->pc == 0x71CB50u) {
        ctx->pc = 0x71CB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CB4Cu;
        // 0x71cb50: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CB54u;
        goto label_71cb54;
    }
    ctx->pc = 0x71CB4Cu;
    SET_GPR_U32(ctx, 31, 0x71CB54u);
    ctx->pc = 0x71CB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71CB4Cu;
    // 0x71cb50: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F1B0u, 0x71CB4Cu, 0x71CB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CB54u;
label_71cb54:
    // 0x71cb54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x71cb54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71cb58:
    // 0x71cb58: 0x52000005  beql        $s0, $zero, . + 4 + (0x5 << 2)
label_71cb5c:
    if (ctx->pc == 0x71CB5Cu) {
        ctx->pc = 0x71CB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CB58u;
        // 0x71cb5c: 0x8e830018  lw          $v1, 0x18($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CB60u;
        goto label_71cb60;
    }
    ctx->pc = 0x71CB58u;
    {
        const bool branch_taken_0x71cb58 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x71cb58) {
            ctx->pc = 0x71CB5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71CB58u;
            // 0x71cb5c: 0x8e830018  lw          $v1, 0x18($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71CB70u;
            goto label_71cb70;
        }
    }
    ctx->pc = 0x71CB60u;
label_71cb60:
    // 0x71cb60: 0xc1caf56  jal         func_72BD58
label_71cb64:
    if (ctx->pc == 0x71CB64u) {
        ctx->pc = 0x71CB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CB60u;
        // 0x71cb64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CB68u;
        goto label_71cb68;
    }
    ctx->pc = 0x71CB60u;
    SET_GPR_U32(ctx, 31, 0x71CB68u);
    ctx->pc = 0x71CB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71CB60u;
    // 0x71cb64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x71CB60u, 0x71CB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CB68u;
label_71cb68:
    // 0x71cb68: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x71cb68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71cb6c:
    // 0x71cb6c: 0x8e830018  lw          $v1, 0x18($s4)
    ctx->pc = 0x71cb6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_71cb70:
    // 0x71cb70: 0x2402005a  addiu       $v0, $zero, 0x5A
    ctx->pc = 0x71cb70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
label_71cb74:
    // 0x71cb74: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
label_71cb78:
    if (ctx->pc == 0x71CB78u) {
        ctx->pc = 0x71CB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CB74u;
        // 0x71cb78: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CB7Cu;
        goto label_71cb7c;
    }
    ctx->pc = 0x71CB74u;
    {
        const bool branch_taken_0x71cb74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x71CB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CB74u;
        // 0x71cb78: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71cb74) {
            ctx->pc = 0x71CB80u;
            goto label_71cb80;
        }
    }
    ctx->pc = 0x71CB7Cu;
label_71cb7c:
    // 0x71cb7c: 0x24100020  addiu       $s0, $zero, 0x20
    ctx->pc = 0x71cb7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_71cb80:
    // 0x71cb80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71cb80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71cb84:
    // 0x71cb84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71cb84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71cb88:
    // 0x71cb88: 0xc1e84ae  jal         func_7A12B8
label_71cb8c:
    if (ctx->pc == 0x71CB8Cu) {
        ctx->pc = 0x71CB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CB88u;
        // 0x71cb8c: 0x2406014b  addiu       $a2, $zero, 0x14B (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 331));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CB90u;
        goto label_71cb90;
    }
    ctx->pc = 0x71CB88u;
    SET_GPR_U32(ctx, 31, 0x71CB90u);
    ctx->pc = 0x71CB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71CB88u;
    // 0x71cb8c: 0x2406014b  addiu       $a2, $zero, 0x14B (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 331));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71CB88u, 0x71CB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CB90u;
label_71cb90:
    // 0x71cb90: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71cb90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71cb94:
    // 0x71cb94: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71cb94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71cb98:
    // 0x71cb98: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71cb98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71cb9c:
    // 0x71cb9c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x71cb9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_71cba0:
    // 0x71cba0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x71cba0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_71cba4:
    // 0x71cba4: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x71cba4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_71cba8:
    // 0x71cba8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x71cba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_71cbac:
    // 0x71cbac: 0x60f809  jalr        $v1
label_71cbb0:
    if (ctx->pc == 0x71CBB0u) {
        ctx->pc = 0x71CBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CBACu;
        // 0x71cbb0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CBB4u;
        goto label_71cbb4;
    }
    ctx->pc = 0x71CBACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x71CBB4u);
        ctx->pc = 0x71CBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CBACu;
        // 0x71cbb0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71CBACu, 0x71CBB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71CBB4u;
label_71cbb4:
    // 0x71cbb4: 0x10000134  b           . + 4 + (0x134 << 2)
label_71cbb8:
    if (ctx->pc == 0x71CBB8u) {
        ctx->pc = 0x71CBBCu;
        goto label_71cbbc;
    }
    ctx->pc = 0x71CBB4u;
    {
        const bool branch_taken_0x71cbb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71cbb4) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71CBBCu;
label_71cbbc:
    // 0x71cbbc: 0xc178176  jal         func_5E05D8
label_71cbc0:
    if (ctx->pc == 0x71CBC0u) {
        ctx->pc = 0x71CBC4u;
        goto label_71cbc4;
    }
    ctx->pc = 0x71CBBCu;
    SET_GPR_U32(ctx, 31, 0x71CBC4u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x71CBBCu, 0x71CBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CBC4u;
label_71cbc4:
    // 0x71cbc4: 0x10400130  beqz        $v0, . + 4 + (0x130 << 2)
label_71cbc8:
    if (ctx->pc == 0x71CBC8u) {
        ctx->pc = 0x71CBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CBC4u;
        // 0x71cbc8: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CBCCu;
        goto label_71cbcc;
    }
    ctx->pc = 0x71CBC4u;
    {
        const bool branch_taken_0x71cbc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71CBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CBC4u;
        // 0x71cbc8: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71cbc4) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71CBCCu;
label_71cbcc:
    // 0x71cbcc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71cbccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71cbd0:
    // 0x71cbd0: 0xc1e84ae  jal         func_7A12B8
label_71cbd4:
    if (ctx->pc == 0x71CBD4u) {
        ctx->pc = 0x71CBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CBD0u;
        // 0x71cbd4: 0x3406c00a  ori         $a2, $zero, 0xC00A (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49162);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CBD8u;
        goto label_71cbd8;
    }
    ctx->pc = 0x71CBD0u;
    SET_GPR_U32(ctx, 31, 0x71CBD8u);
    ctx->pc = 0x71CBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71CBD0u;
    // 0x71cbd4: 0x3406c00a  ori         $a2, $zero, 0xC00A (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49162);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71CBD0u, 0x71CBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CBD8u;
label_71cbd8:
    // 0x71cbd8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71cbd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71cbdc:
    // 0x71cbdc: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71cbdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71cbe0:
    // 0x71cbe0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71cbe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71cbe4:
    // 0x71cbe4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x71cbe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71cbe8:
    // 0x71cbe8: 0x60f809  jalr        $v1
label_71cbec:
    if (ctx->pc == 0x71CBECu) {
        ctx->pc = 0x71CBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CBE8u;
        // 0x71cbec: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CBF0u;
        goto label_71cbf0;
    }
    ctx->pc = 0x71CBE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x71CBF0u);
        ctx->pc = 0x71CBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CBE8u;
        // 0x71cbec: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71CBE8u, 0x71CBF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71CBF0u;
label_71cbf0:
    // 0x71cbf0: 0x10000125  b           . + 4 + (0x125 << 2)
label_71cbf4:
    if (ctx->pc == 0x71CBF4u) {
        ctx->pc = 0x71CBF8u;
        goto label_71cbf8;
    }
    ctx->pc = 0x71CBF0u;
    {
        const bool branch_taken_0x71cbf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71cbf0) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71CBF8u;
label_71cbf8:
    // 0x71cbf8: 0xc178176  jal         func_5E05D8
label_71cbfc:
    if (ctx->pc == 0x71CBFCu) {
        ctx->pc = 0x71CC00u;
        goto label_71cc00;
    }
    ctx->pc = 0x71CBF8u;
    SET_GPR_U32(ctx, 31, 0x71CC00u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x71CBF8u, 0x71CC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CC00u;
label_71cc00:
    // 0x71cc00: 0x10400121  beqz        $v0, . + 4 + (0x121 << 2)
label_71cc04:
    if (ctx->pc == 0x71CC04u) {
        ctx->pc = 0x71CC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CC00u;
        // 0x71cc04: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CC08u;
        goto label_71cc08;
    }
    ctx->pc = 0x71CC00u;
    {
        const bool branch_taken_0x71cc00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71CC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CC00u;
        // 0x71cc04: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71cc00) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71CC08u;
label_71cc08:
    // 0x71cc08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71cc08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71cc0c:
    // 0x71cc0c: 0xc1e84ae  jal         func_7A12B8
label_71cc10:
    if (ctx->pc == 0x71CC10u) {
        ctx->pc = 0x71CC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CC0Cu;
        // 0x71cc10: 0x3406c00a  ori         $a2, $zero, 0xC00A (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49162);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CC14u;
        goto label_71cc14;
    }
    ctx->pc = 0x71CC0Cu;
    SET_GPR_U32(ctx, 31, 0x71CC14u);
    ctx->pc = 0x71CC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71CC0Cu;
    // 0x71cc10: 0x3406c00a  ori         $a2, $zero, 0xC00A (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49162);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71CC0Cu, 0x71CC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CC14u;
label_71cc14:
    // 0x71cc14: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71cc14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71cc18:
    // 0x71cc18: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71cc18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71cc1c:
    // 0x71cc1c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71cc1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71cc20:
    // 0x71cc20: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x71cc20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71cc24:
    // 0x71cc24: 0x60f809  jalr        $v1
label_71cc28:
    if (ctx->pc == 0x71CC28u) {
        ctx->pc = 0x71CC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CC24u;
        // 0x71cc28: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CC2Cu;
        goto label_71cc2c;
    }
    ctx->pc = 0x71CC24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x71CC2Cu);
        ctx->pc = 0x71CC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CC24u;
        // 0x71cc28: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71CC24u, 0x71CC2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71CC2Cu;
label_71cc2c:
    // 0x71cc2c: 0x10000116  b           . + 4 + (0x116 << 2)
label_71cc30:
    if (ctx->pc == 0x71CC30u) {
        ctx->pc = 0x71CC34u;
        goto label_71cc34;
    }
    ctx->pc = 0x71CC2Cu;
    {
        const bool branch_taken_0x71cc2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71cc2c) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71CC34u;
label_71cc34:
    // 0x71cc34: 0xc1ca676  jal         func_7299D8
label_71cc38:
    if (ctx->pc == 0x71CC38u) {
        ctx->pc = 0x71CC3Cu;
        goto label_71cc3c;
    }
    ctx->pc = 0x71CC34u;
    SET_GPR_U32(ctx, 31, 0x71CC3Cu);
    ctx->pc = 0x7299D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7299D8u, 0x71CC34u, 0x71CC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CC3Cu;
label_71cc3c:
    // 0x71cc3c: 0xc1ca674  jal         func_7299D0
label_71cc40:
    if (ctx->pc == 0x71CC40u) {
        ctx->pc = 0x71CC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CC3Cu;
        // 0x71cc40: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CC44u;
        goto label_71cc44;
    }
    ctx->pc = 0x71CC3Cu;
    SET_GPR_U32(ctx, 31, 0x71CC44u);
    ctx->pc = 0x71CC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71CC3Cu;
    // 0x71cc40: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7299D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7299D0u, 0x71CC3Cu, 0x71CC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CC44u;
label_71cc44:
    // 0x71cc44: 0x8e830010  lw          $v1, 0x10($s4)
    ctx->pc = 0x71cc44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_71cc48:
    // 0x71cc48: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
label_71cc4c:
    if (ctx->pc == 0x71CC4Cu) {
        ctx->pc = 0x71CC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CC48u;
        // 0x71cc4c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CC50u;
        goto label_71cc50;
    }
    ctx->pc = 0x71CC48u;
    {
        const bool branch_taken_0x71cc48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x71CC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CC48u;
        // 0x71cc4c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71cc48) {
            ctx->pc = 0x71CC54u;
            goto label_71cc54;
        }
    }
    ctx->pc = 0x71CC50u;
label_71cc50:
    // 0x71cc50: 0x36100008  ori         $s0, $s0, 0x8
    ctx->pc = 0x71cc50u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)8);
label_71cc54:
    // 0x71cc54: 0x9382cc32  lbu         $v0, -0x33CE($gp)
    ctx->pc = 0x71cc54u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954034)));
label_71cc58:
    // 0x71cc58: 0x1440010b  bnez        $v0, . + 4 + (0x10B << 2)
label_71cc5c:
    if (ctx->pc == 0x71CC5Cu) {
        ctx->pc = 0x71CC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CC58u;
        // 0x71cc5c: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CC60u;
        goto label_71cc60;
    }
    ctx->pc = 0x71CC58u;
    {
        const bool branch_taken_0x71cc58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71CC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CC58u;
        // 0x71cc5c: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71cc58) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71CC60u;
label_71cc60:
    // 0x71cc60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71cc60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71cc64:
    // 0x71cc64: 0xc1e84ae  jal         func_7A12B8
label_71cc68:
    if (ctx->pc == 0x71CC68u) {
        ctx->pc = 0x71CC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CC64u;
        // 0x71cc68: 0x3406c009  ori         $a2, $zero, 0xC009 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49161);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CC6Cu;
        goto label_71cc6c;
    }
    ctx->pc = 0x71CC64u;
    SET_GPR_U32(ctx, 31, 0x71CC6Cu);
    ctx->pc = 0x71CC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71CC64u;
    // 0x71cc68: 0x3406c009  ori         $a2, $zero, 0xC009 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49161);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71CC64u, 0x71CC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CC6Cu;
label_71cc6c:
    // 0x71cc6c: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x71cc6cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_71cc70:
    // 0x71cc70: 0x8d08c570  lw          $t0, -0x3A90($t0)
    ctx->pc = 0x71cc70u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4294952304)));
label_71cc74:
    // 0x71cc74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71cc74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71cc78:
    // 0x71cc78: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x71cc78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_71cc7c:
    // 0x71cc7c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x71cc7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_71cc80:
    // 0x71cc80: 0x100f809  jalr        $t0
label_71cc84:
    if (ctx->pc == 0x71CC84u) {
        ctx->pc = 0x71CC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CC80u;
        // 0x71cc84: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CC88u;
        goto label_71cc88;
    }
    ctx->pc = 0x71CC80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 8);
        SET_GPR_U32(ctx, 31, 0x71CC88u);
        ctx->pc = 0x71CC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CC80u;
        // 0x71cc84: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71CC80u, 0x71CC88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71CC88u;
label_71cc88:
    // 0x71cc88: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x71cc88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71cc8c:
    // 0x71cc8c: 0x100000fe  b           . + 4 + (0xFE << 2)
label_71cc90:
    if (ctx->pc == 0x71CC90u) {
        ctx->pc = 0x71CC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CC8Cu;
        // 0x71cc90: 0xa383cc32  sb          $v1, -0x33CE($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954034), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CC94u;
        goto label_71cc94;
    }
    ctx->pc = 0x71CC8Cu;
    {
        const bool branch_taken_0x71cc8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71CC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CC8Cu;
        // 0x71cc90: 0xa383cc32  sb          $v1, -0x33CE($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954034), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71cc8c) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71CC94u;
label_71cc94:
    // 0x71cc94: 0xc1d02d0  jal         func_740B40
label_71cc98:
    if (ctx->pc == 0x71CC98u) {
        ctx->pc = 0x71CC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CC94u;
        // 0x71cc98: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CC9Cu;
        goto label_71cc9c;
    }
    ctx->pc = 0x71CC94u;
    SET_GPR_U32(ctx, 31, 0x71CC9Cu);
    ctx->pc = 0x71CC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71CC94u;
    // 0x71cc98: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x740B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x740B40u, 0x71CC94u, 0x71CC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CC9Cu;
label_71cc9c:
    // 0x71cc9c: 0x100000fa  b           . + 4 + (0xFA << 2)
label_71cca0:
    if (ctx->pc == 0x71CCA0u) {
        ctx->pc = 0x71CCA4u;
        goto label_71cca4;
    }
    ctx->pc = 0x71CC9Cu;
    {
        const bool branch_taken_0x71cc9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71cc9c) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71CCA4u;
label_71cca4:
    // 0x71cca4: 0xc1c69c8  jal         func_71A720
label_71cca8:
    if (ctx->pc == 0x71CCA8u) {
        ctx->pc = 0x71CCACu;
        goto label_71ccac;
    }
    ctx->pc = 0x71CCA4u;
    SET_GPR_U32(ctx, 31, 0x71CCACu);
    ctx->pc = 0x71A720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71A720u, 0x71CCA4u, 0x71CCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CCACu;
label_71ccac:
    // 0x71ccac: 0x100000f6  b           . + 4 + (0xF6 << 2)
label_71ccb0:
    if (ctx->pc == 0x71CCB0u) {
        ctx->pc = 0x71CCB4u;
        goto label_71ccb4;
    }
    ctx->pc = 0x71CCACu;
    {
        const bool branch_taken_0x71ccac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71ccac) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71CCB4u;
label_71ccb4:
    // 0x71ccb4: 0xc1cc7c8  jal         func_731F20
label_71ccb8:
    if (ctx->pc == 0x71CCB8u) {
        ctx->pc = 0x71CCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CCB4u;
        // 0x71ccb8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CCBCu;
        goto label_71ccbc;
    }
    ctx->pc = 0x71CCB4u;
    SET_GPR_U32(ctx, 31, 0x71CCBCu);
    ctx->pc = 0x71CCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71CCB4u;
    // 0x71ccb8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x731F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x731F20u, 0x71CCB4u, 0x71CCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CCBCu;
label_71ccbc:
    // 0x71ccbc: 0x100000f2  b           . + 4 + (0xF2 << 2)
label_71ccc0:
    if (ctx->pc == 0x71CCC0u) {
        ctx->pc = 0x71CCC4u;
        goto label_71ccc4;
    }
    ctx->pc = 0x71CCBCu;
    {
        const bool branch_taken_0x71ccbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71ccbc) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71CCC4u;
label_71ccc4:
    // 0x71ccc4: 0xc1c65aa  jal         func_7196A8
label_71ccc8:
    if (ctx->pc == 0x71CCC8u) {
        ctx->pc = 0x71CCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CCC4u;
        // 0x71ccc8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CCCCu;
        goto label_71cccc;
    }
    ctx->pc = 0x71CCC4u;
    SET_GPR_U32(ctx, 31, 0x71CCCCu);
    ctx->pc = 0x71CCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71CCC4u;
    // 0x71ccc8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7196A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7196A8u, 0x71CCC4u, 0x71CCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CCCCu;
label_71cccc:
    // 0x71cccc: 0x100000ee  b           . + 4 + (0xEE << 2)
label_71ccd0:
    if (ctx->pc == 0x71CCD0u) {
        ctx->pc = 0x71CCD4u;
        goto label_71ccd4;
    }
    ctx->pc = 0x71CCCCu;
    {
        const bool branch_taken_0x71cccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71cccc) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71CCD4u;
label_71ccd4:
    // 0x71ccd4: 0xc1c65c6  jal         func_719718
label_71ccd8:
    if (ctx->pc == 0x71CCD8u) {
        ctx->pc = 0x71CCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CCD4u;
        // 0x71ccd8: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CCDCu;
        goto label_71ccdc;
    }
    ctx->pc = 0x71CCD4u;
    SET_GPR_U32(ctx, 31, 0x71CCDCu);
    ctx->pc = 0x71CCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71CCD4u;
    // 0x71ccd8: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x719718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719718u, 0x71CCD4u, 0x71CCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CCDCu;
label_71ccdc:
    // 0x71ccdc: 0x100000ea  b           . + 4 + (0xEA << 2)
label_71cce0:
    if (ctx->pc == 0x71CCE0u) {
        ctx->pc = 0x71CCE4u;
        goto label_71cce4;
    }
    ctx->pc = 0x71CCDCu;
    {
        const bool branch_taken_0x71ccdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71ccdc) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71CCE4u;
label_71cce4:
    // 0x71cce4: 0xc1c6172  jal         func_7185C8
label_71cce8:
    if (ctx->pc == 0x71CCE8u) {
        ctx->pc = 0x71CCECu;
        goto label_71ccec;
    }
    ctx->pc = 0x71CCE4u;
    SET_GPR_U32(ctx, 31, 0x71CCECu);
    ctx->pc = 0x7185C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7185C8u, 0x71CCE4u, 0x71CCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CCECu;
label_71ccec:
    // 0x71ccec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x71ccecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71ccf0:
    // 0x71ccf0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x71ccf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_71ccf4:
    // 0x71ccf4: 0xc1c663c  jal         func_7198F0
label_71ccf8:
    if (ctx->pc == 0x71CCF8u) {
        ctx->pc = 0x71CCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CCF4u;
        // 0x71ccf8: 0xa382cc2c  sb          $v0, -0x33D4($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954028), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CCFCu;
        goto label_71ccfc;
    }
    ctx->pc = 0x71CCF4u;
    SET_GPR_U32(ctx, 31, 0x71CCFCu);
    ctx->pc = 0x71CCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71CCF4u;
    // 0x71ccf8: 0xa382cc2c  sb          $v0, -0x33D4($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954028), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7198F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7198F0u, 0x71CCF4u, 0x71CCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CCFCu;
label_71ccfc:
    // 0x71ccfc: 0x100000e2  b           . + 4 + (0xE2 << 2)
label_71cd00:
    if (ctx->pc == 0x71CD00u) {
        ctx->pc = 0x71CD04u;
        goto label_71cd04;
    }
    ctx->pc = 0x71CCFCu;
    {
        const bool branch_taken_0x71ccfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71ccfc) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71CD04u;
label_71cd04:
    // 0x71cd04: 0xc1c68f0  jal         func_71A3C0
label_71cd08:
    if (ctx->pc == 0x71CD08u) {
        ctx->pc = 0x71CD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CD04u;
        // 0x71cd08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CD0Cu;
        goto label_71cd0c;
    }
    ctx->pc = 0x71CD04u;
    SET_GPR_U32(ctx, 31, 0x71CD0Cu);
    ctx->pc = 0x71CD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71CD04u;
    // 0x71cd08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71A3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71A3C0u, 0x71CD04u, 0x71CD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CD0Cu;
label_71cd0c:
    // 0x71cd0c: 0xc1c7462  jal         func_71D188
label_71cd10:
    if (ctx->pc == 0x71CD10u) {
        ctx->pc = 0x71CD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CD0Cu;
        // 0x71cd10: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CD14u;
        goto label_71cd14;
    }
    ctx->pc = 0x71CD0Cu;
    SET_GPR_U32(ctx, 31, 0x71CD14u);
    ctx->pc = 0x71CD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71CD0Cu;
    // 0x71cd10: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71D188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D188u, 0x71CD0Cu, 0x71CD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CD14u;
label_71cd14:
    // 0x71cd14: 0x100000dc  b           . + 4 + (0xDC << 2)
label_71cd18:
    if (ctx->pc == 0x71CD18u) {
        ctx->pc = 0x71CD1Cu;
        goto label_71cd1c;
    }
    ctx->pc = 0x71CD14u;
    {
        const bool branch_taken_0x71cd14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71cd14) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71CD1Cu;
label_71cd1c:
    // 0x71cd1c: 0xa380cc32  sb          $zero, -0x33CE($gp)
    ctx->pc = 0x71cd1cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954034), (uint8_t)GPR_U32(ctx, 0));
label_71cd20:
    // 0x71cd20: 0xc1c597c  jal         func_7165F0
label_71cd24:
    if (ctx->pc == 0x71CD24u) {
        ctx->pc = 0x71CD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CD20u;
        // 0x71cd24: 0xa380cc3b  sb          $zero, -0x33C5($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954043), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CD28u;
        goto label_71cd28;
    }
    ctx->pc = 0x71CD20u;
    SET_GPR_U32(ctx, 31, 0x71CD28u);
    ctx->pc = 0x71CD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71CD20u;
    // 0x71cd24: 0xa380cc3b  sb          $zero, -0x33C5($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954043), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x71CD20u, 0x71CD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CD28u;
label_71cd28:
    // 0x71cd28: 0x8c450010  lw          $a1, 0x10($v0)
    ctx->pc = 0x71cd28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_71cd2c:
    // 0x71cd2c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x71cd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_71cd30:
    // 0x71cd30: 0x3463ffdf  ori         $v1, $v1, 0xFFDF
    ctx->pc = 0x71cd30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65503);
label_71cd34:
    // 0x71cd34: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x71cd34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_71cd38:
    // 0x71cd38: 0xa32824  and         $a1, $a1, $v1
    ctx->pc = 0x71cd38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
label_71cd3c:
    // 0x71cd3c: 0xc1d0260  jal         func_740980
label_71cd40:
    if (ctx->pc == 0x71CD40u) {
        ctx->pc = 0x71CD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CD3Cu;
        // 0x71cd40: 0xac450010  sw          $a1, 0x10($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CD44u;
        goto label_71cd44;
    }
    ctx->pc = 0x71CD3Cu;
    SET_GPR_U32(ctx, 31, 0x71CD44u);
    ctx->pc = 0x71CD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71CD3Cu;
    // 0x71cd40: 0xac450010  sw          $a1, 0x10($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x740980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x740980u, 0x71CD3Cu, 0x71CD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CD44u;
label_71cd44:
    // 0x71cd44: 0x9382cc2e  lbu         $v0, -0x33D2($gp)
    ctx->pc = 0x71cd44u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954030)));
label_71cd48:
    // 0x71cd48: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_71cd4c:
    if (ctx->pc == 0x71CD4Cu) {
        ctx->pc = 0x71CD50u;
        goto label_71cd50;
    }
    ctx->pc = 0x71CD48u;
    {
        const bool branch_taken_0x71cd48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x71cd48) {
            ctx->pc = 0x71CD84u;
            goto label_71cd84;
        }
    }
    ctx->pc = 0x71CD50u;
label_71cd50:
    // 0x71cd50: 0xc1cab5e  jal         func_72AD78
label_71cd54:
    if (ctx->pc == 0x71CD54u) {
        ctx->pc = 0x71CD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CD50u;
        // 0x71cd54: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CD58u;
        goto label_71cd58;
    }
    ctx->pc = 0x71CD50u;
    SET_GPR_U32(ctx, 31, 0x71CD58u);
    ctx->pc = 0x71CD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71CD50u;
    // 0x71cd54: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AD78u, 0x71CD50u, 0x71CD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CD58u;
label_71cd58:
    // 0x71cd58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71cd58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71cd5c:
    // 0x71cd5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71cd5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71cd60:
    // 0x71cd60: 0xc1e84ae  jal         func_7A12B8
label_71cd64:
    if (ctx->pc == 0x71CD64u) {
        ctx->pc = 0x71CD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CD60u;
        // 0x71cd64: 0x24060135  addiu       $a2, $zero, 0x135 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 309));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CD68u;
        goto label_71cd68;
    }
    ctx->pc = 0x71CD60u;
    SET_GPR_U32(ctx, 31, 0x71CD68u);
    ctx->pc = 0x71CD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71CD60u;
    // 0x71cd64: 0x24060135  addiu       $a2, $zero, 0x135 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 309));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71CD60u, 0x71CD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CD68u;
label_71cd68:
    // 0x71cd68: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71cd68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71cd6c:
    // 0x71cd6c: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71cd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71cd70:
    // 0x71cd70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71cd70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71cd74:
    // 0x71cd74: 0x8fa60050  lw          $a2, 0x50($sp)
    ctx->pc = 0x71cd74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_71cd78:
    // 0x71cd78: 0x60f809  jalr        $v1
label_71cd7c:
    if (ctx->pc == 0x71CD7Cu) {
        ctx->pc = 0x71CD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CD78u;
        // 0x71cd7c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CD80u;
        goto label_71cd80;
    }
    ctx->pc = 0x71CD78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x71CD80u);
        ctx->pc = 0x71CD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CD78u;
        // 0x71cd7c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71CD78u, 0x71CD80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71CD80u;
label_71cd80:
    // 0x71cd80: 0xa380cc2e  sb          $zero, -0x33D2($gp)
    ctx->pc = 0x71cd80u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954030), (uint8_t)GPR_U32(ctx, 0));
label_71cd84:
    // 0x71cd84: 0xc1c746c  jal         func_71D1B0
label_71cd88:
    if (ctx->pc == 0x71CD88u) {
        ctx->pc = 0x71CD8Cu;
        goto label_71cd8c;
    }
    ctx->pc = 0x71CD84u;
    SET_GPR_U32(ctx, 31, 0x71CD8Cu);
    ctx->pc = 0x71D1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D1B0u, 0x71CD84u, 0x71CD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CD8Cu;
label_71cd8c:
    // 0x71cd8c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x71cd8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_71cd90:
    // 0x71cd90: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_71cd94:
    if (ctx->pc == 0x71CD94u) {
        ctx->pc = 0x71CD98u;
        goto label_71cd98;
    }
    ctx->pc = 0x71CD90u;
    {
        const bool branch_taken_0x71cd90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x71cd90) {
            ctx->pc = 0x71CDFCu;
            goto label_71cdfc;
        }
    }
    ctx->pc = 0x71CD98u;
label_71cd98:
    // 0x71cd98: 0xc1a0d20  jal         func_683480
label_71cd9c:
    if (ctx->pc == 0x71CD9Cu) {
        ctx->pc = 0x71CDA0u;
        goto label_71cda0;
    }
    ctx->pc = 0x71CD98u;
    SET_GPR_U32(ctx, 31, 0x71CDA0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x71CD98u, 0x71CDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CDA0u;
label_71cda0:
    // 0x71cda0: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x71cda0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_71cda4:
    // 0x71cda4: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
label_71cda8:
    if (ctx->pc == 0x71CDA8u) {
        ctx->pc = 0x71CDACu;
        goto label_71cdac;
    }
    ctx->pc = 0x71CDA4u;
    {
        const bool branch_taken_0x71cda4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x71cda4) {
            ctx->pc = 0x71CDDCu;
            goto label_71cddc;
        }
    }
    ctx->pc = 0x71CDACu;
label_71cdac:
    // 0x71cdac: 0xc1a0d20  jal         func_683480
label_71cdb0:
    if (ctx->pc == 0x71CDB0u) {
        ctx->pc = 0x71CDB4u;
        goto label_71cdb4;
    }
    ctx->pc = 0x71CDACu;
    SET_GPR_U32(ctx, 31, 0x71CDB4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x71CDACu, 0x71CDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CDB4u;
label_71cdb4:
    // 0x71cdb4: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x71cdb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_71cdb8:
    // 0x71cdb8: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
label_71cdbc:
    if (ctx->pc == 0x71CDBCu) {
        ctx->pc = 0x71CDC0u;
        goto label_71cdc0;
    }
    ctx->pc = 0x71CDB8u;
    {
        const bool branch_taken_0x71cdb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x71cdb8) {
            ctx->pc = 0x71CDDCu;
            goto label_71cddc;
        }
    }
    ctx->pc = 0x71CDC0u;
label_71cdc0:
    // 0x71cdc0: 0xc175730  jal         func_5D5CC0
label_71cdc4:
    if (ctx->pc == 0x71CDC4u) {
        ctx->pc = 0x71CDC8u;
        goto label_71cdc8;
    }
    ctx->pc = 0x71CDC0u;
    SET_GPR_U32(ctx, 31, 0x71CDC8u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x71CDC0u, 0x71CDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CDC8u;
label_71cdc8:
    // 0x71cdc8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x71cdc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_71cdcc:
    // 0x71cdcc: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
label_71cdd0:
    if (ctx->pc == 0x71CDD0u) {
        ctx->pc = 0x71CDD4u;
        goto label_71cdd4;
    }
    ctx->pc = 0x71CDCCu;
    {
        const bool branch_taken_0x71cdcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x71cdcc) {
            ctx->pc = 0x71CDDCu;
            goto label_71cddc;
        }
    }
    ctx->pc = 0x71CDD4u;
label_71cdd4:
    // 0x71cdd4: 0xc1c68f0  jal         func_71A3C0
label_71cdd8:
    if (ctx->pc == 0x71CDD8u) {
        ctx->pc = 0x71CDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CDD4u;
        // 0x71cdd8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CDDCu;
        goto label_71cddc;
    }
    ctx->pc = 0x71CDD4u;
    SET_GPR_U32(ctx, 31, 0x71CDDCu);
    ctx->pc = 0x71CDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71CDD4u;
    // 0x71cdd8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71A3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71A3C0u, 0x71CDD4u, 0x71CDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CDDCu;
label_71cddc:
    // 0x71cddc: 0xc1c7466  jal         func_71D198
label_71cde0:
    if (ctx->pc == 0x71CDE0u) {
        ctx->pc = 0x71CDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CDDCu;
        // 0x71cde0: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CDE4u;
        goto label_71cde4;
    }
    ctx->pc = 0x71CDDCu;
    SET_GPR_U32(ctx, 31, 0x71CDE4u);
    ctx->pc = 0x71CDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71CDDCu;
    // 0x71cde0: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D198u, 0x71CDDCu, 0x71CDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CDE4u;
label_71cde4:
    // 0x71cde4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x71cde4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_71cde8:
    // 0x71cde8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x71cde8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_71cdec:
    // 0x71cdec: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x71cdecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_71cdf0:
    // 0x71cdf0: 0xac222c44  sw          $v0, 0x2C44($at)
    ctx->pc = 0x71cdf0u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11332), GPR_U32(ctx, 2));
label_71cdf4:
    // 0x71cdf4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x71cdf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_71cdf8:
    // 0x71cdf8: 0xac222c48  sw          $v0, 0x2C48($at)
    ctx->pc = 0x71cdf8u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11336), GPR_U32(ctx, 2));
label_71cdfc:
    // 0x71cdfc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x71cdfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_71ce00:
    // 0x71ce00: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x71ce00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_71ce04:
    // 0x71ce04: 0x8c632c44  lw          $v1, 0x2C44($v1)
    ctx->pc = 0x71ce04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 11332)));
label_71ce08:
    // 0x71ce08: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x71ce08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_71ce0c:
    // 0x71ce0c: 0x1062009e  beq         $v1, $v0, . + 4 + (0x9E << 2)
label_71ce10:
    if (ctx->pc == 0x71CE10u) {
        ctx->pc = 0x71CE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CE0Cu;
        // 0x71ce10: 0xa380cc2d  sb          $zero, -0x33D3($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954029), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CE14u;
        goto label_71ce14;
    }
    ctx->pc = 0x71CE0Cu;
    {
        const bool branch_taken_0x71ce0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x71CE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CE0Cu;
        // 0x71ce10: 0xa380cc2d  sb          $zero, -0x33D3($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954029), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ce0c) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71CE14u;
label_71ce14:
    // 0x71ce14: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x71ce14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_71ce18:
    // 0x71ce18: 0x8c422c48  lw          $v0, 0x2C48($v0)
    ctx->pc = 0x71ce18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11336)));
label_71ce1c:
    // 0x71ce1c: 0x1062009a  beq         $v1, $v0, . + 4 + (0x9A << 2)
label_71ce20:
    if (ctx->pc == 0x71CE20u) {
        ctx->pc = 0x71CE24u;
        goto label_71ce24;
    }
    ctx->pc = 0x71CE1Cu;
    {
        const bool branch_taken_0x71ce1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x71ce1c) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71CE24u;
label_71ce24:
    // 0x71ce24: 0xc175730  jal         func_5D5CC0
label_71ce28:
    if (ctx->pc == 0x71CE28u) {
        ctx->pc = 0x71CE2Cu;
        goto label_71ce2c;
    }
    ctx->pc = 0x71CE24u;
    SET_GPR_U32(ctx, 31, 0x71CE2Cu);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x71CE24u, 0x71CE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CE2Cu;
label_71ce2c:
    // 0x71ce2c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x71ce2cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71ce30:
    // 0x71ce30: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x71ce30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_71ce34:
    // 0x71ce34: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
label_71ce38:
    if (ctx->pc == 0x71CE38u) {
        ctx->pc = 0x71CE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CE34u;
        // 0x71ce38: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CE3Cu;
        goto label_71ce3c;
    }
    ctx->pc = 0x71CE34u;
    {
        const bool branch_taken_0x71ce34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x71CE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CE34u;
        // 0x71ce38: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ce34) {
            ctx->pc = 0x71CE58u;
            goto label_71ce58;
        }
    }
    ctx->pc = 0x71CE3Cu;
label_71ce3c:
    // 0x71ce3c: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
label_71ce40:
    if (ctx->pc == 0x71CE40u) {
        ctx->pc = 0x71CE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CE3Cu;
        // 0x71ce40: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CE44u;
        goto label_71ce44;
    }
    ctx->pc = 0x71CE3Cu;
    {
        const bool branch_taken_0x71ce3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71CE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CE3Cu;
        // 0x71ce40: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ce3c) {
            ctx->pc = 0x71CE98u;
            goto label_71ce98;
        }
    }
    ctx->pc = 0x71CE44u;
label_71ce44:
    // 0x71ce44: 0x28620006  slti        $v0, $v1, 0x6
    ctx->pc = 0x71ce44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
label_71ce48:
    // 0x71ce48: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_71ce4c:
    if (ctx->pc == 0x71CE4Cu) {
        ctx->pc = 0x71CE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CE48u;
        // 0x71ce4c: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CE50u;
        goto label_71ce50;
    }
    ctx->pc = 0x71CE48u;
    {
        const bool branch_taken_0x71ce48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71CE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CE48u;
        // 0x71ce4c: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ce48) {
            ctx->pc = 0x71CE90u;
            goto label_71ce90;
        }
    }
    ctx->pc = 0x71CE50u;
label_71ce50:
    // 0x71ce50: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
label_71ce54:
    if (ctx->pc == 0x71CE54u) {
        ctx->pc = 0x71CE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CE50u;
        // 0x71ce54: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CE58u;
        goto label_71ce58;
    }
    ctx->pc = 0x71CE50u;
    {
        const bool branch_taken_0x71ce50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71CE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CE50u;
        // 0x71ce54: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ce50) {
            ctx->pc = 0x71CE98u;
            goto label_71ce98;
        }
    }
    ctx->pc = 0x71CE58u;
label_71ce58:
    // 0x71ce58: 0xc17577a  jal         func_5D5DE8
label_71ce5c:
    if (ctx->pc == 0x71CE5Cu) {
        ctx->pc = 0x71CE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CE58u;
        // 0x71ce5c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CE60u;
        goto label_71ce60;
    }
    ctx->pc = 0x71CE58u;
    SET_GPR_U32(ctx, 31, 0x71CE60u);
    ctx->pc = 0x71CE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71CE58u;
    // 0x71ce5c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x71CE58u, 0x71CE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CE60u;
label_71ce60:
    // 0x71ce60: 0x2c42003c  sltiu       $v0, $v0, 0x3C
    ctx->pc = 0x71ce60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
label_71ce64:
    // 0x71ce64: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_71ce68:
    if (ctx->pc == 0x71CE68u) {
        ctx->pc = 0x71CE6Cu;
        goto label_71ce6c;
    }
    ctx->pc = 0x71CE64u;
    {
        const bool branch_taken_0x71ce64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x71ce64) {
            ctx->pc = 0x71CE7Cu;
            goto label_71ce7c;
        }
    }
    ctx->pc = 0x71CE6Cu;
label_71ce6c:
    // 0x71ce6c: 0xc175792  jal         func_5D5E48
label_71ce70:
    if (ctx->pc == 0x71CE70u) {
        ctx->pc = 0x71CE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CE6Cu;
        // 0x71ce70: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CE74u;
        goto label_71ce74;
    }
    ctx->pc = 0x71CE6Cu;
    SET_GPR_U32(ctx, 31, 0x71CE74u);
    ctx->pc = 0x71CE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71CE6Cu;
    // 0x71ce70: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E48u, 0x71CE6Cu, 0x71CE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CE74u;
label_71ce74:
    // 0x71ce74: 0x544000bb  bnel        $v0, $zero, . + 4 + (0xBB << 2)
label_71ce78:
    if (ctx->pc == 0x71CE78u) {
        ctx->pc = 0x71CE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CE74u;
        // 0x71ce78: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CE7Cu;
        goto label_71ce7c;
    }
    ctx->pc = 0x71CE74u;
    {
        const bool branch_taken_0x71ce74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71ce74) {
            ctx->pc = 0x71CE78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71CE74u;
            // 0x71ce78: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71D164u;
            goto label_71d164;
        }
    }
    ctx->pc = 0x71CE7Cu;
label_71ce7c:
    // 0x71ce7c: 0xc17577a  jal         func_5D5DE8
label_71ce80:
    if (ctx->pc == 0x71CE80u) {
        ctx->pc = 0x71CE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CE7Cu;
        // 0x71ce80: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CE84u;
        goto label_71ce84;
    }
    ctx->pc = 0x71CE7Cu;
    SET_GPR_U32(ctx, 31, 0x71CE84u);
    ctx->pc = 0x71CE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71CE7Cu;
    // 0x71ce80: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x71CE7Cu, 0x71CE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CE84u;
label_71ce84:
    // 0x71ce84: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x71ce84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_71ce88:
    // 0x71ce88: 0x544000b6  bnel        $v0, $zero, . + 4 + (0xB6 << 2)
label_71ce8c:
    if (ctx->pc == 0x71CE8Cu) {
        ctx->pc = 0x71CE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CE88u;
        // 0x71ce8c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CE90u;
        goto label_71ce90;
    }
    ctx->pc = 0x71CE88u;
    {
        const bool branch_taken_0x71ce88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71ce88) {
            ctx->pc = 0x71CE8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71CE88u;
            // 0x71ce8c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71D164u;
            goto label_71d164;
        }
    }
    ctx->pc = 0x71CE90u;
label_71ce90:
    // 0x71ce90: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x71ce90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_71ce94:
    // 0x71ce94: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x71ce94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959200)));
label_71ce98:
    // 0x71ce98: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_71ce9c:
    if (ctx->pc == 0x71CE9Cu) {
        ctx->pc = 0x71CE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CE98u;
        // 0x71ce9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CEA0u;
        goto label_71cea0;
    }
    ctx->pc = 0x71CE98u;
    {
        const bool branch_taken_0x71ce98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71CE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CE98u;
        // 0x71ce9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ce98) {
            ctx->pc = 0x71CEB0u;
            goto label_71ceb0;
        }
    }
    ctx->pc = 0x71CEA0u;
label_71cea0:
    // 0x71cea0: 0xc1037c6  jal         func_40DF18
label_71cea4:
    if (ctx->pc == 0x71CEA4u) {
        ctx->pc = 0x71CEA8u;
        goto label_71cea8;
    }
    ctx->pc = 0x71CEA0u;
    SET_GPR_U32(ctx, 31, 0x71CEA8u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x71CEA0u, 0x71CEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CEA8u;
label_71cea8:
    // 0x71cea8: 0x10000002  b           . + 4 + (0x2 << 2)
label_71ceac:
    if (ctx->pc == 0x71CEACu) {
        ctx->pc = 0x71CEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CEA8u;
        // 0x71ceac: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CEB0u;
        goto label_71ceb0;
    }
    ctx->pc = 0x71CEA8u;
    {
        const bool branch_taken_0x71cea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71CEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CEA8u;
        // 0x71ceac: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71cea8) {
            ctx->pc = 0x71CEB4u;
            goto label_71ceb4;
        }
    }
    ctx->pc = 0x71CEB0u;
label_71ceb0:
    // 0x71ceb0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x71ceb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_71ceb4:
    // 0x71ceb4: 0x544000ab  bnel        $v0, $zero, . + 4 + (0xAB << 2)
label_71ceb8:
    if (ctx->pc == 0x71CEB8u) {
        ctx->pc = 0x71CEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CEB4u;
        // 0x71ceb8: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CEBCu;
        goto label_71cebc;
    }
    ctx->pc = 0x71CEB4u;
    {
        const bool branch_taken_0x71ceb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71ceb4) {
            ctx->pc = 0x71CEB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71CEB4u;
            // 0x71ceb8: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71D164u;
            goto label_71d164;
        }
    }
    ctx->pc = 0x71CEBCu;
label_71cebc:
    // 0x71cebc: 0x26027ca0  addiu       $v0, $s0, 0x7CA0
    ctx->pc = 0x71cebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 31904));
label_71cec0:
    // 0x71cec0: 0x9043008d  lbu         $v1, 0x8D($v0)
    ctx->pc = 0x71cec0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 141)));
label_71cec4:
    // 0x71cec4: 0x546000a7  bnel        $v1, $zero, . + 4 + (0xA7 << 2)
label_71cec8:
    if (ctx->pc == 0x71CEC8u) {
        ctx->pc = 0x71CEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CEC4u;
        // 0x71cec8: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CECCu;
        goto label_71cecc;
    }
    ctx->pc = 0x71CEC4u;
    {
        const bool branch_taken_0x71cec4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x71cec4) {
            ctx->pc = 0x71CEC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71CEC4u;
            // 0x71cec8: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71D164u;
            goto label_71d164;
        }
    }
    ctx->pc = 0x71CECCu;
label_71cecc:
    // 0x71cecc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x71ceccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_71ced0:
    // 0x71ced0: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x71ced0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959240)));
label_71ced4:
    // 0x71ced4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_71ced8:
    if (ctx->pc == 0x71CED8u) {
        ctx->pc = 0x71CED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CED4u;
        // 0x71ced8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CEDCu;
        goto label_71cedc;
    }
    ctx->pc = 0x71CED4u;
    {
        const bool branch_taken_0x71ced4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71CED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CED4u;
        // 0x71ced8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ced4) {
            ctx->pc = 0x71CEECu;
            goto label_71ceec;
        }
    }
    ctx->pc = 0x71CEDCu;
label_71cedc:
    // 0x71cedc: 0xc1040b4  jal         func_4102D0
label_71cee0:
    if (ctx->pc == 0x71CEE0u) {
        ctx->pc = 0x71CEE4u;
        goto label_71cee4;
    }
    ctx->pc = 0x71CEDCu;
    SET_GPR_U32(ctx, 31, 0x71CEE4u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x71CEDCu, 0x71CEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CEE4u;
label_71cee4:
    // 0x71cee4: 0x10000002  b           . + 4 + (0x2 << 2)
label_71cee8:
    if (ctx->pc == 0x71CEE8u) {
        ctx->pc = 0x71CEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CEE4u;
        // 0x71cee8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CEECu;
        goto label_71ceec;
    }
    ctx->pc = 0x71CEE4u;
    {
        const bool branch_taken_0x71cee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71CEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CEE4u;
        // 0x71cee8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71cee4) {
            ctx->pc = 0x71CEF0u;
            goto label_71cef0;
        }
    }
    ctx->pc = 0x71CEECu;
label_71ceec:
    // 0x71ceec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x71ceecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_71cef0:
    // 0x71cef0: 0x1440009c  bnez        $v0, . + 4 + (0x9C << 2)
label_71cef4:
    if (ctx->pc == 0x71CEF4u) {
        ctx->pc = 0x71CEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CEF0u;
        // 0x71cef4: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CEF8u;
        goto label_71cef8;
    }
    ctx->pc = 0x71CEF0u;
    {
        const bool branch_taken_0x71cef0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71CEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CEF0u;
        // 0x71cef4: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71cef0) {
            ctx->pc = 0x71D164u;
            goto label_71d164;
        }
    }
    ctx->pc = 0x71CEF8u;
label_71cef8:
    // 0x71cef8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x71cef8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_71cefc:
    // 0x71cefc: 0x8c42e130  lw          $v0, -0x1ED0($v0)
    ctx->pc = 0x71cefcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959408)));
label_71cf00:
    // 0x71cf00: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_71cf04:
    if (ctx->pc == 0x71CF04u) {
        ctx->pc = 0x71CF08u;
        goto label_71cf08;
    }
    ctx->pc = 0x71CF00u;
    {
        const bool branch_taken_0x71cf00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x71cf00) {
            ctx->pc = 0x71CF1Cu;
            goto label_71cf1c;
        }
    }
    ctx->pc = 0x71CF08u;
label_71cf08:
    // 0x71cf08: 0xc105100  jal         func_414400
label_71cf0c:
    if (ctx->pc == 0x71CF0Cu) {
        ctx->pc = 0x71CF10u;
        goto label_71cf10;
    }
    ctx->pc = 0x71CF08u;
    SET_GPR_U32(ctx, 31, 0x71CF10u);
    ctx->pc = 0x414400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414400u, 0x71CF08u, 0x71CF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CF10u;
label_71cf10:
    // 0x71cf10: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x71cf10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_71cf14:
    // 0x71cf14: 0x10430093  beq         $v0, $v1, . + 4 + (0x93 << 2)
label_71cf18:
    if (ctx->pc == 0x71CF18u) {
        ctx->pc = 0x71CF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CF14u;
        // 0x71cf18: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CF1Cu;
        goto label_71cf1c;
    }
    ctx->pc = 0x71CF14u;
    {
        const bool branch_taken_0x71cf14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x71CF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CF14u;
        // 0x71cf18: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71cf14) {
            ctx->pc = 0x71D164u;
            goto label_71d164;
        }
    }
    ctx->pc = 0x71CF1Cu;
label_71cf1c:
    // 0x71cf1c: 0xc178176  jal         func_5E05D8
label_71cf20:
    if (ctx->pc == 0x71CF20u) {
        ctx->pc = 0x71CF24u;
        goto label_71cf24;
    }
    ctx->pc = 0x71CF1Cu;
    SET_GPR_U32(ctx, 31, 0x71CF24u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x71CF1Cu, 0x71CF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CF24u;
label_71cf24:
    // 0x71cf24: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x71cf24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_71cf28:
    // 0x71cf28: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
label_71cf2c:
    if (ctx->pc == 0x71CF2Cu) {
        ctx->pc = 0x71CF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CF28u;
        // 0x71cf2c: 0x8f9054d4  lw          $s0, 0x54D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21716)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CF30u;
        goto label_71cf30;
    }
    ctx->pc = 0x71CF28u;
    {
        const bool branch_taken_0x71cf28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x71CF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CF28u;
        // 0x71cf2c: 0x8f9054d4  lw          $s0, 0x54D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71cf28) {
            ctx->pc = 0x71CF68u;
            goto label_71cf68;
        }
    }
    ctx->pc = 0x71CF30u;
label_71cf30:
    // 0x71cf30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71cf30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71cf34:
    // 0x71cf34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71cf34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71cf38:
    // 0x71cf38: 0xc1e84ae  jal         func_7A12B8
label_71cf3c:
    if (ctx->pc == 0x71CF3Cu) {
        ctx->pc = 0x71CF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CF38u;
        // 0x71cf3c: 0x2406007b  addiu       $a2, $zero, 0x7B (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CF40u;
        goto label_71cf40;
    }
    ctx->pc = 0x71CF38u;
    SET_GPR_U32(ctx, 31, 0x71CF40u);
    ctx->pc = 0x71CF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71CF38u;
    // 0x71cf3c: 0x2406007b  addiu       $a2, $zero, 0x7B (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71CF38u, 0x71CF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CF40u;
label_71cf40:
    // 0x71cf40: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x71cf40u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_71cf44:
    // 0x71cf44: 0x8ce7c570  lw          $a3, -0x3A90($a3)
    ctx->pc = 0x71cf44u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4294952304)));
label_71cf48:
    // 0x71cf48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71cf48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71cf4c:
    // 0x71cf4c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x71cf4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_71cf50:
    // 0x71cf50: 0xe0f809  jalr        $a3
label_71cf54:
    if (ctx->pc == 0x71CF54u) {
        ctx->pc = 0x71CF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CF50u;
        // 0x71cf54: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CF58u;
        goto label_71cf58;
    }
    ctx->pc = 0x71CF50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x71CF58u);
        ctx->pc = 0x71CF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CF50u;
        // 0x71cf54: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71CF50u, 0x71CF58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71CF58u;
label_71cf58:
    // 0x71cf58: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x71cf58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_71cf5c:
    // 0x71cf5c: 0x8c632c44  lw          $v1, 0x2C44($v1)
    ctx->pc = 0x71cf5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 11332)));
label_71cf60:
    // 0x71cf60: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x71cf60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_71cf64:
    // 0x71cf64: 0xac232c48  sw          $v1, 0x2C48($at)
    ctx->pc = 0x71cf64u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11336), GPR_U32(ctx, 3));
label_71cf68:
    // 0x71cf68: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x71cf68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_71cf6c:
    // 0x71cf6c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x71cf6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_71cf70:
    // 0x71cf70: 0x10000045  b           . + 4 + (0x45 << 2)
label_71cf74:
    if (ctx->pc == 0x71CF74u) {
        ctx->pc = 0x71CF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CF70u;
        // 0x71cf74: 0xaf8254d4  sw          $v0, 0x54D4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21716), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CF78u;
        goto label_71cf78;
    }
    ctx->pc = 0x71CF70u;
    {
        const bool branch_taken_0x71cf70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71CF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CF70u;
        // 0x71cf74: 0xaf8254d4  sw          $v0, 0x54D4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21716), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71cf70) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71CF78u;
label_71cf78:
    // 0x71cf78: 0xc1a8df0  jal         func_6A37C0
label_71cf7c:
    if (ctx->pc == 0x71CF7Cu) {
        ctx->pc = 0x71CF80u;
        goto label_71cf80;
    }
    ctx->pc = 0x71CF78u;
    SET_GPR_U32(ctx, 31, 0x71CF80u);
    ctx->pc = 0x6A37C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A37C0u, 0x71CF78u, 0x71CF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CF80u;
label_71cf80:
    // 0x71cf80: 0x14400041  bnez        $v0, . + 4 + (0x41 << 2)
label_71cf84:
    if (ctx->pc == 0x71CF84u) {
        ctx->pc = 0x71CF88u;
        goto label_71cf88;
    }
    ctx->pc = 0x71CF80u;
    {
        const bool branch_taken_0x71cf80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71cf80) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71CF88u;
label_71cf88:
    // 0x71cf88: 0xc1c6876  jal         func_71A1D8
label_71cf8c:
    if (ctx->pc == 0x71CF8Cu) {
        ctx->pc = 0x71CF90u;
        goto label_71cf90;
    }
    ctx->pc = 0x71CF88u;
    SET_GPR_U32(ctx, 31, 0x71CF90u);
    ctx->pc = 0x71A1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71A1D8u, 0x71CF88u, 0x71CF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CF90u;
label_71cf90:
    // 0x71cf90: 0x1000003d  b           . + 4 + (0x3D << 2)
label_71cf94:
    if (ctx->pc == 0x71CF94u) {
        ctx->pc = 0x71CF98u;
        goto label_71cf98;
    }
    ctx->pc = 0x71CF90u;
    {
        const bool branch_taken_0x71cf90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71cf90) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71CF98u;
label_71cf98:
    // 0x71cf98: 0xc1c68f0  jal         func_71A3C0
label_71cf9c:
    if (ctx->pc == 0x71CF9Cu) {
        ctx->pc = 0x71CF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CF98u;
        // 0x71cf9c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CFA0u;
        goto label_71cfa0;
    }
    ctx->pc = 0x71CF98u;
    SET_GPR_U32(ctx, 31, 0x71CFA0u);
    ctx->pc = 0x71CF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71CF98u;
    // 0x71cf9c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71A3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71A3C0u, 0x71CF98u, 0x71CFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CFA0u;
label_71cfa0:
    // 0x71cfa0: 0x10000039  b           . + 4 + (0x39 << 2)
label_71cfa4:
    if (ctx->pc == 0x71CFA4u) {
        ctx->pc = 0x71CFA8u;
        goto label_71cfa8;
    }
    ctx->pc = 0x71CFA0u;
    {
        const bool branch_taken_0x71cfa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71cfa0) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71CFA8u;
label_71cfa8:
    // 0x71cfa8: 0xc1cee0e  jal         func_73B838
label_71cfac:
    if (ctx->pc == 0x71CFACu) {
        ctx->pc = 0x71CFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CFA8u;
        // 0x71cfac: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71CFB0u;
        goto label_71cfb0;
    }
    ctx->pc = 0x71CFA8u;
    SET_GPR_U32(ctx, 31, 0x71CFB0u);
    ctx->pc = 0x71CFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71CFA8u;
    // 0x71cfac: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73B838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73B838u, 0x71CFA8u, 0x71CFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CFB0u;
label_71cfb0:
    // 0x71cfb0: 0x10000035  b           . + 4 + (0x35 << 2)
label_71cfb4:
    if (ctx->pc == 0x71CFB4u) {
        ctx->pc = 0x71CFB8u;
        goto label_71cfb8;
    }
    ctx->pc = 0x71CFB0u;
    {
        const bool branch_taken_0x71cfb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71cfb0) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71CFB8u;
label_71cfb8:
    // 0x71cfb8: 0xc175730  jal         func_5D5CC0
label_71cfbc:
    if (ctx->pc == 0x71CFBCu) {
        ctx->pc = 0x71CFC0u;
        goto label_71cfc0;
    }
    ctx->pc = 0x71CFB8u;
    SET_GPR_U32(ctx, 31, 0x71CFC0u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x71CFB8u, 0x71CFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CFC0u;
label_71cfc0:
    // 0x71cfc0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x71cfc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_71cfc4:
    // 0x71cfc4: 0x14430011  bne         $v0, $v1, . + 4 + (0x11 << 2)
label_71cfc8:
    if (ctx->pc == 0x71CFC8u) {
        ctx->pc = 0x71CFCCu;
        goto label_71cfcc;
    }
    ctx->pc = 0x71CFC4u;
    {
        const bool branch_taken_0x71cfc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x71cfc4) {
            ctx->pc = 0x71D00Cu;
            goto label_71d00c;
        }
    }
    ctx->pc = 0x71CFCCu;
label_71cfcc:
    // 0x71cfcc: 0xc1c746c  jal         func_71D1B0
label_71cfd0:
    if (ctx->pc == 0x71CFD0u) {
        ctx->pc = 0x71CFD4u;
        goto label_71cfd4;
    }
    ctx->pc = 0x71CFCCu;
    SET_GPR_U32(ctx, 31, 0x71CFD4u);
    ctx->pc = 0x71D1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D1B0u, 0x71CFCCu, 0x71CFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CFD4u;
label_71cfd4:
    // 0x71cfd4: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x71cfd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
label_71cfd8:
    // 0x71cfd8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x71cfd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_71cfdc:
    // 0x71cfdc: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_71cfe0:
    if (ctx->pc == 0x71CFE0u) {
        ctx->pc = 0x71CFE4u;
        goto label_71cfe4;
    }
    ctx->pc = 0x71CFDCu;
    {
        const bool branch_taken_0x71cfdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71cfdc) {
            ctx->pc = 0x71D00Cu;
            goto label_71d00c;
        }
    }
    ctx->pc = 0x71CFE4u;
label_71cfe4:
    // 0x71cfe4: 0xc187750  jal         func_61DD40
label_71cfe8:
    if (ctx->pc == 0x71CFE8u) {
        ctx->pc = 0x71CFECu;
        goto label_71cfec;
    }
    ctx->pc = 0x71CFE4u;
    SET_GPR_U32(ctx, 31, 0x71CFECu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x71CFE4u, 0x71CFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CFECu;
label_71cfec:
    // 0x71cfec: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_71cff0:
    if (ctx->pc == 0x71CFF0u) {
        ctx->pc = 0x71CFF4u;
        goto label_71cff4;
    }
    ctx->pc = 0x71CFECu;
    {
        const bool branch_taken_0x71cfec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71cfec) {
            ctx->pc = 0x71D004u;
            goto label_71d004;
        }
    }
    ctx->pc = 0x71CFF4u;
label_71cff4:
    // 0x71cff4: 0xc1c6aca  jal         func_71AB28
label_71cff8:
    if (ctx->pc == 0x71CFF8u) {
        ctx->pc = 0x71CFFCu;
        goto label_71cffc;
    }
    ctx->pc = 0x71CFF4u;
    SET_GPR_U32(ctx, 31, 0x71CFFCu);
    ctx->pc = 0x71AB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71AB28u, 0x71CFF4u, 0x71CFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71CFFCu;
label_71cffc:
    // 0x71cffc: 0x10000059  b           . + 4 + (0x59 << 2)
label_71d000:
    if (ctx->pc == 0x71D000u) {
        ctx->pc = 0x71D000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CFFCu;
        // 0x71d000: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71D004u;
        goto label_71d004;
    }
    ctx->pc = 0x71CFFCu;
    {
        const bool branch_taken_0x71cffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71D000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71CFFCu;
        // 0x71d000: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71cffc) {
            ctx->pc = 0x71D164u;
            goto label_71d164;
        }
    }
    ctx->pc = 0x71D004u;
label_71d004:
    // 0x71d004: 0xc1c7462  jal         func_71D188
label_71d008:
    if (ctx->pc == 0x71D008u) {
        ctx->pc = 0x71D008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D004u;
        // 0x71d008: 0x3c040001  lui         $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71D00Cu;
        goto label_71d00c;
    }
    ctx->pc = 0x71D004u;
    SET_GPR_U32(ctx, 31, 0x71D00Cu);
    ctx->pc = 0x71D008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71D004u;
    // 0x71d008: 0x3c040001  lui         $a0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71D188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D188u, 0x71D004u, 0x71D00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D00Cu;
label_71d00c:
    // 0x71d00c: 0xc178176  jal         func_5E05D8
label_71d010:
    if (ctx->pc == 0x71D010u) {
        ctx->pc = 0x71D014u;
        goto label_71d014;
    }
    ctx->pc = 0x71D00Cu;
    SET_GPR_U32(ctx, 31, 0x71D014u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x71D00Cu, 0x71D014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D014u;
label_71d014:
    // 0x71d014: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x71d014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_71d018:
    // 0x71d018: 0x1043001b  beq         $v0, $v1, . + 4 + (0x1B << 2)
label_71d01c:
    if (ctx->pc == 0x71D01Cu) {
        ctx->pc = 0x71D020u;
        goto label_71d020;
    }
    ctx->pc = 0x71D018u;
    {
        const bool branch_taken_0x71d018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x71d018) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71D020u;
label_71d020:
    // 0x71d020: 0xc175730  jal         func_5D5CC0
label_71d024:
    if (ctx->pc == 0x71D024u) {
        ctx->pc = 0x71D028u;
        goto label_71d028;
    }
    ctx->pc = 0x71D020u;
    SET_GPR_U32(ctx, 31, 0x71D028u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x71D020u, 0x71D028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D028u;
label_71d028:
    // 0x71d028: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x71d028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71d02c:
    // 0x71d02c: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
label_71d030:
    if (ctx->pc == 0x71D030u) {
        ctx->pc = 0x71D034u;
        goto label_71d034;
    }
    ctx->pc = 0x71D02Cu;
    {
        const bool branch_taken_0x71d02c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x71d02c) {
            ctx->pc = 0x71D054u;
            goto label_71d054;
        }
    }
    ctx->pc = 0x71D034u;
label_71d034:
    // 0x71d034: 0xc1c784a  jal         func_71E128
label_71d038:
    if (ctx->pc == 0x71D038u) {
        ctx->pc = 0x71D038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D034u;
        // 0x71d038: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71D03Cu;
        goto label_71d03c;
    }
    ctx->pc = 0x71D034u;
    SET_GPR_U32(ctx, 31, 0x71D03Cu);
    ctx->pc = 0x71D038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71D034u;
    // 0x71d038: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71E128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71E128u, 0x71D034u, 0x71D03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D03Cu;
label_71d03c:
    // 0x71d03c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_71d040:
    if (ctx->pc == 0x71D040u) {
        ctx->pc = 0x71D044u;
        goto label_71d044;
    }
    ctx->pc = 0x71D03Cu;
    {
        const bool branch_taken_0x71d03c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71d03c) {
            ctx->pc = 0x71D054u;
            goto label_71d054;
        }
    }
    ctx->pc = 0x71D044u;
label_71d044:
    // 0x71d044: 0xc1c7878  jal         func_71E1E0
label_71d048:
    if (ctx->pc == 0x71D048u) {
        ctx->pc = 0x71D04Cu;
        goto label_71d04c;
    }
    ctx->pc = 0x71D044u;
    SET_GPR_U32(ctx, 31, 0x71D04Cu);
    ctx->pc = 0x71E1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71E1E0u, 0x71D044u, 0x71D04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D04Cu;
label_71d04c:
    // 0x71d04c: 0x10000045  b           . + 4 + (0x45 << 2)
label_71d050:
    if (ctx->pc == 0x71D050u) {
        ctx->pc = 0x71D050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D04Cu;
        // 0x71d050: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71D054u;
        goto label_71d054;
    }
    ctx->pc = 0x71D04Cu;
    {
        const bool branch_taken_0x71d04c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71D050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D04Cu;
        // 0x71d050: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d04c) {
            ctx->pc = 0x71D164u;
            goto label_71d164;
        }
    }
    ctx->pc = 0x71D054u;
label_71d054:
    // 0x71d054: 0xc175730  jal         func_5D5CC0
label_71d058:
    if (ctx->pc == 0x71D058u) {
        ctx->pc = 0x71D05Cu;
        goto label_71d05c;
    }
    ctx->pc = 0x71D054u;
    SET_GPR_U32(ctx, 31, 0x71D05Cu);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x71D054u, 0x71D05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D05Cu;
label_71d05c:
    // 0x71d05c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x71d05cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_71d060:
    // 0x71d060: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
label_71d064:
    if (ctx->pc == 0x71D064u) {
        ctx->pc = 0x71D068u;
        goto label_71d068;
    }
    ctx->pc = 0x71D060u;
    {
        const bool branch_taken_0x71d060 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x71d060) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71D068u;
label_71d068:
    // 0x71d068: 0xc1c784a  jal         func_71E128
label_71d06c:
    if (ctx->pc == 0x71D06Cu) {
        ctx->pc = 0x71D06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D068u;
        // 0x71d06c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71D070u;
        goto label_71d070;
    }
    ctx->pc = 0x71D068u;
    SET_GPR_U32(ctx, 31, 0x71D070u);
    ctx->pc = 0x71D06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71D068u;
    // 0x71d06c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71E128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71E128u, 0x71D068u, 0x71D070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D070u;
label_71d070:
    // 0x71d070: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_71d074:
    if (ctx->pc == 0x71D074u) {
        ctx->pc = 0x71D078u;
        goto label_71d078;
    }
    ctx->pc = 0x71D070u;
    {
        const bool branch_taken_0x71d070 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71d070) {
            ctx->pc = 0x71D088u;
            goto label_71d088;
        }
    }
    ctx->pc = 0x71D078u;
label_71d078:
    // 0x71d078: 0xc1c7970  jal         func_71E5C0
label_71d07c:
    if (ctx->pc == 0x71D07Cu) {
        ctx->pc = 0x71D080u;
        goto label_71d080;
    }
    ctx->pc = 0x71D078u;
    SET_GPR_U32(ctx, 31, 0x71D080u);
    ctx->pc = 0x71E5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71E5C0u, 0x71D078u, 0x71D080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D080u;
label_71d080:
    // 0x71d080: 0x10000038  b           . + 4 + (0x38 << 2)
label_71d084:
    if (ctx->pc == 0x71D084u) {
        ctx->pc = 0x71D084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D080u;
        // 0x71d084: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71D088u;
        goto label_71d088;
    }
    ctx->pc = 0x71D080u;
    {
        const bool branch_taken_0x71d080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71D084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D080u;
        // 0x71d084: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d080) {
            ctx->pc = 0x71D164u;
            goto label_71d164;
        }
    }
    ctx->pc = 0x71D088u;
label_71d088:
    // 0x71d088: 0xc1ca3b4  jal         func_728ED0
label_71d08c:
    if (ctx->pc == 0x71D08Cu) {
        ctx->pc = 0x71D08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D088u;
        // 0x71d08c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71D090u;
        goto label_71d090;
    }
    ctx->pc = 0x71D088u;
    SET_GPR_U32(ctx, 31, 0x71D090u);
    ctx->pc = 0x71D08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71D088u;
    // 0x71d08c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x728ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x728ED0u, 0x71D088u, 0x71D090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D090u;
label_71d090:
    // 0x71d090: 0x10000034  b           . + 4 + (0x34 << 2)
label_71d094:
    if (ctx->pc == 0x71D094u) {
        ctx->pc = 0x71D094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D090u;
        // 0x71d094: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71D098u;
        goto label_71d098;
    }
    ctx->pc = 0x71D090u;
    {
        const bool branch_taken_0x71d090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71D094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D090u;
        // 0x71d094: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d090) {
            ctx->pc = 0x71D164u;
            goto label_71d164;
        }
    }
    ctx->pc = 0x71D098u;
label_71d098:
    // 0x71d098: 0x96830020  lhu         $v1, 0x20($s4)
    ctx->pc = 0x71d098u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 32)));
label_71d09c:
    // 0x71d09c: 0x24020046  addiu       $v0, $zero, 0x46
    ctx->pc = 0x71d09cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
label_71d0a0:
    // 0x71d0a0: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
label_71d0a4:
    if (ctx->pc == 0x71D0A4u) {
        ctx->pc = 0x71D0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D0A0u;
        // 0x71d0a4: 0x28620047  slti        $v0, $v1, 0x47 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)71) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71D0A8u;
        goto label_71d0a8;
    }
    ctx->pc = 0x71D0A0u;
    {
        const bool branch_taken_0x71d0a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x71D0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D0A0u;
        // 0x71d0a4: 0x28620047  slti        $v0, $v1, 0x47 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)71) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d0a0) {
            ctx->pc = 0x71D100u;
            goto label_71d100;
        }
    }
    ctx->pc = 0x71D0A8u;
label_71d0a8:
    // 0x71d0a8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_71d0ac:
    if (ctx->pc == 0x71D0ACu) {
        ctx->pc = 0x71D0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D0A8u;
        // 0x71d0ac: 0x24020045  addiu       $v0, $zero, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71D0B0u;
        goto label_71d0b0;
    }
    ctx->pc = 0x71D0A8u;
    {
        const bool branch_taken_0x71d0a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71D0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D0A8u;
        // 0x71d0ac: 0x24020045  addiu       $v0, $zero, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d0a8) {
            ctx->pc = 0x71D0C0u;
            goto label_71d0c0;
        }
    }
    ctx->pc = 0x71D0B0u;
label_71d0b0:
    // 0x71d0b0: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
label_71d0b4:
    if (ctx->pc == 0x71D0B4u) {
        ctx->pc = 0x71D0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D0B0u;
        // 0x71d0b4: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71D0B8u;
        goto label_71d0b8;
    }
    ctx->pc = 0x71D0B0u;
    {
        const bool branch_taken_0x71d0b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x71D0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D0B0u;
        // 0x71d0b4: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d0b0) {
            ctx->pc = 0x71D0D4u;
            goto label_71d0d4;
        }
    }
    ctx->pc = 0x71D0B8u;
label_71d0b8:
    // 0x71d0b8: 0x1000002b  b           . + 4 + (0x2B << 2)
label_71d0bc:
    if (ctx->pc == 0x71D0BCu) {
        ctx->pc = 0x71D0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D0B8u;
        // 0x71d0bc: 0x7bb100a0  lq          $s1, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71D0C0u;
        goto label_71d0c0;
    }
    ctx->pc = 0x71D0B8u;
    {
        const bool branch_taken_0x71d0b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71D0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D0B8u;
        // 0x71d0bc: 0x7bb100a0  lq          $s1, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d0b8) {
            ctx->pc = 0x71D168u;
            goto label_71d168;
        }
    }
    ctx->pc = 0x71D0C0u;
label_71d0c0:
    // 0x71d0c0: 0x24020047  addiu       $v0, $zero, 0x47
    ctx->pc = 0x71d0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
label_71d0c4:
    // 0x71d0c4: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
label_71d0c8:
    if (ctx->pc == 0x71D0C8u) {
        ctx->pc = 0x71D0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D0C4u;
        // 0x71d0c8: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71D0CCu;
        goto label_71d0cc;
    }
    ctx->pc = 0x71D0C4u;
    {
        const bool branch_taken_0x71d0c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x71D0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D0C4u;
        // 0x71d0c8: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d0c4) {
            ctx->pc = 0x71D134u;
            goto label_71d134;
        }
    }
    ctx->pc = 0x71D0CCu;
label_71d0cc:
    // 0x71d0cc: 0x10000026  b           . + 4 + (0x26 << 2)
label_71d0d0:
    if (ctx->pc == 0x71D0D0u) {
        ctx->pc = 0x71D0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D0CCu;
        // 0x71d0d0: 0x7bb100a0  lq          $s1, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71D0D4u;
        goto label_71d0d4;
    }
    ctx->pc = 0x71D0CCu;
    {
        const bool branch_taken_0x71d0cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71D0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D0CCu;
        // 0x71d0d0: 0x7bb100a0  lq          $s1, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d0cc) {
            ctx->pc = 0x71D168u;
            goto label_71d168;
        }
    }
    ctx->pc = 0x71D0D4u;
label_71d0d4:
    // 0x71d0d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71d0d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71d0d8:
    // 0x71d0d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71d0d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71d0dc:
    // 0x71d0dc: 0xc1e84ae  jal         func_7A12B8
label_71d0e0:
    if (ctx->pc == 0x71D0E0u) {
        ctx->pc = 0x71D0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D0DCu;
        // 0x71d0e0: 0x2406016c  addiu       $a2, $zero, 0x16C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 364));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71D0E4u;
        goto label_71d0e4;
    }
    ctx->pc = 0x71D0DCu;
    SET_GPR_U32(ctx, 31, 0x71D0E4u);
    ctx->pc = 0x71D0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71D0DCu;
    // 0x71d0e0: 0x2406016c  addiu       $a2, $zero, 0x16C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 364));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71D0DCu, 0x71D0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D0E4u;
label_71d0e4:
    // 0x71d0e4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71d0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71d0e8:
    // 0x71d0e8: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71d0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71d0ec:
    // 0x71d0ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71d0ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71d0f0:
    // 0x71d0f0: 0x60f809  jalr        $v1
label_71d0f4:
    if (ctx->pc == 0x71D0F4u) {
        ctx->pc = 0x71D0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D0F0u;
        // 0x71d0f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71D0F8u;
        goto label_71d0f8;
    }
    ctx->pc = 0x71D0F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x71D0F8u);
        ctx->pc = 0x71D0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D0F0u;
        // 0x71d0f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71D0F0u, 0x71D0F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71D0F8u;
label_71d0f8:
    // 0x71d0f8: 0x1000001a  b           . + 4 + (0x1A << 2)
label_71d0fc:
    if (ctx->pc == 0x71D0FCu) {
        ctx->pc = 0x71D0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D0F8u;
        // 0x71d0fc: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71D100u;
        goto label_71d100;
    }
    ctx->pc = 0x71D0F8u;
    {
        const bool branch_taken_0x71d0f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71D0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D0F8u;
        // 0x71d0fc: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d0f8) {
            ctx->pc = 0x71D164u;
            goto label_71d164;
        }
    }
    ctx->pc = 0x71D100u;
label_71d100:
    // 0x71d100: 0x8e900010  lw          $s0, 0x10($s4)
    ctx->pc = 0x71d100u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_71d104:
    // 0x71d104: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71d104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71d108:
    // 0x71d108: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71d108u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71d10c:
    // 0x71d10c: 0xc1e84ae  jal         func_7A12B8
label_71d110:
    if (ctx->pc == 0x71D110u) {
        ctx->pc = 0x71D110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D10Cu;
        // 0x71d110: 0x2406016a  addiu       $a2, $zero, 0x16A (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 362));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71D114u;
        goto label_71d114;
    }
    ctx->pc = 0x71D10Cu;
    SET_GPR_U32(ctx, 31, 0x71D114u);
    ctx->pc = 0x71D110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71D10Cu;
    // 0x71d110: 0x2406016a  addiu       $a2, $zero, 0x16A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 362));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71D10Cu, 0x71D114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D114u;
label_71d114:
    // 0x71d114: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71d114u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71d118:
    // 0x71d118: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71d118u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71d11c:
    // 0x71d11c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71d11cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71d120:
    // 0x71d120: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x71d120u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_71d124:
    // 0x71d124: 0x60f809  jalr        $v1
label_71d128:
    if (ctx->pc == 0x71D128u) {
        ctx->pc = 0x71D128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D124u;
        // 0x71d128: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71D12Cu;
        goto label_71d12c;
    }
    ctx->pc = 0x71D124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x71D12Cu);
        ctx->pc = 0x71D128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D124u;
        // 0x71d128: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71D124u, 0x71D12Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71D12Cu;
label_71d12c:
    // 0x71d12c: 0x1000000d  b           . + 4 + (0xD << 2)
label_71d130:
    if (ctx->pc == 0x71D130u) {
        ctx->pc = 0x71D130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D12Cu;
        // 0x71d130: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71D134u;
        goto label_71d134;
    }
    ctx->pc = 0x71D12Cu;
    {
        const bool branch_taken_0x71d12c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71D130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D12Cu;
        // 0x71d130: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d12c) {
            ctx->pc = 0x71D164u;
            goto label_71d164;
        }
    }
    ctx->pc = 0x71D134u;
label_71d134:
    // 0x71d134: 0x8e900010  lw          $s0, 0x10($s4)
    ctx->pc = 0x71d134u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_71d138:
    // 0x71d138: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71d138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71d13c:
    // 0x71d13c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71d13cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71d140:
    // 0x71d140: 0xc1e84ae  jal         func_7A12B8
label_71d144:
    if (ctx->pc == 0x71D144u) {
        ctx->pc = 0x71D144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D140u;
        // 0x71d144: 0x2406016b  addiu       $a2, $zero, 0x16B (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 363));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71D148u;
        goto label_71d148;
    }
    ctx->pc = 0x71D140u;
    SET_GPR_U32(ctx, 31, 0x71D148u);
    ctx->pc = 0x71D144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71D140u;
    // 0x71d144: 0x2406016b  addiu       $a2, $zero, 0x16B (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 363));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71D140u, 0x71D148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D148u;
label_71d148:
    // 0x71d148: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71d148u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71d14c:
    // 0x71d14c: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71d14cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71d150:
    // 0x71d150: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71d150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71d154:
    // 0x71d154: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x71d154u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_71d158:
    // 0x71d158: 0x60f809  jalr        $v1
label_71d15c:
    if (ctx->pc == 0x71D15Cu) {
        ctx->pc = 0x71D15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D158u;
        // 0x71d15c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71D160u;
        goto label_71d160;
    }
    ctx->pc = 0x71D158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x71D160u);
        ctx->pc = 0x71D15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D158u;
        // 0x71d15c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71D158u, 0x71D160u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71D160u;
label_71d160:
    // 0x71d160: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x71d160u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_71d164:
    // 0x71d164: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x71d164u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_71d168:
    // 0x71d168: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x71d168u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_71d16c:
    // 0x71d16c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x71d16cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_71d170:
    // 0x71d170: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x71d170u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_71d174:
    // 0x71d174: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x71d174u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_71d178:
    // 0x71d178: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x71d178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_71d17c:
    // 0x71d17c: 0x3e00008  jr          $ra
label_71d180:
    if (ctx->pc == 0x71D180u) {
        ctx->pc = 0x71D180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D17Cu;
        // 0x71d180: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71D184u;
        goto label_71d184;
    }
    ctx->pc = 0x71D17Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71D180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D17Cu;
        // 0x71d180: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71D17Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71D184u;
label_71d184:
    // 0x71d184: 0x0  nop
    ctx->pc = 0x71d184u;
    // NOP
}
