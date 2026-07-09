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

// Function: sub_0066B1F0
// Address: 0x66b1f0 - 0x66b868
void sub_0066B1F0_0x66b1f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066B1F0_0x66b1f0");
#endif

    switch (ctx->pc) {
        case 0x66b1f0u: goto label_66b1f0;
        case 0x66b1f4u: goto label_66b1f4;
        case 0x66b1f8u: goto label_66b1f8;
        case 0x66b1fcu: goto label_66b1fc;
        case 0x66b200u: goto label_66b200;
        case 0x66b204u: goto label_66b204;
        case 0x66b208u: goto label_66b208;
        case 0x66b20cu: goto label_66b20c;
        case 0x66b210u: goto label_66b210;
        case 0x66b214u: goto label_66b214;
        case 0x66b218u: goto label_66b218;
        case 0x66b21cu: goto label_66b21c;
        case 0x66b220u: goto label_66b220;
        case 0x66b224u: goto label_66b224;
        case 0x66b228u: goto label_66b228;
        case 0x66b22cu: goto label_66b22c;
        case 0x66b230u: goto label_66b230;
        case 0x66b234u: goto label_66b234;
        case 0x66b238u: goto label_66b238;
        case 0x66b23cu: goto label_66b23c;
        case 0x66b240u: goto label_66b240;
        case 0x66b244u: goto label_66b244;
        case 0x66b248u: goto label_66b248;
        case 0x66b24cu: goto label_66b24c;
        case 0x66b250u: goto label_66b250;
        case 0x66b254u: goto label_66b254;
        case 0x66b258u: goto label_66b258;
        case 0x66b25cu: goto label_66b25c;
        case 0x66b260u: goto label_66b260;
        case 0x66b264u: goto label_66b264;
        case 0x66b268u: goto label_66b268;
        case 0x66b26cu: goto label_66b26c;
        case 0x66b270u: goto label_66b270;
        case 0x66b274u: goto label_66b274;
        case 0x66b278u: goto label_66b278;
        case 0x66b27cu: goto label_66b27c;
        case 0x66b280u: goto label_66b280;
        case 0x66b284u: goto label_66b284;
        case 0x66b288u: goto label_66b288;
        case 0x66b28cu: goto label_66b28c;
        case 0x66b290u: goto label_66b290;
        case 0x66b294u: goto label_66b294;
        case 0x66b298u: goto label_66b298;
        case 0x66b29cu: goto label_66b29c;
        case 0x66b2a0u: goto label_66b2a0;
        case 0x66b2a4u: goto label_66b2a4;
        case 0x66b2a8u: goto label_66b2a8;
        case 0x66b2acu: goto label_66b2ac;
        case 0x66b2b0u: goto label_66b2b0;
        case 0x66b2b4u: goto label_66b2b4;
        case 0x66b2b8u: goto label_66b2b8;
        case 0x66b2bcu: goto label_66b2bc;
        case 0x66b2c0u: goto label_66b2c0;
        case 0x66b2c4u: goto label_66b2c4;
        case 0x66b2c8u: goto label_66b2c8;
        case 0x66b2ccu: goto label_66b2cc;
        case 0x66b2d0u: goto label_66b2d0;
        case 0x66b2d4u: goto label_66b2d4;
        case 0x66b2d8u: goto label_66b2d8;
        case 0x66b2dcu: goto label_66b2dc;
        case 0x66b2e0u: goto label_66b2e0;
        case 0x66b2e4u: goto label_66b2e4;
        case 0x66b2e8u: goto label_66b2e8;
        case 0x66b2ecu: goto label_66b2ec;
        case 0x66b2f0u: goto label_66b2f0;
        case 0x66b2f4u: goto label_66b2f4;
        case 0x66b2f8u: goto label_66b2f8;
        case 0x66b2fcu: goto label_66b2fc;
        case 0x66b300u: goto label_66b300;
        case 0x66b304u: goto label_66b304;
        case 0x66b308u: goto label_66b308;
        case 0x66b30cu: goto label_66b30c;
        case 0x66b310u: goto label_66b310;
        case 0x66b314u: goto label_66b314;
        case 0x66b318u: goto label_66b318;
        case 0x66b31cu: goto label_66b31c;
        case 0x66b320u: goto label_66b320;
        case 0x66b324u: goto label_66b324;
        case 0x66b328u: goto label_66b328;
        case 0x66b32cu: goto label_66b32c;
        case 0x66b330u: goto label_66b330;
        case 0x66b334u: goto label_66b334;
        case 0x66b338u: goto label_66b338;
        case 0x66b33cu: goto label_66b33c;
        case 0x66b340u: goto label_66b340;
        case 0x66b344u: goto label_66b344;
        case 0x66b348u: goto label_66b348;
        case 0x66b34cu: goto label_66b34c;
        case 0x66b350u: goto label_66b350;
        case 0x66b354u: goto label_66b354;
        case 0x66b358u: goto label_66b358;
        case 0x66b35cu: goto label_66b35c;
        case 0x66b360u: goto label_66b360;
        case 0x66b364u: goto label_66b364;
        case 0x66b368u: goto label_66b368;
        case 0x66b36cu: goto label_66b36c;
        case 0x66b370u: goto label_66b370;
        case 0x66b374u: goto label_66b374;
        case 0x66b378u: goto label_66b378;
        case 0x66b37cu: goto label_66b37c;
        case 0x66b380u: goto label_66b380;
        case 0x66b384u: goto label_66b384;
        case 0x66b388u: goto label_66b388;
        case 0x66b38cu: goto label_66b38c;
        case 0x66b390u: goto label_66b390;
        case 0x66b394u: goto label_66b394;
        case 0x66b398u: goto label_66b398;
        case 0x66b39cu: goto label_66b39c;
        case 0x66b3a0u: goto label_66b3a0;
        case 0x66b3a4u: goto label_66b3a4;
        case 0x66b3a8u: goto label_66b3a8;
        case 0x66b3acu: goto label_66b3ac;
        case 0x66b3b0u: goto label_66b3b0;
        case 0x66b3b4u: goto label_66b3b4;
        case 0x66b3b8u: goto label_66b3b8;
        case 0x66b3bcu: goto label_66b3bc;
        case 0x66b3c0u: goto label_66b3c0;
        case 0x66b3c4u: goto label_66b3c4;
        case 0x66b3c8u: goto label_66b3c8;
        case 0x66b3ccu: goto label_66b3cc;
        case 0x66b3d0u: goto label_66b3d0;
        case 0x66b3d4u: goto label_66b3d4;
        case 0x66b3d8u: goto label_66b3d8;
        case 0x66b3dcu: goto label_66b3dc;
        case 0x66b3e0u: goto label_66b3e0;
        case 0x66b3e4u: goto label_66b3e4;
        case 0x66b3e8u: goto label_66b3e8;
        case 0x66b3ecu: goto label_66b3ec;
        case 0x66b3f0u: goto label_66b3f0;
        case 0x66b3f4u: goto label_66b3f4;
        case 0x66b3f8u: goto label_66b3f8;
        case 0x66b3fcu: goto label_66b3fc;
        case 0x66b400u: goto label_66b400;
        case 0x66b404u: goto label_66b404;
        case 0x66b408u: goto label_66b408;
        case 0x66b40cu: goto label_66b40c;
        case 0x66b410u: goto label_66b410;
        case 0x66b414u: goto label_66b414;
        case 0x66b418u: goto label_66b418;
        case 0x66b41cu: goto label_66b41c;
        case 0x66b420u: goto label_66b420;
        case 0x66b424u: goto label_66b424;
        case 0x66b428u: goto label_66b428;
        case 0x66b42cu: goto label_66b42c;
        case 0x66b430u: goto label_66b430;
        case 0x66b434u: goto label_66b434;
        case 0x66b438u: goto label_66b438;
        case 0x66b43cu: goto label_66b43c;
        case 0x66b440u: goto label_66b440;
        case 0x66b444u: goto label_66b444;
        case 0x66b448u: goto label_66b448;
        case 0x66b44cu: goto label_66b44c;
        case 0x66b450u: goto label_66b450;
        case 0x66b454u: goto label_66b454;
        case 0x66b458u: goto label_66b458;
        case 0x66b45cu: goto label_66b45c;
        case 0x66b460u: goto label_66b460;
        case 0x66b464u: goto label_66b464;
        case 0x66b468u: goto label_66b468;
        case 0x66b46cu: goto label_66b46c;
        case 0x66b470u: goto label_66b470;
        case 0x66b474u: goto label_66b474;
        case 0x66b478u: goto label_66b478;
        case 0x66b47cu: goto label_66b47c;
        case 0x66b480u: goto label_66b480;
        case 0x66b484u: goto label_66b484;
        case 0x66b488u: goto label_66b488;
        case 0x66b48cu: goto label_66b48c;
        case 0x66b490u: goto label_66b490;
        case 0x66b494u: goto label_66b494;
        case 0x66b498u: goto label_66b498;
        case 0x66b49cu: goto label_66b49c;
        case 0x66b4a0u: goto label_66b4a0;
        case 0x66b4a4u: goto label_66b4a4;
        case 0x66b4a8u: goto label_66b4a8;
        case 0x66b4acu: goto label_66b4ac;
        case 0x66b4b0u: goto label_66b4b0;
        case 0x66b4b4u: goto label_66b4b4;
        case 0x66b4b8u: goto label_66b4b8;
        case 0x66b4bcu: goto label_66b4bc;
        case 0x66b4c0u: goto label_66b4c0;
        case 0x66b4c4u: goto label_66b4c4;
        case 0x66b4c8u: goto label_66b4c8;
        case 0x66b4ccu: goto label_66b4cc;
        case 0x66b4d0u: goto label_66b4d0;
        case 0x66b4d4u: goto label_66b4d4;
        case 0x66b4d8u: goto label_66b4d8;
        case 0x66b4dcu: goto label_66b4dc;
        case 0x66b4e0u: goto label_66b4e0;
        case 0x66b4e4u: goto label_66b4e4;
        case 0x66b4e8u: goto label_66b4e8;
        case 0x66b4ecu: goto label_66b4ec;
        case 0x66b4f0u: goto label_66b4f0;
        case 0x66b4f4u: goto label_66b4f4;
        case 0x66b4f8u: goto label_66b4f8;
        case 0x66b4fcu: goto label_66b4fc;
        case 0x66b500u: goto label_66b500;
        case 0x66b504u: goto label_66b504;
        case 0x66b508u: goto label_66b508;
        case 0x66b50cu: goto label_66b50c;
        case 0x66b510u: goto label_66b510;
        case 0x66b514u: goto label_66b514;
        case 0x66b518u: goto label_66b518;
        case 0x66b51cu: goto label_66b51c;
        case 0x66b520u: goto label_66b520;
        case 0x66b524u: goto label_66b524;
        case 0x66b528u: goto label_66b528;
        case 0x66b52cu: goto label_66b52c;
        case 0x66b530u: goto label_66b530;
        case 0x66b534u: goto label_66b534;
        case 0x66b538u: goto label_66b538;
        case 0x66b53cu: goto label_66b53c;
        case 0x66b540u: goto label_66b540;
        case 0x66b544u: goto label_66b544;
        case 0x66b548u: goto label_66b548;
        case 0x66b54cu: goto label_66b54c;
        case 0x66b550u: goto label_66b550;
        case 0x66b554u: goto label_66b554;
        case 0x66b558u: goto label_66b558;
        case 0x66b55cu: goto label_66b55c;
        case 0x66b560u: goto label_66b560;
        case 0x66b564u: goto label_66b564;
        case 0x66b568u: goto label_66b568;
        case 0x66b56cu: goto label_66b56c;
        case 0x66b570u: goto label_66b570;
        case 0x66b574u: goto label_66b574;
        case 0x66b578u: goto label_66b578;
        case 0x66b57cu: goto label_66b57c;
        case 0x66b580u: goto label_66b580;
        case 0x66b584u: goto label_66b584;
        case 0x66b588u: goto label_66b588;
        case 0x66b58cu: goto label_66b58c;
        case 0x66b590u: goto label_66b590;
        case 0x66b594u: goto label_66b594;
        case 0x66b598u: goto label_66b598;
        case 0x66b59cu: goto label_66b59c;
        case 0x66b5a0u: goto label_66b5a0;
        case 0x66b5a4u: goto label_66b5a4;
        case 0x66b5a8u: goto label_66b5a8;
        case 0x66b5acu: goto label_66b5ac;
        case 0x66b5b0u: goto label_66b5b0;
        case 0x66b5b4u: goto label_66b5b4;
        case 0x66b5b8u: goto label_66b5b8;
        case 0x66b5bcu: goto label_66b5bc;
        case 0x66b5c0u: goto label_66b5c0;
        case 0x66b5c4u: goto label_66b5c4;
        case 0x66b5c8u: goto label_66b5c8;
        case 0x66b5ccu: goto label_66b5cc;
        case 0x66b5d0u: goto label_66b5d0;
        case 0x66b5d4u: goto label_66b5d4;
        case 0x66b5d8u: goto label_66b5d8;
        case 0x66b5dcu: goto label_66b5dc;
        case 0x66b5e0u: goto label_66b5e0;
        case 0x66b5e4u: goto label_66b5e4;
        case 0x66b5e8u: goto label_66b5e8;
        case 0x66b5ecu: goto label_66b5ec;
        case 0x66b5f0u: goto label_66b5f0;
        case 0x66b5f4u: goto label_66b5f4;
        case 0x66b5f8u: goto label_66b5f8;
        case 0x66b5fcu: goto label_66b5fc;
        case 0x66b600u: goto label_66b600;
        case 0x66b604u: goto label_66b604;
        case 0x66b608u: goto label_66b608;
        case 0x66b60cu: goto label_66b60c;
        case 0x66b610u: goto label_66b610;
        case 0x66b614u: goto label_66b614;
        case 0x66b618u: goto label_66b618;
        case 0x66b61cu: goto label_66b61c;
        case 0x66b620u: goto label_66b620;
        case 0x66b624u: goto label_66b624;
        case 0x66b628u: goto label_66b628;
        case 0x66b62cu: goto label_66b62c;
        case 0x66b630u: goto label_66b630;
        case 0x66b634u: goto label_66b634;
        case 0x66b638u: goto label_66b638;
        case 0x66b63cu: goto label_66b63c;
        case 0x66b640u: goto label_66b640;
        case 0x66b644u: goto label_66b644;
        case 0x66b648u: goto label_66b648;
        case 0x66b64cu: goto label_66b64c;
        case 0x66b650u: goto label_66b650;
        case 0x66b654u: goto label_66b654;
        case 0x66b658u: goto label_66b658;
        case 0x66b65cu: goto label_66b65c;
        case 0x66b660u: goto label_66b660;
        case 0x66b664u: goto label_66b664;
        case 0x66b668u: goto label_66b668;
        case 0x66b66cu: goto label_66b66c;
        case 0x66b670u: goto label_66b670;
        case 0x66b674u: goto label_66b674;
        case 0x66b678u: goto label_66b678;
        case 0x66b67cu: goto label_66b67c;
        case 0x66b680u: goto label_66b680;
        case 0x66b684u: goto label_66b684;
        case 0x66b688u: goto label_66b688;
        case 0x66b68cu: goto label_66b68c;
        case 0x66b690u: goto label_66b690;
        case 0x66b694u: goto label_66b694;
        case 0x66b698u: goto label_66b698;
        case 0x66b69cu: goto label_66b69c;
        case 0x66b6a0u: goto label_66b6a0;
        case 0x66b6a4u: goto label_66b6a4;
        case 0x66b6a8u: goto label_66b6a8;
        case 0x66b6acu: goto label_66b6ac;
        case 0x66b6b0u: goto label_66b6b0;
        case 0x66b6b4u: goto label_66b6b4;
        case 0x66b6b8u: goto label_66b6b8;
        case 0x66b6bcu: goto label_66b6bc;
        case 0x66b6c0u: goto label_66b6c0;
        case 0x66b6c4u: goto label_66b6c4;
        case 0x66b6c8u: goto label_66b6c8;
        case 0x66b6ccu: goto label_66b6cc;
        case 0x66b6d0u: goto label_66b6d0;
        case 0x66b6d4u: goto label_66b6d4;
        case 0x66b6d8u: goto label_66b6d8;
        case 0x66b6dcu: goto label_66b6dc;
        case 0x66b6e0u: goto label_66b6e0;
        case 0x66b6e4u: goto label_66b6e4;
        case 0x66b6e8u: goto label_66b6e8;
        case 0x66b6ecu: goto label_66b6ec;
        case 0x66b6f0u: goto label_66b6f0;
        case 0x66b6f4u: goto label_66b6f4;
        case 0x66b6f8u: goto label_66b6f8;
        case 0x66b6fcu: goto label_66b6fc;
        case 0x66b700u: goto label_66b700;
        case 0x66b704u: goto label_66b704;
        case 0x66b708u: goto label_66b708;
        case 0x66b70cu: goto label_66b70c;
        case 0x66b710u: goto label_66b710;
        case 0x66b714u: goto label_66b714;
        case 0x66b718u: goto label_66b718;
        case 0x66b71cu: goto label_66b71c;
        case 0x66b720u: goto label_66b720;
        case 0x66b724u: goto label_66b724;
        case 0x66b728u: goto label_66b728;
        case 0x66b72cu: goto label_66b72c;
        case 0x66b730u: goto label_66b730;
        case 0x66b734u: goto label_66b734;
        case 0x66b738u: goto label_66b738;
        case 0x66b73cu: goto label_66b73c;
        case 0x66b740u: goto label_66b740;
        case 0x66b744u: goto label_66b744;
        case 0x66b748u: goto label_66b748;
        case 0x66b74cu: goto label_66b74c;
        case 0x66b750u: goto label_66b750;
        case 0x66b754u: goto label_66b754;
        case 0x66b758u: goto label_66b758;
        case 0x66b75cu: goto label_66b75c;
        case 0x66b760u: goto label_66b760;
        case 0x66b764u: goto label_66b764;
        case 0x66b768u: goto label_66b768;
        case 0x66b76cu: goto label_66b76c;
        case 0x66b770u: goto label_66b770;
        case 0x66b774u: goto label_66b774;
        case 0x66b778u: goto label_66b778;
        case 0x66b77cu: goto label_66b77c;
        case 0x66b780u: goto label_66b780;
        case 0x66b784u: goto label_66b784;
        case 0x66b788u: goto label_66b788;
        case 0x66b78cu: goto label_66b78c;
        case 0x66b790u: goto label_66b790;
        case 0x66b794u: goto label_66b794;
        case 0x66b798u: goto label_66b798;
        case 0x66b79cu: goto label_66b79c;
        case 0x66b7a0u: goto label_66b7a0;
        case 0x66b7a4u: goto label_66b7a4;
        case 0x66b7a8u: goto label_66b7a8;
        case 0x66b7acu: goto label_66b7ac;
        case 0x66b7b0u: goto label_66b7b0;
        case 0x66b7b4u: goto label_66b7b4;
        case 0x66b7b8u: goto label_66b7b8;
        case 0x66b7bcu: goto label_66b7bc;
        case 0x66b7c0u: goto label_66b7c0;
        case 0x66b7c4u: goto label_66b7c4;
        case 0x66b7c8u: goto label_66b7c8;
        case 0x66b7ccu: goto label_66b7cc;
        case 0x66b7d0u: goto label_66b7d0;
        case 0x66b7d4u: goto label_66b7d4;
        case 0x66b7d8u: goto label_66b7d8;
        case 0x66b7dcu: goto label_66b7dc;
        case 0x66b7e0u: goto label_66b7e0;
        case 0x66b7e4u: goto label_66b7e4;
        case 0x66b7e8u: goto label_66b7e8;
        case 0x66b7ecu: goto label_66b7ec;
        case 0x66b7f0u: goto label_66b7f0;
        case 0x66b7f4u: goto label_66b7f4;
        case 0x66b7f8u: goto label_66b7f8;
        case 0x66b7fcu: goto label_66b7fc;
        case 0x66b800u: goto label_66b800;
        case 0x66b804u: goto label_66b804;
        case 0x66b808u: goto label_66b808;
        case 0x66b80cu: goto label_66b80c;
        case 0x66b810u: goto label_66b810;
        case 0x66b814u: goto label_66b814;
        case 0x66b818u: goto label_66b818;
        case 0x66b81cu: goto label_66b81c;
        case 0x66b820u: goto label_66b820;
        case 0x66b824u: goto label_66b824;
        case 0x66b828u: goto label_66b828;
        case 0x66b82cu: goto label_66b82c;
        case 0x66b830u: goto label_66b830;
        case 0x66b834u: goto label_66b834;
        case 0x66b838u: goto label_66b838;
        case 0x66b83cu: goto label_66b83c;
        case 0x66b840u: goto label_66b840;
        case 0x66b844u: goto label_66b844;
        case 0x66b848u: goto label_66b848;
        case 0x66b84cu: goto label_66b84c;
        case 0x66b850u: goto label_66b850;
        case 0x66b854u: goto label_66b854;
        case 0x66b858u: goto label_66b858;
        case 0x66b85cu: goto label_66b85c;
        case 0x66b860u: goto label_66b860;
        case 0x66b864u: goto label_66b864;
        default: break;
    }

    ctx->pc = 0x66b1f0u;

label_66b1f0:
    // 0x66b1f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x66b1f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_66b1f4:
    // 0x66b1f4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x66b1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_66b1f8:
    // 0x66b1f8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x66b1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_66b1fc:
    // 0x66b1fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66b1fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_66b200:
    // 0x66b200: 0x2442a4d8  addiu       $v0, $v0, -0x5B28
    ctx->pc = 0x66b200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943960));
label_66b204:
    // 0x66b204: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x66b204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_66b208:
    // 0x66b208: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x66b208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_66b20c:
    // 0x66b20c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x66b20cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_66b210:
    // 0x66b210: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x66b210u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_66b214:
    // 0x66b214: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x66b214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_66b218:
    // 0x66b218: 0x40f809  jalr        $v0
label_66b21c:
    if (ctx->pc == 0x66B21Cu) {
        ctx->pc = 0x66B21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B218u;
        // 0x66b21c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B220u;
        goto label_66b220;
    }
    ctx->pc = 0x66B218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x66B220u);
        ctx->pc = 0x66B21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B218u;
        // 0x66b21c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66B218u, 0x66B220u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x66B220u;
label_66b220:
    // 0x66b220: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66b220u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_66b224:
    // 0x66b224: 0x3e00008  jr          $ra
label_66b228:
    if (ctx->pc == 0x66B228u) {
        ctx->pc = 0x66B228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B224u;
        // 0x66b228: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B22Cu;
        goto label_66b22c;
    }
    ctx->pc = 0x66B224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66B228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B224u;
        // 0x66b228: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66B224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66B22Cu;
label_66b22c:
    // 0x66b22c: 0x0  nop
    ctx->pc = 0x66b22cu;
    // NOP
label_66b230:
    // 0x66b230: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x66b230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_66b234:
    // 0x66b234: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x66b234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_66b238:
    // 0x66b238: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x66b238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_66b23c:
    // 0x66b23c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x66b23cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_66b240:
    // 0x66b240: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x66b240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_66b244:
    // 0x66b244: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x66b244u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_66b248:
    // 0x66b248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66b248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_66b24c:
    // 0x66b24c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
label_66b250:
    if (ctx->pc == 0x66B250u) {
        ctx->pc = 0x66B250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B24Cu;
        // 0x66b250: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B254u;
        goto label_66b254;
    }
    ctx->pc = 0x66B24Cu;
    {
        const bool branch_taken_0x66b24c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x66B250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B24Cu;
        // 0x66b250: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b24c) {
            ctx->pc = 0x66B264u;
            goto label_66b264;
        }
    }
    ctx->pc = 0x66B254u;
label_66b254:
    // 0x66b254: 0x56400037  bnel        $s2, $zero, . + 4 + (0x37 << 2)
label_66b258:
    if (ctx->pc == 0x66B258u) {
        ctx->pc = 0x66B258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B254u;
        // 0x66b258: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B25Cu;
        goto label_66b25c;
    }
    ctx->pc = 0x66B254u;
    {
        const bool branch_taken_0x66b254 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x66b254) {
            ctx->pc = 0x66B258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66B254u;
            // 0x66b258: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x66B334u;
            goto label_66b334;
        }
    }
    ctx->pc = 0x66B25Cu;
label_66b25c:
    // 0x66b25c: 0x10000036  b           . + 4 + (0x36 << 2)
label_66b260:
    if (ctx->pc == 0x66B260u) {
        ctx->pc = 0x66B260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B25Cu;
        // 0x66b260: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B264u;
        goto label_66b264;
    }
    ctx->pc = 0x66B25Cu;
    {
        const bool branch_taken_0x66b25c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B25Cu;
        // 0x66b260: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b25c) {
            ctx->pc = 0x66B338u;
            goto label_66b338;
        }
    }
    ctx->pc = 0x66B264u;
label_66b264:
    // 0x66b264: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x66b264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_66b268:
    // 0x66b268: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x66b268u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_66b26c:
    // 0x66b26c: 0x8e060020  lw          $a2, 0x20($s0)
    ctx->pc = 0x66b26cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_66b270:
    // 0x66b270: 0x8e070030  lw          $a3, 0x30($s0)
    ctx->pc = 0x66b270u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_66b274:
    // 0x66b274: 0xc19b48c  jal         func_66D230
label_66b278:
    if (ctx->pc == 0x66B278u) {
        ctx->pc = 0x66B278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B274u;
        // 0x66b278: 0x8e080040  lw          $t0, 0x40($s0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B27Cu;
        goto label_66b27c;
    }
    ctx->pc = 0x66B274u;
    SET_GPR_U32(ctx, 31, 0x66B27Cu);
    ctx->pc = 0x66B278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66B274u;
    // 0x66b278: 0x8e080040  lw          $t0, 0x40($s0) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D230u, 0x66B274u, 0x66B27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66B27Cu;
label_66b27c:
    // 0x66b27c: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x66b27cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
label_66b280:
    // 0x66b280: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x66b280u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_66b284:
    // 0x66b284: 0x0  nop
    ctx->pc = 0x66b284u;
    // NOP
label_66b288:
    // 0x66b288: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x66b288u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_66b28c:
    // 0x66b28c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x66b28cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_66b290:
    // 0x66b290: 0xe6010050  swc1        $f1, 0x50($s0)
    ctx->pc = 0x66b290u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 80), bits); }
label_66b294:
    // 0x66b294: 0x6200025  bltz        $s1, . + 4 + (0x25 << 2)
label_66b298:
    if (ctx->pc == 0x66B298u) {
        ctx->pc = 0x66B298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B294u;
        // 0x66b298: 0x2a220002  slti        $v0, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B29Cu;
        goto label_66b29c;
    }
    ctx->pc = 0x66B294u;
    {
        const bool branch_taken_0x66b294 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x66B298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B294u;
        // 0x66b298: 0x2a220002  slti        $v0, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b294) {
            ctx->pc = 0x66B32Cu;
            goto label_66b32c;
        }
    }
    ctx->pc = 0x66B29Cu;
label_66b29c:
    // 0x66b29c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_66b2a0:
    if (ctx->pc == 0x66B2A0u) {
        ctx->pc = 0x66B2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B29Cu;
        // 0x66b2a0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B2A4u;
        goto label_66b2a4;
    }
    ctx->pc = 0x66B29Cu;
    {
        const bool branch_taken_0x66b29c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x66B2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B29Cu;
        // 0x66b2a0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b29c) {
            ctx->pc = 0x66B2B4u;
            goto label_66b2b4;
        }
    }
    ctx->pc = 0x66B2A4u;
label_66b2a4:
    // 0x66b2a4: 0x1222000b  beq         $s1, $v0, . + 4 + (0xB << 2)
label_66b2a8:
    if (ctx->pc == 0x66B2A8u) {
        ctx->pc = 0x66B2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B2A4u;
        // 0x66b2a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B2ACu;
        goto label_66b2ac;
    }
    ctx->pc = 0x66B2A4u;
    {
        const bool branch_taken_0x66b2a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x66B2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B2A4u;
        // 0x66b2a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b2a4) {
            ctx->pc = 0x66B2D4u;
            goto label_66b2d4;
        }
    }
    ctx->pc = 0x66B2ACu;
label_66b2ac:
    // 0x66b2ac: 0x10000021  b           . + 4 + (0x21 << 2)
label_66b2b0:
    if (ctx->pc == 0x66B2B0u) {
        ctx->pc = 0x66B2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B2ACu;
        // 0x66b2b0: 0xa2420000  sb          $v0, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B2B4u;
        goto label_66b2b4;
    }
    ctx->pc = 0x66B2ACu;
    {
        const bool branch_taken_0x66b2ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B2ACu;
        // 0x66b2b0: 0xa2420000  sb          $v0, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b2ac) {
            ctx->pc = 0x66B334u;
            goto label_66b334;
        }
    }
    ctx->pc = 0x66B2B4u;
label_66b2b4:
    // 0x66b2b4: 0xc6010080  lwc1        $f1, 0x80($s0)
    ctx->pc = 0x66b2b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_66b2b8:
    // 0x66b2b8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x66b2b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_66b2bc:
    // 0x66b2bc: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x66b2bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_66b2c0:
    // 0x66b2c0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x66b2c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_66b2c4:
    // 0x66b2c4: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x66b2c4u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
label_66b2c8:
    // 0x66b2c8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x66b2c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_66b2cc:
    // 0x66b2cc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x66b2ccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_66b2d0:
    // 0x66b2d0: 0xe6010090  swc1        $f1, 0x90($s0)
    ctx->pc = 0x66b2d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 144), bits); }
label_66b2d4:
    // 0x66b2d4: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x66b2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_66b2d8:
    // 0x66b2d8: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x66b2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_66b2dc:
    // 0x66b2dc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x66b2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_66b2e0:
    // 0x66b2e0: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x66b2e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_66b2e4:
    // 0x66b2e4: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x66b2e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
label_66b2e8:
    // 0x66b2e8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x66b2e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_66b2ec:
    // 0x66b2ec: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_66b2f0:
    if (ctx->pc == 0x66B2F0u) {
        ctx->pc = 0x66B2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B2ECu;
        // 0x66b2f0: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B2F4u;
        goto label_66b2f4;
    }
    ctx->pc = 0x66B2ECu;
    {
        const bool branch_taken_0x66b2ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x66b2ec) {
            ctx->pc = 0x66B2F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66B2ECu;
            // 0x66b2f0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x66B2F4u;
            goto label_66b2f4;
        }
    }
    ctx->pc = 0x66B2F4u;
label_66b2f4:
    // 0x66b2f4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x66b2f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_66b2f8:
    // 0x66b2f8: 0x0  nop
    ctx->pc = 0x66b2f8u;
    // NOP
label_66b2fc:
    // 0x66b2fc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x66b2fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_66b300:
    // 0x66b300: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x66b300u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_66b304:
    // 0x66b304: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x66b304u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_66b308:
    // 0x66b308: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x66b308u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_66b30c:
    // 0x66b30c: 0x0  nop
    ctx->pc = 0x66b30cu;
    // NOP
label_66b310:
    // 0x66b310: 0x0  nop
    ctx->pc = 0x66b310u;
    // NOP
label_66b314:
    // 0x66b314: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x66b314u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
label_66b318:
    // 0x66b318: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x66b318u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_66b31c:
    // 0x66b31c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x66b31cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_66b320:
    // 0x66b320: 0xe6010070  swc1        $f1, 0x70($s0)
    ctx->pc = 0x66b320u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 112), bits); }
label_66b324:
    // 0x66b324: 0x1812  mflo        $v1
    ctx->pc = 0x66b324u;
    SET_GPR_U64(ctx, 3, ctx->lo);
label_66b328:
    // 0x66b328: 0xae030060  sw          $v1, 0x60($s0)
    ctx->pc = 0x66b328u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 3));
label_66b32c:
    // 0x66b32c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66b32cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66b330:
    // 0x66b330: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x66b330u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
label_66b334:
    // 0x66b334: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x66b334u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_66b338:
    // 0x66b338: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x66b338u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_66b33c:
    // 0x66b33c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x66b33cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_66b340:
    // 0x66b340: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66b340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_66b344:
    // 0x66b344: 0x3e00008  jr          $ra
label_66b348:
    if (ctx->pc == 0x66B348u) {
        ctx->pc = 0x66B348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B344u;
        // 0x66b348: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B34Cu;
        goto label_66b34c;
    }
    ctx->pc = 0x66B344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66B348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B344u;
        // 0x66b348: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66B344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66B34Cu;
label_66b34c:
    // 0x66b34c: 0x0  nop
    ctx->pc = 0x66b34cu;
    // NOP
label_66b350:
    // 0x66b350: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x66b350u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_66b354:
    // 0x66b354: 0x14e00005  bnez        $a3, . + 4 + (0x5 << 2)
label_66b358:
    if (ctx->pc == 0x66B358u) {
        ctx->pc = 0x66B358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B354u;
        // 0x66b358: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B35Cu;
        goto label_66b35c;
    }
    ctx->pc = 0x66B354u;
    {
        const bool branch_taken_0x66b354 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x66B358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B354u;
        // 0x66b358: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b354) {
            ctx->pc = 0x66B36Cu;
            goto label_66b36c;
        }
    }
    ctx->pc = 0x66B35Cu;
label_66b35c:
    // 0x66b35c: 0x10c0013f  beqz        $a2, . + 4 + (0x13F << 2)
label_66b360:
    if (ctx->pc == 0x66B360u) {
        ctx->pc = 0x66B364u;
        goto label_66b364;
    }
    ctx->pc = 0x66B35Cu;
    {
        const bool branch_taken_0x66b35c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x66b35c) {
            ctx->pc = 0x66B85Cu;
            goto label_66b85c;
        }
    }
    ctx->pc = 0x66B364u;
label_66b364:
    // 0x66b364: 0x3e00008  jr          $ra
label_66b368:
    if (ctx->pc == 0x66B368u) {
        ctx->pc = 0x66B368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B364u;
        // 0x66b368: 0xa0c00000  sb          $zero, 0x0($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B36Cu;
        goto label_66b36c;
    }
    ctx->pc = 0x66B364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66B368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B364u;
        // 0x66b368: 0xa0c00000  sb          $zero, 0x0($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66B364u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66B36Cu;
label_66b36c:
    // 0x66b36c: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
label_66b370:
    if (ctx->pc == 0x66B370u) {
        ctx->pc = 0x66B370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B36Cu;
        // 0x66b370: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B374u;
        goto label_66b374;
    }
    ctx->pc = 0x66B36Cu;
    {
        const bool branch_taken_0x66b36c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B36Cu;
        // 0x66b370: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b36c) {
            ctx->pc = 0x66B384u;
            goto label_66b384;
        }
    }
    ctx->pc = 0x66B374u;
label_66b374:
    // 0x66b374: 0x10a20099  beq         $a1, $v0, . + 4 + (0x99 << 2)
label_66b378:
    if (ctx->pc == 0x66B378u) {
        ctx->pc = 0x66B378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B374u;
        // 0x66b378: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B37Cu;
        goto label_66b37c;
    }
    ctx->pc = 0x66B374u;
    {
        const bool branch_taken_0x66b374 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x66B378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B374u;
        // 0x66b378: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b374) {
            ctx->pc = 0x66B5DCu;
            goto label_66b5dc;
        }
    }
    ctx->pc = 0x66B37Cu;
label_66b37c:
    // 0x66b37c: 0x3e00008  jr          $ra
label_66b380:
    if (ctx->pc == 0x66B380u) {
        ctx->pc = 0x66B380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B37Cu;
        // 0x66b380: 0xa0c20000  sb          $v0, 0x0($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B384u;
        goto label_66b384;
    }
    ctx->pc = 0x66B37Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66B380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B37Cu;
        // 0x66b380: 0xa0c20000  sb          $v0, 0x0($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66B37Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66B384u;
label_66b384:
    // 0x66b384: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x66b384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_66b388:
    // 0x66b388: 0x8ce30010  lw          $v1, 0x10($a3)
    ctx->pc = 0x66b388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
label_66b38c:
    // 0x66b38c: 0x8ce40030  lw          $a0, 0x30($a3)
    ctx->pc = 0x66b38cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 48)));
label_66b390:
    // 0x66b390: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x66b390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_66b394:
    // 0x66b394: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
label_66b398:
    if (ctx->pc == 0x66B398u) {
        ctx->pc = 0x66B398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B394u;
        // 0x66b398: 0xace20140  sw          $v0, 0x140($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 320), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B39Cu;
        goto label_66b39c;
    }
    ctx->pc = 0x66B394u;
    {
        const bool branch_taken_0x66b394 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B394u;
        // 0x66b398: 0xace20140  sw          $v0, 0x140($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 320), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b394) {
            ctx->pc = 0x66B3D0u;
            goto label_66b3d0;
        }
    }
    ctx->pc = 0x66B39Cu;
label_66b39c:
    // 0x66b39c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x66b39cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_66b3a0:
    // 0x66b3a0: 0x0  nop
    ctx->pc = 0x66b3a0u;
    // NOP
label_66b3a4:
    // 0x66b3a4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x66b3a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_66b3a8:
    // 0x66b3a8: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x66b3a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
label_66b3ac:
    // 0x66b3ac: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x66b3acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_66b3b0:
    // 0x66b3b0: 0xc4e10020  lwc1        $f1, 0x20($a3)
    ctx->pc = 0x66b3b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_66b3b4:
    // 0x66b3b4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x66b3b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_66b3b8:
    // 0x66b3b8: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x66b3b8u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
label_66b3bc:
    // 0x66b3bc: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x66b3bcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
label_66b3c0:
    // 0x66b3c0: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x66b3c0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_66b3c4:
    // 0x66b3c4: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x66b3c4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_66b3c8:
    // 0x66b3c8: 0x10000003  b           . + 4 + (0x3 << 2)
label_66b3cc:
    if (ctx->pc == 0x66B3CCu) {
        ctx->pc = 0x66B3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B3C8u;
        // 0x66b3cc: 0x8ce20050  lw          $v0, 0x50($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B3D0u;
        goto label_66b3d0;
    }
    ctx->pc = 0x66B3C8u;
    {
        const bool branch_taken_0x66b3c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B3C8u;
        // 0x66b3cc: 0x8ce20050  lw          $v0, 0x50($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b3c8) {
            ctx->pc = 0x66B3D8u;
            goto label_66b3d8;
        }
    }
    ctx->pc = 0x66B3D0u;
label_66b3d0:
    // 0x66b3d0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x66b3d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_66b3d4:
    // 0x66b3d4: 0x8ce20050  lw          $v0, 0x50($a3)
    ctx->pc = 0x66b3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 80)));
label_66b3d8:
    // 0x66b3d8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_66b3dc:
    if (ctx->pc == 0x66B3DCu) {
        ctx->pc = 0x66B3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B3D8u;
        // 0x66b3dc: 0xace30150  sw          $v1, 0x150($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 336), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B3E0u;
        goto label_66b3e0;
    }
    ctx->pc = 0x66B3D8u;
    {
        const bool branch_taken_0x66b3d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B3D8u;
        // 0x66b3dc: 0xace30150  sw          $v1, 0x150($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 336), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b3d8) {
            ctx->pc = 0x66B414u;
            goto label_66b414;
        }
    }
    ctx->pc = 0x66B3E0u;
label_66b3e0:
    // 0x66b3e0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x66b3e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_66b3e4:
    // 0x66b3e4: 0x0  nop
    ctx->pc = 0x66b3e4u;
    // NOP
label_66b3e8:
    // 0x66b3e8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x66b3e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_66b3ec:
    // 0x66b3ec: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x66b3ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
label_66b3f0:
    // 0x66b3f0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x66b3f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_66b3f4:
    // 0x66b3f4: 0xc4e10040  lwc1        $f1, 0x40($a3)
    ctx->pc = 0x66b3f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_66b3f8:
    // 0x66b3f8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x66b3f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_66b3fc:
    // 0x66b3fc: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x66b3fcu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
label_66b400:
    // 0x66b400: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x66b400u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
label_66b404:
    // 0x66b404: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x66b404u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_66b408:
    // 0x66b408: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x66b408u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_66b40c:
    // 0x66b40c: 0x10000003  b           . + 4 + (0x3 << 2)
label_66b410:
    if (ctx->pc == 0x66B410u) {
        ctx->pc = 0x66B410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B40Cu;
        // 0x66b410: 0x8ce40000  lw          $a0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B414u;
        goto label_66b414;
    }
    ctx->pc = 0x66B40Cu;
    {
        const bool branch_taken_0x66b40c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B40Cu;
        // 0x66b410: 0x8ce40000  lw          $a0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b40c) {
            ctx->pc = 0x66B41Cu;
            goto label_66b41c;
        }
    }
    ctx->pc = 0x66B414u;
label_66b414:
    // 0x66b414: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x66b414u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_66b418:
    // 0x66b418: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x66b418u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_66b41c:
    // 0x66b41c: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
label_66b420:
    if (ctx->pc == 0x66B420u) {
        ctx->pc = 0x66B420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B41Cu;
        // 0x66b420: 0xace20160  sw          $v0, 0x160($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 352), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B424u;
        goto label_66b424;
    }
    ctx->pc = 0x66B41Cu;
    {
        const bool branch_taken_0x66b41c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B41Cu;
        // 0x66b420: 0xace20160  sw          $v0, 0x160($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 352), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b41c) {
            ctx->pc = 0x66B448u;
            goto label_66b448;
        }
    }
    ctx->pc = 0x66B424u;
label_66b424:
    // 0x66b424: 0x8ce20060  lw          $v0, 0x60($a3)
    ctx->pc = 0x66b424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 96)));
label_66b428:
    // 0x66b428: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x66b428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_66b42c:
    // 0x66b42c: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
label_66b430:
    if (ctx->pc == 0x66B430u) {
        ctx->pc = 0x66B430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B42Cu;
        // 0x66b430: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B434u;
        goto label_66b434;
    }
    ctx->pc = 0x66B42Cu;
    {
        const bool branch_taken_0x66b42c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x66b42c) {
            ctx->pc = 0x66B430u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66B42Cu;
            // 0x66b430: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x66B434u;
            goto label_66b434;
        }
    }
    ctx->pc = 0x66B434u;
label_66b434:
    // 0x66b434: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x66b434u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_66b438:
    // 0x66b438: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x66b438u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_66b43c:
    // 0x66b43c: 0x1012  mflo        $v0
    ctx->pc = 0x66b43cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_66b440:
    // 0x66b440: 0x10000003  b           . + 4 + (0x3 << 2)
label_66b444:
    if (ctx->pc == 0x66B444u) {
        ctx->pc = 0x66B444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B440u;
        // 0x66b444: 0x8ce30060  lw          $v1, 0x60($a3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B448u;
        goto label_66b448;
    }
    ctx->pc = 0x66B440u;
    {
        const bool branch_taken_0x66b440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B440u;
        // 0x66b444: 0x8ce30060  lw          $v1, 0x60($a3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b440) {
            ctx->pc = 0x66B450u;
            goto label_66b450;
        }
    }
    ctx->pc = 0x66B448u;
label_66b448:
    // 0x66b448: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x66b448u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_66b44c:
    // 0x66b44c: 0x8ce30060  lw          $v1, 0x60($a3)
    ctx->pc = 0x66b44cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 96)));
label_66b450:
    // 0x66b450: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
label_66b454:
    if (ctx->pc == 0x66B454u) {
        ctx->pc = 0x66B454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B450u;
        // 0x66b454: 0xace20170  sw          $v0, 0x170($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 368), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B458u;
        goto label_66b458;
    }
    ctx->pc = 0x66B450u;
    {
        const bool branch_taken_0x66b450 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B450u;
        // 0x66b454: 0xace20170  sw          $v0, 0x170($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 368), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b450) {
            ctx->pc = 0x66B48Cu;
            goto label_66b48c;
        }
    }
    ctx->pc = 0x66B458u;
label_66b458:
    // 0x66b458: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x66b458u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_66b45c:
    // 0x66b45c: 0x0  nop
    ctx->pc = 0x66b45cu;
    // NOP
label_66b460:
    // 0x66b460: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x66b460u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_66b464:
    // 0x66b464: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x66b464u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
label_66b468:
    // 0x66b468: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x66b468u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_66b46c:
    // 0x66b46c: 0xc4e10070  lwc1        $f1, 0x70($a3)
    ctx->pc = 0x66b46cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_66b470:
    // 0x66b470: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x66b470u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_66b474:
    // 0x66b474: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x66b474u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
label_66b478:
    // 0x66b478: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x66b478u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
label_66b47c:
    // 0x66b47c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x66b47cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_66b480:
    // 0x66b480: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x66b480u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_66b484:
    // 0x66b484: 0x10000003  b           . + 4 + (0x3 << 2)
label_66b488:
    if (ctx->pc == 0x66B488u) {
        ctx->pc = 0x66B488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B484u;
        // 0x66b488: 0x8ce20010  lw          $v0, 0x10($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B48Cu;
        goto label_66b48c;
    }
    ctx->pc = 0x66B484u;
    {
        const bool branch_taken_0x66b484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B484u;
        // 0x66b488: 0x8ce20010  lw          $v0, 0x10($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b484) {
            ctx->pc = 0x66B494u;
            goto label_66b494;
        }
    }
    ctx->pc = 0x66B48Cu;
label_66b48c:
    // 0x66b48c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x66b48cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_66b490:
    // 0x66b490: 0x8ce20010  lw          $v0, 0x10($a3)
    ctx->pc = 0x66b490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
label_66b494:
    // 0x66b494: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_66b498:
    if (ctx->pc == 0x66B498u) {
        ctx->pc = 0x66B498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B494u;
        // 0x66b498: 0xace30180  sw          $v1, 0x180($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 384), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B49Cu;
        goto label_66b49c;
    }
    ctx->pc = 0x66B494u;
    {
        const bool branch_taken_0x66b494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B494u;
        // 0x66b498: 0xace30180  sw          $v1, 0x180($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 384), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b494) {
            ctx->pc = 0x66B4D0u;
            goto label_66b4d0;
        }
    }
    ctx->pc = 0x66B49Cu;
label_66b49c:
    // 0x66b49c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x66b49cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_66b4a0:
    // 0x66b4a0: 0x0  nop
    ctx->pc = 0x66b4a0u;
    // NOP
label_66b4a4:
    // 0x66b4a4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x66b4a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_66b4a8:
    // 0x66b4a8: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x66b4a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
label_66b4ac:
    // 0x66b4ac: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x66b4acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_66b4b0:
    // 0x66b4b0: 0xc4e10080  lwc1        $f1, 0x80($a3)
    ctx->pc = 0x66b4b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_66b4b4:
    // 0x66b4b4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x66b4b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_66b4b8:
    // 0x66b4b8: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x66b4b8u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
label_66b4bc:
    // 0x66b4bc: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x66b4bcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
label_66b4c0:
    // 0x66b4c0: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x66b4c0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_66b4c4:
    // 0x66b4c4: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x66b4c4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
label_66b4c8:
    // 0x66b4c8: 0x10000003  b           . + 4 + (0x3 << 2)
label_66b4cc:
    if (ctx->pc == 0x66B4CCu) {
        ctx->pc = 0x66B4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B4C8u;
        // 0x66b4cc: 0x8ce30090  lw          $v1, 0x90($a3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B4D0u;
        goto label_66b4d0;
    }
    ctx->pc = 0x66B4C8u;
    {
        const bool branch_taken_0x66b4c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B4C8u;
        // 0x66b4cc: 0x8ce30090  lw          $v1, 0x90($a3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b4c8) {
            ctx->pc = 0x66B4D8u;
            goto label_66b4d8;
        }
    }
    ctx->pc = 0x66B4D0u;
label_66b4d0:
    // 0x66b4d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x66b4d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_66b4d4:
    // 0x66b4d4: 0x8ce30090  lw          $v1, 0x90($a3)
    ctx->pc = 0x66b4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 144)));
label_66b4d8:
    // 0x66b4d8: 0x8ce200a0  lw          $v0, 0xA0($a3)
    ctx->pc = 0x66b4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 160)));
label_66b4dc:
    // 0x66b4dc: 0x8ce400b0  lw          $a0, 0xB0($a3)
    ctx->pc = 0x66b4dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 176)));
label_66b4e0:
    // 0x66b4e0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x66b4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_66b4e4:
    // 0x66b4e4: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
label_66b4e8:
    if (ctx->pc == 0x66B4E8u) {
        ctx->pc = 0x66B4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B4E4u;
        // 0x66b4e8: 0xace50190  sw          $a1, 0x190($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 400), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B4ECu;
        goto label_66b4ec;
    }
    ctx->pc = 0x66B4E4u;
    {
        const bool branch_taken_0x66b4e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B4E4u;
        // 0x66b4e8: 0xace50190  sw          $a1, 0x190($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 400), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b4e4) {
            ctx->pc = 0x66B524u;
            goto label_66b524;
        }
    }
    ctx->pc = 0x66B4ECu;
label_66b4ec:
    // 0x66b4ec: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x66b4ecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_66b4f0:
    // 0x66b4f0: 0x0  nop
    ctx->pc = 0x66b4f0u;
    // NOP
label_66b4f4:
    // 0x66b4f4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x66b4f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_66b4f8:
    // 0x66b4f8: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x66b4f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
label_66b4fc:
    // 0x66b4fc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x66b4fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_66b500:
    // 0x66b500: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x66b500u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_66b504:
    // 0x66b504: 0x0  nop
    ctx->pc = 0x66b504u;
    // NOP
label_66b508:
    // 0x66b508: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x66b508u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_66b50c:
    // 0x66b50c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x66b50cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
label_66b510:
    // 0x66b510: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x66b510u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_66b514:
    // 0x66b514: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x66b514u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_66b518:
    // 0x66b518: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x66b518u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_66b51c:
    // 0x66b51c: 0x10000003  b           . + 4 + (0x3 << 2)
label_66b520:
    if (ctx->pc == 0x66B520u) {
        ctx->pc = 0x66B520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B51Cu;
        // 0x66b520: 0x8ce400d0  lw          $a0, 0xD0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B524u;
        goto label_66b524;
    }
    ctx->pc = 0x66B51Cu;
    {
        const bool branch_taken_0x66b51c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B51Cu;
        // 0x66b520: 0x8ce400d0  lw          $a0, 0xD0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b51c) {
            ctx->pc = 0x66B52Cu;
            goto label_66b52c;
        }
    }
    ctx->pc = 0x66B524u;
label_66b524:
    // 0x66b524: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x66b524u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_66b528:
    // 0x66b528: 0x8ce400d0  lw          $a0, 0xD0($a3)
    ctx->pc = 0x66b528u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 208)));
label_66b52c:
    // 0x66b52c: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
label_66b530:
    if (ctx->pc == 0x66B530u) {
        ctx->pc = 0x66B530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B52Cu;
        // 0x66b530: 0xace301a0  sw          $v1, 0x1A0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 416), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B534u;
        goto label_66b534;
    }
    ctx->pc = 0x66B52Cu;
    {
        const bool branch_taken_0x66b52c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B52Cu;
        // 0x66b530: 0xace301a0  sw          $v1, 0x1A0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 416), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b52c) {
            ctx->pc = 0x66B558u;
            goto label_66b558;
        }
    }
    ctx->pc = 0x66B534u;
label_66b534:
    // 0x66b534: 0x8ce200c0  lw          $v0, 0xC0($a3)
    ctx->pc = 0x66b534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 192)));
label_66b538:
    // 0x66b538: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x66b538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_66b53c:
    // 0x66b53c: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
label_66b540:
    if (ctx->pc == 0x66B540u) {
        ctx->pc = 0x66B540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B53Cu;
        // 0x66b540: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B544u;
        goto label_66b544;
    }
    ctx->pc = 0x66B53Cu;
    {
        const bool branch_taken_0x66b53c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x66b53c) {
            ctx->pc = 0x66B540u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66B53Cu;
            // 0x66b540: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x66B544u;
            goto label_66b544;
        }
    }
    ctx->pc = 0x66B544u;
label_66b544:
    // 0x66b544: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x66b544u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_66b548:
    // 0x66b548: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x66b548u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_66b54c:
    // 0x66b54c: 0x1012  mflo        $v0
    ctx->pc = 0x66b54cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_66b550:
    // 0x66b550: 0x10000003  b           . + 4 + (0x3 << 2)
label_66b554:
    if (ctx->pc == 0x66B554u) {
        ctx->pc = 0x66B554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B550u;
        // 0x66b554: 0x8ce400f0  lw          $a0, 0xF0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 240)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B558u;
        goto label_66b558;
    }
    ctx->pc = 0x66B550u;
    {
        const bool branch_taken_0x66b550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B550u;
        // 0x66b554: 0x8ce400f0  lw          $a0, 0xF0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b550) {
            ctx->pc = 0x66B560u;
            goto label_66b560;
        }
    }
    ctx->pc = 0x66B558u;
label_66b558:
    // 0x66b558: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x66b558u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_66b55c:
    // 0x66b55c: 0x8ce400f0  lw          $a0, 0xF0($a3)
    ctx->pc = 0x66b55cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 240)));
label_66b560:
    // 0x66b560: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
label_66b564:
    if (ctx->pc == 0x66B564u) {
        ctx->pc = 0x66B564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B560u;
        // 0x66b564: 0xace201b0  sw          $v0, 0x1B0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 432), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B568u;
        goto label_66b568;
    }
    ctx->pc = 0x66B560u;
    {
        const bool branch_taken_0x66b560 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B560u;
        // 0x66b564: 0xace201b0  sw          $v0, 0x1B0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 432), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b560) {
            ctx->pc = 0x66B58Cu;
            goto label_66b58c;
        }
    }
    ctx->pc = 0x66B568u;
label_66b568:
    // 0x66b568: 0x8ce20720  lw          $v0, 0x720($a3)
    ctx->pc = 0x66b568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 1824)));
label_66b56c:
    // 0x66b56c: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x66b56cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_66b570:
    // 0x66b570: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
label_66b574:
    if (ctx->pc == 0x66B574u) {
        ctx->pc = 0x66B574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B570u;
        // 0x66b574: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B578u;
        goto label_66b578;
    }
    ctx->pc = 0x66B570u;
    {
        const bool branch_taken_0x66b570 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x66b570) {
            ctx->pc = 0x66B574u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66B570u;
            // 0x66b574: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x66B578u;
            goto label_66b578;
        }
    }
    ctx->pc = 0x66B578u;
label_66b578:
    // 0x66b578: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x66b578u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_66b57c:
    // 0x66b57c: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x66b57cu;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_66b580:
    // 0x66b580: 0x1012  mflo        $v0
    ctx->pc = 0x66b580u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_66b584:
    // 0x66b584: 0x10000003  b           . + 4 + (0x3 << 2)
label_66b588:
    if (ctx->pc == 0x66B588u) {
        ctx->pc = 0x66B588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B584u;
        // 0x66b588: 0x8ce40110  lw          $a0, 0x110($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 272)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B58Cu;
        goto label_66b58c;
    }
    ctx->pc = 0x66B584u;
    {
        const bool branch_taken_0x66b584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B584u;
        // 0x66b588: 0x8ce40110  lw          $a0, 0x110($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b584) {
            ctx->pc = 0x66B594u;
            goto label_66b594;
        }
    }
    ctx->pc = 0x66B58Cu;
label_66b58c:
    // 0x66b58c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x66b58cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_66b590:
    // 0x66b590: 0x8ce40110  lw          $a0, 0x110($a3)
    ctx->pc = 0x66b590u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 272)));
label_66b594:
    // 0x66b594: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
label_66b598:
    if (ctx->pc == 0x66B598u) {
        ctx->pc = 0x66B598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B594u;
        // 0x66b598: 0xace201c0  sw          $v0, 0x1C0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 448), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B59Cu;
        goto label_66b59c;
    }
    ctx->pc = 0x66B594u;
    {
        const bool branch_taken_0x66b594 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B594u;
        // 0x66b598: 0xace201c0  sw          $v0, 0x1C0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 448), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b594) {
            ctx->pc = 0x66B5C0u;
            goto label_66b5c0;
        }
    }
    ctx->pc = 0x66B59Cu;
label_66b59c:
    // 0x66b59c: 0x8ce20100  lw          $v0, 0x100($a3)
    ctx->pc = 0x66b59cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 256)));
label_66b5a0:
    // 0x66b5a0: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x66b5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_66b5a4:
    // 0x66b5a4: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
label_66b5a8:
    if (ctx->pc == 0x66B5A8u) {
        ctx->pc = 0x66B5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B5A4u;
        // 0x66b5a8: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B5ACu;
        goto label_66b5ac;
    }
    ctx->pc = 0x66B5A4u;
    {
        const bool branch_taken_0x66b5a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x66b5a4) {
            ctx->pc = 0x66B5A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66B5A4u;
            // 0x66b5a8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x66B5ACu;
            goto label_66b5ac;
        }
    }
    ctx->pc = 0x66B5ACu;
label_66b5ac:
    // 0x66b5ac: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x66b5acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_66b5b0:
    // 0x66b5b0: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x66b5b0u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_66b5b4:
    // 0x66b5b4: 0x1012  mflo        $v0
    ctx->pc = 0x66b5b4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_66b5b8:
    // 0x66b5b8: 0x10000002  b           . + 4 + (0x2 << 2)
label_66b5bc:
    if (ctx->pc == 0x66B5BCu) {
        ctx->pc = 0x66B5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B5B8u;
        // 0x66b5bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B5C0u;
        goto label_66b5c0;
    }
    ctx->pc = 0x66B5B8u;
    {
        const bool branch_taken_0x66b5b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B5B8u;
        // 0x66b5bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b5b8) {
            ctx->pc = 0x66B5C4u;
            goto label_66b5c4;
        }
    }
    ctx->pc = 0x66B5C0u;
label_66b5c0:
    // 0x66b5c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66b5c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_66b5c4:
    // 0x66b5c4: 0x8ce20120  lw          $v0, 0x120($a3)
    ctx->pc = 0x66b5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 288)));
label_66b5c8:
    // 0x66b5c8: 0x8ce30130  lw          $v1, 0x130($a3)
    ctx->pc = 0x66b5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 304)));
label_66b5cc:
    // 0x66b5cc: 0xace401d0  sw          $a0, 0x1D0($a3)
    ctx->pc = 0x66b5ccu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 464), GPR_U32(ctx, 4));
label_66b5d0:
    // 0x66b5d0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x66b5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_66b5d4:
    // 0x66b5d4: 0x1000009f  b           . + 4 + (0x9F << 2)
label_66b5d8:
    if (ctx->pc == 0x66B5D8u) {
        ctx->pc = 0x66B5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B5D4u;
        // 0x66b5d8: 0xace201e0  sw          $v0, 0x1E0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 480), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B5DCu;
        goto label_66b5dc;
    }
    ctx->pc = 0x66B5D4u;
    {
        const bool branch_taken_0x66b5d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B5D4u;
        // 0x66b5d8: 0xace201e0  sw          $v0, 0x1E0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 480), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b5d4) {
            ctx->pc = 0x66B854u;
            goto label_66b854;
        }
    }
    ctx->pc = 0x66B5DCu;
label_66b5dc:
    // 0x66b5dc: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x66b5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_66b5e0:
    // 0x66b5e0: 0x8ce30010  lw          $v1, 0x10($a3)
    ctx->pc = 0x66b5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
label_66b5e4:
    // 0x66b5e4: 0x8ce40020  lw          $a0, 0x20($a3)
    ctx->pc = 0x66b5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
label_66b5e8:
    // 0x66b5e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x66b5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_66b5ec:
    // 0x66b5ec: 0x444021  addu        $t0, $v0, $a0
    ctx->pc = 0x66b5ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_66b5f0:
    // 0x66b5f0: 0x1100000e  beqz        $t0, . + 4 + (0xE << 2)
label_66b5f4:
    if (ctx->pc == 0x66B5F4u) {
        ctx->pc = 0x66B5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B5F0u;
        // 0x66b5f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B5F8u;
        goto label_66b5f8;
    }
    ctx->pc = 0x66B5F0u;
    {
        const bool branch_taken_0x66b5f0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B5F0u;
        // 0x66b5f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b5f0) {
            ctx->pc = 0x66B62Cu;
            goto label_66b62c;
        }
    }
    ctx->pc = 0x66B5F8u;
label_66b5f8:
    // 0x66b5f8: 0x44880800  mtc1        $t0, $f1
    ctx->pc = 0x66b5f8u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_66b5fc:
    // 0x66b5fc: 0x0  nop
    ctx->pc = 0x66b5fcu;
    // NOP
label_66b600:
    // 0x66b600: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x66b600u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_66b604:
    // 0x66b604: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x66b604u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
label_66b608:
    // 0x66b608: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x66b608u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_66b60c:
    // 0x66b60c: 0xc4e00030  lwc1        $f0, 0x30($a3)
    ctx->pc = 0x66b60cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_66b610:
    // 0x66b610: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x66b610u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_66b614:
    // 0x66b614: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x66b614u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
label_66b618:
    // 0x66b618: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x66b618u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_66b61c:
    // 0x66b61c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x66b61cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_66b620:
    // 0x66b620: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x66b620u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_66b624:
    // 0x66b624: 0x10000002  b           . + 4 + (0x2 << 2)
label_66b628:
    if (ctx->pc == 0x66B628u) {
        ctx->pc = 0x66B628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B624u;
        // 0x66b628: 0xace20170  sw          $v0, 0x170($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 368), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B62Cu;
        goto label_66b62c;
    }
    ctx->pc = 0x66B624u;
    {
        const bool branch_taken_0x66b624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B624u;
        // 0x66b628: 0xace20170  sw          $v0, 0x170($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 368), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b624) {
            ctx->pc = 0x66B630u;
            goto label_66b630;
        }
    }
    ctx->pc = 0x66B62Cu;
label_66b62c:
    // 0x66b62c: 0xace20170  sw          $v0, 0x170($a3)
    ctx->pc = 0x66b62cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 368), GPR_U32(ctx, 2));
label_66b630:
    // 0x66b630: 0x1100000e  beqz        $t0, . + 4 + (0xE << 2)
label_66b634:
    if (ctx->pc == 0x66B634u) {
        ctx->pc = 0x66B634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B630u;
        // 0x66b634: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B638u;
        goto label_66b638;
    }
    ctx->pc = 0x66B630u;
    {
        const bool branch_taken_0x66b630 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B630u;
        // 0x66b634: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b630) {
            ctx->pc = 0x66B66Cu;
            goto label_66b66c;
        }
    }
    ctx->pc = 0x66B638u;
label_66b638:
    // 0x66b638: 0x44880800  mtc1        $t0, $f1
    ctx->pc = 0x66b638u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_66b63c:
    // 0x66b63c: 0x0  nop
    ctx->pc = 0x66b63cu;
    // NOP
label_66b640:
    // 0x66b640: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x66b640u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_66b644:
    // 0x66b644: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x66b644u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
label_66b648:
    // 0x66b648: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x66b648u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_66b64c:
    // 0x66b64c: 0xc4e00040  lwc1        $f0, 0x40($a3)
    ctx->pc = 0x66b64cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_66b650:
    // 0x66b650: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x66b650u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_66b654:
    // 0x66b654: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x66b654u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
label_66b658:
    // 0x66b658: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x66b658u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_66b65c:
    // 0x66b65c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x66b65cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_66b660:
    // 0x66b660: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x66b660u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
label_66b664:
    // 0x66b664: 0x10000002  b           . + 4 + (0x2 << 2)
label_66b668:
    if (ctx->pc == 0x66B668u) {
        ctx->pc = 0x66B668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B664u;
        // 0x66b668: 0x8ce30050  lw          $v1, 0x50($a3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B66Cu;
        goto label_66b66c;
    }
    ctx->pc = 0x66B664u;
    {
        const bool branch_taken_0x66b664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B664u;
        // 0x66b668: 0x8ce30050  lw          $v1, 0x50($a3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b664) {
            ctx->pc = 0x66B670u;
            goto label_66b670;
        }
    }
    ctx->pc = 0x66B66Cu;
label_66b66c:
    // 0x66b66c: 0x8ce30050  lw          $v1, 0x50($a3)
    ctx->pc = 0x66b66cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 80)));
label_66b670:
    // 0x66b670: 0x8ce20060  lw          $v0, 0x60($a3)
    ctx->pc = 0x66b670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 96)));
label_66b674:
    // 0x66b674: 0x8ce40070  lw          $a0, 0x70($a3)
    ctx->pc = 0x66b674u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 112)));
label_66b678:
    // 0x66b678: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x66b678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_66b67c:
    // 0x66b67c: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
label_66b680:
    if (ctx->pc == 0x66B680u) {
        ctx->pc = 0x66B680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B67Cu;
        // 0x66b680: 0xace50180  sw          $a1, 0x180($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 384), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B684u;
        goto label_66b684;
    }
    ctx->pc = 0x66B67Cu;
    {
        const bool branch_taken_0x66b67c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B67Cu;
        // 0x66b680: 0xace50180  sw          $a1, 0x180($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 384), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b67c) {
            ctx->pc = 0x66B6BCu;
            goto label_66b6bc;
        }
    }
    ctx->pc = 0x66B684u;
label_66b684:
    // 0x66b684: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x66b684u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_66b688:
    // 0x66b688: 0x0  nop
    ctx->pc = 0x66b688u;
    // NOP
label_66b68c:
    // 0x66b68c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x66b68cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_66b690:
    // 0x66b690: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x66b690u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
label_66b694:
    // 0x66b694: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x66b694u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_66b698:
    // 0x66b698: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x66b698u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_66b69c:
    // 0x66b69c: 0x0  nop
    ctx->pc = 0x66b69cu;
    // NOP
label_66b6a0:
    // 0x66b6a0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x66b6a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_66b6a4:
    // 0x66b6a4: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x66b6a4u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
label_66b6a8:
    // 0x66b6a8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x66b6a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_66b6ac:
    // 0x66b6ac: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x66b6acu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_66b6b0:
    // 0x66b6b0: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x66b6b0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
label_66b6b4:
    // 0x66b6b4: 0x10000003  b           . + 4 + (0x3 << 2)
label_66b6b8:
    if (ctx->pc == 0x66B6B8u) {
        ctx->pc = 0x66B6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B6B4u;
        // 0x66b6b8: 0x8ce30080  lw          $v1, 0x80($a3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B6BCu;
        goto label_66b6bc;
    }
    ctx->pc = 0x66B6B4u;
    {
        const bool branch_taken_0x66b6b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B6B4u;
        // 0x66b6b8: 0x8ce30080  lw          $v1, 0x80($a3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b6b4) {
            ctx->pc = 0x66B6C4u;
            goto label_66b6c4;
        }
    }
    ctx->pc = 0x66B6BCu;
label_66b6bc:
    // 0x66b6bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x66b6bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_66b6c0:
    // 0x66b6c0: 0x8ce30080  lw          $v1, 0x80($a3)
    ctx->pc = 0x66b6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 128)));
label_66b6c4:
    // 0x66b6c4: 0x8ce20090  lw          $v0, 0x90($a3)
    ctx->pc = 0x66b6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 144)));
label_66b6c8:
    // 0x66b6c8: 0x8ce400a0  lw          $a0, 0xA0($a3)
    ctx->pc = 0x66b6c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 160)));
label_66b6cc:
    // 0x66b6cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x66b6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_66b6d0:
    // 0x66b6d0: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
label_66b6d4:
    if (ctx->pc == 0x66B6D4u) {
        ctx->pc = 0x66B6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B6D0u;
        // 0x66b6d4: 0xace50190  sw          $a1, 0x190($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 400), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B6D8u;
        goto label_66b6d8;
    }
    ctx->pc = 0x66B6D0u;
    {
        const bool branch_taken_0x66b6d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B6D0u;
        // 0x66b6d4: 0xace50190  sw          $a1, 0x190($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 400), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b6d0) {
            ctx->pc = 0x66B710u;
            goto label_66b710;
        }
    }
    ctx->pc = 0x66B6D8u;
label_66b6d8:
    // 0x66b6d8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x66b6d8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_66b6dc:
    // 0x66b6dc: 0x0  nop
    ctx->pc = 0x66b6dcu;
    // NOP
label_66b6e0:
    // 0x66b6e0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x66b6e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_66b6e4:
    // 0x66b6e4: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x66b6e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
label_66b6e8:
    // 0x66b6e8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x66b6e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_66b6ec:
    // 0x66b6ec: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x66b6ecu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_66b6f0:
    // 0x66b6f0: 0x0  nop
    ctx->pc = 0x66b6f0u;
    // NOP
label_66b6f4:
    // 0x66b6f4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x66b6f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_66b6f8:
    // 0x66b6f8: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x66b6f8u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
label_66b6fc:
    // 0x66b6fc: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x66b6fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_66b700:
    // 0x66b700: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x66b700u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_66b704:
    // 0x66b704: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x66b704u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_66b708:
    // 0x66b708: 0x10000003  b           . + 4 + (0x3 << 2)
label_66b70c:
    if (ctx->pc == 0x66B70Cu) {
        ctx->pc = 0x66B70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B708u;
        // 0x66b70c: 0x8ce400c0  lw          $a0, 0xC0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B710u;
        goto label_66b710;
    }
    ctx->pc = 0x66B708u;
    {
        const bool branch_taken_0x66b708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B708u;
        // 0x66b70c: 0x8ce400c0  lw          $a0, 0xC0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b708) {
            ctx->pc = 0x66B718u;
            goto label_66b718;
        }
    }
    ctx->pc = 0x66B710u;
label_66b710:
    // 0x66b710: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x66b710u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_66b714:
    // 0x66b714: 0x8ce400c0  lw          $a0, 0xC0($a3)
    ctx->pc = 0x66b714u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 192)));
label_66b718:
    // 0x66b718: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
label_66b71c:
    if (ctx->pc == 0x66B71Cu) {
        ctx->pc = 0x66B71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B718u;
        // 0x66b71c: 0xace301a0  sw          $v1, 0x1A0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 416), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B720u;
        goto label_66b720;
    }
    ctx->pc = 0x66B718u;
    {
        const bool branch_taken_0x66b718 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B718u;
        // 0x66b71c: 0xace301a0  sw          $v1, 0x1A0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 416), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b718) {
            ctx->pc = 0x66B744u;
            goto label_66b744;
        }
    }
    ctx->pc = 0x66B720u;
label_66b720:
    // 0x66b720: 0x8ce200b0  lw          $v0, 0xB0($a3)
    ctx->pc = 0x66b720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 176)));
label_66b724:
    // 0x66b724: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x66b724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_66b728:
    // 0x66b728: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
label_66b72c:
    if (ctx->pc == 0x66B72Cu) {
        ctx->pc = 0x66B72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B728u;
        // 0x66b72c: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B730u;
        goto label_66b730;
    }
    ctx->pc = 0x66B728u;
    {
        const bool branch_taken_0x66b728 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x66b728) {
            ctx->pc = 0x66B72Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66B728u;
            // 0x66b72c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x66B730u;
            goto label_66b730;
        }
    }
    ctx->pc = 0x66B730u;
label_66b730:
    // 0x66b730: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x66b730u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_66b734:
    // 0x66b734: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x66b734u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_66b738:
    // 0x66b738: 0x1012  mflo        $v0
    ctx->pc = 0x66b738u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_66b73c:
    // 0x66b73c: 0x10000003  b           . + 4 + (0x3 << 2)
label_66b740:
    if (ctx->pc == 0x66B740u) {
        ctx->pc = 0x66B740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B73Cu;
        // 0x66b740: 0x8ce400e0  lw          $a0, 0xE0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B744u;
        goto label_66b744;
    }
    ctx->pc = 0x66B73Cu;
    {
        const bool branch_taken_0x66b73c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B73Cu;
        // 0x66b740: 0x8ce400e0  lw          $a0, 0xE0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b73c) {
            ctx->pc = 0x66B74Cu;
            goto label_66b74c;
        }
    }
    ctx->pc = 0x66B744u;
label_66b744:
    // 0x66b744: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x66b744u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_66b748:
    // 0x66b748: 0x8ce400e0  lw          $a0, 0xE0($a3)
    ctx->pc = 0x66b748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 224)));
label_66b74c:
    // 0x66b74c: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
label_66b750:
    if (ctx->pc == 0x66B750u) {
        ctx->pc = 0x66B750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B74Cu;
        // 0x66b750: 0xace201b0  sw          $v0, 0x1B0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 432), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B754u;
        goto label_66b754;
    }
    ctx->pc = 0x66B74Cu;
    {
        const bool branch_taken_0x66b74c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B74Cu;
        // 0x66b750: 0xace201b0  sw          $v0, 0x1B0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 432), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b74c) {
            ctx->pc = 0x66B778u;
            goto label_66b778;
        }
    }
    ctx->pc = 0x66B754u;
label_66b754:
    // 0x66b754: 0x8ce200d0  lw          $v0, 0xD0($a3)
    ctx->pc = 0x66b754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 208)));
label_66b758:
    // 0x66b758: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x66b758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_66b75c:
    // 0x66b75c: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
label_66b760:
    if (ctx->pc == 0x66B760u) {
        ctx->pc = 0x66B760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B75Cu;
        // 0x66b760: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B764u;
        goto label_66b764;
    }
    ctx->pc = 0x66B75Cu;
    {
        const bool branch_taken_0x66b75c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x66b75c) {
            ctx->pc = 0x66B760u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66B75Cu;
            // 0x66b760: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x66B764u;
            goto label_66b764;
        }
    }
    ctx->pc = 0x66B764u;
label_66b764:
    // 0x66b764: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x66b764u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_66b768:
    // 0x66b768: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x66b768u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_66b76c:
    // 0x66b76c: 0x1012  mflo        $v0
    ctx->pc = 0x66b76cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_66b770:
    // 0x66b770: 0x10000003  b           . + 4 + (0x3 << 2)
label_66b774:
    if (ctx->pc == 0x66B774u) {
        ctx->pc = 0x66B774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B770u;
        // 0x66b774: 0x8ce40100  lw          $a0, 0x100($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B778u;
        goto label_66b778;
    }
    ctx->pc = 0x66B770u;
    {
        const bool branch_taken_0x66b770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B770u;
        // 0x66b774: 0x8ce40100  lw          $a0, 0x100($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b770) {
            ctx->pc = 0x66B780u;
            goto label_66b780;
        }
    }
    ctx->pc = 0x66B778u;
label_66b778:
    // 0x66b778: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x66b778u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_66b77c:
    // 0x66b77c: 0x8ce40100  lw          $a0, 0x100($a3)
    ctx->pc = 0x66b77cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 256)));
label_66b780:
    // 0x66b780: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
label_66b784:
    if (ctx->pc == 0x66B784u) {
        ctx->pc = 0x66B784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B780u;
        // 0x66b784: 0xace201c0  sw          $v0, 0x1C0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 448), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B788u;
        goto label_66b788;
    }
    ctx->pc = 0x66B780u;
    {
        const bool branch_taken_0x66b780 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B780u;
        // 0x66b784: 0xace201c0  sw          $v0, 0x1C0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 448), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b780) {
            ctx->pc = 0x66B7ACu;
            goto label_66b7ac;
        }
    }
    ctx->pc = 0x66B788u;
label_66b788:
    // 0x66b788: 0x8ce200f0  lw          $v0, 0xF0($a3)
    ctx->pc = 0x66b788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 240)));
label_66b78c:
    // 0x66b78c: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x66b78cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_66b790:
    // 0x66b790: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
label_66b794:
    if (ctx->pc == 0x66B794u) {
        ctx->pc = 0x66B794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B790u;
        // 0x66b794: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B798u;
        goto label_66b798;
    }
    ctx->pc = 0x66B790u;
    {
        const bool branch_taken_0x66b790 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x66b790) {
            ctx->pc = 0x66B794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66B790u;
            // 0x66b794: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x66B798u;
            goto label_66b798;
        }
    }
    ctx->pc = 0x66B798u;
label_66b798:
    // 0x66b798: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x66b798u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_66b79c:
    // 0x66b79c: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x66b79cu;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_66b7a0:
    // 0x66b7a0: 0x1012  mflo        $v0
    ctx->pc = 0x66b7a0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_66b7a4:
    // 0x66b7a4: 0x10000003  b           . + 4 + (0x3 << 2)
label_66b7a8:
    if (ctx->pc == 0x66B7A8u) {
        ctx->pc = 0x66B7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B7A4u;
        // 0x66b7a8: 0xace201d0  sw          $v0, 0x1D0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 464), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B7ACu;
        goto label_66b7ac;
    }
    ctx->pc = 0x66B7A4u;
    {
        const bool branch_taken_0x66b7a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B7A4u;
        // 0x66b7a8: 0xace201d0  sw          $v0, 0x1D0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 464), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b7a4) {
            ctx->pc = 0x66B7B4u;
            goto label_66b7b4;
        }
    }
    ctx->pc = 0x66B7ACu;
label_66b7ac:
    // 0x66b7ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x66b7acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_66b7b0:
    // 0x66b7b0: 0xace201d0  sw          $v0, 0x1D0($a3)
    ctx->pc = 0x66b7b0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 464), GPR_U32(ctx, 2));
label_66b7b4:
    // 0x66b7b4: 0x1100000e  beqz        $t0, . + 4 + (0xE << 2)
label_66b7b8:
    if (ctx->pc == 0x66B7B8u) {
        ctx->pc = 0x66B7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B7B4u;
        // 0x66b7b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B7BCu;
        goto label_66b7bc;
    }
    ctx->pc = 0x66B7B4u;
    {
        const bool branch_taken_0x66b7b4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B7B4u;
        // 0x66b7b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b7b4) {
            ctx->pc = 0x66B7F0u;
            goto label_66b7f0;
        }
    }
    ctx->pc = 0x66B7BCu;
label_66b7bc:
    // 0x66b7bc: 0x44880800  mtc1        $t0, $f1
    ctx->pc = 0x66b7bcu;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_66b7c0:
    // 0x66b7c0: 0x0  nop
    ctx->pc = 0x66b7c0u;
    // NOP
label_66b7c4:
    // 0x66b7c4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x66b7c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_66b7c8:
    // 0x66b7c8: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x66b7c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
label_66b7cc:
    // 0x66b7cc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x66b7ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_66b7d0:
    // 0x66b7d0: 0xc4e00110  lwc1        $f0, 0x110($a3)
    ctx->pc = 0x66b7d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_66b7d4:
    // 0x66b7d4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x66b7d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_66b7d8:
    // 0x66b7d8: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x66b7d8u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
label_66b7dc:
    // 0x66b7dc: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x66b7dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_66b7e0:
    // 0x66b7e0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x66b7e0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_66b7e4:
    // 0x66b7e4: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x66b7e4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_66b7e8:
    // 0x66b7e8: 0x10000002  b           . + 4 + (0x2 << 2)
label_66b7ec:
    if (ctx->pc == 0x66B7ECu) {
        ctx->pc = 0x66B7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B7E8u;
        // 0x66b7ec: 0xace201e0  sw          $v0, 0x1E0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 480), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B7F0u;
        goto label_66b7f0;
    }
    ctx->pc = 0x66B7E8u;
    {
        const bool branch_taken_0x66b7e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B7E8u;
        // 0x66b7ec: 0xace201e0  sw          $v0, 0x1E0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 480), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b7e8) {
            ctx->pc = 0x66B7F4u;
            goto label_66b7f4;
        }
    }
    ctx->pc = 0x66B7F0u;
label_66b7f0:
    // 0x66b7f0: 0xace201e0  sw          $v0, 0x1E0($a3)
    ctx->pc = 0x66b7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 480), GPR_U32(ctx, 2));
label_66b7f4:
    // 0x66b7f4: 0x5100000e  beql        $t0, $zero, . + 4 + (0xE << 2)
label_66b7f8:
    if (ctx->pc == 0x66B7F8u) {
        ctx->pc = 0x66B7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B7F4u;
        // 0x66b7f8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B7FCu;
        goto label_66b7fc;
    }
    ctx->pc = 0x66B7F4u;
    {
        const bool branch_taken_0x66b7f4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x66b7f4) {
            ctx->pc = 0x66B7F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66B7F4u;
            // 0x66b7f8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x66B830u;
            goto label_66b830;
        }
    }
    ctx->pc = 0x66B7FCu;
label_66b7fc:
    // 0x66b7fc: 0x44880000  mtc1        $t0, $f0
    ctx->pc = 0x66b7fcu;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_66b800:
    // 0x66b800: 0x0  nop
    ctx->pc = 0x66b800u;
    // NOP
label_66b804:
    // 0x66b804: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x66b804u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_66b808:
    // 0x66b808: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x66b808u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
label_66b80c:
    // 0x66b80c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x66b80cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_66b810:
    // 0x66b810: 0xc4e10120  lwc1        $f1, 0x120($a3)
    ctx->pc = 0x66b810u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_66b814:
    // 0x66b814: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x66b814u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_66b818:
    // 0x66b818: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x66b818u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
label_66b81c:
    // 0x66b81c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x66b81cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
label_66b820:
    // 0x66b820: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x66b820u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_66b824:
    // 0x66b824: 0x44080000  mfc1        $t0, $f0
    ctx->pc = 0x66b824u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
label_66b828:
    // 0x66b828: 0x10000002  b           . + 4 + (0x2 << 2)
label_66b82c:
    if (ctx->pc == 0x66B82Cu) {
        ctx->pc = 0x66B82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B828u;
        // 0x66b82c: 0x8ce30130  lw          $v1, 0x130($a3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 304)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66B830u;
        goto label_66b830;
    }
    ctx->pc = 0x66B828u;
    {
        const bool branch_taken_0x66b828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B828u;
        // 0x66b82c: 0x8ce30130  lw          $v1, 0x130($a3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b828) {
            ctx->pc = 0x66B834u;
            goto label_66b834;
        }
    }
    ctx->pc = 0x66B830u;
label_66b830:
    // 0x66b830: 0x8ce30130  lw          $v1, 0x130($a3)
    ctx->pc = 0x66b830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 304)));
label_66b834:
    // 0x66b834: 0x8ce40140  lw          $a0, 0x140($a3)
    ctx->pc = 0x66b834u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 320)));
label_66b838:
    // 0x66b838: 0x8ce20150  lw          $v0, 0x150($a3)
    ctx->pc = 0x66b838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 336)));
label_66b83c:
    // 0x66b83c: 0x8ce50160  lw          $a1, 0x160($a3)
    ctx->pc = 0x66b83cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 352)));
label_66b840:
    // 0x66b840: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x66b840u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_66b844:
    // 0x66b844: 0xace801f0  sw          $t0, 0x1F0($a3)
    ctx->pc = 0x66b844u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 496), GPR_U32(ctx, 8));
label_66b848:
    // 0x66b848: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x66b848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_66b84c:
    // 0x66b84c: 0xace30200  sw          $v1, 0x200($a3)
    ctx->pc = 0x66b84cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 512), GPR_U32(ctx, 3));
label_66b850:
    // 0x66b850: 0xace20210  sw          $v0, 0x210($a3)
    ctx->pc = 0x66b850u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 528), GPR_U32(ctx, 2));
label_66b854:
    // 0x66b854: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66b854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66b858:
    // 0x66b858: 0xa0c20000  sb          $v0, 0x0($a2)
    ctx->pc = 0x66b858u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
label_66b85c:
    // 0x66b85c: 0x3e00008  jr          $ra
label_66b860:
    if (ctx->pc == 0x66B860u) {
        ctx->pc = 0x66B864u;
        goto label_66b864;
    }
    ctx->pc = 0x66B85Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66B85Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66B864u;
label_66b864:
    // 0x66b864: 0x0  nop
    ctx->pc = 0x66b864u;
    // NOP
}
