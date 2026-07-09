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

// Function: sub_0033B080
// Address: 0x33b080 - 0x33b830
void sub_0033B080_0x33b080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033B080_0x33b080");
#endif

    switch (ctx->pc) {
        case 0x33b080u: goto label_33b080;
        case 0x33b084u: goto label_33b084;
        case 0x33b088u: goto label_33b088;
        case 0x33b08cu: goto label_33b08c;
        case 0x33b090u: goto label_33b090;
        case 0x33b094u: goto label_33b094;
        case 0x33b098u: goto label_33b098;
        case 0x33b09cu: goto label_33b09c;
        case 0x33b0a0u: goto label_33b0a0;
        case 0x33b0a4u: goto label_33b0a4;
        case 0x33b0a8u: goto label_33b0a8;
        case 0x33b0acu: goto label_33b0ac;
        case 0x33b0b0u: goto label_33b0b0;
        case 0x33b0b4u: goto label_33b0b4;
        case 0x33b0b8u: goto label_33b0b8;
        case 0x33b0bcu: goto label_33b0bc;
        case 0x33b0c0u: goto label_33b0c0;
        case 0x33b0c4u: goto label_33b0c4;
        case 0x33b0c8u: goto label_33b0c8;
        case 0x33b0ccu: goto label_33b0cc;
        case 0x33b0d0u: goto label_33b0d0;
        case 0x33b0d4u: goto label_33b0d4;
        case 0x33b0d8u: goto label_33b0d8;
        case 0x33b0dcu: goto label_33b0dc;
        case 0x33b0e0u: goto label_33b0e0;
        case 0x33b0e4u: goto label_33b0e4;
        case 0x33b0e8u: goto label_33b0e8;
        case 0x33b0ecu: goto label_33b0ec;
        case 0x33b0f0u: goto label_33b0f0;
        case 0x33b0f4u: goto label_33b0f4;
        case 0x33b0f8u: goto label_33b0f8;
        case 0x33b0fcu: goto label_33b0fc;
        case 0x33b100u: goto label_33b100;
        case 0x33b104u: goto label_33b104;
        case 0x33b108u: goto label_33b108;
        case 0x33b10cu: goto label_33b10c;
        case 0x33b110u: goto label_33b110;
        case 0x33b114u: goto label_33b114;
        case 0x33b118u: goto label_33b118;
        case 0x33b11cu: goto label_33b11c;
        case 0x33b120u: goto label_33b120;
        case 0x33b124u: goto label_33b124;
        case 0x33b128u: goto label_33b128;
        case 0x33b12cu: goto label_33b12c;
        case 0x33b130u: goto label_33b130;
        case 0x33b134u: goto label_33b134;
        case 0x33b138u: goto label_33b138;
        case 0x33b13cu: goto label_33b13c;
        case 0x33b140u: goto label_33b140;
        case 0x33b144u: goto label_33b144;
        case 0x33b148u: goto label_33b148;
        case 0x33b14cu: goto label_33b14c;
        case 0x33b150u: goto label_33b150;
        case 0x33b154u: goto label_33b154;
        case 0x33b158u: goto label_33b158;
        case 0x33b15cu: goto label_33b15c;
        case 0x33b160u: goto label_33b160;
        case 0x33b164u: goto label_33b164;
        case 0x33b168u: goto label_33b168;
        case 0x33b16cu: goto label_33b16c;
        case 0x33b170u: goto label_33b170;
        case 0x33b174u: goto label_33b174;
        case 0x33b178u: goto label_33b178;
        case 0x33b17cu: goto label_33b17c;
        case 0x33b180u: goto label_33b180;
        case 0x33b184u: goto label_33b184;
        case 0x33b188u: goto label_33b188;
        case 0x33b18cu: goto label_33b18c;
        case 0x33b190u: goto label_33b190;
        case 0x33b194u: goto label_33b194;
        case 0x33b198u: goto label_33b198;
        case 0x33b19cu: goto label_33b19c;
        case 0x33b1a0u: goto label_33b1a0;
        case 0x33b1a4u: goto label_33b1a4;
        case 0x33b1a8u: goto label_33b1a8;
        case 0x33b1acu: goto label_33b1ac;
        case 0x33b1b0u: goto label_33b1b0;
        case 0x33b1b4u: goto label_33b1b4;
        case 0x33b1b8u: goto label_33b1b8;
        case 0x33b1bcu: goto label_33b1bc;
        case 0x33b1c0u: goto label_33b1c0;
        case 0x33b1c4u: goto label_33b1c4;
        case 0x33b1c8u: goto label_33b1c8;
        case 0x33b1ccu: goto label_33b1cc;
        case 0x33b1d0u: goto label_33b1d0;
        case 0x33b1d4u: goto label_33b1d4;
        case 0x33b1d8u: goto label_33b1d8;
        case 0x33b1dcu: goto label_33b1dc;
        case 0x33b1e0u: goto label_33b1e0;
        case 0x33b1e4u: goto label_33b1e4;
        case 0x33b1e8u: goto label_33b1e8;
        case 0x33b1ecu: goto label_33b1ec;
        case 0x33b1f0u: goto label_33b1f0;
        case 0x33b1f4u: goto label_33b1f4;
        case 0x33b1f8u: goto label_33b1f8;
        case 0x33b1fcu: goto label_33b1fc;
        case 0x33b200u: goto label_33b200;
        case 0x33b204u: goto label_33b204;
        case 0x33b208u: goto label_33b208;
        case 0x33b20cu: goto label_33b20c;
        case 0x33b210u: goto label_33b210;
        case 0x33b214u: goto label_33b214;
        case 0x33b218u: goto label_33b218;
        case 0x33b21cu: goto label_33b21c;
        case 0x33b220u: goto label_33b220;
        case 0x33b224u: goto label_33b224;
        case 0x33b228u: goto label_33b228;
        case 0x33b22cu: goto label_33b22c;
        case 0x33b230u: goto label_33b230;
        case 0x33b234u: goto label_33b234;
        case 0x33b238u: goto label_33b238;
        case 0x33b23cu: goto label_33b23c;
        case 0x33b240u: goto label_33b240;
        case 0x33b244u: goto label_33b244;
        case 0x33b248u: goto label_33b248;
        case 0x33b24cu: goto label_33b24c;
        case 0x33b250u: goto label_33b250;
        case 0x33b254u: goto label_33b254;
        case 0x33b258u: goto label_33b258;
        case 0x33b25cu: goto label_33b25c;
        case 0x33b260u: goto label_33b260;
        case 0x33b264u: goto label_33b264;
        case 0x33b268u: goto label_33b268;
        case 0x33b26cu: goto label_33b26c;
        case 0x33b270u: goto label_33b270;
        case 0x33b274u: goto label_33b274;
        case 0x33b278u: goto label_33b278;
        case 0x33b27cu: goto label_33b27c;
        case 0x33b280u: goto label_33b280;
        case 0x33b284u: goto label_33b284;
        case 0x33b288u: goto label_33b288;
        case 0x33b28cu: goto label_33b28c;
        case 0x33b290u: goto label_33b290;
        case 0x33b294u: goto label_33b294;
        case 0x33b298u: goto label_33b298;
        case 0x33b29cu: goto label_33b29c;
        case 0x33b2a0u: goto label_33b2a0;
        case 0x33b2a4u: goto label_33b2a4;
        case 0x33b2a8u: goto label_33b2a8;
        case 0x33b2acu: goto label_33b2ac;
        case 0x33b2b0u: goto label_33b2b0;
        case 0x33b2b4u: goto label_33b2b4;
        case 0x33b2b8u: goto label_33b2b8;
        case 0x33b2bcu: goto label_33b2bc;
        case 0x33b2c0u: goto label_33b2c0;
        case 0x33b2c4u: goto label_33b2c4;
        case 0x33b2c8u: goto label_33b2c8;
        case 0x33b2ccu: goto label_33b2cc;
        case 0x33b2d0u: goto label_33b2d0;
        case 0x33b2d4u: goto label_33b2d4;
        case 0x33b2d8u: goto label_33b2d8;
        case 0x33b2dcu: goto label_33b2dc;
        case 0x33b2e0u: goto label_33b2e0;
        case 0x33b2e4u: goto label_33b2e4;
        case 0x33b2e8u: goto label_33b2e8;
        case 0x33b2ecu: goto label_33b2ec;
        case 0x33b2f0u: goto label_33b2f0;
        case 0x33b2f4u: goto label_33b2f4;
        case 0x33b2f8u: goto label_33b2f8;
        case 0x33b2fcu: goto label_33b2fc;
        case 0x33b300u: goto label_33b300;
        case 0x33b304u: goto label_33b304;
        case 0x33b308u: goto label_33b308;
        case 0x33b30cu: goto label_33b30c;
        case 0x33b310u: goto label_33b310;
        case 0x33b314u: goto label_33b314;
        case 0x33b318u: goto label_33b318;
        case 0x33b31cu: goto label_33b31c;
        case 0x33b320u: goto label_33b320;
        case 0x33b324u: goto label_33b324;
        case 0x33b328u: goto label_33b328;
        case 0x33b32cu: goto label_33b32c;
        case 0x33b330u: goto label_33b330;
        case 0x33b334u: goto label_33b334;
        case 0x33b338u: goto label_33b338;
        case 0x33b33cu: goto label_33b33c;
        case 0x33b340u: goto label_33b340;
        case 0x33b344u: goto label_33b344;
        case 0x33b348u: goto label_33b348;
        case 0x33b34cu: goto label_33b34c;
        case 0x33b350u: goto label_33b350;
        case 0x33b354u: goto label_33b354;
        case 0x33b358u: goto label_33b358;
        case 0x33b35cu: goto label_33b35c;
        case 0x33b360u: goto label_33b360;
        case 0x33b364u: goto label_33b364;
        case 0x33b368u: goto label_33b368;
        case 0x33b36cu: goto label_33b36c;
        case 0x33b370u: goto label_33b370;
        case 0x33b374u: goto label_33b374;
        case 0x33b378u: goto label_33b378;
        case 0x33b37cu: goto label_33b37c;
        case 0x33b380u: goto label_33b380;
        case 0x33b384u: goto label_33b384;
        case 0x33b388u: goto label_33b388;
        case 0x33b38cu: goto label_33b38c;
        case 0x33b390u: goto label_33b390;
        case 0x33b394u: goto label_33b394;
        case 0x33b398u: goto label_33b398;
        case 0x33b39cu: goto label_33b39c;
        case 0x33b3a0u: goto label_33b3a0;
        case 0x33b3a4u: goto label_33b3a4;
        case 0x33b3a8u: goto label_33b3a8;
        case 0x33b3acu: goto label_33b3ac;
        case 0x33b3b0u: goto label_33b3b0;
        case 0x33b3b4u: goto label_33b3b4;
        case 0x33b3b8u: goto label_33b3b8;
        case 0x33b3bcu: goto label_33b3bc;
        case 0x33b3c0u: goto label_33b3c0;
        case 0x33b3c4u: goto label_33b3c4;
        case 0x33b3c8u: goto label_33b3c8;
        case 0x33b3ccu: goto label_33b3cc;
        case 0x33b3d0u: goto label_33b3d0;
        case 0x33b3d4u: goto label_33b3d4;
        case 0x33b3d8u: goto label_33b3d8;
        case 0x33b3dcu: goto label_33b3dc;
        case 0x33b3e0u: goto label_33b3e0;
        case 0x33b3e4u: goto label_33b3e4;
        case 0x33b3e8u: goto label_33b3e8;
        case 0x33b3ecu: goto label_33b3ec;
        case 0x33b3f0u: goto label_33b3f0;
        case 0x33b3f4u: goto label_33b3f4;
        case 0x33b3f8u: goto label_33b3f8;
        case 0x33b3fcu: goto label_33b3fc;
        case 0x33b400u: goto label_33b400;
        case 0x33b404u: goto label_33b404;
        case 0x33b408u: goto label_33b408;
        case 0x33b40cu: goto label_33b40c;
        case 0x33b410u: goto label_33b410;
        case 0x33b414u: goto label_33b414;
        case 0x33b418u: goto label_33b418;
        case 0x33b41cu: goto label_33b41c;
        case 0x33b420u: goto label_33b420;
        case 0x33b424u: goto label_33b424;
        case 0x33b428u: goto label_33b428;
        case 0x33b42cu: goto label_33b42c;
        case 0x33b430u: goto label_33b430;
        case 0x33b434u: goto label_33b434;
        case 0x33b438u: goto label_33b438;
        case 0x33b43cu: goto label_33b43c;
        case 0x33b440u: goto label_33b440;
        case 0x33b444u: goto label_33b444;
        case 0x33b448u: goto label_33b448;
        case 0x33b44cu: goto label_33b44c;
        case 0x33b450u: goto label_33b450;
        case 0x33b454u: goto label_33b454;
        case 0x33b458u: goto label_33b458;
        case 0x33b45cu: goto label_33b45c;
        case 0x33b460u: goto label_33b460;
        case 0x33b464u: goto label_33b464;
        case 0x33b468u: goto label_33b468;
        case 0x33b46cu: goto label_33b46c;
        case 0x33b470u: goto label_33b470;
        case 0x33b474u: goto label_33b474;
        case 0x33b478u: goto label_33b478;
        case 0x33b47cu: goto label_33b47c;
        case 0x33b480u: goto label_33b480;
        case 0x33b484u: goto label_33b484;
        case 0x33b488u: goto label_33b488;
        case 0x33b48cu: goto label_33b48c;
        case 0x33b490u: goto label_33b490;
        case 0x33b494u: goto label_33b494;
        case 0x33b498u: goto label_33b498;
        case 0x33b49cu: goto label_33b49c;
        case 0x33b4a0u: goto label_33b4a0;
        case 0x33b4a4u: goto label_33b4a4;
        case 0x33b4a8u: goto label_33b4a8;
        case 0x33b4acu: goto label_33b4ac;
        case 0x33b4b0u: goto label_33b4b0;
        case 0x33b4b4u: goto label_33b4b4;
        case 0x33b4b8u: goto label_33b4b8;
        case 0x33b4bcu: goto label_33b4bc;
        case 0x33b4c0u: goto label_33b4c0;
        case 0x33b4c4u: goto label_33b4c4;
        case 0x33b4c8u: goto label_33b4c8;
        case 0x33b4ccu: goto label_33b4cc;
        case 0x33b4d0u: goto label_33b4d0;
        case 0x33b4d4u: goto label_33b4d4;
        case 0x33b4d8u: goto label_33b4d8;
        case 0x33b4dcu: goto label_33b4dc;
        case 0x33b4e0u: goto label_33b4e0;
        case 0x33b4e4u: goto label_33b4e4;
        case 0x33b4e8u: goto label_33b4e8;
        case 0x33b4ecu: goto label_33b4ec;
        case 0x33b4f0u: goto label_33b4f0;
        case 0x33b4f4u: goto label_33b4f4;
        case 0x33b4f8u: goto label_33b4f8;
        case 0x33b4fcu: goto label_33b4fc;
        case 0x33b500u: goto label_33b500;
        case 0x33b504u: goto label_33b504;
        case 0x33b508u: goto label_33b508;
        case 0x33b50cu: goto label_33b50c;
        case 0x33b510u: goto label_33b510;
        case 0x33b514u: goto label_33b514;
        case 0x33b518u: goto label_33b518;
        case 0x33b51cu: goto label_33b51c;
        case 0x33b520u: goto label_33b520;
        case 0x33b524u: goto label_33b524;
        case 0x33b528u: goto label_33b528;
        case 0x33b52cu: goto label_33b52c;
        case 0x33b530u: goto label_33b530;
        case 0x33b534u: goto label_33b534;
        case 0x33b538u: goto label_33b538;
        case 0x33b53cu: goto label_33b53c;
        case 0x33b540u: goto label_33b540;
        case 0x33b544u: goto label_33b544;
        case 0x33b548u: goto label_33b548;
        case 0x33b54cu: goto label_33b54c;
        case 0x33b550u: goto label_33b550;
        case 0x33b554u: goto label_33b554;
        case 0x33b558u: goto label_33b558;
        case 0x33b55cu: goto label_33b55c;
        case 0x33b560u: goto label_33b560;
        case 0x33b564u: goto label_33b564;
        case 0x33b568u: goto label_33b568;
        case 0x33b56cu: goto label_33b56c;
        case 0x33b570u: goto label_33b570;
        case 0x33b574u: goto label_33b574;
        case 0x33b578u: goto label_33b578;
        case 0x33b57cu: goto label_33b57c;
        case 0x33b580u: goto label_33b580;
        case 0x33b584u: goto label_33b584;
        case 0x33b588u: goto label_33b588;
        case 0x33b58cu: goto label_33b58c;
        case 0x33b590u: goto label_33b590;
        case 0x33b594u: goto label_33b594;
        case 0x33b598u: goto label_33b598;
        case 0x33b59cu: goto label_33b59c;
        case 0x33b5a0u: goto label_33b5a0;
        case 0x33b5a4u: goto label_33b5a4;
        case 0x33b5a8u: goto label_33b5a8;
        case 0x33b5acu: goto label_33b5ac;
        case 0x33b5b0u: goto label_33b5b0;
        case 0x33b5b4u: goto label_33b5b4;
        case 0x33b5b8u: goto label_33b5b8;
        case 0x33b5bcu: goto label_33b5bc;
        case 0x33b5c0u: goto label_33b5c0;
        case 0x33b5c4u: goto label_33b5c4;
        case 0x33b5c8u: goto label_33b5c8;
        case 0x33b5ccu: goto label_33b5cc;
        case 0x33b5d0u: goto label_33b5d0;
        case 0x33b5d4u: goto label_33b5d4;
        case 0x33b5d8u: goto label_33b5d8;
        case 0x33b5dcu: goto label_33b5dc;
        case 0x33b5e0u: goto label_33b5e0;
        case 0x33b5e4u: goto label_33b5e4;
        case 0x33b5e8u: goto label_33b5e8;
        case 0x33b5ecu: goto label_33b5ec;
        case 0x33b5f0u: goto label_33b5f0;
        case 0x33b5f4u: goto label_33b5f4;
        case 0x33b5f8u: goto label_33b5f8;
        case 0x33b5fcu: goto label_33b5fc;
        case 0x33b600u: goto label_33b600;
        case 0x33b604u: goto label_33b604;
        case 0x33b608u: goto label_33b608;
        case 0x33b60cu: goto label_33b60c;
        case 0x33b610u: goto label_33b610;
        case 0x33b614u: goto label_33b614;
        case 0x33b618u: goto label_33b618;
        case 0x33b61cu: goto label_33b61c;
        case 0x33b620u: goto label_33b620;
        case 0x33b624u: goto label_33b624;
        case 0x33b628u: goto label_33b628;
        case 0x33b62cu: goto label_33b62c;
        case 0x33b630u: goto label_33b630;
        case 0x33b634u: goto label_33b634;
        case 0x33b638u: goto label_33b638;
        case 0x33b63cu: goto label_33b63c;
        case 0x33b640u: goto label_33b640;
        case 0x33b644u: goto label_33b644;
        case 0x33b648u: goto label_33b648;
        case 0x33b64cu: goto label_33b64c;
        case 0x33b650u: goto label_33b650;
        case 0x33b654u: goto label_33b654;
        case 0x33b658u: goto label_33b658;
        case 0x33b65cu: goto label_33b65c;
        case 0x33b660u: goto label_33b660;
        case 0x33b664u: goto label_33b664;
        case 0x33b668u: goto label_33b668;
        case 0x33b66cu: goto label_33b66c;
        case 0x33b670u: goto label_33b670;
        case 0x33b674u: goto label_33b674;
        case 0x33b678u: goto label_33b678;
        case 0x33b67cu: goto label_33b67c;
        case 0x33b680u: goto label_33b680;
        case 0x33b684u: goto label_33b684;
        case 0x33b688u: goto label_33b688;
        case 0x33b68cu: goto label_33b68c;
        case 0x33b690u: goto label_33b690;
        case 0x33b694u: goto label_33b694;
        case 0x33b698u: goto label_33b698;
        case 0x33b69cu: goto label_33b69c;
        case 0x33b6a0u: goto label_33b6a0;
        case 0x33b6a4u: goto label_33b6a4;
        case 0x33b6a8u: goto label_33b6a8;
        case 0x33b6acu: goto label_33b6ac;
        case 0x33b6b0u: goto label_33b6b0;
        case 0x33b6b4u: goto label_33b6b4;
        case 0x33b6b8u: goto label_33b6b8;
        case 0x33b6bcu: goto label_33b6bc;
        case 0x33b6c0u: goto label_33b6c0;
        case 0x33b6c4u: goto label_33b6c4;
        case 0x33b6c8u: goto label_33b6c8;
        case 0x33b6ccu: goto label_33b6cc;
        case 0x33b6d0u: goto label_33b6d0;
        case 0x33b6d4u: goto label_33b6d4;
        case 0x33b6d8u: goto label_33b6d8;
        case 0x33b6dcu: goto label_33b6dc;
        case 0x33b6e0u: goto label_33b6e0;
        case 0x33b6e4u: goto label_33b6e4;
        case 0x33b6e8u: goto label_33b6e8;
        case 0x33b6ecu: goto label_33b6ec;
        case 0x33b6f0u: goto label_33b6f0;
        case 0x33b6f4u: goto label_33b6f4;
        case 0x33b6f8u: goto label_33b6f8;
        case 0x33b6fcu: goto label_33b6fc;
        case 0x33b700u: goto label_33b700;
        case 0x33b704u: goto label_33b704;
        case 0x33b708u: goto label_33b708;
        case 0x33b70cu: goto label_33b70c;
        case 0x33b710u: goto label_33b710;
        case 0x33b714u: goto label_33b714;
        case 0x33b718u: goto label_33b718;
        case 0x33b71cu: goto label_33b71c;
        case 0x33b720u: goto label_33b720;
        case 0x33b724u: goto label_33b724;
        case 0x33b728u: goto label_33b728;
        case 0x33b72cu: goto label_33b72c;
        case 0x33b730u: goto label_33b730;
        case 0x33b734u: goto label_33b734;
        case 0x33b738u: goto label_33b738;
        case 0x33b73cu: goto label_33b73c;
        case 0x33b740u: goto label_33b740;
        case 0x33b744u: goto label_33b744;
        case 0x33b748u: goto label_33b748;
        case 0x33b74cu: goto label_33b74c;
        case 0x33b750u: goto label_33b750;
        case 0x33b754u: goto label_33b754;
        case 0x33b758u: goto label_33b758;
        case 0x33b75cu: goto label_33b75c;
        case 0x33b760u: goto label_33b760;
        case 0x33b764u: goto label_33b764;
        case 0x33b768u: goto label_33b768;
        case 0x33b76cu: goto label_33b76c;
        case 0x33b770u: goto label_33b770;
        case 0x33b774u: goto label_33b774;
        case 0x33b778u: goto label_33b778;
        case 0x33b77cu: goto label_33b77c;
        case 0x33b780u: goto label_33b780;
        case 0x33b784u: goto label_33b784;
        case 0x33b788u: goto label_33b788;
        case 0x33b78cu: goto label_33b78c;
        case 0x33b790u: goto label_33b790;
        case 0x33b794u: goto label_33b794;
        case 0x33b798u: goto label_33b798;
        case 0x33b79cu: goto label_33b79c;
        case 0x33b7a0u: goto label_33b7a0;
        case 0x33b7a4u: goto label_33b7a4;
        case 0x33b7a8u: goto label_33b7a8;
        case 0x33b7acu: goto label_33b7ac;
        case 0x33b7b0u: goto label_33b7b0;
        case 0x33b7b4u: goto label_33b7b4;
        case 0x33b7b8u: goto label_33b7b8;
        case 0x33b7bcu: goto label_33b7bc;
        case 0x33b7c0u: goto label_33b7c0;
        case 0x33b7c4u: goto label_33b7c4;
        case 0x33b7c8u: goto label_33b7c8;
        case 0x33b7ccu: goto label_33b7cc;
        case 0x33b7d0u: goto label_33b7d0;
        case 0x33b7d4u: goto label_33b7d4;
        case 0x33b7d8u: goto label_33b7d8;
        case 0x33b7dcu: goto label_33b7dc;
        case 0x33b7e0u: goto label_33b7e0;
        case 0x33b7e4u: goto label_33b7e4;
        case 0x33b7e8u: goto label_33b7e8;
        case 0x33b7ecu: goto label_33b7ec;
        case 0x33b7f0u: goto label_33b7f0;
        case 0x33b7f4u: goto label_33b7f4;
        case 0x33b7f8u: goto label_33b7f8;
        case 0x33b7fcu: goto label_33b7fc;
        case 0x33b800u: goto label_33b800;
        case 0x33b804u: goto label_33b804;
        case 0x33b808u: goto label_33b808;
        case 0x33b80cu: goto label_33b80c;
        case 0x33b810u: goto label_33b810;
        case 0x33b814u: goto label_33b814;
        case 0x33b818u: goto label_33b818;
        case 0x33b81cu: goto label_33b81c;
        case 0x33b820u: goto label_33b820;
        case 0x33b824u: goto label_33b824;
        case 0x33b828u: goto label_33b828;
        case 0x33b82cu: goto label_33b82c;
        default: break;
    }

    ctx->pc = 0x33b080u;

label_33b080:
    // 0x33b080: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x33b080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_33b084:
    // 0x33b084: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x33b084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_33b088:
    // 0x33b088: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x33b088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_33b08c:
    // 0x33b08c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x33b08cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33b090:
    // 0x33b090: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x33b090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_33b094:
    // 0x33b094: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x33b094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_33b098:
    // 0x33b098: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x33b098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_33b09c:
    // 0x33b09c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x33b09cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_33b0a0:
    // 0x33b0a0: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x33b0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_33b0a4:
    // 0x33b0a4: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x33b0a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_33b0a8:
    // 0x33b0a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33b0a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_33b0ac:
    // 0x33b0ac: 0x8ea20f28  lw          $v0, 0xF28($s5)
    ctx->pc = 0x33b0acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 3880)));
label_33b0b0:
    // 0x33b0b0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_33b0b4:
    if (ctx->pc == 0x33B0B4u) {
        ctx->pc = 0x33B0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B0B0u;
        // 0x33b0b4: 0x26a40f28  addiu       $a0, $s5, 0xF28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 3880));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B0B8u;
        goto label_33b0b8;
    }
    ctx->pc = 0x33B0B0u;
    {
        const bool branch_taken_0x33b0b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B0B0u;
        // 0x33b0b4: 0x26a40f28  addiu       $a0, $s5, 0xF28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 3880));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b0b0) {
            ctx->pc = 0x33B0D0u;
            goto label_33b0d0;
        }
    }
    ctx->pc = 0x33B0B8u;
label_33b0b8:
    // 0x33b0b8: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x33b0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_33b0bc:
    // 0x33b0bc: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x33b0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_33b0c0:
    // 0x33b0c0: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x33b0c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_33b0c4:
    // 0x33b0c4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_33b0c8:
    if (ctx->pc == 0x33B0C8u) {
        ctx->pc = 0x33B0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B0C4u;
        // 0x33b0c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B0CCu;
        goto label_33b0cc;
    }
    ctx->pc = 0x33B0C4u;
    {
        const bool branch_taken_0x33b0c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B0C4u;
        // 0x33b0c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b0c4) {
            ctx->pc = 0x33B0D4u;
            goto label_33b0d4;
        }
    }
    ctx->pc = 0x33B0CCu;
label_33b0cc:
    // 0x33b0cc: 0xaea00f28  sw          $zero, 0xF28($s5)
    ctx->pc = 0x33b0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3880), GPR_U32(ctx, 0));
label_33b0d0:
    // 0x33b0d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33b0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33b0d4:
    // 0x33b0d4: 0x104001ca  beqz        $v0, . + 4 + (0x1CA << 2)
label_33b0d8:
    if (ctx->pc == 0x33B0D8u) {
        ctx->pc = 0x33B0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B0D4u;
        // 0x33b0d8: 0x26b60638  addiu       $s6, $s5, 0x638 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 21), 1592));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B0DCu;
        goto label_33b0dc;
    }
    ctx->pc = 0x33B0D4u;
    {
        const bool branch_taken_0x33b0d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B0D4u;
        // 0x33b0d8: 0x26b60638  addiu       $s6, $s5, 0x638 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 21), 1592));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b0d4) {
            ctx->pc = 0x33B800u;
            goto label_33b800;
        }
    }
    ctx->pc = 0x33B0DCu;
label_33b0dc:
    // 0x33b0dc: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x33b0dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_33b0e0:
    // 0x33b0e0: 0x8ec30008  lw          $v1, 0x8($s6)
    ctx->pc = 0x33b0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_33b0e4:
    // 0x33b0e4: 0x106700ed  beq         $v1, $a3, . + 4 + (0xED << 2)
label_33b0e8:
    if (ctx->pc == 0x33B0E8u) {
        ctx->pc = 0x33B0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B0E4u;
        // 0x33b0e8: 0x2c0982d  daddu       $s3, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B0ECu;
        goto label_33b0ec;
    }
    ctx->pc = 0x33B0E4u;
    {
        const bool branch_taken_0x33b0e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        ctx->pc = 0x33B0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B0E4u;
        // 0x33b0e8: 0x2c0982d  daddu       $s3, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b0e4) {
            ctx->pc = 0x33B49Cu;
            goto label_33b49c;
        }
    }
    ctx->pc = 0x33B0ECu;
label_33b0ec:
    // 0x33b0ec: 0x28620015  slti        $v0, $v1, 0x15
    ctx->pc = 0x33b0ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)21) ? 1 : 0);
label_33b0f0:
    // 0x33b0f0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_33b0f4:
    if (ctx->pc == 0x33B0F4u) {
        ctx->pc = 0x33B0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B0F0u;
        // 0x33b0f4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B0F8u;
        goto label_33b0f8;
    }
    ctx->pc = 0x33B0F0u;
    {
        const bool branch_taken_0x33b0f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B0F0u;
        // 0x33b0f4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b0f0) {
            ctx->pc = 0x33B128u;
            goto label_33b128;
        }
    }
    ctx->pc = 0x33B0F8u;
label_33b0f8:
    // 0x33b0f8: 0x106200d2  beq         $v1, $v0, . + 4 + (0xD2 << 2)
label_33b0fc:
    if (ctx->pc == 0x33B0FCu) {
        ctx->pc = 0x33B0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B0F8u;
        // 0x33b0fc: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B100u;
        goto label_33b100;
    }
    ctx->pc = 0x33B0F8u;
    {
        const bool branch_taken_0x33b0f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33B0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B0F8u;
        // 0x33b0fc: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b0f8) {
            ctx->pc = 0x33B444u;
            goto label_33b444;
        }
    }
    ctx->pc = 0x33B100u;
label_33b100:
    // 0x33b100: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_33b104:
    if (ctx->pc == 0x33B104u) {
        ctx->pc = 0x33B104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B100u;
        // 0x33b104: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B108u;
        goto label_33b108;
    }
    ctx->pc = 0x33B100u;
    {
        const bool branch_taken_0x33b100 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33b100) {
            ctx->pc = 0x33B104u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33B100u;
            // 0x33b104: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33B118u;
            goto label_33b118;
        }
    }
    ctx->pc = 0x33B108u;
label_33b108:
    // 0x33b108: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
label_33b10c:
    if (ctx->pc == 0x33B10Cu) {
        ctx->pc = 0x33B10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B108u;
        // 0x33b10c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B110u;
        goto label_33b110;
    }
    ctx->pc = 0x33B108u;
    {
        const bool branch_taken_0x33b108 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B108u;
        // 0x33b10c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b108) {
            ctx->pc = 0x33B160u;
            goto label_33b160;
        }
    }
    ctx->pc = 0x33B110u;
label_33b110:
    // 0x33b110: 0x100001bd  b           . + 4 + (0x1BD << 2)
label_33b114:
    if (ctx->pc == 0x33B114u) {
        ctx->pc = 0x33B114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B110u;
        // 0x33b114: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B118u;
        goto label_33b118;
    }
    ctx->pc = 0x33B110u;
    {
        const bool branch_taken_0x33b110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B110u;
        // 0x33b114: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b110) {
            ctx->pc = 0x33B808u;
            goto label_33b808;
        }
    }
    ctx->pc = 0x33B118u;
label_33b118:
    // 0x33b118: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
label_33b11c:
    if (ctx->pc == 0x33B11Cu) {
        ctx->pc = 0x33B11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B118u;
        // 0x33b11c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B120u;
        goto label_33b120;
    }
    ctx->pc = 0x33B118u;
    {
        const bool branch_taken_0x33b118 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33B11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B118u;
        // 0x33b11c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b118) {
            ctx->pc = 0x33B1A0u;
            goto label_33b1a0;
        }
    }
    ctx->pc = 0x33B120u;
label_33b120:
    // 0x33b120: 0x100001b9  b           . + 4 + (0x1B9 << 2)
label_33b124:
    if (ctx->pc == 0x33B124u) {
        ctx->pc = 0x33B124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B120u;
        // 0x33b124: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B128u;
        goto label_33b128;
    }
    ctx->pc = 0x33B120u;
    {
        const bool branch_taken_0x33b120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B120u;
        // 0x33b124: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b120) {
            ctx->pc = 0x33B808u;
            goto label_33b808;
        }
    }
    ctx->pc = 0x33B128u;
label_33b128:
    // 0x33b128: 0x2402005c  addiu       $v0, $zero, 0x5C
    ctx->pc = 0x33b128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
label_33b12c:
    // 0x33b12c: 0x106200e7  beq         $v1, $v0, . + 4 + (0xE7 << 2)
label_33b130:
    if (ctx->pc == 0x33B130u) {
        ctx->pc = 0x33B130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B12Cu;
        // 0x33b130: 0x2862005d  slti        $v0, $v1, 0x5D (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)93) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B134u;
        goto label_33b134;
    }
    ctx->pc = 0x33B12Cu;
    {
        const bool branch_taken_0x33b12c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33B130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B12Cu;
        // 0x33b130: 0x2862005d  slti        $v0, $v1, 0x5D (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)93) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b12c) {
            ctx->pc = 0x33B4CCu;
            goto label_33b4cc;
        }
    }
    ctx->pc = 0x33B134u;
label_33b134:
    // 0x33b134: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_33b138:
    if (ctx->pc == 0x33B138u) {
        ctx->pc = 0x33B138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B134u;
        // 0x33b138: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B13Cu;
        goto label_33b13c;
    }
    ctx->pc = 0x33B134u;
    {
        const bool branch_taken_0x33b134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B134u;
        // 0x33b138: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b134) {
            ctx->pc = 0x33B14Cu;
            goto label_33b14c;
        }
    }
    ctx->pc = 0x33B13Cu;
label_33b13c:
    // 0x33b13c: 0x1062007e  beq         $v1, $v0, . + 4 + (0x7E << 2)
label_33b140:
    if (ctx->pc == 0x33B140u) {
        ctx->pc = 0x33B140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B13Cu;
        // 0x33b140: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B144u;
        goto label_33b144;
    }
    ctx->pc = 0x33B13Cu;
    {
        const bool branch_taken_0x33b13c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33B140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B13Cu;
        // 0x33b140: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b13c) {
            ctx->pc = 0x33B338u;
            goto label_33b338;
        }
    }
    ctx->pc = 0x33B144u;
label_33b144:
    // 0x33b144: 0x100001b0  b           . + 4 + (0x1B0 << 2)
label_33b148:
    if (ctx->pc == 0x33B148u) {
        ctx->pc = 0x33B148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B144u;
        // 0x33b148: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B14Cu;
        goto label_33b14c;
    }
    ctx->pc = 0x33B144u;
    {
        const bool branch_taken_0x33b144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B144u;
        // 0x33b148: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b144) {
            ctx->pc = 0x33B808u;
            goto label_33b808;
        }
    }
    ctx->pc = 0x33B14Cu;
label_33b14c:
    // 0x33b14c: 0x2402007a  addiu       $v0, $zero, 0x7A
    ctx->pc = 0x33b14cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_33b150:
    // 0x33b150: 0x10620195  beq         $v1, $v0, . + 4 + (0x195 << 2)
label_33b154:
    if (ctx->pc == 0x33B154u) {
        ctx->pc = 0x33B154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B150u;
        // 0x33b154: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B158u;
        goto label_33b158;
    }
    ctx->pc = 0x33B150u;
    {
        const bool branch_taken_0x33b150 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33B154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B150u;
        // 0x33b154: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b150) {
            ctx->pc = 0x33B7A8u;
            goto label_33b7a8;
        }
    }
    ctx->pc = 0x33B158u;
label_33b158:
    // 0x33b158: 0x100001ab  b           . + 4 + (0x1AB << 2)
label_33b15c:
    if (ctx->pc == 0x33B15Cu) {
        ctx->pc = 0x33B15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B158u;
        // 0x33b15c: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B160u;
        goto label_33b160;
    }
    ctx->pc = 0x33B158u;
    {
        const bool branch_taken_0x33b158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B158u;
        // 0x33b15c: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b158) {
            ctx->pc = 0x33B808u;
            goto label_33b808;
        }
    }
    ctx->pc = 0x33B160u;
label_33b160:
    // 0x33b160: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x33b160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_33b164:
    // 0x33b164: 0x26a5064c  addiu       $a1, $s5, 0x64C
    ctx->pc = 0x33b164u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 1612));
label_33b168:
    // 0x33b168: 0xc0ce9dc  jal         func_33A770
label_33b16c:
    if (ctx->pc == 0x33B16Cu) {
        ctx->pc = 0x33B16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B168u;
        // 0x33b16c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B170u;
        goto label_33b170;
    }
    ctx->pc = 0x33B168u;
    SET_GPR_U32(ctx, 31, 0x33B170u);
    ctx->pc = 0x33B16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B168u;
    // 0x33b16c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A770u, 0x33B168u, 0x33B170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B170u;
label_33b170:
    // 0x33b170: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x33b170u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_33b174:
    // 0x33b174: 0x8aa2064f  lwl         $v0, 0x64F($s5)
    ctx->pc = 0x33b174u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 1615); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_33b178:
    // 0x33b178: 0x9aa2064c  lwr         $v0, 0x64C($s5)
    ctx->pc = 0x33b178u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 1612); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_33b17c:
    // 0x33b17c: 0xaaa206a7  swl         $v0, 0x6A7($s5)
    ctx->pc = 0x33b17cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 1703); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33b180:
    // 0x33b180: 0xbaa206a4  swr         $v0, 0x6A4($s5)
    ctx->pc = 0x33b180u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 1700); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33b184:
    // 0x33b184: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x33b184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33b188:
    // 0x33b188: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x33b188u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_33b18c:
    // 0x33b18c: 0xaea40650  sw          $a0, 0x650($s5)
    ctx->pc = 0x33b18cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 1616), GPR_U32(ctx, 4));
label_33b190:
    // 0x33b190: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x33b190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_33b194:
    // 0x33b194: 0xaea30654  sw          $v1, 0x654($s5)
    ctx->pc = 0x33b194u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 1620), GPR_U32(ctx, 3));
label_33b198:
    // 0x33b198: 0xaec20008  sw          $v0, 0x8($s6)
    ctx->pc = 0x33b198u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 2));
label_33b19c:
    // 0x33b19c: 0xaec0000c  sw          $zero, 0xC($s6)
    ctx->pc = 0x33b19cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 0));
label_33b1a0:
    // 0x33b1a0: 0x8e63000c  lw          $v1, 0xC($s3)
    ctx->pc = 0x33b1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_33b1a4:
    // 0x33b1a4: 0x24140012  addiu       $s4, $zero, 0x12
    ctx->pc = 0x33b1a4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_33b1a8:
    // 0x33b1a8: 0x1074002d  beq         $v1, $s4, . + 4 + (0x2D << 2)
label_33b1ac:
    if (ctx->pc == 0x33B1ACu) {
        ctx->pc = 0x33B1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B1A8u;
        // 0x33b1ac: 0x28620013  slti        $v0, $v1, 0x13 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)19) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B1B0u;
        goto label_33b1b0;
    }
    ctx->pc = 0x33B1A8u;
    {
        const bool branch_taken_0x33b1a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x33B1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B1A8u;
        // 0x33b1ac: 0x28620013  slti        $v0, $v1, 0x13 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)19) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b1a8) {
            ctx->pc = 0x33B260u;
            goto label_33b260;
        }
    }
    ctx->pc = 0x33B1B0u;
label_33b1b0:
    // 0x33b1b0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_33b1b4:
    if (ctx->pc == 0x33B1B4u) {
        ctx->pc = 0x33B1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B1B0u;
        // 0x33b1b4: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B1B8u;
        goto label_33b1b8;
    }
    ctx->pc = 0x33B1B0u;
    {
        const bool branch_taken_0x33b1b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33b1b0) {
            ctx->pc = 0x33B1B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33B1B0u;
            // 0x33b1b4: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33B1C8u;
            goto label_33b1c8;
        }
    }
    ctx->pc = 0x33B1B8u;
label_33b1b8:
    // 0x33b1b8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_33b1bc:
    if (ctx->pc == 0x33B1BCu) {
        ctx->pc = 0x33B1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B1B8u;
        // 0x33b1bc: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B1C0u;
        goto label_33b1c0;
    }
    ctx->pc = 0x33B1B8u;
    {
        const bool branch_taken_0x33b1b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B1B8u;
        // 0x33b1bc: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b1b8) {
            ctx->pc = 0x33B1D8u;
            goto label_33b1d8;
        }
    }
    ctx->pc = 0x33B1C0u;
label_33b1c0:
    // 0x33b1c0: 0x10000191  b           . + 4 + (0x191 << 2)
label_33b1c4:
    if (ctx->pc == 0x33B1C4u) {
        ctx->pc = 0x33B1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B1C0u;
        // 0x33b1c4: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B1C8u;
        goto label_33b1c8;
    }
    ctx->pc = 0x33B1C0u;
    {
        const bool branch_taken_0x33b1c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B1C0u;
        // 0x33b1c4: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b1c0) {
            ctx->pc = 0x33B808u;
            goto label_33b808;
        }
    }
    ctx->pc = 0x33B1C8u;
label_33b1c8:
    // 0x33b1c8: 0x10620043  beq         $v1, $v0, . + 4 + (0x43 << 2)
label_33b1cc:
    if (ctx->pc == 0x33B1CCu) {
        ctx->pc = 0x33B1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B1C8u;
        // 0x33b1cc: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B1D0u;
        goto label_33b1d0;
    }
    ctx->pc = 0x33B1C8u;
    {
        const bool branch_taken_0x33b1c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33B1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B1C8u;
        // 0x33b1cc: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b1c8) {
            ctx->pc = 0x33B2D8u;
            goto label_33b2d8;
        }
    }
    ctx->pc = 0x33B1D0u;
label_33b1d0:
    // 0x33b1d0: 0x1000018d  b           . + 4 + (0x18D << 2)
label_33b1d4:
    if (ctx->pc == 0x33B1D4u) {
        ctx->pc = 0x33B1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B1D0u;
        // 0x33b1d4: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B1D8u;
        goto label_33b1d8;
    }
    ctx->pc = 0x33B1D0u;
    {
        const bool branch_taken_0x33b1d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B1D0u;
        // 0x33b1d4: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b1d0) {
            ctx->pc = 0x33B808u;
            goto label_33b808;
        }
    }
    ctx->pc = 0x33B1D8u;
label_33b1d8:
    // 0x33b1d8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x33b1d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_33b1dc:
    // 0x33b1dc: 0x8aa8064f  lwl         $t0, 0x64F($s5)
    ctx->pc = 0x33b1dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 1615); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
label_33b1e0:
    // 0x33b1e0: 0x9aa8064c  lwr         $t0, 0x64C($s5)
    ctx->pc = 0x33b1e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 1612); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
label_33b1e4:
    // 0x33b1e4: 0xaba80003  swl         $t0, 0x3($sp)
    ctx->pc = 0x33b1e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33b1e8:
    // 0x33b1e8: 0xbba80000  swr         $t0, 0x0($sp)
    ctx->pc = 0x33b1e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33b1ec:
    // 0x33b1ec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x33b1ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_33b1f0:
    // 0x33b1f0: 0xc0ce858  jal         func_33A160
label_33b1f4:
    if (ctx->pc == 0x33B1F4u) {
        ctx->pc = 0x33B1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B1F0u;
        // 0x33b1f4: 0x26b00df4  addiu       $s0, $s5, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B1F8u;
        goto label_33b1f8;
    }
    ctx->pc = 0x33B1F0u;
    SET_GPR_U32(ctx, 31, 0x33B1F8u);
    ctx->pc = 0x33B1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B1F0u;
    // 0x33b1f4: 0x26b00df4  addiu       $s0, $s5, 0xDF4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 3572));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A160u, 0x33B1F0u, 0x33B1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B1F8u;
label_33b1f8:
    // 0x33b1f8: 0x2411001b  addiu       $s1, $zero, 0x1B
    ctx->pc = 0x33b1f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_33b1fc:
    // 0x33b1fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33b1fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33b200:
    // 0x33b200: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x33b200u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33b204:
    // 0x33b204: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33b204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33b208:
    // 0x33b208: 0xc1eb53a  jal         func_7AD4E8
label_33b20c:
    if (ctx->pc == 0x33B20Cu) {
        ctx->pc = 0x33B20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B208u;
        // 0x33b20c: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B210u;
        goto label_33b210;
    }
    ctx->pc = 0x33B208u;
    SET_GPR_U32(ctx, 31, 0x33B210u);
    ctx->pc = 0x33B20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B208u;
    // 0x33b20c: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33B208u, 0x33B210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B210u;
label_33b210:
    // 0x33b210: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x33b210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_33b214:
    // 0x33b214: 0xaeb10df4  sw          $s1, 0xDF4($s5)
    ctx->pc = 0x33b214u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3572), GPR_U32(ctx, 17));
label_33b218:
    // 0x33b218: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x33b218u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_33b21c:
    // 0x33b21c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x33b21cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_33b220:
    // 0x33b220: 0x24a5db40  addiu       $a1, $a1, -0x24C0
    ctx->pc = 0x33b220u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957888));
label_33b224:
    // 0x33b224: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x33b224u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_33b228:
    // 0x33b228: 0xc0ce344  jal         func_338D10
label_33b22c:
    if (ctx->pc == 0x33B22Cu) {
        ctx->pc = 0x33B22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B228u;
        // 0x33b22c: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B230u;
        goto label_33b230;
    }
    ctx->pc = 0x33B228u;
    SET_GPR_U32(ctx, 31, 0x33B230u);
    ctx->pc = 0x33B22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B228u;
    // 0x33b22c: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D10u, 0x33B228u, 0x33B230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B230u;
label_33b230:
    // 0x33b230: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x33b230u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_33b234:
    // 0x33b234: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33b234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33b238:
    // 0x33b238: 0xc0ce29c  jal         func_338A70
label_33b23c:
    if (ctx->pc == 0x33B23Cu) {
        ctx->pc = 0x33B23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B238u;
        // 0x33b23c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B240u;
        goto label_33b240;
    }
    ctx->pc = 0x33B238u;
    SET_GPR_U32(ctx, 31, 0x33B240u);
    ctx->pc = 0x33B23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B238u;
    // 0x33b23c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A70u, 0x33B238u, 0x33B240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B240u;
label_33b240:
    // 0x33b240: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x33b240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33b244:
    // 0x33b244: 0x26a40f28  addiu       $a0, $s5, 0xF28
    ctx->pc = 0x33b244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 3880));
label_33b248:
    // 0x33b248: 0xaea30f28  sw          $v1, 0xF28($s5)
    ctx->pc = 0x33b248u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3880), GPR_U32(ctx, 3));
label_33b24c:
    // 0x33b24c: 0x240203e8  addiu       $v0, $zero, 0x3E8
    ctx->pc = 0x33b24cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_33b250:
    // 0x33b250: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x33b250u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_33b254:
    // 0x33b254: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x33b254u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_33b258:
    // 0x33b258: 0x10000169  b           . + 4 + (0x169 << 2)
label_33b25c:
    if (ctx->pc == 0x33B25Cu) {
        ctx->pc = 0x33B25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B258u;
        // 0x33b25c: 0xae74000c  sw          $s4, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B260u;
        goto label_33b260;
    }
    ctx->pc = 0x33B258u;
    {
        const bool branch_taken_0x33b258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B258u;
        // 0x33b25c: 0xae74000c  sw          $s4, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b258) {
            ctx->pc = 0x33B800u;
            goto label_33b800;
        }
    }
    ctx->pc = 0x33B260u;
label_33b260:
    // 0x33b260: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x33b260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_33b264:
    // 0x33b264: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x33b264u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_33b268:
    // 0x33b268: 0xae63000c  sw          $v1, 0xC($s3)
    ctx->pc = 0x33b268u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 3));
label_33b26c:
    // 0x33b26c: 0x26a206a8  addiu       $v0, $s5, 0x6A8
    ctx->pc = 0x33b26cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1704));
label_33b270:
    // 0x33b270: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x33b270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33b274:
    // 0x33b274: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x33b274u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_33b278:
    // 0x33b278: 0x8aa5064f  lwl         $a1, 0x64F($s5)
    ctx->pc = 0x33b278u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 1615); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
label_33b27c:
    // 0x33b27c: 0x9aa5064c  lwr         $a1, 0x64C($s5)
    ctx->pc = 0x33b27cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 1612); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
label_33b280:
    // 0x33b280: 0xaba50003  swl         $a1, 0x3($sp)
    ctx->pc = 0x33b280u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33b284:
    // 0x33b284: 0xbba50000  swr         $a1, 0x0($sp)
    ctx->pc = 0x33b284u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33b288:
    // 0x33b288: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x33b288u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
label_33b28c:
    // 0x33b28c: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x33b28cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_33b290:
    // 0x33b290: 0xac44001c  sw          $a0, 0x1C($v0)
    ctx->pc = 0x33b290u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 4));
label_33b294:
    // 0x33b294: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33b294u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33b298:
    // 0x33b298: 0xa4400014  sh          $zero, 0x14($v0)
    ctx->pc = 0x33b298u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 20), (uint16_t)GPR_U32(ctx, 0));
label_33b29c:
    // 0x33b29c: 0xa4400016  sh          $zero, 0x16($v0)
    ctx->pc = 0x33b29cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 0));
label_33b2a0:
    // 0x33b2a0: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x33b2a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
label_33b2a4:
    // 0x33b2a4: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x33b2a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_33b2a8:
    // 0x33b2a8: 0x8ba90003  lwl         $t1, 0x3($sp)
    ctx->pc = 0x33b2a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 9) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 9, (int32_t)merged); }
label_33b2ac:
    // 0x33b2ac: 0x9ba90000  lwr         $t1, 0x0($sp)
    ctx->pc = 0x33b2acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 9) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 9) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 9, merged64); }
label_33b2b0:
    // 0x33b2b0: 0xaaa906bf  swl         $t1, 0x6BF($s5)
    ctx->pc = 0x33b2b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 1727); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33b2b4:
    // 0x33b2b4: 0xbaa906bc  swr         $t1, 0x6BC($s5)
    ctx->pc = 0x33b2b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 1724); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33b2b8:
    // 0x33b2b8: 0xac460024  sw          $a2, 0x24($v0)
    ctx->pc = 0x33b2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 6));
label_33b2bc:
    // 0x33b2bc: 0xac400028  sw          $zero, 0x28($v0)
    ctx->pc = 0x33b2bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 0));
label_33b2c0:
    // 0x33b2c0: 0xac40002c  sw          $zero, 0x2C($v0)
    ctx->pc = 0x33b2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 0));
label_33b2c4:
    // 0x33b2c4: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x33b2c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
label_33b2c8:
    // 0x33b2c8: 0xac400034  sw          $zero, 0x34($v0)
    ctx->pc = 0x33b2c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 0));
label_33b2cc:
    // 0x33b2cc: 0xac400038  sw          $zero, 0x38($v0)
    ctx->pc = 0x33b2ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 0));
label_33b2d0:
    // 0x33b2d0: 0x10000042  b           . + 4 + (0x42 << 2)
label_33b2d4:
    if (ctx->pc == 0x33B2D4u) {
        ctx->pc = 0x33B2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B2D0u;
        // 0x33b2d4: 0x8ea606a8  lw          $a2, 0x6A8($s5) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1704)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B2D8u;
        goto label_33b2d8;
    }
    ctx->pc = 0x33B2D0u;
    {
        const bool branch_taken_0x33b2d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B2D0u;
        // 0x33b2d4: 0x8ea606a8  lw          $a2, 0x6A8($s5) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b2d0) {
            ctx->pc = 0x33B3DCu;
            goto label_33b3dc;
        }
    }
    ctx->pc = 0x33B2D8u;
label_33b2d8:
    // 0x33b2d8: 0x8ea306c4  lw          $v1, 0x6C4($s5)
    ctx->pc = 0x33b2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1732)));
label_33b2dc:
    // 0x33b2dc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x33b2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_33b2e0:
    // 0x33b2e0: 0x1064000c  beq         $v1, $a0, . + 4 + (0xC << 2)
label_33b2e4:
    if (ctx->pc == 0x33B2E4u) {
        ctx->pc = 0x33B2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B2E0u;
        // 0x33b2e4: 0xaea30654  sw          $v1, 0x654($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 1620), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B2E8u;
        goto label_33b2e8;
    }
    ctx->pc = 0x33B2E0u;
    {
        const bool branch_taken_0x33b2e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x33B2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B2E0u;
        // 0x33b2e4: 0xaea30654  sw          $v1, 0x654($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 1620), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b2e0) {
            ctx->pc = 0x33B314u;
            goto label_33b314;
        }
    }
    ctx->pc = 0x33B2E8u;
label_33b2e8:
    // 0x33b2e8: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x33b2e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_33b2ec:
    // 0x33b2ec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_33b2f0:
    if (ctx->pc == 0x33B2F0u) {
        ctx->pc = 0x33B2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B2ECu;
        // 0x33b2f0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B2F4u;
        goto label_33b2f4;
    }
    ctx->pc = 0x33B2ECu;
    {
        const bool branch_taken_0x33b2ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B2ECu;
        // 0x33b2f0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b2ec) {
            ctx->pc = 0x33B304u;
            goto label_33b304;
        }
    }
    ctx->pc = 0x33B2F4u;
label_33b2f4:
    // 0x33b2f4: 0x10600072  beqz        $v1, . + 4 + (0x72 << 2)
label_33b2f8:
    if (ctx->pc == 0x33B2F8u) {
        ctx->pc = 0x33B2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B2F4u;
        // 0x33b2f8: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B2FCu;
        goto label_33b2fc;
    }
    ctx->pc = 0x33B2F4u;
    {
        const bool branch_taken_0x33b2f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B2F4u;
        // 0x33b2f8: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b2f4) {
            ctx->pc = 0x33B4C0u;
            goto label_33b4c0;
        }
    }
    ctx->pc = 0x33B2FCu;
label_33b2fc:
    // 0x33b2fc: 0x10000007  b           . + 4 + (0x7 << 2)
label_33b300:
    if (ctx->pc == 0x33B300u) {
        ctx->pc = 0x33B300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B2FCu;
        // 0x33b300: 0x8ea2065c  lw          $v0, 0x65C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1628)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B304u;
        goto label_33b304;
    }
    ctx->pc = 0x33B2FCu;
    {
        const bool branch_taken_0x33b2fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B2FCu;
        // 0x33b300: 0x8ea2065c  lw          $v0, 0x65C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1628)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b2fc) {
            ctx->pc = 0x33B31Cu;
            goto label_33b31c;
        }
    }
    ctx->pc = 0x33B304u;
label_33b304:
    // 0x33b304: 0x5062000a  beql        $v1, $v0, . + 4 + (0xA << 2)
label_33b308:
    if (ctx->pc == 0x33B308u) {
        ctx->pc = 0x33B308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B304u;
        // 0x33b308: 0xae640008  sw          $a0, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B30Cu;
        goto label_33b30c;
    }
    ctx->pc = 0x33B304u;
    {
        const bool branch_taken_0x33b304 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x33b304) {
            ctx->pc = 0x33B308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33B304u;
            // 0x33b308: 0xae640008  sw          $a0, 0x8($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33B330u;
            goto label_33b330;
        }
    }
    ctx->pc = 0x33B30Cu;
label_33b30c:
    // 0x33b30c: 0x10000003  b           . + 4 + (0x3 << 2)
label_33b310:
    if (ctx->pc == 0x33B310u) {
        ctx->pc = 0x33B310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B30Cu;
        // 0x33b310: 0x8ea2065c  lw          $v0, 0x65C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1628)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B314u;
        goto label_33b314;
    }
    ctx->pc = 0x33B30Cu;
    {
        const bool branch_taken_0x33b30c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B30Cu;
        // 0x33b310: 0x8ea2065c  lw          $v0, 0x65C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1628)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b30c) {
            ctx->pc = 0x33B31Cu;
            goto label_33b31c;
        }
    }
    ctx->pc = 0x33B314u;
label_33b314:
    // 0x33b314: 0x1000006a  b           . + 4 + (0x6A << 2)
label_33b318:
    if (ctx->pc == 0x33B318u) {
        ctx->pc = 0x33B318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B314u;
        // 0x33b318: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B31Cu;
        goto label_33b31c;
    }
    ctx->pc = 0x33B314u;
    {
        const bool branch_taken_0x33b314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B314u;
        // 0x33b318: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b314) {
            ctx->pc = 0x33B4C0u;
            goto label_33b4c0;
        }
    }
    ctx->pc = 0x33B31Cu;
label_33b31c:
    // 0x33b31c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x33b31cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33b320:
    // 0x33b320: 0xaea30654  sw          $v1, 0x654($s5)
    ctx->pc = 0x33b320u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 1620), GPR_U32(ctx, 3));
label_33b324:
    // 0x33b324: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x33b324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_33b328:
    // 0x33b328: 0xaea20660  sw          $v0, 0x660($s5)
    ctx->pc = 0x33b328u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 1632), GPR_U32(ctx, 2));
label_33b32c:
    // 0x33b32c: 0xae640008  sw          $a0, 0x8($s3)
    ctx->pc = 0x33b32cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 4));
label_33b330:
    // 0x33b330: 0x10000133  b           . + 4 + (0x133 << 2)
label_33b334:
    if (ctx->pc == 0x33B334u) {
        ctx->pc = 0x33B334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B330u;
        // 0x33b334: 0xae60000c  sw          $zero, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B338u;
        goto label_33b338;
    }
    ctx->pc = 0x33B330u;
    {
        const bool branch_taken_0x33b330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B330u;
        // 0x33b334: 0xae60000c  sw          $zero, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b330) {
            ctx->pc = 0x33B800u;
            goto label_33b800;
        }
    }
    ctx->pc = 0x33B338u;
label_33b338:
    // 0x33b338: 0x8ec2000c  lw          $v0, 0xC($s6)
    ctx->pc = 0x33b338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
label_33b33c:
    // 0x33b33c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_33b340:
    if (ctx->pc == 0x33B340u) {
        ctx->pc = 0x33B340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B33Cu;
        // 0x33b340: 0xaec3000c  sw          $v1, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B344u;
        goto label_33b344;
    }
    ctx->pc = 0x33B33Cu;
    {
        const bool branch_taken_0x33b33c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33b33c) {
            ctx->pc = 0x33B340u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33B33Cu;
            // 0x33b340: 0xaec3000c  sw          $v1, 0xC($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33B354u;
            goto label_33b354;
        }
    }
    ctx->pc = 0x33B344u;
label_33b344:
    // 0x33b344: 0x1043002c  beq         $v0, $v1, . + 4 + (0x2C << 2)
label_33b348:
    if (ctx->pc == 0x33B348u) {
        ctx->pc = 0x33B348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B344u;
        // 0x33b348: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B34Cu;
        goto label_33b34c;
    }
    ctx->pc = 0x33B344u;
    {
        const bool branch_taken_0x33b344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x33B348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B344u;
        // 0x33b348: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b344) {
            ctx->pc = 0x33B3F8u;
            goto label_33b3f8;
        }
    }
    ctx->pc = 0x33B34Cu;
label_33b34c:
    // 0x33b34c: 0x1000012e  b           . + 4 + (0x12E << 2)
label_33b350:
    if (ctx->pc == 0x33B350u) {
        ctx->pc = 0x33B350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B34Cu;
        // 0x33b350: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B354u;
        goto label_33b354;
    }
    ctx->pc = 0x33B34Cu;
    {
        const bool branch_taken_0x33b34c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B34Cu;
        // 0x33b350: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b34c) {
            ctx->pc = 0x33B808u;
            goto label_33b808;
        }
    }
    ctx->pc = 0x33B354u;
label_33b354:
    // 0x33b354: 0x26b00aa0  addiu       $s0, $s5, 0xAA0
    ctx->pc = 0x33b354u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 2720));
label_33b358:
    // 0x33b358: 0x8aa5064f  lwl         $a1, 0x64F($s5)
    ctx->pc = 0x33b358u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 1615); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
label_33b35c:
    // 0x33b35c: 0x9aa5064c  lwr         $a1, 0x64C($s5)
    ctx->pc = 0x33b35cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 1612); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
label_33b360:
    // 0x33b360: 0xaba50003  swl         $a1, 0x3($sp)
    ctx->pc = 0x33b360u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33b364:
    // 0x33b364: 0xbba50000  swr         $a1, 0x0($sp)
    ctx->pc = 0x33b364u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33b368:
    // 0x33b368: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33b368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33b36c:
    // 0x33b36c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33b36cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33b370:
    // 0x33b370: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x33b370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33b374:
    // 0x33b374: 0x8eb206d4  lw          $s2, 0x6D4($s5)
    ctx->pc = 0x33b374u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1748)));
label_33b378:
    // 0x33b378: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x33b378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33b37c:
    // 0x33b37c: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x33b37cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
label_33b380:
    // 0x33b380: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33b380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33b384:
    // 0x33b384: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x33b384u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
label_33b388:
    // 0x33b388: 0x26b10090  addiu       $s1, $s5, 0x90
    ctx->pc = 0x33b388u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 144));
label_33b38c:
    // 0x33b38c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x33b38cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_33b390:
    // 0x33b390: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x33b390u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_33b394:
    // 0x33b394: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x33b394u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_33b398:
    // 0x33b398: 0xc0cebe6  jal         func_33AF98
label_33b39c:
    if (ctx->pc == 0x33B39Cu) {
        ctx->pc = 0x33B39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B398u;
        // 0x33b39c: 0xae050020  sw          $a1, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B3A0u;
        goto label_33b3a0;
    }
    ctx->pc = 0x33B398u;
    SET_GPR_U32(ctx, 31, 0x33B3A0u);
    ctx->pc = 0x33B39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B398u;
    // 0x33b39c: 0xae050020  sw          $a1, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33AF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33AF98u, 0x33B398u, 0x33B3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B3A0u;
label_33b3a0:
    // 0x33b3a0: 0x8ba90003  lwl         $t1, 0x3($sp)
    ctx->pc = 0x33b3a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 9) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 9, (int32_t)merged); }
label_33b3a4:
    // 0x33b3a4: 0x9ba90000  lwr         $t1, 0x0($sp)
    ctx->pc = 0x33b3a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 9) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 9) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 9, merged64); }
label_33b3a8:
    // 0x33b3a8: 0xaaa90ab7  swl         $t1, 0xAB7($s5)
    ctx->pc = 0x33b3a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 2743); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33b3ac:
    // 0x33b3ac: 0xbaa90ab4  swr         $t1, 0xAB4($s5)
    ctx->pc = 0x33b3acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 2740); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33b3b0:
    // 0x33b3b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x33b3b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33b3b4:
    // 0x33b3b4: 0x6aa40097  ldl         $a0, 0x97($s5)
    ctx->pc = 0x33b3b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 151); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_33b3b8:
    // 0x33b3b8: 0x6ea40090  ldr         $a0, 0x90($s5)
    ctx->pc = 0x33b3b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 144); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_33b3bc:
    // 0x33b3bc: 0x8ea60098  lw          $a2, 0x98($s5)
    ctx->pc = 0x33b3bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 152)));
label_33b3c0:
    // 0x33b3c0: 0xb2a40acb  sdl         $a0, 0xACB($s5)
    ctx->pc = 0x33b3c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 2763); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_33b3c4:
    // 0x33b3c4: 0xb6a40ac4  sdr         $a0, 0xAC4($s5)
    ctx->pc = 0x33b3c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 2756); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_33b3c8:
    // 0x33b3c8: 0xaea60acc  sw          $a2, 0xACC($s5)
    ctx->pc = 0x33b3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 2764), GPR_U32(ctx, 6));
label_33b3cc:
    // 0x33b3cc: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x33b3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_33b3d0:
    // 0x33b3d0: 0xae120034  sw          $s2, 0x34($s0)
    ctx->pc = 0x33b3d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 18));
label_33b3d4:
    // 0x33b3d4: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x33b3d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
label_33b3d8:
    // 0x33b3d8: 0x8ea60aa0  lw          $a2, 0xAA0($s5)
    ctx->pc = 0x33b3d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2720)));
label_33b3dc:
    // 0x33b3dc: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33b3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33b3e0:
    // 0x33b3e0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33b3e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33b3e4:
    // 0x33b3e4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33b3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33b3e8:
    // 0x33b3e8: 0x60f809  jalr        $v1
label_33b3ec:
    if (ctx->pc == 0x33B3ECu) {
        ctx->pc = 0x33B3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B3E8u;
        // 0x33b3ec: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B3F0u;
        goto label_33b3f0;
    }
    ctx->pc = 0x33B3E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33B3F0u);
        ctx->pc = 0x33B3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B3E8u;
        // 0x33b3ec: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33B3E8u, 0x33B3F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33B3F0u;
label_33b3f0:
    // 0x33b3f0: 0x10000104  b           . + 4 + (0x104 << 2)
label_33b3f4:
    if (ctx->pc == 0x33B3F4u) {
        ctx->pc = 0x33B3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B3F0u;
        // 0x33b3f4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B3F8u;
        goto label_33b3f8;
    }
    ctx->pc = 0x33B3F0u;
    {
        const bool branch_taken_0x33b3f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B3F0u;
        // 0x33b3f4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b3f0) {
            ctx->pc = 0x33B804u;
            goto label_33b804;
        }
    }
    ctx->pc = 0x33B3F8u;
label_33b3f8:
    // 0x33b3f8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x33b3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_33b3fc:
    // 0x33b3fc: 0xaec0000c  sw          $zero, 0xC($s6)
    ctx->pc = 0x33b3fcu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 0));
label_33b400:
    // 0x33b400: 0xaec20008  sw          $v0, 0x8($s6)
    ctx->pc = 0x33b400u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 2));
label_33b404:
    // 0x33b404: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x33b404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33b408:
    // 0x33b408: 0x8ea40abc  lw          $a0, 0xABC($s5)
    ctx->pc = 0x33b408u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2748)));
label_33b40c:
    // 0x33b40c: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
label_33b410:
    if (ctx->pc == 0x33B410u) {
        ctx->pc = 0x33B410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B40Cu;
        // 0x33b410: 0xaea40654  sw          $a0, 0x654($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 1620), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B414u;
        goto label_33b414;
    }
    ctx->pc = 0x33B40Cu;
    {
        const bool branch_taken_0x33b40c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x33B410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B40Cu;
        // 0x33b410: 0xaea40654  sw          $a0, 0x654($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 1620), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b40c) {
            ctx->pc = 0x33B42Cu;
            goto label_33b42c;
        }
    }
    ctx->pc = 0x33B414u;
label_33b414:
    // 0x33b414: 0x108000fa  beqz        $a0, . + 4 + (0xFA << 2)
label_33b418:
    if (ctx->pc == 0x33B418u) {
        ctx->pc = 0x33B418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B414u;
        // 0x33b418: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B41Cu;
        goto label_33b41c;
    }
    ctx->pc = 0x33B414u;
    {
        const bool branch_taken_0x33b414 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B414u;
        // 0x33b418: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b414) {
            ctx->pc = 0x33B800u;
            goto label_33b800;
        }
    }
    ctx->pc = 0x33B41Cu;
label_33b41c:
    // 0x33b41c: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
label_33b420:
    if (ctx->pc == 0x33B420u) {
        ctx->pc = 0x33B420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B41Cu;
        // 0x33b420: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B424u;
        goto label_33b424;
    }
    ctx->pc = 0x33B41Cu;
    {
        const bool branch_taken_0x33b41c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x33B420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B41Cu;
        // 0x33b420: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b41c) {
            ctx->pc = 0x33B438u;
            goto label_33b438;
        }
    }
    ctx->pc = 0x33B424u;
label_33b424:
    // 0x33b424: 0x100000f8  b           . + 4 + (0xF8 << 2)
label_33b428:
    if (ctx->pc == 0x33B428u) {
        ctx->pc = 0x33B428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B424u;
        // 0x33b428: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B42Cu;
        goto label_33b42c;
    }
    ctx->pc = 0x33B424u;
    {
        const bool branch_taken_0x33b424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B424u;
        // 0x33b428: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b424) {
            ctx->pc = 0x33B808u;
            goto label_33b808;
        }
    }
    ctx->pc = 0x33B42Cu;
label_33b42c:
    // 0x33b42c: 0x8ea2065c  lw          $v0, 0x65C($s5)
    ctx->pc = 0x33b42cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1628)));
label_33b430:
    // 0x33b430: 0x100000f3  b           . + 4 + (0xF3 << 2)
label_33b434:
    if (ctx->pc == 0x33B434u) {
        ctx->pc = 0x33B434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B430u;
        // 0x33b434: 0xaea20660  sw          $v0, 0x660($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 1632), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B438u;
        goto label_33b438;
    }
    ctx->pc = 0x33B430u;
    {
        const bool branch_taken_0x33b430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B430u;
        // 0x33b434: 0xaea20660  sw          $v0, 0x660($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 1632), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b430) {
            ctx->pc = 0x33B800u;
            goto label_33b800;
        }
    }
    ctx->pc = 0x33B438u;
label_33b438:
    // 0x33b438: 0x8ea20ae4  lw          $v0, 0xAE4($s5)
    ctx->pc = 0x33b438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2788)));
label_33b43c:
    // 0x33b43c: 0x100000f0  b           . + 4 + (0xF0 << 2)
label_33b440:
    if (ctx->pc == 0x33B440u) {
        ctx->pc = 0x33B440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B43Cu;
        // 0x33b440: 0xaea20660  sw          $v0, 0x660($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 1632), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B444u;
        goto label_33b444;
    }
    ctx->pc = 0x33B43Cu;
    {
        const bool branch_taken_0x33b43c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B43Cu;
        // 0x33b440: 0xaea20660  sw          $v0, 0x660($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 1632), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b43c) {
            ctx->pc = 0x33B800u;
            goto label_33b800;
        }
    }
    ctx->pc = 0x33B444u;
label_33b444:
    // 0x33b444: 0x8aa9064f  lwl         $t1, 0x64F($s5)
    ctx->pc = 0x33b444u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 1615); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 9) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 9, (int32_t)merged); }
label_33b448:
    // 0x33b448: 0x9aa9064c  lwr         $t1, 0x64C($s5)
    ctx->pc = 0x33b448u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 1612); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 9) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 9) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 9, merged64); }
label_33b44c:
    // 0x33b44c: 0xaba90003  swl         $t1, 0x3($sp)
    ctx->pc = 0x33b44cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33b450:
    // 0x33b450: 0xbba90000  swr         $t1, 0x0($sp)
    ctx->pc = 0x33b450u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33b454:
    // 0x33b454: 0x97a20002  lhu         $v0, 0x2($sp)
    ctx->pc = 0x33b454u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
label_33b458:
    // 0x33b458: 0x97a40000  lhu         $a0, 0x0($sp)
    ctx->pc = 0x33b458u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_33b45c:
    // 0x33b45c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x33b45cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33b460:
    // 0x33b460: 0x8ea60654  lw          $a2, 0x654($s5)
    ctx->pc = 0x33b460u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1620)));
label_33b464:
    // 0x33b464: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x33b464u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33b468:
    // 0x33b468: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x33b468u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_33b46c:
    // 0x33b46c: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x33b46cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_33b470:
    // 0x33b470: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33b470u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_33b474:
    // 0x33b474: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x33b474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_33b478:
    // 0x33b478: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x33b478u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
label_33b47c:
    // 0x33b47c: 0x8ea40af4  lw          $a0, 0xAF4($s5)
    ctx->pc = 0x33b47cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2804)));
label_33b480:
    // 0x33b480: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x33b480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
label_33b484:
    // 0x33b484: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x33b484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_33b488:
    // 0x33b488: 0xac460664  sw          $a2, 0x664($v0)
    ctx->pc = 0x33b488u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1636), GPR_U32(ctx, 6));
label_33b48c:
    // 0x33b48c: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x33b48cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
label_33b490:
    // 0x33b490: 0xac640684  sw          $a0, 0x684($v1)
    ctx->pc = 0x33b490u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 1668), GPR_U32(ctx, 4));
label_33b494:
    // 0x33b494: 0xaec70008  sw          $a3, 0x8($s6)
    ctx->pc = 0x33b494u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 7));
label_33b498:
    // 0x33b498: 0xaec0000c  sw          $zero, 0xC($s6)
    ctx->pc = 0x33b498u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 0));
label_33b49c:
    // 0x33b49c: 0x8ea200a4  lw          $v0, 0xA4($s5)
    ctx->pc = 0x33b49cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 164)));
label_33b4a0:
    // 0x33b4a0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_33b4a4:
    if (ctx->pc == 0x33B4A4u) {
        ctx->pc = 0x33B4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B4A0u;
        // 0x33b4a4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B4A8u;
        goto label_33b4a8;
    }
    ctx->pc = 0x33B4A0u;
    {
        const bool branch_taken_0x33b4a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B4A0u;
        // 0x33b4a4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b4a0) {
            ctx->pc = 0x33B4BCu;
            goto label_33b4bc;
        }
    }
    ctx->pc = 0x33B4A8u;
label_33b4a8:
    // 0x33b4a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x33b4a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33b4ac:
    // 0x33b4ac: 0xc0ce9dc  jal         func_33A770
label_33b4b0:
    if (ctx->pc == 0x33B4B0u) {
        ctx->pc = 0x33B4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B4ACu;
        // 0x33b4b0: 0x2485064c  addiu       $a1, $a0, 0x64C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1612));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B4B4u;
        goto label_33b4b4;
    }
    ctx->pc = 0x33B4ACu;
    SET_GPR_U32(ctx, 31, 0x33B4B4u);
    ctx->pc = 0x33B4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B4ACu;
    // 0x33b4b0: 0x2485064c  addiu       $a1, $a0, 0x64C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1612));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A770u, 0x33B4ACu, 0x33B4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B4B4u;
label_33b4b4:
    // 0x33b4b4: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_33b4b8:
    if (ctx->pc == 0x33B4B8u) {
        ctx->pc = 0x33B4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B4B4u;
        // 0x33b4b8: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B4BCu;
        goto label_33b4bc;
    }
    ctx->pc = 0x33B4B4u;
    {
        const bool branch_taken_0x33b4b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x33B4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B4B4u;
        // 0x33b4b8: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b4b4) {
            ctx->pc = 0x33B4C0u;
            goto label_33b4c0;
        }
    }
    ctx->pc = 0x33B4BCu;
label_33b4bc:
    // 0x33b4bc: 0x2402005c  addiu       $v0, $zero, 0x5C
    ctx->pc = 0x33b4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
label_33b4c0:
    // 0x33b4c0: 0xae60000c  sw          $zero, 0xC($s3)
    ctx->pc = 0x33b4c0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
label_33b4c4:
    // 0x33b4c4: 0x100000ce  b           . + 4 + (0xCE << 2)
label_33b4c8:
    if (ctx->pc == 0x33B4C8u) {
        ctx->pc = 0x33B4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B4C4u;
        // 0x33b4c8: 0xae620008  sw          $v0, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B4CCu;
        goto label_33b4cc;
    }
    ctx->pc = 0x33B4C4u;
    {
        const bool branch_taken_0x33b4c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B4C4u;
        // 0x33b4c8: 0xae620008  sw          $v0, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b4c4) {
            ctx->pc = 0x33B800u;
            goto label_33b800;
        }
    }
    ctx->pc = 0x33B4CCu;
label_33b4cc:
    // 0x33b4cc: 0x8ec3000c  lw          $v1, 0xC($s6)
    ctx->pc = 0x33b4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
label_33b4d0:
    // 0x33b4d0: 0x24170005  addiu       $s7, $zero, 0x5
    ctx->pc = 0x33b4d0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_33b4d4:
    // 0x33b4d4: 0x107700a3  beq         $v1, $s7, . + 4 + (0xA3 << 2)
label_33b4d8:
    if (ctx->pc == 0x33B4D8u) {
        ctx->pc = 0x33B4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B4D4u;
        // 0x33b4d8: 0x28620006  slti        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B4DCu;
        goto label_33b4dc;
    }
    ctx->pc = 0x33B4D4u;
    {
        const bool branch_taken_0x33b4d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 23));
        ctx->pc = 0x33B4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B4D4u;
        // 0x33b4d8: 0x28620006  slti        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b4d4) {
            ctx->pc = 0x33B764u;
            goto label_33b764;
        }
    }
    ctx->pc = 0x33B4DCu;
label_33b4dc:
    // 0x33b4dc: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_33b4e0:
    if (ctx->pc == 0x33B4E0u) {
        ctx->pc = 0x33B4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B4DCu;
        // 0x33b4e0: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B4E4u;
        goto label_33b4e4;
    }
    ctx->pc = 0x33B4DCu;
    {
        const bool branch_taken_0x33b4dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33b4dc) {
            ctx->pc = 0x33B4E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33B4DCu;
            // 0x33b4e0: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33B4F4u;
            goto label_33b4f4;
        }
    }
    ctx->pc = 0x33B4E4u;
label_33b4e4:
    // 0x33b4e4: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
label_33b4e8:
    if (ctx->pc == 0x33B4E8u) {
        ctx->pc = 0x33B4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B4E4u;
        // 0x33b4e8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B4ECu;
        goto label_33b4ec;
    }
    ctx->pc = 0x33B4E4u;
    {
        const bool branch_taken_0x33b4e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B4E4u;
        // 0x33b4e8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b4e4) {
            ctx->pc = 0x33B50Cu;
            goto label_33b50c;
        }
    }
    ctx->pc = 0x33B4ECu;
label_33b4ec:
    // 0x33b4ec: 0x100000c6  b           . + 4 + (0xC6 << 2)
label_33b4f0:
    if (ctx->pc == 0x33B4F0u) {
        ctx->pc = 0x33B4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B4ECu;
        // 0x33b4f0: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B4F4u;
        goto label_33b4f4;
    }
    ctx->pc = 0x33B4ECu;
    {
        const bool branch_taken_0x33b4ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B4ECu;
        // 0x33b4f0: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b4ec) {
            ctx->pc = 0x33B808u;
            goto label_33b808;
        }
    }
    ctx->pc = 0x33B4F4u;
label_33b4f4:
    // 0x33b4f4: 0x1062007b  beq         $v1, $v0, . + 4 + (0x7B << 2)
label_33b4f8:
    if (ctx->pc == 0x33B4F8u) {
        ctx->pc = 0x33B4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B4F4u;
        // 0x33b4f8: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B4FCu;
        goto label_33b4fc;
    }
    ctx->pc = 0x33B4F4u;
    {
        const bool branch_taken_0x33b4f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33B4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B4F4u;
        // 0x33b4f8: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b4f4) {
            ctx->pc = 0x33B6E4u;
            goto label_33b6e4;
        }
    }
    ctx->pc = 0x33B4FCu;
label_33b4fc:
    // 0x33b4fc: 0x10620061  beq         $v1, $v0, . + 4 + (0x61 << 2)
label_33b500:
    if (ctx->pc == 0x33B500u) {
        ctx->pc = 0x33B500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B4FCu;
        // 0x33b500: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B504u;
        goto label_33b504;
    }
    ctx->pc = 0x33B4FCu;
    {
        const bool branch_taken_0x33b4fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33B500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B4FCu;
        // 0x33b500: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b4fc) {
            ctx->pc = 0x33B684u;
            goto label_33b684;
        }
    }
    ctx->pc = 0x33B504u;
label_33b504:
    // 0x33b504: 0x100000c0  b           . + 4 + (0xC0 << 2)
label_33b508:
    if (ctx->pc == 0x33B508u) {
        ctx->pc = 0x33B508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B504u;
        // 0x33b508: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B50Cu;
        goto label_33b50c;
    }
    ctx->pc = 0x33B504u;
    {
        const bool branch_taken_0x33b504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B504u;
        // 0x33b508: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b504) {
            ctx->pc = 0x33B808u;
            goto label_33b808;
        }
    }
    ctx->pc = 0x33B50Cu;
label_33b50c:
    // 0x33b50c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x33b50cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33b510:
    // 0x33b510: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33b510u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33b514:
    // 0x33b514: 0x26a80664  addiu       $t0, $s5, 0x664
    ctx->pc = 0x33b514u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 21), 1636));
label_33b518:
    // 0x33b518: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x33b518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33b51c:
    // 0x33b51c: 0x0  nop
    ctx->pc = 0x33b51cu;
    // NOP
label_33b520:
    // 0x33b520: 0x15400013  bnez        $t2, . + 4 + (0x13 << 2)
label_33b524:
    if (ctx->pc == 0x33B524u) {
        ctx->pc = 0x33B524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B520u;
        // 0x33b524: 0x24a60001  addiu       $a2, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B528u;
        goto label_33b528;
    }
    ctx->pc = 0x33B520u;
    {
        const bool branch_taken_0x33b520 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x33B524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B520u;
        // 0x33b524: 0x24a60001  addiu       $a2, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b520) {
            ctx->pc = 0x33B570u;
            goto label_33b570;
        }
    }
    ctx->pc = 0x33B528u;
label_33b528:
    // 0x33b528: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x33b528u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
label_33b52c:
    // 0x33b52c: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x33b52cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_33b530:
    // 0x33b530: 0x481821  addu        $v1, $v0, $t0
    ctx->pc = 0x33b530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
label_33b534:
    // 0x33b534: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x33b534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_33b538:
    // 0x33b538: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_33b53c:
    if (ctx->pc == 0x33B53Cu) {
        ctx->pc = 0x33B53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B538u;
        // 0x33b53c: 0xa6a5064c  sh          $a1, 0x64C($s5) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 21), 1612), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B540u;
        goto label_33b540;
    }
    ctx->pc = 0x33B538u;
    {
        const bool branch_taken_0x33b538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33b538) {
            ctx->pc = 0x33B53Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33B538u;
            // 0x33b53c: 0xa6a5064c  sh          $a1, 0x64C($s5) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 21), 1612), (uint16_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33B54Cu;
            goto label_33b54c;
        }
    }
    ctx->pc = 0x33B540u;
label_33b540:
    // 0x33b540: 0x54470006  bnel        $v0, $a3, . + 4 + (0x6 << 2)
label_33b544:
    if (ctx->pc == 0x33B544u) {
        ctx->pc = 0x33B544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B540u;
        // 0x33b544: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B548u;
        goto label_33b548;
    }
    ctx->pc = 0x33B540u;
    {
        const bool branch_taken_0x33b540 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x33b540) {
            ctx->pc = 0x33B544u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33B540u;
            // 0x33b544: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33B55Cu;
            goto label_33b55c;
        }
    }
    ctx->pc = 0x33B548u;
label_33b548:
    // 0x33b548: 0xa6a5064c  sh          $a1, 0x64C($s5)
    ctx->pc = 0x33b548u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 1612), (uint16_t)GPR_U32(ctx, 5));
label_33b54c:
    // 0x33b54c: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x33b54cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33b550:
    // 0x33b550: 0xa6a4064e  sh          $a0, 0x64E($s5)
    ctx->pc = 0x33b550u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 1614), (uint16_t)GPR_U32(ctx, 4));
label_33b554:
    // 0x33b554: 0xaea00654  sw          $zero, 0x654($s5)
    ctx->pc = 0x33b554u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 1620), GPR_U32(ctx, 0));
label_33b558:
    // 0x33b558: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x33b558u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_33b55c:
    // 0x33b55c: 0x28820004  slti        $v0, $a0, 0x4
    ctx->pc = 0x33b55cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
label_33b560:
    // 0x33b560: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_33b564:
    if (ctx->pc == 0x33B564u) {
        ctx->pc = 0x33B564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B560u;
        // 0x33b564: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B568u;
        goto label_33b568;
    }
    ctx->pc = 0x33B560u;
    {
        const bool branch_taken_0x33b560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B560u;
        // 0x33b564: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b560) {
            ctx->pc = 0x33B570u;
            goto label_33b570;
        }
    }
    ctx->pc = 0x33B568u;
label_33b568:
    // 0x33b568: 0x5140fff3  beql        $t2, $zero, . + 4 + (-0xD << 2)
label_33b56c:
    if (ctx->pc == 0x33B56Cu) {
        ctx->pc = 0x33B56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B568u;
        // 0x33b56c: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B570u;
        goto label_33b570;
    }
    ctx->pc = 0x33B568u;
    {
        const bool branch_taken_0x33b568 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x33b568) {
            ctx->pc = 0x33B56Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33B568u;
            // 0x33b56c: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33B538u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_33b538;
        }
    }
    ctx->pc = 0x33B570u;
label_33b570:
    // 0x33b570: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x33b570u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_33b574:
    // 0x33b574: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x33b574u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
label_33b578:
    // 0x33b578: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_33b57c:
    if (ctx->pc == 0x33B57Cu) {
        ctx->pc = 0x33B57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B578u;
        // 0x33b57c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B580u;
        goto label_33b580;
    }
    ctx->pc = 0x33B578u;
    {
        const bool branch_taken_0x33b578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33b578) {
            ctx->pc = 0x33B57Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33B578u;
            // 0x33b57c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33B58Cu;
            goto label_33b58c;
        }
    }
    ctx->pc = 0x33B580u;
label_33b580:
    // 0x33b580: 0x5140ffe7  beql        $t2, $zero, . + 4 + (-0x19 << 2)
label_33b584:
    if (ctx->pc == 0x33B584u) {
        ctx->pc = 0x33B584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B580u;
        // 0x33b584: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B588u;
        goto label_33b588;
    }
    ctx->pc = 0x33B580u;
    {
        const bool branch_taken_0x33b580 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x33b580) {
            ctx->pc = 0x33B584u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33B580u;
            // 0x33b584: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33B520u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_33b520;
        }
    }
    ctx->pc = 0x33B588u;
label_33b588:
    // 0x33b588: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x33b588u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33b58c:
    // 0x33b58c: 0x1540002b  bnez        $t2, . + 4 + (0x2B << 2)
label_33b590:
    if (ctx->pc == 0x33B590u) {
        ctx->pc = 0x33B590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B58Cu;
        // 0x33b590: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B594u;
        goto label_33b594;
    }
    ctx->pc = 0x33B58Cu;
    {
        const bool branch_taken_0x33b58c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x33B590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B58Cu;
        // 0x33b590: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b58c) {
            ctx->pc = 0x33B63Cu;
            goto label_33b63c;
        }
    }
    ctx->pc = 0x33B594u;
label_33b594:
    // 0x33b594: 0x26ac0664  addiu       $t4, $s5, 0x664
    ctx->pc = 0x33b594u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 21), 1636));
label_33b598:
    // 0x33b598: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x33b598u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_33b59c:
    // 0x33b59c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x33b59cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33b5a0:
    // 0x33b5a0: 0x1500001c  bnez        $t0, . + 4 + (0x1C << 2)
label_33b5a4:
    if (ctx->pc == 0x33B5A4u) {
        ctx->pc = 0x33B5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B5A0u;
        // 0x33b5a4: 0x24cb0001  addiu       $t3, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B5A8u;
        goto label_33b5a8;
    }
    ctx->pc = 0x33B5A0u;
    {
        const bool branch_taken_0x33b5a0 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x33B5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B5A0u;
        // 0x33b5a4: 0x24cb0001  addiu       $t3, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b5a0) {
            ctx->pc = 0x33B614u;
            goto label_33b614;
        }
    }
    ctx->pc = 0x33B5A8u;
label_33b5a8:
    // 0x33b5a8: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x33b5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_33b5ac:
    // 0x33b5ac: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x33b5acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_33b5b0:
    // 0x33b5b0: 0x1831821  addu        $v1, $t4, $v1
    ctx->pc = 0x33b5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 3)));
label_33b5b4:
    // 0x33b5b4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x33b5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_33b5b8:
    // 0x33b5b8: 0x14490007  bne         $v0, $t1, . + 4 + (0x7 << 2)
label_33b5bc:
    if (ctx->pc == 0x33B5BCu) {
        ctx->pc = 0x33B5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B5B8u;
        // 0x33b5bc: 0x26a70664  addiu       $a3, $s5, 0x664 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 1636));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B5C0u;
        goto label_33b5c0;
    }
    ctx->pc = 0x33B5B8u;
    {
        const bool branch_taken_0x33b5b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        ctx->pc = 0x33B5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B5B8u;
        // 0x33b5bc: 0x26a70664  addiu       $a3, $s5, 0x664 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 1636));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b5b8) {
            ctx->pc = 0x33B5D8u;
            goto label_33b5d8;
        }
    }
    ctx->pc = 0x33B5C0u;
label_33b5c0:
    // 0x33b5c0: 0xa6a6064c  sh          $a2, 0x64C($s5)
    ctx->pc = 0x33b5c0u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 1612), (uint16_t)GPR_U32(ctx, 6));
label_33b5c4:
    // 0x33b5c4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x33b5c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33b5c8:
    // 0x33b5c8: 0xa6a0064e  sh          $zero, 0x64E($s5)
    ctx->pc = 0x33b5c8u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 1614), (uint16_t)GPR_U32(ctx, 0));
label_33b5cc:
    // 0x33b5cc: 0x10000011  b           . + 4 + (0x11 << 2)
label_33b5d0:
    if (ctx->pc == 0x33B5D0u) {
        ctx->pc = 0x33B5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B5CCu;
        // 0x33b5d0: 0xaea90654  sw          $t1, 0x654($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 1620), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B5D4u;
        goto label_33b5d4;
    }
    ctx->pc = 0x33B5CCu;
    {
        const bool branch_taken_0x33b5cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B5CCu;
        // 0x33b5d0: 0xaea90654  sw          $t1, 0x654($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 1620), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b5cc) {
            ctx->pc = 0x33B614u;
            goto label_33b614;
        }
    }
    ctx->pc = 0x33B5D4u;
label_33b5d4:
    // 0x33b5d4: 0x0  nop
    ctx->pc = 0x33b5d4u;
    // NOP
label_33b5d8:
    // 0x33b5d8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x33b5d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_33b5dc:
    // 0x33b5dc: 0x28820004  slti        $v0, $a0, 0x4
    ctx->pc = 0x33b5dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
label_33b5e0:
    // 0x33b5e0: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
label_33b5e4:
    if (ctx->pc == 0x33B5E4u) {
        ctx->pc = 0x33B5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B5E0u;
        // 0x33b5e4: 0x160302d  daddu       $a2, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B5E8u;
        goto label_33b5e8;
    }
    ctx->pc = 0x33B5E0u;
    {
        const bool branch_taken_0x33b5e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33b5e0) {
            ctx->pc = 0x33B5E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33B5E0u;
            // 0x33b5e4: 0x160302d  daddu       $a2, $t3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33B618u;
            goto label_33b618;
        }
    }
    ctx->pc = 0x33B5E8u;
label_33b5e8:
    // 0x33b5e8: 0x1500000a  bnez        $t0, . + 4 + (0xA << 2)
label_33b5ec:
    if (ctx->pc == 0x33B5ECu) {
        ctx->pc = 0x33B5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B5E8u;
        // 0x33b5ec: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B5F0u;
        goto label_33b5f0;
    }
    ctx->pc = 0x33B5E8u;
    {
        const bool branch_taken_0x33b5e8 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x33B5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B5E8u;
        // 0x33b5ec: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b5e8) {
            ctx->pc = 0x33B614u;
            goto label_33b614;
        }
    }
    ctx->pc = 0x33B5F0u;
label_33b5f0:
    // 0x33b5f0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x33b5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_33b5f4:
    // 0x33b5f4: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x33b5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_33b5f8:
    // 0x33b5f8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33b5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_33b5fc:
    // 0x33b5fc: 0x5449fff7  bnel        $v0, $t1, . + 4 + (-0x9 << 2)
label_33b600:
    if (ctx->pc == 0x33B600u) {
        ctx->pc = 0x33B600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B5FCu;
        // 0x33b600: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B604u;
        goto label_33b604;
    }
    ctx->pc = 0x33B5FCu;
    {
        const bool branch_taken_0x33b5fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        if (branch_taken_0x33b5fc) {
            ctx->pc = 0x33B600u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33B5FCu;
            // 0x33b600: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33B5DCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_33b5dc;
        }
    }
    ctx->pc = 0x33B604u;
label_33b604:
    // 0x33b604: 0xa6a6064c  sh          $a2, 0x64C($s5)
    ctx->pc = 0x33b604u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 1612), (uint16_t)GPR_U32(ctx, 6));
label_33b608:
    // 0x33b608: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x33b608u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33b60c:
    // 0x33b60c: 0xa6a4064e  sh          $a0, 0x64E($s5)
    ctx->pc = 0x33b60cu;
    WRITE16(ADD32(GPR_U32(ctx, 21), 1614), (uint16_t)GPR_U32(ctx, 4));
label_33b610:
    // 0x33b610: 0xaea20654  sw          $v0, 0x654($s5)
    ctx->pc = 0x33b610u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 1620), GPR_U32(ctx, 2));
label_33b614:
    // 0x33b614: 0x160302d  daddu       $a2, $t3, $zero
    ctx->pc = 0x33b614u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_33b618:
    // 0x33b618: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x33b618u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
label_33b61c:
    // 0x33b61c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_33b620:
    if (ctx->pc == 0x33B620u) {
        ctx->pc = 0x33B624u;
        goto label_33b624;
    }
    ctx->pc = 0x33B61Cu;
    {
        const bool branch_taken_0x33b61c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33b61c) {
            ctx->pc = 0x33B634u;
            goto label_33b634;
        }
    }
    ctx->pc = 0x33B624u;
label_33b624:
    // 0x33b624: 0x15000003  bnez        $t0, . + 4 + (0x3 << 2)
label_33b628:
    if (ctx->pc == 0x33B628u) {
        ctx->pc = 0x33B62Cu;
        goto label_33b62c;
    }
    ctx->pc = 0x33B624u;
    {
        const bool branch_taken_0x33b624 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x33b624) {
            ctx->pc = 0x33B634u;
            goto label_33b634;
        }
    }
    ctx->pc = 0x33B62Cu;
label_33b62c:
    // 0x33b62c: 0x1140ffdc  beqz        $t2, . + 4 + (-0x24 << 2)
label_33b630:
    if (ctx->pc == 0x33B630u) {
        ctx->pc = 0x33B630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B62Cu;
        // 0x33b630: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B634u;
        goto label_33b634;
    }
    ctx->pc = 0x33B62Cu;
    {
        const bool branch_taken_0x33b62c = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B62Cu;
        // 0x33b630: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b62c) {
            ctx->pc = 0x33B5A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_33b5a0;
        }
    }
    ctx->pc = 0x33B634u;
label_33b634:
    // 0x33b634: 0x11400006  beqz        $t2, . + 4 + (0x6 << 2)
label_33b638:
    if (ctx->pc == 0x33B638u) {
        ctx->pc = 0x33B63Cu;
        goto label_33b63c;
    }
    ctx->pc = 0x33B634u;
    {
        const bool branch_taken_0x33b634 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x33b634) {
            ctx->pc = 0x33B650u;
            goto label_33b650;
        }
    }
    ctx->pc = 0x33B63Cu;
label_33b63c:
    // 0x33b63c: 0xaea00650  sw          $zero, 0x650($s5)
    ctx->pc = 0x33b63cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 1616), GPR_U32(ctx, 0));
label_33b640:
    // 0x33b640: 0x2402007a  addiu       $v0, $zero, 0x7A
    ctx->pc = 0x33b640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_33b644:
    // 0x33b644: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x33b644u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
label_33b648:
    // 0x33b648: 0x1000006d  b           . + 4 + (0x6D << 2)
label_33b64c:
    if (ctx->pc == 0x33B64Cu) {
        ctx->pc = 0x33B64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B648u;
        // 0x33b64c: 0xae60000c  sw          $zero, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B650u;
        goto label_33b650;
    }
    ctx->pc = 0x33B648u;
    {
        const bool branch_taken_0x33b648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B648u;
        // 0x33b64c: 0xae60000c  sw          $zero, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b648) {
            ctx->pc = 0x33B800u;
            goto label_33b800;
        }
    }
    ctx->pc = 0x33B650u;
label_33b650:
    // 0x33b650: 0x11000003  beqz        $t0, . + 4 + (0x3 << 2)
label_33b654:
    if (ctx->pc == 0x33B654u) {
        ctx->pc = 0x33B654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B650u;
        // 0x33b654: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B658u;
        goto label_33b658;
    }
    ctx->pc = 0x33B650u;
    {
        const bool branch_taken_0x33b650 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B650u;
        // 0x33b654: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b650) {
            ctx->pc = 0x33B660u;
            goto label_33b660;
        }
    }
    ctx->pc = 0x33B658u;
label_33b658:
    // 0x33b658: 0x10000069  b           . + 4 + (0x69 << 2)
label_33b65c:
    if (ctx->pc == 0x33B65Cu) {
        ctx->pc = 0x33B65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B658u;
        // 0x33b65c: 0xae62000c  sw          $v0, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B660u;
        goto label_33b660;
    }
    ctx->pc = 0x33B658u;
    {
        const bool branch_taken_0x33b658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B658u;
        // 0x33b65c: 0xae62000c  sw          $v0, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b658) {
            ctx->pc = 0x33B800u;
            goto label_33b800;
        }
    }
    ctx->pc = 0x33B660u;
label_33b660:
    // 0x33b660: 0x8aa406a7  lwl         $a0, 0x6A7($s5)
    ctx->pc = 0x33b660u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 1703); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
label_33b664:
    // 0x33b664: 0x9aa406a4  lwr         $a0, 0x6A4($s5)
    ctx->pc = 0x33b664u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 1700); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
label_33b668:
    // 0x33b668: 0xaaa4064f  swl         $a0, 0x64F($s5)
    ctx->pc = 0x33b668u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 1615); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33b66c:
    // 0x33b66c: 0xbaa4064c  swr         $a0, 0x64C($s5)
    ctx->pc = 0x33b66cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 1612); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33b670:
    // 0x33b670: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x33b670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33b674:
    // 0x33b674: 0xaea30654  sw          $v1, 0x654($s5)
    ctx->pc = 0x33b674u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 1620), GPR_U32(ctx, 3));
label_33b678:
    // 0x33b678: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x33b678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_33b67c:
    // 0x33b67c: 0x10000060  b           . + 4 + (0x60 << 2)
label_33b680:
    if (ctx->pc == 0x33B680u) {
        ctx->pc = 0x33B680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B67Cu;
        // 0x33b680: 0xae62000c  sw          $v0, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B684u;
        goto label_33b684;
    }
    ctx->pc = 0x33B67Cu;
    {
        const bool branch_taken_0x33b67c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B67Cu;
        // 0x33b680: 0xae62000c  sw          $v0, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b67c) {
            ctx->pc = 0x33B800u;
            goto label_33b800;
        }
    }
    ctx->pc = 0x33B684u;
label_33b684:
    // 0x33b684: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x33b684u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_33b688:
    // 0x33b688: 0x8aa8064f  lwl         $t0, 0x64F($s5)
    ctx->pc = 0x33b688u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 1615); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
label_33b68c:
    // 0x33b68c: 0x9aa8064c  lwr         $t0, 0x64C($s5)
    ctx->pc = 0x33b68cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 1612); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
label_33b690:
    // 0x33b690: 0xaba80003  swl         $t0, 0x3($sp)
    ctx->pc = 0x33b690u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33b694:
    // 0x33b694: 0xbba80000  swr         $t0, 0x0($sp)
    ctx->pc = 0x33b694u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33b698:
    // 0x33b698: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x33b698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_33b69c:
    // 0x33b69c: 0xc0ce858  jal         func_33A160
label_33b6a0:
    if (ctx->pc == 0x33B6A0u) {
        ctx->pc = 0x33B6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B69Cu;
        // 0x33b6a0: 0x26b00df4  addiu       $s0, $s5, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B6A4u;
        goto label_33b6a4;
    }
    ctx->pc = 0x33B69Cu;
    SET_GPR_U32(ctx, 31, 0x33B6A4u);
    ctx->pc = 0x33B6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B69Cu;
    // 0x33b6a0: 0x26b00df4  addiu       $s0, $s5, 0xDF4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 3572));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A160u, 0x33B69Cu, 0x33B6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B6A4u;
label_33b6a4:
    // 0x33b6a4: 0x2412001b  addiu       $s2, $zero, 0x1B
    ctx->pc = 0x33b6a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_33b6a8:
    // 0x33b6a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33b6a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33b6ac:
    // 0x33b6ac: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x33b6acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33b6b0:
    // 0x33b6b0: 0x8eb40660  lw          $s4, 0x660($s5)
    ctx->pc = 0x33b6b0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1632)));
label_33b6b4:
    // 0x33b6b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33b6b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33b6b8:
    // 0x33b6b8: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x33b6b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
label_33b6bc:
    // 0x33b6bc: 0xc1eb53a  jal         func_7AD4E8
label_33b6c0:
    if (ctx->pc == 0x33B6C0u) {
        ctx->pc = 0x33B6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B6BCu;
        // 0x33b6c0: 0x2411000b  addiu       $s1, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B6C4u;
        goto label_33b6c4;
    }
    ctx->pc = 0x33B6BCu;
    SET_GPR_U32(ctx, 31, 0x33B6C4u);
    ctx->pc = 0x33B6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B6BCu;
    // 0x33b6c0: 0x2411000b  addiu       $s1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33B6BCu, 0x33B6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B6C4u;
label_33b6c4:
    // 0x33b6c4: 0xaeb20df4  sw          $s2, 0xDF4($s5)
    ctx->pc = 0x33b6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3572), GPR_U32(ctx, 18));
label_33b6c8:
    // 0x33b6c8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x33b6c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_33b6cc:
    // 0x33b6cc: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x33b6ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
label_33b6d0:
    // 0x33b6d0: 0x24a5db48  addiu       $a1, $a1, -0x24B8
    ctx->pc = 0x33b6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957896));
label_33b6d4:
    // 0x33b6d4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x33b6d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_33b6d8:
    // 0x33b6d8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x33b6d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_33b6dc:
    // 0x33b6dc: 0x10000018  b           . + 4 + (0x18 << 2)
label_33b6e0:
    if (ctx->pc == 0x33B6E0u) {
        ctx->pc = 0x33B6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B6DCu;
        // 0x33b6e0: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B6E4u;
        goto label_33b6e4;
    }
    ctx->pc = 0x33B6DCu;
    {
        const bool branch_taken_0x33b6dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B6DCu;
        // 0x33b6e0: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b6dc) {
            ctx->pc = 0x33B740u;
            goto label_33b740;
        }
    }
    ctx->pc = 0x33B6E4u;
label_33b6e4:
    // 0x33b6e4: 0x8aa3064f  lwl         $v1, 0x64F($s5)
    ctx->pc = 0x33b6e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 1615); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
label_33b6e8:
    // 0x33b6e8: 0x9aa3064c  lwr         $v1, 0x64C($s5)
    ctx->pc = 0x33b6e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 1612); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
label_33b6ec:
    // 0x33b6ec: 0xaba30003  swl         $v1, 0x3($sp)
    ctx->pc = 0x33b6ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33b6f0:
    // 0x33b6f0: 0xbba30000  swr         $v1, 0x0($sp)
    ctx->pc = 0x33b6f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33b6f4:
    // 0x33b6f4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x33b6f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_33b6f8:
    // 0x33b6f8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x33b6f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_33b6fc:
    // 0x33b6fc: 0xc0ce858  jal         func_33A160
label_33b700:
    if (ctx->pc == 0x33B700u) {
        ctx->pc = 0x33B700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B6FCu;
        // 0x33b700: 0x26b00df4  addiu       $s0, $s5, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B704u;
        goto label_33b704;
    }
    ctx->pc = 0x33B6FCu;
    SET_GPR_U32(ctx, 31, 0x33B704u);
    ctx->pc = 0x33B700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B6FCu;
    // 0x33b700: 0x26b00df4  addiu       $s0, $s5, 0xDF4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 3572));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A160u, 0x33B6FCu, 0x33B704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B704u;
label_33b704:
    // 0x33b704: 0x2412001b  addiu       $s2, $zero, 0x1B
    ctx->pc = 0x33b704u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_33b708:
    // 0x33b708: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33b708u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33b70c:
    // 0x33b70c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x33b70cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33b710:
    // 0x33b710: 0x8eb40660  lw          $s4, 0x660($s5)
    ctx->pc = 0x33b710u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1632)));
label_33b714:
    // 0x33b714: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33b714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33b718:
    // 0x33b718: 0x24060074  addiu       $a2, $zero, 0x74
    ctx->pc = 0x33b718u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
label_33b71c:
    // 0x33b71c: 0xc1eb53a  jal         func_7AD4E8
label_33b720:
    if (ctx->pc == 0x33B720u) {
        ctx->pc = 0x33B720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B71Cu;
        // 0x33b720: 0x2411000a  addiu       $s1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B724u;
        goto label_33b724;
    }
    ctx->pc = 0x33B71Cu;
    SET_GPR_U32(ctx, 31, 0x33B724u);
    ctx->pc = 0x33B720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B71Cu;
    // 0x33b720: 0x2411000a  addiu       $s1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33B71Cu, 0x33B724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B724u;
label_33b724:
    // 0x33b724: 0xaeb20df4  sw          $s2, 0xDF4($s5)
    ctx->pc = 0x33b724u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3572), GPR_U32(ctx, 18));
label_33b728:
    // 0x33b728: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x33b728u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_33b72c:
    // 0x33b72c: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x33b72cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
label_33b730:
    // 0x33b730: 0x24a5db48  addiu       $a1, $a1, -0x24B8
    ctx->pc = 0x33b730u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957896));
label_33b734:
    // 0x33b734: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x33b734u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_33b738:
    // 0x33b738: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x33b738u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_33b73c:
    // 0x33b73c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x33b73cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_33b740:
    // 0x33b740: 0xc0ce344  jal         func_338D10
label_33b744:
    if (ctx->pc == 0x33B744u) {
        ctx->pc = 0x33B748u;
        goto label_33b748;
    }
    ctx->pc = 0x33B740u;
    SET_GPR_U32(ctx, 31, 0x33B748u);
    ctx->pc = 0x338D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338D10u, 0x33B740u, 0x33B748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B748u;
label_33b748:
    // 0x33b748: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x33b748u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_33b74c:
    // 0x33b74c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33b74cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33b750:
    // 0x33b750: 0xc0ce29c  jal         func_338A70
label_33b754:
    if (ctx->pc == 0x33B754u) {
        ctx->pc = 0x33B754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B750u;
        // 0x33b754: 0x24050304  addiu       $a1, $zero, 0x304 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 772));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B758u;
        goto label_33b758;
    }
    ctx->pc = 0x33B750u;
    SET_GPR_U32(ctx, 31, 0x33B758u);
    ctx->pc = 0x33B754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B750u;
    // 0x33b754: 0x24050304  addiu       $a1, $zero, 0x304 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 772));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338A70u, 0x33B750u, 0x33B758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B758u;
label_33b758:
    // 0x33b758: 0xaea00df0  sw          $zero, 0xDF0($s5)
    ctx->pc = 0x33b758u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3568), GPR_U32(ctx, 0));
label_33b75c:
    // 0x33b75c: 0x10000028  b           . + 4 + (0x28 << 2)
label_33b760:
    if (ctx->pc == 0x33B760u) {
        ctx->pc = 0x33B760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B75Cu;
        // 0x33b760: 0xaed7000c  sw          $s7, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B764u;
        goto label_33b764;
    }
    ctx->pc = 0x33B75Cu;
    {
        const bool branch_taken_0x33b75c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B75Cu;
        // 0x33b760: 0xaed7000c  sw          $s7, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b75c) {
            ctx->pc = 0x33B800u;
            goto label_33b800;
        }
    }
    ctx->pc = 0x33B764u;
label_33b764:
    // 0x33b764: 0x8ea30df0  lw          $v1, 0xDF0($s5)
    ctx->pc = 0x33b764u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 3568)));
label_33b768:
    // 0x33b768: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x33b768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_33b76c:
    // 0x33b76c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_33b770:
    if (ctx->pc == 0x33B770u) {
        ctx->pc = 0x33B770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B76Cu;
        // 0x33b770: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B774u;
        goto label_33b774;
    }
    ctx->pc = 0x33B76Cu;
    {
        const bool branch_taken_0x33b76c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33B770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B76Cu;
        // 0x33b770: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b76c) {
            ctx->pc = 0x33B784u;
            goto label_33b784;
        }
    }
    ctx->pc = 0x33B774u;
label_33b774:
    // 0x33b774: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
label_33b778:
    if (ctx->pc == 0x33B778u) {
        ctx->pc = 0x33B778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B774u;
        // 0x33b778: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B77Cu;
        goto label_33b77c;
    }
    ctx->pc = 0x33B774u;
    {
        const bool branch_taken_0x33b774 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33B778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B774u;
        // 0x33b778: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b774) {
            ctx->pc = 0x33B790u;
            goto label_33b790;
        }
    }
    ctx->pc = 0x33B77Cu;
label_33b77c:
    // 0x33b77c: 0x10000022  b           . + 4 + (0x22 << 2)
label_33b780:
    if (ctx->pc == 0x33B780u) {
        ctx->pc = 0x33B780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B77Cu;
        // 0x33b780: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B784u;
        goto label_33b784;
    }
    ctx->pc = 0x33B77Cu;
    {
        const bool branch_taken_0x33b77c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B77Cu;
        // 0x33b780: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b77c) {
            ctx->pc = 0x33B808u;
            goto label_33b808;
        }
    }
    ctx->pc = 0x33B784u;
label_33b784:
    // 0x33b784: 0xaec0000c  sw          $zero, 0xC($s6)
    ctx->pc = 0x33b784u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 0));
label_33b788:
    // 0x33b788: 0x1000001d  b           . + 4 + (0x1D << 2)
label_33b78c:
    if (ctx->pc == 0x33B78Cu) {
        ctx->pc = 0x33B78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B788u;
        // 0x33b78c: 0xaec00008  sw          $zero, 0x8($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B790u;
        goto label_33b790;
    }
    ctx->pc = 0x33B788u;
    {
        const bool branch_taken_0x33b788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B788u;
        // 0x33b78c: 0xaec00008  sw          $zero, 0x8($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b788) {
            ctx->pc = 0x33B800u;
            goto label_33b800;
        }
    }
    ctx->pc = 0x33B790u;
label_33b790:
    // 0x33b790: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x33b790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_33b794:
    // 0x33b794: 0x2403007a  addiu       $v1, $zero, 0x7A
    ctx->pc = 0x33b794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_33b798:
    // 0x33b798: 0xaea20650  sw          $v0, 0x650($s5)
    ctx->pc = 0x33b798u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 1616), GPR_U32(ctx, 2));
label_33b79c:
    // 0x33b79c: 0xaec30008  sw          $v1, 0x8($s6)
    ctx->pc = 0x33b79cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 3));
label_33b7a0:
    // 0x33b7a0: 0x10000017  b           . + 4 + (0x17 << 2)
label_33b7a4:
    if (ctx->pc == 0x33B7A4u) {
        ctx->pc = 0x33B7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B7A0u;
        // 0x33b7a4: 0xaec0000c  sw          $zero, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B7A8u;
        goto label_33b7a8;
    }
    ctx->pc = 0x33B7A0u;
    {
        const bool branch_taken_0x33b7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33B7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B7A0u;
        // 0x33b7a4: 0xaec0000c  sw          $zero, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33b7a0) {
            ctx->pc = 0x33B800u;
            goto label_33b800;
        }
    }
    ctx->pc = 0x33B7A8u;
label_33b7a8:
    // 0x33b7a8: 0x8aa9064f  lwl         $t1, 0x64F($s5)
    ctx->pc = 0x33b7a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 1615); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 9) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 9, (int32_t)merged); }
label_33b7ac:
    // 0x33b7ac: 0x9aa9064c  lwr         $t1, 0x64C($s5)
    ctx->pc = 0x33b7acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 1612); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 9) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 9) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 9, merged64); }
label_33b7b0:
    // 0x33b7b0: 0xaba90003  swl         $t1, 0x3($sp)
    ctx->pc = 0x33b7b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33b7b4:
    // 0x33b7b4: 0xbba90000  swr         $t1, 0x0($sp)
    ctx->pc = 0x33b7b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33b7b8:
    // 0x33b7b8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x33b7b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_33b7bc:
    // 0x33b7bc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x33b7bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_33b7c0:
    // 0x33b7c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x33b7c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33b7c4:
    // 0x33b7c4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x33b7c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33b7c8:
    // 0x33b7c8: 0xc0ce996  jal         func_33A658
label_33b7cc:
    if (ctx->pc == 0x33B7CCu) {
        ctx->pc = 0x33B7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B7C8u;
        // 0x33b7cc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B7D0u;
        goto label_33b7d0;
    }
    ctx->pc = 0x33B7C8u;
    SET_GPR_U32(ctx, 31, 0x33B7D0u);
    ctx->pc = 0x33B7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33B7C8u;
    // 0x33b7cc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A658u, 0x33B7C8u, 0x33B7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33B7D0u;
label_33b7d0:
    // 0x33b7d0: 0x8ea30654  lw          $v1, 0x654($s5)
    ctx->pc = 0x33b7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1620)));
label_33b7d4:
    // 0x33b7d4: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
label_33b7d8:
    if (ctx->pc == 0x33B7D8u) {
        ctx->pc = 0x33B7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B7D4u;
        // 0x33b7d8: 0x8ea60638  lw          $a2, 0x638($s5) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1592)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B7DCu;
        goto label_33b7dc;
    }
    ctx->pc = 0x33B7D4u;
    {
        const bool branch_taken_0x33b7d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x33b7d4) {
            ctx->pc = 0x33B7D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33B7D4u;
            // 0x33b7d8: 0x8ea60638  lw          $a2, 0x638($s5) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1592)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33B7E8u;
            goto label_33b7e8;
        }
    }
    ctx->pc = 0x33B7DCu;
label_33b7dc:
    // 0x33b7dc: 0xaec00008  sw          $zero, 0x8($s6)
    ctx->pc = 0x33b7dcu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 0));
label_33b7e0:
    // 0x33b7e0: 0xaec0000c  sw          $zero, 0xC($s6)
    ctx->pc = 0x33b7e0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 0));
label_33b7e4:
    // 0x33b7e4: 0x8ea60638  lw          $a2, 0x638($s5)
    ctx->pc = 0x33b7e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1592)));
label_33b7e8:
    // 0x33b7e8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x33b7e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_33b7ec:
    // 0x33b7ec: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33b7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33b7f0:
    // 0x33b7f0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x33b7f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_33b7f4:
    // 0x33b7f4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x33b7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_33b7f8:
    // 0x33b7f8: 0x60f809  jalr        $v1
label_33b7fc:
    if (ctx->pc == 0x33B7FCu) {
        ctx->pc = 0x33B7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B7F8u;
        // 0x33b7fc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B800u;
        goto label_33b800;
    }
    ctx->pc = 0x33B7F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33B800u);
        ctx->pc = 0x33B7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B7F8u;
        // 0x33b7fc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33B7F8u, 0x33B800u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33B800u;
label_33b800:
    // 0x33b800: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x33b800u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_33b804:
    // 0x33b804: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x33b804u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_33b808:
    // 0x33b808: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x33b808u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_33b80c:
    // 0x33b80c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x33b80cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_33b810:
    // 0x33b810: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x33b810u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33b814:
    // 0x33b814: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x33b814u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33b818:
    // 0x33b818: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x33b818u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33b81c:
    // 0x33b81c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x33b81cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33b820:
    // 0x33b820: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33b820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_33b824:
    // 0x33b824: 0x3e00008  jr          $ra
label_33b828:
    if (ctx->pc == 0x33B828u) {
        ctx->pc = 0x33B828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B824u;
        // 0x33b828: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33B82Cu;
        goto label_33b82c;
    }
    ctx->pc = 0x33B824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33B828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33B824u;
        // 0x33b828: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33B824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33B82Cu;
label_33b82c:
    // 0x33b82c: 0x0  nop
    ctx->pc = 0x33b82cu;
    // NOP
}
