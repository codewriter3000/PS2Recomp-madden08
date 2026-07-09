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

// Function: FUN_0031b0b0
// Address: 0x31b0b0 - 0x31b7d0
void FUN_0031b0b0_0x31b0b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0031b0b0_0x31b0b0");
#endif

    switch (ctx->pc) {
        case 0x31b0b0u: goto label_31b0b0;
        case 0x31b0b4u: goto label_31b0b4;
        case 0x31b0b8u: goto label_31b0b8;
        case 0x31b0bcu: goto label_31b0bc;
        case 0x31b0c0u: goto label_31b0c0;
        case 0x31b0c4u: goto label_31b0c4;
        case 0x31b0c8u: goto label_31b0c8;
        case 0x31b0ccu: goto label_31b0cc;
        case 0x31b0d0u: goto label_31b0d0;
        case 0x31b0d4u: goto label_31b0d4;
        case 0x31b0d8u: goto label_31b0d8;
        case 0x31b0dcu: goto label_31b0dc;
        case 0x31b0e0u: goto label_31b0e0;
        case 0x31b0e4u: goto label_31b0e4;
        case 0x31b0e8u: goto label_31b0e8;
        case 0x31b0ecu: goto label_31b0ec;
        case 0x31b0f0u: goto label_31b0f0;
        case 0x31b0f4u: goto label_31b0f4;
        case 0x31b0f8u: goto label_31b0f8;
        case 0x31b0fcu: goto label_31b0fc;
        case 0x31b100u: goto label_31b100;
        case 0x31b104u: goto label_31b104;
        case 0x31b108u: goto label_31b108;
        case 0x31b10cu: goto label_31b10c;
        case 0x31b110u: goto label_31b110;
        case 0x31b114u: goto label_31b114;
        case 0x31b118u: goto label_31b118;
        case 0x31b11cu: goto label_31b11c;
        case 0x31b120u: goto label_31b120;
        case 0x31b124u: goto label_31b124;
        case 0x31b128u: goto label_31b128;
        case 0x31b12cu: goto label_31b12c;
        case 0x31b130u: goto label_31b130;
        case 0x31b134u: goto label_31b134;
        case 0x31b138u: goto label_31b138;
        case 0x31b13cu: goto label_31b13c;
        case 0x31b140u: goto label_31b140;
        case 0x31b144u: goto label_31b144;
        case 0x31b148u: goto label_31b148;
        case 0x31b14cu: goto label_31b14c;
        case 0x31b150u: goto label_31b150;
        case 0x31b154u: goto label_31b154;
        case 0x31b158u: goto label_31b158;
        case 0x31b15cu: goto label_31b15c;
        case 0x31b160u: goto label_31b160;
        case 0x31b164u: goto label_31b164;
        case 0x31b168u: goto label_31b168;
        case 0x31b16cu: goto label_31b16c;
        case 0x31b170u: goto label_31b170;
        case 0x31b174u: goto label_31b174;
        case 0x31b178u: goto label_31b178;
        case 0x31b17cu: goto label_31b17c;
        case 0x31b180u: goto label_31b180;
        case 0x31b184u: goto label_31b184;
        case 0x31b188u: goto label_31b188;
        case 0x31b18cu: goto label_31b18c;
        case 0x31b190u: goto label_31b190;
        case 0x31b194u: goto label_31b194;
        case 0x31b198u: goto label_31b198;
        case 0x31b19cu: goto label_31b19c;
        case 0x31b1a0u: goto label_31b1a0;
        case 0x31b1a4u: goto label_31b1a4;
        case 0x31b1a8u: goto label_31b1a8;
        case 0x31b1acu: goto label_31b1ac;
        case 0x31b1b0u: goto label_31b1b0;
        case 0x31b1b4u: goto label_31b1b4;
        case 0x31b1b8u: goto label_31b1b8;
        case 0x31b1bcu: goto label_31b1bc;
        case 0x31b1c0u: goto label_31b1c0;
        case 0x31b1c4u: goto label_31b1c4;
        case 0x31b1c8u: goto label_31b1c8;
        case 0x31b1ccu: goto label_31b1cc;
        case 0x31b1d0u: goto label_31b1d0;
        case 0x31b1d4u: goto label_31b1d4;
        case 0x31b1d8u: goto label_31b1d8;
        case 0x31b1dcu: goto label_31b1dc;
        case 0x31b1e0u: goto label_31b1e0;
        case 0x31b1e4u: goto label_31b1e4;
        case 0x31b1e8u: goto label_31b1e8;
        case 0x31b1ecu: goto label_31b1ec;
        case 0x31b1f0u: goto label_31b1f0;
        case 0x31b1f4u: goto label_31b1f4;
        case 0x31b1f8u: goto label_31b1f8;
        case 0x31b1fcu: goto label_31b1fc;
        case 0x31b200u: goto label_31b200;
        case 0x31b204u: goto label_31b204;
        case 0x31b208u: goto label_31b208;
        case 0x31b20cu: goto label_31b20c;
        case 0x31b210u: goto label_31b210;
        case 0x31b214u: goto label_31b214;
        case 0x31b218u: goto label_31b218;
        case 0x31b21cu: goto label_31b21c;
        case 0x31b220u: goto label_31b220;
        case 0x31b224u: goto label_31b224;
        case 0x31b228u: goto label_31b228;
        case 0x31b22cu: goto label_31b22c;
        case 0x31b230u: goto label_31b230;
        case 0x31b234u: goto label_31b234;
        case 0x31b238u: goto label_31b238;
        case 0x31b23cu: goto label_31b23c;
        case 0x31b240u: goto label_31b240;
        case 0x31b244u: goto label_31b244;
        case 0x31b248u: goto label_31b248;
        case 0x31b24cu: goto label_31b24c;
        case 0x31b250u: goto label_31b250;
        case 0x31b254u: goto label_31b254;
        case 0x31b258u: goto label_31b258;
        case 0x31b25cu: goto label_31b25c;
        case 0x31b260u: goto label_31b260;
        case 0x31b264u: goto label_31b264;
        case 0x31b268u: goto label_31b268;
        case 0x31b26cu: goto label_31b26c;
        case 0x31b270u: goto label_31b270;
        case 0x31b274u: goto label_31b274;
        case 0x31b278u: goto label_31b278;
        case 0x31b27cu: goto label_31b27c;
        case 0x31b280u: goto label_31b280;
        case 0x31b284u: goto label_31b284;
        case 0x31b288u: goto label_31b288;
        case 0x31b28cu: goto label_31b28c;
        case 0x31b290u: goto label_31b290;
        case 0x31b294u: goto label_31b294;
        case 0x31b298u: goto label_31b298;
        case 0x31b29cu: goto label_31b29c;
        case 0x31b2a0u: goto label_31b2a0;
        case 0x31b2a4u: goto label_31b2a4;
        case 0x31b2a8u: goto label_31b2a8;
        case 0x31b2acu: goto label_31b2ac;
        case 0x31b2b0u: goto label_31b2b0;
        case 0x31b2b4u: goto label_31b2b4;
        case 0x31b2b8u: goto label_31b2b8;
        case 0x31b2bcu: goto label_31b2bc;
        case 0x31b2c0u: goto label_31b2c0;
        case 0x31b2c4u: goto label_31b2c4;
        case 0x31b2c8u: goto label_31b2c8;
        case 0x31b2ccu: goto label_31b2cc;
        case 0x31b2d0u: goto label_31b2d0;
        case 0x31b2d4u: goto label_31b2d4;
        case 0x31b2d8u: goto label_31b2d8;
        case 0x31b2dcu: goto label_31b2dc;
        case 0x31b2e0u: goto label_31b2e0;
        case 0x31b2e4u: goto label_31b2e4;
        case 0x31b2e8u: goto label_31b2e8;
        case 0x31b2ecu: goto label_31b2ec;
        case 0x31b2f0u: goto label_31b2f0;
        case 0x31b2f4u: goto label_31b2f4;
        case 0x31b2f8u: goto label_31b2f8;
        case 0x31b2fcu: goto label_31b2fc;
        case 0x31b300u: goto label_31b300;
        case 0x31b304u: goto label_31b304;
        case 0x31b308u: goto label_31b308;
        case 0x31b30cu: goto label_31b30c;
        case 0x31b310u: goto label_31b310;
        case 0x31b314u: goto label_31b314;
        case 0x31b318u: goto label_31b318;
        case 0x31b31cu: goto label_31b31c;
        case 0x31b320u: goto label_31b320;
        case 0x31b324u: goto label_31b324;
        case 0x31b328u: goto label_31b328;
        case 0x31b32cu: goto label_31b32c;
        case 0x31b330u: goto label_31b330;
        case 0x31b334u: goto label_31b334;
        case 0x31b338u: goto label_31b338;
        case 0x31b33cu: goto label_31b33c;
        case 0x31b340u: goto label_31b340;
        case 0x31b344u: goto label_31b344;
        case 0x31b348u: goto label_31b348;
        case 0x31b34cu: goto label_31b34c;
        case 0x31b350u: goto label_31b350;
        case 0x31b354u: goto label_31b354;
        case 0x31b358u: goto label_31b358;
        case 0x31b35cu: goto label_31b35c;
        case 0x31b360u: goto label_31b360;
        case 0x31b364u: goto label_31b364;
        case 0x31b368u: goto label_31b368;
        case 0x31b36cu: goto label_31b36c;
        case 0x31b370u: goto label_31b370;
        case 0x31b374u: goto label_31b374;
        case 0x31b378u: goto label_31b378;
        case 0x31b37cu: goto label_31b37c;
        case 0x31b380u: goto label_31b380;
        case 0x31b384u: goto label_31b384;
        case 0x31b388u: goto label_31b388;
        case 0x31b38cu: goto label_31b38c;
        case 0x31b390u: goto label_31b390;
        case 0x31b394u: goto label_31b394;
        case 0x31b398u: goto label_31b398;
        case 0x31b39cu: goto label_31b39c;
        case 0x31b3a0u: goto label_31b3a0;
        case 0x31b3a4u: goto label_31b3a4;
        case 0x31b3a8u: goto label_31b3a8;
        case 0x31b3acu: goto label_31b3ac;
        case 0x31b3b0u: goto label_31b3b0;
        case 0x31b3b4u: goto label_31b3b4;
        case 0x31b3b8u: goto label_31b3b8;
        case 0x31b3bcu: goto label_31b3bc;
        case 0x31b3c0u: goto label_31b3c0;
        case 0x31b3c4u: goto label_31b3c4;
        case 0x31b3c8u: goto label_31b3c8;
        case 0x31b3ccu: goto label_31b3cc;
        case 0x31b3d0u: goto label_31b3d0;
        case 0x31b3d4u: goto label_31b3d4;
        case 0x31b3d8u: goto label_31b3d8;
        case 0x31b3dcu: goto label_31b3dc;
        case 0x31b3e0u: goto label_31b3e0;
        case 0x31b3e4u: goto label_31b3e4;
        case 0x31b3e8u: goto label_31b3e8;
        case 0x31b3ecu: goto label_31b3ec;
        case 0x31b3f0u: goto label_31b3f0;
        case 0x31b3f4u: goto label_31b3f4;
        case 0x31b3f8u: goto label_31b3f8;
        case 0x31b3fcu: goto label_31b3fc;
        case 0x31b400u: goto label_31b400;
        case 0x31b404u: goto label_31b404;
        case 0x31b408u: goto label_31b408;
        case 0x31b40cu: goto label_31b40c;
        case 0x31b410u: goto label_31b410;
        case 0x31b414u: goto label_31b414;
        case 0x31b418u: goto label_31b418;
        case 0x31b41cu: goto label_31b41c;
        case 0x31b420u: goto label_31b420;
        case 0x31b424u: goto label_31b424;
        case 0x31b428u: goto label_31b428;
        case 0x31b42cu: goto label_31b42c;
        case 0x31b430u: goto label_31b430;
        case 0x31b434u: goto label_31b434;
        case 0x31b438u: goto label_31b438;
        case 0x31b43cu: goto label_31b43c;
        case 0x31b440u: goto label_31b440;
        case 0x31b444u: goto label_31b444;
        case 0x31b448u: goto label_31b448;
        case 0x31b44cu: goto label_31b44c;
        case 0x31b450u: goto label_31b450;
        case 0x31b454u: goto label_31b454;
        case 0x31b458u: goto label_31b458;
        case 0x31b45cu: goto label_31b45c;
        case 0x31b460u: goto label_31b460;
        case 0x31b464u: goto label_31b464;
        case 0x31b468u: goto label_31b468;
        case 0x31b46cu: goto label_31b46c;
        case 0x31b470u: goto label_31b470;
        case 0x31b474u: goto label_31b474;
        case 0x31b478u: goto label_31b478;
        case 0x31b47cu: goto label_31b47c;
        case 0x31b480u: goto label_31b480;
        case 0x31b484u: goto label_31b484;
        case 0x31b488u: goto label_31b488;
        case 0x31b48cu: goto label_31b48c;
        case 0x31b490u: goto label_31b490;
        case 0x31b494u: goto label_31b494;
        case 0x31b498u: goto label_31b498;
        case 0x31b49cu: goto label_31b49c;
        case 0x31b4a0u: goto label_31b4a0;
        case 0x31b4a4u: goto label_31b4a4;
        case 0x31b4a8u: goto label_31b4a8;
        case 0x31b4acu: goto label_31b4ac;
        case 0x31b4b0u: goto label_31b4b0;
        case 0x31b4b4u: goto label_31b4b4;
        case 0x31b4b8u: goto label_31b4b8;
        case 0x31b4bcu: goto label_31b4bc;
        case 0x31b4c0u: goto label_31b4c0;
        case 0x31b4c4u: goto label_31b4c4;
        case 0x31b4c8u: goto label_31b4c8;
        case 0x31b4ccu: goto label_31b4cc;
        case 0x31b4d0u: goto label_31b4d0;
        case 0x31b4d4u: goto label_31b4d4;
        case 0x31b4d8u: goto label_31b4d8;
        case 0x31b4dcu: goto label_31b4dc;
        case 0x31b4e0u: goto label_31b4e0;
        case 0x31b4e4u: goto label_31b4e4;
        case 0x31b4e8u: goto label_31b4e8;
        case 0x31b4ecu: goto label_31b4ec;
        case 0x31b4f0u: goto label_31b4f0;
        case 0x31b4f4u: goto label_31b4f4;
        case 0x31b4f8u: goto label_31b4f8;
        case 0x31b4fcu: goto label_31b4fc;
        case 0x31b500u: goto label_31b500;
        case 0x31b504u: goto label_31b504;
        case 0x31b508u: goto label_31b508;
        case 0x31b50cu: goto label_31b50c;
        case 0x31b510u: goto label_31b510;
        case 0x31b514u: goto label_31b514;
        case 0x31b518u: goto label_31b518;
        case 0x31b51cu: goto label_31b51c;
        case 0x31b520u: goto label_31b520;
        case 0x31b524u: goto label_31b524;
        case 0x31b528u: goto label_31b528;
        case 0x31b52cu: goto label_31b52c;
        case 0x31b530u: goto label_31b530;
        case 0x31b534u: goto label_31b534;
        case 0x31b538u: goto label_31b538;
        case 0x31b53cu: goto label_31b53c;
        case 0x31b540u: goto label_31b540;
        case 0x31b544u: goto label_31b544;
        case 0x31b548u: goto label_31b548;
        case 0x31b54cu: goto label_31b54c;
        case 0x31b550u: goto label_31b550;
        case 0x31b554u: goto label_31b554;
        case 0x31b558u: goto label_31b558;
        case 0x31b55cu: goto label_31b55c;
        case 0x31b560u: goto label_31b560;
        case 0x31b564u: goto label_31b564;
        case 0x31b568u: goto label_31b568;
        case 0x31b56cu: goto label_31b56c;
        case 0x31b570u: goto label_31b570;
        case 0x31b574u: goto label_31b574;
        case 0x31b578u: goto label_31b578;
        case 0x31b57cu: goto label_31b57c;
        case 0x31b580u: goto label_31b580;
        case 0x31b584u: goto label_31b584;
        case 0x31b588u: goto label_31b588;
        case 0x31b58cu: goto label_31b58c;
        case 0x31b590u: goto label_31b590;
        case 0x31b594u: goto label_31b594;
        case 0x31b598u: goto label_31b598;
        case 0x31b59cu: goto label_31b59c;
        case 0x31b5a0u: goto label_31b5a0;
        case 0x31b5a4u: goto label_31b5a4;
        case 0x31b5a8u: goto label_31b5a8;
        case 0x31b5acu: goto label_31b5ac;
        case 0x31b5b0u: goto label_31b5b0;
        case 0x31b5b4u: goto label_31b5b4;
        case 0x31b5b8u: goto label_31b5b8;
        case 0x31b5bcu: goto label_31b5bc;
        case 0x31b5c0u: goto label_31b5c0;
        case 0x31b5c4u: goto label_31b5c4;
        case 0x31b5c8u: goto label_31b5c8;
        case 0x31b5ccu: goto label_31b5cc;
        case 0x31b5d0u: goto label_31b5d0;
        case 0x31b5d4u: goto label_31b5d4;
        case 0x31b5d8u: goto label_31b5d8;
        case 0x31b5dcu: goto label_31b5dc;
        case 0x31b5e0u: goto label_31b5e0;
        case 0x31b5e4u: goto label_31b5e4;
        case 0x31b5e8u: goto label_31b5e8;
        case 0x31b5ecu: goto label_31b5ec;
        case 0x31b5f0u: goto label_31b5f0;
        case 0x31b5f4u: goto label_31b5f4;
        case 0x31b5f8u: goto label_31b5f8;
        case 0x31b5fcu: goto label_31b5fc;
        case 0x31b600u: goto label_31b600;
        case 0x31b604u: goto label_31b604;
        case 0x31b608u: goto label_31b608;
        case 0x31b60cu: goto label_31b60c;
        case 0x31b610u: goto label_31b610;
        case 0x31b614u: goto label_31b614;
        case 0x31b618u: goto label_31b618;
        case 0x31b61cu: goto label_31b61c;
        case 0x31b620u: goto label_31b620;
        case 0x31b624u: goto label_31b624;
        case 0x31b628u: goto label_31b628;
        case 0x31b62cu: goto label_31b62c;
        case 0x31b630u: goto label_31b630;
        case 0x31b634u: goto label_31b634;
        case 0x31b638u: goto label_31b638;
        case 0x31b63cu: goto label_31b63c;
        case 0x31b640u: goto label_31b640;
        case 0x31b644u: goto label_31b644;
        case 0x31b648u: goto label_31b648;
        case 0x31b64cu: goto label_31b64c;
        case 0x31b650u: goto label_31b650;
        case 0x31b654u: goto label_31b654;
        case 0x31b658u: goto label_31b658;
        case 0x31b65cu: goto label_31b65c;
        case 0x31b660u: goto label_31b660;
        case 0x31b664u: goto label_31b664;
        case 0x31b668u: goto label_31b668;
        case 0x31b66cu: goto label_31b66c;
        case 0x31b670u: goto label_31b670;
        case 0x31b674u: goto label_31b674;
        case 0x31b678u: goto label_31b678;
        case 0x31b67cu: goto label_31b67c;
        case 0x31b680u: goto label_31b680;
        case 0x31b684u: goto label_31b684;
        case 0x31b688u: goto label_31b688;
        case 0x31b68cu: goto label_31b68c;
        case 0x31b690u: goto label_31b690;
        case 0x31b694u: goto label_31b694;
        case 0x31b698u: goto label_31b698;
        case 0x31b69cu: goto label_31b69c;
        case 0x31b6a0u: goto label_31b6a0;
        case 0x31b6a4u: goto label_31b6a4;
        case 0x31b6a8u: goto label_31b6a8;
        case 0x31b6acu: goto label_31b6ac;
        case 0x31b6b0u: goto label_31b6b0;
        case 0x31b6b4u: goto label_31b6b4;
        case 0x31b6b8u: goto label_31b6b8;
        case 0x31b6bcu: goto label_31b6bc;
        case 0x31b6c0u: goto label_31b6c0;
        case 0x31b6c4u: goto label_31b6c4;
        case 0x31b6c8u: goto label_31b6c8;
        case 0x31b6ccu: goto label_31b6cc;
        case 0x31b6d0u: goto label_31b6d0;
        case 0x31b6d4u: goto label_31b6d4;
        case 0x31b6d8u: goto label_31b6d8;
        case 0x31b6dcu: goto label_31b6dc;
        case 0x31b6e0u: goto label_31b6e0;
        case 0x31b6e4u: goto label_31b6e4;
        case 0x31b6e8u: goto label_31b6e8;
        case 0x31b6ecu: goto label_31b6ec;
        case 0x31b6f0u: goto label_31b6f0;
        case 0x31b6f4u: goto label_31b6f4;
        case 0x31b6f8u: goto label_31b6f8;
        case 0x31b6fcu: goto label_31b6fc;
        case 0x31b700u: goto label_31b700;
        case 0x31b704u: goto label_31b704;
        case 0x31b708u: goto label_31b708;
        case 0x31b70cu: goto label_31b70c;
        case 0x31b710u: goto label_31b710;
        case 0x31b714u: goto label_31b714;
        case 0x31b718u: goto label_31b718;
        case 0x31b71cu: goto label_31b71c;
        case 0x31b720u: goto label_31b720;
        case 0x31b724u: goto label_31b724;
        case 0x31b728u: goto label_31b728;
        case 0x31b72cu: goto label_31b72c;
        case 0x31b730u: goto label_31b730;
        case 0x31b734u: goto label_31b734;
        case 0x31b738u: goto label_31b738;
        case 0x31b73cu: goto label_31b73c;
        case 0x31b740u: goto label_31b740;
        case 0x31b744u: goto label_31b744;
        case 0x31b748u: goto label_31b748;
        case 0x31b74cu: goto label_31b74c;
        case 0x31b750u: goto label_31b750;
        case 0x31b754u: goto label_31b754;
        case 0x31b758u: goto label_31b758;
        case 0x31b75cu: goto label_31b75c;
        case 0x31b760u: goto label_31b760;
        case 0x31b764u: goto label_31b764;
        case 0x31b768u: goto label_31b768;
        case 0x31b76cu: goto label_31b76c;
        case 0x31b770u: goto label_31b770;
        case 0x31b774u: goto label_31b774;
        case 0x31b778u: goto label_31b778;
        case 0x31b77cu: goto label_31b77c;
        case 0x31b780u: goto label_31b780;
        case 0x31b784u: goto label_31b784;
        case 0x31b788u: goto label_31b788;
        case 0x31b78cu: goto label_31b78c;
        case 0x31b790u: goto label_31b790;
        case 0x31b794u: goto label_31b794;
        case 0x31b798u: goto label_31b798;
        case 0x31b79cu: goto label_31b79c;
        case 0x31b7a0u: goto label_31b7a0;
        case 0x31b7a4u: goto label_31b7a4;
        case 0x31b7a8u: goto label_31b7a8;
        case 0x31b7acu: goto label_31b7ac;
        case 0x31b7b0u: goto label_31b7b0;
        case 0x31b7b4u: goto label_31b7b4;
        case 0x31b7b8u: goto label_31b7b8;
        case 0x31b7bcu: goto label_31b7bc;
        case 0x31b7c0u: goto label_31b7c0;
        case 0x31b7c4u: goto label_31b7c4;
        case 0x31b7c8u: goto label_31b7c8;
        case 0x31b7ccu: goto label_31b7cc;
        default: break;
    }

    ctx->pc = 0x31b0b0u;

label_31b0b0:
    // 0x31b0b0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x31b0b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_31b0b4:
    // 0x31b0b4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x31b0b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_31b0b8:
    // 0x31b0b8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x31b0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_31b0bc:
    // 0x31b0bc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x31b0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_31b0c0:
    // 0x31b0c0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x31b0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_31b0c4:
    // 0x31b0c4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x31b0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_31b0c8:
    // 0x31b0c8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x31b0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_31b0cc:
    // 0x31b0cc: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x31b0ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_31b0d0:
    // 0x31b0d0: 0x1ca001b3  bgtz        $a1, . + 4 + (0x1B3 << 2)
label_31b0d4:
    if (ctx->pc == 0x31B0D4u) {
        ctx->pc = 0x31B0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B0D0u;
        // 0x31b0d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B0D8u;
        goto label_31b0d8;
    }
    ctx->pc = 0x31B0D0u;
    {
        const bool branch_taken_0x31b0d0 = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x31B0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B0D0u;
        // 0x31b0d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b0d0) {
            ctx->pc = 0x31B7A0u;
            goto label_31b7a0;
        }
    }
    ctx->pc = 0x31B0D8u;
label_31b0d8:
    // 0x31b0d8: 0x8c93001c  lw          $s3, 0x1C($a0)
    ctx->pc = 0x31b0d8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_31b0dc:
    // 0x31b0dc: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x31b0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_31b0e0:
    // 0x31b0e0: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x31b0e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_31b0e4:
    // 0x31b0e4: 0x104001af  beqz        $v0, . + 4 + (0x1AF << 2)
label_31b0e8:
    if (ctx->pc == 0x31B0E8u) {
        ctx->pc = 0x31B0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B0E4u;
        // 0x31b0e8: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B0ECu;
        goto label_31b0ec;
    }
    ctx->pc = 0x31B0E4u;
    {
        const bool branch_taken_0x31b0e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B0E4u;
        // 0x31b0e8: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b0e4) {
            ctx->pc = 0x31B7A4u;
            goto label_31b7a4;
        }
    }
    ctx->pc = 0x31B0ECu;
label_31b0ec:
    // 0x31b0ec: 0xc0b614a  jal         func_2D8528
label_31b0f0:
    if (ctx->pc == 0x31B0F0u) {
        ctx->pc = 0x31B0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B0ECu;
        // 0x31b0f0: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B0F4u;
        goto label_31b0f4;
    }
    ctx->pc = 0x31B0ECu;
    SET_GPR_U32(ctx, 31, 0x31B0F4u);
    ctx->pc = 0x31B0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B0ECu;
    // 0x31b0f0: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x31B0ECu, 0x31B0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B0F4u;
label_31b0f4:
    // 0x31b0f4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x31b0f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31b0f8:
    // 0x31b0f8: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x31b0f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_31b0fc:
    // 0x31b0fc: 0xc0ca318  jal         func_328C60
label_31b100:
    if (ctx->pc == 0x31B100u) {
        ctx->pc = 0x31B100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B0FCu;
        // 0x31b100: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B104u;
        goto label_31b104;
    }
    ctx->pc = 0x31B0FCu;
    SET_GPR_U32(ctx, 31, 0x31B104u);
    ctx->pc = 0x31B100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B0FCu;
    // 0x31b100: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31B0FCu, 0x31B104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B104u;
label_31b104:
    // 0x31b104: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31b104u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31b108:
    // 0x31b108: 0x26840008  addiu       $a0, $s4, 0x8
    ctx->pc = 0x31b108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
label_31b10c:
    // 0x31b10c: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x31b10cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_31b110:
    // 0x31b110: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x31b110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_31b114:
    // 0x31b114: 0xc0c447a  jal         func_3111E8
label_31b118:
    if (ctx->pc == 0x31B118u) {
        ctx->pc = 0x31B118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B114u;
        // 0x31b118: 0xae830004  sw          $v1, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B11Cu;
        goto label_31b11c;
    }
    ctx->pc = 0x31B114u;
    SET_GPR_U32(ctx, 31, 0x31B11Cu);
    ctx->pc = 0x31B118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B114u;
    // 0x31b118: 0xae830004  sw          $v1, 0x4($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x31B114u, 0x31B11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B11Cu;
label_31b11c:
    // 0x31b11c: 0xa2800018  sb          $zero, 0x18($s4)
    ctx->pc = 0x31b11cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 24), (uint8_t)GPR_U32(ctx, 0));
label_31b120:
    // 0x31b120: 0x2405feff  addiu       $a1, $zero, -0x101
    ctx->pc = 0x31b120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_31b124:
    // 0x31b124: 0x2406fdff  addiu       $a2, $zero, -0x201
    ctx->pc = 0x31b124u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_31b128:
    // 0x31b128: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31b128u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31b12c:
    // 0x31b12c: 0x8e830018  lw          $v1, 0x18($s4)
    ctx->pc = 0x31b12cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_31b130:
    // 0x31b130: 0x244276f8  addiu       $v0, $v0, 0x76F8
    ctx->pc = 0x31b130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30456));
label_31b134:
    // 0x31b134: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x31b134u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
label_31b138:
    // 0x31b138: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x31b138u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_31b13c:
    // 0x31b13c: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x31b13cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
label_31b140:
    // 0x31b140: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x31b140u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
label_31b144:
    // 0x31b144: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x31b144u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_31b148:
    // 0x31b148: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x31b148u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_31b14c:
    // 0x31b14c: 0xae830018  sw          $v1, 0x18($s4)
    ctx->pc = 0x31b14cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 3));
label_31b150:
    // 0x31b150: 0x8c862cc4  lw          $a2, 0x2CC4($a0)
    ctx->pc = 0x31b150u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 11460)));
label_31b154:
    // 0x31b154: 0xc6600028  lwc1        $f0, 0x28($s3)
    ctx->pc = 0x31b154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_31b158:
    // 0x31b158: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x31b158u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_31b15c:
    // 0x31b15c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x31b15cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_31b160:
    // 0x31b160: 0x44120800  mfc1        $s2, $f1
    ctx->pc = 0x31b160u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
label_31b164:
    // 0x31b164: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_31b168:
    if (ctx->pc == 0x31B168u) {
        ctx->pc = 0x31B168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B164u;
        // 0x31b168: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B16Cu;
        goto label_31b16c;
    }
    ctx->pc = 0x31B164u;
    {
        const bool branch_taken_0x31b164 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B164u;
        // 0x31b168: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b164) {
            ctx->pc = 0x31B1D0u;
            goto label_31b1d0;
        }
    }
    ctx->pc = 0x31B16Cu;
label_31b16c:
    // 0x31b16c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x31b16cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31b170:
    // 0x31b170: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31b170u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31b174:
    // 0x31b174: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x31b174u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_31b178:
    // 0x31b178: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x31b178u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_31b17c:
    // 0x31b17c: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x31b17cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31b180:
    // 0x31b180: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31b180u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_31b184:
    // 0x31b184: 0xae252cc4  sw          $a1, 0x2CC4($s1)
    ctx->pc = 0x31b184u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 11460), GPR_U32(ctx, 5));
label_31b188:
    // 0x31b188: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x31b188u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_31b18c:
    // 0x31b18c: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x31b18cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_31b190:
    // 0x31b190: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x31b190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_31b194:
    // 0x31b194: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x31b194u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31b198:
    // 0x31b198: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_31b19c:
    if (ctx->pc == 0x31B19Cu) {
        ctx->pc = 0x31B19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B198u;
        // 0x31b19c: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B1A0u;
        goto label_31b1a0;
    }
    ctx->pc = 0x31B198u;
    {
        const bool branch_taken_0x31b198 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31b198) {
            ctx->pc = 0x31B19Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B198u;
            // 0x31b19c: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B1B4u;
            goto label_31b1b4;
        }
    }
    ctx->pc = 0x31B1A0u;
label_31b1a0:
    // 0x31b1a0: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31b1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_31b1a4:
    // 0x31b1a4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31b1a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_31b1a8:
    // 0x31b1a8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x31b1a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_31b1ac:
    // 0x31b1ac: 0x10000006  b           . + 4 + (0x6 << 2)
label_31b1b0:
    if (ctx->pc == 0x31B1B0u) {
        ctx->pc = 0x31B1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B1ACu;
        // 0x31b1b0: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B1B4u;
        goto label_31b1b4;
    }
    ctx->pc = 0x31B1ACu;
    {
        const bool branch_taken_0x31b1ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B1ACu;
        // 0x31b1b0: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b1ac) {
            ctx->pc = 0x31B1C8u;
            goto label_31b1c8;
        }
    }
    ctx->pc = 0x31B1B4u;
label_31b1b4:
    // 0x31b1b4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x31b1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_31b1b8:
    // 0x31b1b8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x31b1b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_31b1bc:
    // 0x31b1bc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31b1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31b1c0:
    // 0x31b1c0: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x31b1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_31b1c4:
    // 0x31b1c4: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x31b1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_31b1c8:
    // 0x31b1c8: 0x1000000e  b           . + 4 + (0xE << 2)
label_31b1cc:
    if (ctx->pc == 0x31B1CCu) {
        ctx->pc = 0x31B1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B1C8u;
        // 0x31b1cc: 0xacd20008  sw          $s2, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B1D0u;
        goto label_31b1d0;
    }
    ctx->pc = 0x31B1C8u;
    {
        const bool branch_taken_0x31b1c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B1C8u;
        // 0x31b1cc: 0xacd20008  sw          $s2, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b1c8) {
            ctx->pc = 0x31B204u;
            goto label_31b204;
        }
    }
    ctx->pc = 0x31B1D0u;
label_31b1d0:
    // 0x31b1d0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31b1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31b1d4:
    // 0x31b1d4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31b1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_31b1d8:
    // 0x31b1d8: 0x40f809  jalr        $v0
label_31b1dc:
    if (ctx->pc == 0x31B1DCu) {
        ctx->pc = 0x31B1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B1D8u;
        // 0x31b1dc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B1E0u;
        goto label_31b1e0;
    }
    ctx->pc = 0x31B1D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31B1E0u);
        ctx->pc = 0x31B1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B1D8u;
        // 0x31b1dc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31B1D8u, 0x31B1E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31B1E0u;
label_31b1e0:
    // 0x31b1e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31b1e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31b1e4:
    // 0x31b1e4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x31b1e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_31b1e8:
    // 0x31b1e8: 0xc0ca318  jal         func_328C60
label_31b1ec:
    if (ctx->pc == 0x31B1ECu) {
        ctx->pc = 0x31B1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B1E8u;
        // 0x31b1ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B1F0u;
        goto label_31b1f0;
    }
    ctx->pc = 0x31B1E8u;
    SET_GPR_U32(ctx, 31, 0x31B1F0u);
    ctx->pc = 0x31B1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B1E8u;
    // 0x31b1ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31B1E8u, 0x31B1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B1F0u;
label_31b1f0:
    // 0x31b1f0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31b1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31b1f4:
    // 0x31b1f4: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x31b1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_31b1f8:
    // 0x31b1f8: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x31b1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_31b1fc:
    // 0x31b1fc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x31b1fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31b200:
    // 0x31b200: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x31b200u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_31b204:
    // 0x31b204: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x31b204u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
label_31b208:
    // 0x31b208: 0x26840008  addiu       $a0, $s4, 0x8
    ctx->pc = 0x31b208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
label_31b20c:
    // 0x31b20c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x31b20cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_31b210:
    // 0x31b210: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x31b210u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31b214:
    // 0x31b214: 0x24a54408  addiu       $a1, $a1, 0x4408
    ctx->pc = 0x31b214u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17416));
label_31b218:
    // 0x31b218: 0xc0c450e  jal         func_311438
label_31b21c:
    if (ctx->pc == 0x31B21Cu) {
        ctx->pc = 0x31B21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B218u;
        // 0x31b21c: 0x24a501e8  addiu       $a1, $a1, 0x1E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 488));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B220u;
        goto label_31b220;
    }
    ctx->pc = 0x31B218u;
    SET_GPR_U32(ctx, 31, 0x31B220u);
    ctx->pc = 0x31B21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B218u;
    // 0x31b21c: 0x24a501e8  addiu       $a1, $a1, 0x1E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x31B218u, 0x31B220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B220u;
label_31b220:
    // 0x31b220: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x31b220u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
label_31b224:
    // 0x31b224: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x31b224u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_31b228:
    // 0x31b228: 0xc660002c  lwc1        $f0, 0x2C($s3)
    ctx->pc = 0x31b228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_31b22c:
    // 0x31b22c: 0x8e262cc4  lw          $a2, 0x2CC4($s1)
    ctx->pc = 0x31b22cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11460)));
label_31b230:
    // 0x31b230: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x31b230u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_31b234:
    // 0x31b234: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x31b234u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_31b238:
    // 0x31b238: 0x44120800  mfc1        $s2, $f1
    ctx->pc = 0x31b238u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
label_31b23c:
    // 0x31b23c: 0x10c00019  beqz        $a2, . + 4 + (0x19 << 2)
label_31b240:
    if (ctx->pc == 0x31B240u) {
        ctx->pc = 0x31B240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B23Cu;
        // 0x31b240: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B244u;
        goto label_31b244;
    }
    ctx->pc = 0x31B23Cu;
    {
        const bool branch_taken_0x31b23c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B23Cu;
        // 0x31b240: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b23c) {
            ctx->pc = 0x31B2A4u;
            goto label_31b2a4;
        }
    }
    ctx->pc = 0x31B244u;
label_31b244:
    // 0x31b244: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x31b244u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31b248:
    // 0x31b248: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x31b248u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_31b24c:
    // 0x31b24c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x31b24cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_31b250:
    // 0x31b250: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x31b250u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31b254:
    // 0x31b254: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31b254u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_31b258:
    // 0x31b258: 0xae252cc4  sw          $a1, 0x2CC4($s1)
    ctx->pc = 0x31b258u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 11460), GPR_U32(ctx, 5));
label_31b25c:
    // 0x31b25c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x31b25cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_31b260:
    // 0x31b260: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x31b260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_31b264:
    // 0x31b264: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x31b264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_31b268:
    // 0x31b268: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x31b268u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31b26c:
    // 0x31b26c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_31b270:
    if (ctx->pc == 0x31B270u) {
        ctx->pc = 0x31B270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B26Cu;
        // 0x31b270: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B274u;
        goto label_31b274;
    }
    ctx->pc = 0x31B26Cu;
    {
        const bool branch_taken_0x31b26c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31b26c) {
            ctx->pc = 0x31B270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B26Cu;
            // 0x31b270: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B288u;
            goto label_31b288;
        }
    }
    ctx->pc = 0x31B274u;
label_31b274:
    // 0x31b274: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31b274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_31b278:
    // 0x31b278: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31b278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_31b27c:
    // 0x31b27c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x31b27cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_31b280:
    // 0x31b280: 0x10000006  b           . + 4 + (0x6 << 2)
label_31b284:
    if (ctx->pc == 0x31B284u) {
        ctx->pc = 0x31B284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B280u;
        // 0x31b284: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B288u;
        goto label_31b288;
    }
    ctx->pc = 0x31B280u;
    {
        const bool branch_taken_0x31b280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B280u;
        // 0x31b284: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b280) {
            ctx->pc = 0x31B29Cu;
            goto label_31b29c;
        }
    }
    ctx->pc = 0x31B288u;
label_31b288:
    // 0x31b288: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x31b288u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_31b28c:
    // 0x31b28c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x31b28cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_31b290:
    // 0x31b290: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31b290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31b294:
    // 0x31b294: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x31b294u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_31b298:
    // 0x31b298: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x31b298u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_31b29c:
    // 0x31b29c: 0x1000000e  b           . + 4 + (0xE << 2)
label_31b2a0:
    if (ctx->pc == 0x31B2A0u) {
        ctx->pc = 0x31B2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B29Cu;
        // 0x31b2a0: 0xacd20008  sw          $s2, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B2A4u;
        goto label_31b2a4;
    }
    ctx->pc = 0x31B29Cu;
    {
        const bool branch_taken_0x31b29c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B29Cu;
        // 0x31b2a0: 0xacd20008  sw          $s2, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b29c) {
            ctx->pc = 0x31B2D8u;
            goto label_31b2d8;
        }
    }
    ctx->pc = 0x31B2A4u;
label_31b2a4:
    // 0x31b2a4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31b2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31b2a8:
    // 0x31b2a8: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31b2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_31b2ac:
    // 0x31b2ac: 0x40f809  jalr        $v0
label_31b2b0:
    if (ctx->pc == 0x31B2B0u) {
        ctx->pc = 0x31B2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B2ACu;
        // 0x31b2b0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B2B4u;
        goto label_31b2b4;
    }
    ctx->pc = 0x31B2ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31B2B4u);
        ctx->pc = 0x31B2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B2ACu;
        // 0x31b2b0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31B2ACu, 0x31B2B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31B2B4u;
label_31b2b4:
    // 0x31b2b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31b2b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31b2b8:
    // 0x31b2b8: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x31b2b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_31b2bc:
    // 0x31b2bc: 0xc0ca318  jal         func_328C60
label_31b2c0:
    if (ctx->pc == 0x31B2C0u) {
        ctx->pc = 0x31B2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B2BCu;
        // 0x31b2c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B2C4u;
        goto label_31b2c4;
    }
    ctx->pc = 0x31B2BCu;
    SET_GPR_U32(ctx, 31, 0x31B2C4u);
    ctx->pc = 0x31B2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B2BCu;
    // 0x31b2c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31B2BCu, 0x31B2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B2C4u;
label_31b2c4:
    // 0x31b2c4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31b2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31b2c8:
    // 0x31b2c8: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x31b2c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_31b2cc:
    // 0x31b2cc: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x31b2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_31b2d0:
    // 0x31b2d0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x31b2d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31b2d4:
    // 0x31b2d4: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x31b2d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_31b2d8:
    // 0x31b2d8: 0x26c54408  addiu       $a1, $s6, 0x4408
    ctx->pc = 0x31b2d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 17416));
label_31b2dc:
    // 0x31b2dc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31b2dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_31b2e0:
    // 0x31b2e0: 0xc0c450e  jal         func_311438
label_31b2e4:
    if (ctx->pc == 0x31B2E4u) {
        ctx->pc = 0x31B2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B2E0u;
        // 0x31b2e4: 0x24a500e8  addiu       $a1, $a1, 0xE8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 232));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B2E8u;
        goto label_31b2e8;
    }
    ctx->pc = 0x31B2E0u;
    SET_GPR_U32(ctx, 31, 0x31B2E8u);
    ctx->pc = 0x31B2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B2E0u;
    // 0x31b2e4: 0x24a500e8  addiu       $a1, $a1, 0xE8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x31B2E0u, 0x31B2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B2E8u;
label_31b2e8:
    // 0x31b2e8: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x31b2e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
label_31b2ec:
    // 0x31b2ec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x31b2ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_31b2f0:
    // 0x31b2f0: 0xc6600030  lwc1        $f0, 0x30($s3)
    ctx->pc = 0x31b2f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_31b2f4:
    // 0x31b2f4: 0x8e262cc4  lw          $a2, 0x2CC4($s1)
    ctx->pc = 0x31b2f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11460)));
label_31b2f8:
    // 0x31b2f8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x31b2f8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_31b2fc:
    // 0x31b2fc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x31b2fcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_31b300:
    // 0x31b300: 0x44120800  mfc1        $s2, $f1
    ctx->pc = 0x31b300u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
label_31b304:
    // 0x31b304: 0x10c00019  beqz        $a2, . + 4 + (0x19 << 2)
label_31b308:
    if (ctx->pc == 0x31B308u) {
        ctx->pc = 0x31B308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B304u;
        // 0x31b308: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B30Cu;
        goto label_31b30c;
    }
    ctx->pc = 0x31B304u;
    {
        const bool branch_taken_0x31b304 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B304u;
        // 0x31b308: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b304) {
            ctx->pc = 0x31B36Cu;
            goto label_31b36c;
        }
    }
    ctx->pc = 0x31B30Cu;
label_31b30c:
    // 0x31b30c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x31b30cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31b310:
    // 0x31b310: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x31b310u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_31b314:
    // 0x31b314: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x31b314u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_31b318:
    // 0x31b318: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x31b318u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31b31c:
    // 0x31b31c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31b31cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_31b320:
    // 0x31b320: 0xae252cc4  sw          $a1, 0x2CC4($s1)
    ctx->pc = 0x31b320u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 11460), GPR_U32(ctx, 5));
label_31b324:
    // 0x31b324: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x31b324u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_31b328:
    // 0x31b328: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x31b328u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_31b32c:
    // 0x31b32c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x31b32cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_31b330:
    // 0x31b330: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x31b330u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31b334:
    // 0x31b334: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_31b338:
    if (ctx->pc == 0x31B338u) {
        ctx->pc = 0x31B338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B334u;
        // 0x31b338: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B33Cu;
        goto label_31b33c;
    }
    ctx->pc = 0x31B334u;
    {
        const bool branch_taken_0x31b334 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31b334) {
            ctx->pc = 0x31B338u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B334u;
            // 0x31b338: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B350u;
            goto label_31b350;
        }
    }
    ctx->pc = 0x31B33Cu;
label_31b33c:
    // 0x31b33c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31b33cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_31b340:
    // 0x31b340: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31b340u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_31b344:
    // 0x31b344: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x31b344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_31b348:
    // 0x31b348: 0x10000006  b           . + 4 + (0x6 << 2)
label_31b34c:
    if (ctx->pc == 0x31B34Cu) {
        ctx->pc = 0x31B34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B348u;
        // 0x31b34c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B350u;
        goto label_31b350;
    }
    ctx->pc = 0x31B348u;
    {
        const bool branch_taken_0x31b348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B348u;
        // 0x31b34c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b348) {
            ctx->pc = 0x31B364u;
            goto label_31b364;
        }
    }
    ctx->pc = 0x31B350u;
label_31b350:
    // 0x31b350: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x31b350u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_31b354:
    // 0x31b354: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x31b354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_31b358:
    // 0x31b358: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31b358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31b35c:
    // 0x31b35c: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x31b35cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_31b360:
    // 0x31b360: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x31b360u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_31b364:
    // 0x31b364: 0x1000000e  b           . + 4 + (0xE << 2)
label_31b368:
    if (ctx->pc == 0x31B368u) {
        ctx->pc = 0x31B368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B364u;
        // 0x31b368: 0xacd20008  sw          $s2, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B36Cu;
        goto label_31b36c;
    }
    ctx->pc = 0x31B364u;
    {
        const bool branch_taken_0x31b364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B364u;
        // 0x31b368: 0xacd20008  sw          $s2, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b364) {
            ctx->pc = 0x31B3A0u;
            goto label_31b3a0;
        }
    }
    ctx->pc = 0x31B36Cu;
label_31b36c:
    // 0x31b36c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31b36cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31b370:
    // 0x31b370: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31b370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_31b374:
    // 0x31b374: 0x40f809  jalr        $v0
label_31b378:
    if (ctx->pc == 0x31B378u) {
        ctx->pc = 0x31B378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B374u;
        // 0x31b378: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B37Cu;
        goto label_31b37c;
    }
    ctx->pc = 0x31B374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31B37Cu);
        ctx->pc = 0x31B378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B374u;
        // 0x31b378: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31B374u, 0x31B37Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31B37Cu;
label_31b37c:
    // 0x31b37c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31b37cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31b380:
    // 0x31b380: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x31b380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_31b384:
    // 0x31b384: 0xc0ca318  jal         func_328C60
label_31b388:
    if (ctx->pc == 0x31B388u) {
        ctx->pc = 0x31B388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B384u;
        // 0x31b388: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B38Cu;
        goto label_31b38c;
    }
    ctx->pc = 0x31B384u;
    SET_GPR_U32(ctx, 31, 0x31B38Cu);
    ctx->pc = 0x31B388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B384u;
    // 0x31b388: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31B384u, 0x31B38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B38Cu;
label_31b38c:
    // 0x31b38c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31b38cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31b390:
    // 0x31b390: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x31b390u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_31b394:
    // 0x31b394: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x31b394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_31b398:
    // 0x31b398: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x31b398u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31b39c:
    // 0x31b39c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x31b39cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_31b3a0:
    // 0x31b3a0: 0x26c54408  addiu       $a1, $s6, 0x4408
    ctx->pc = 0x31b3a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 17416));
label_31b3a4:
    // 0x31b3a4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31b3a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_31b3a8:
    // 0x31b3a8: 0xc0c450e  jal         func_311438
label_31b3ac:
    if (ctx->pc == 0x31B3ACu) {
        ctx->pc = 0x31B3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B3A8u;
        // 0x31b3ac: 0x24a50094  addiu       $a1, $a1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 148));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B3B0u;
        goto label_31b3b0;
    }
    ctx->pc = 0x31B3A8u;
    SET_GPR_U32(ctx, 31, 0x31B3B0u);
    ctx->pc = 0x31B3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B3A8u;
    // 0x31b3ac: 0x24a50094  addiu       $a1, $a1, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x31B3A8u, 0x31B3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B3B0u;
label_31b3b0:
    // 0x31b3b0: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x31b3b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
label_31b3b4:
    // 0x31b3b4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x31b3b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_31b3b8:
    // 0x31b3b8: 0xc6600024  lwc1        $f0, 0x24($s3)
    ctx->pc = 0x31b3b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_31b3bc:
    // 0x31b3bc: 0x8e262cc4  lw          $a2, 0x2CC4($s1)
    ctx->pc = 0x31b3bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11460)));
label_31b3c0:
    // 0x31b3c0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x31b3c0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_31b3c4:
    // 0x31b3c4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x31b3c4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_31b3c8:
    // 0x31b3c8: 0x44120800  mfc1        $s2, $f1
    ctx->pc = 0x31b3c8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
label_31b3cc:
    // 0x31b3cc: 0x10c00019  beqz        $a2, . + 4 + (0x19 << 2)
label_31b3d0:
    if (ctx->pc == 0x31B3D0u) {
        ctx->pc = 0x31B3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B3CCu;
        // 0x31b3d0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B3D4u;
        goto label_31b3d4;
    }
    ctx->pc = 0x31B3CCu;
    {
        const bool branch_taken_0x31b3cc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B3CCu;
        // 0x31b3d0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b3cc) {
            ctx->pc = 0x31B434u;
            goto label_31b434;
        }
    }
    ctx->pc = 0x31B3D4u;
label_31b3d4:
    // 0x31b3d4: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x31b3d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31b3d8:
    // 0x31b3d8: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x31b3d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_31b3dc:
    // 0x31b3dc: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x31b3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_31b3e0:
    // 0x31b3e0: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x31b3e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31b3e4:
    // 0x31b3e4: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31b3e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_31b3e8:
    // 0x31b3e8: 0xae252cc4  sw          $a1, 0x2CC4($s1)
    ctx->pc = 0x31b3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 11460), GPR_U32(ctx, 5));
label_31b3ec:
    // 0x31b3ec: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x31b3ecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_31b3f0:
    // 0x31b3f0: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x31b3f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_31b3f4:
    // 0x31b3f4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x31b3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_31b3f8:
    // 0x31b3f8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x31b3f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31b3fc:
    // 0x31b3fc: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_31b400:
    if (ctx->pc == 0x31B400u) {
        ctx->pc = 0x31B400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B3FCu;
        // 0x31b400: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B404u;
        goto label_31b404;
    }
    ctx->pc = 0x31B3FCu;
    {
        const bool branch_taken_0x31b3fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31b3fc) {
            ctx->pc = 0x31B400u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B3FCu;
            // 0x31b400: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B418u;
            goto label_31b418;
        }
    }
    ctx->pc = 0x31B404u;
label_31b404:
    // 0x31b404: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31b404u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_31b408:
    // 0x31b408: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31b408u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_31b40c:
    // 0x31b40c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x31b40cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_31b410:
    // 0x31b410: 0x10000006  b           . + 4 + (0x6 << 2)
label_31b414:
    if (ctx->pc == 0x31B414u) {
        ctx->pc = 0x31B414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B410u;
        // 0x31b414: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B418u;
        goto label_31b418;
    }
    ctx->pc = 0x31B410u;
    {
        const bool branch_taken_0x31b410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B410u;
        // 0x31b414: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b410) {
            ctx->pc = 0x31B42Cu;
            goto label_31b42c;
        }
    }
    ctx->pc = 0x31B418u;
label_31b418:
    // 0x31b418: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x31b418u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_31b41c:
    // 0x31b41c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x31b41cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_31b420:
    // 0x31b420: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31b420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31b424:
    // 0x31b424: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x31b424u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_31b428:
    // 0x31b428: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x31b428u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_31b42c:
    // 0x31b42c: 0x1000000e  b           . + 4 + (0xE << 2)
label_31b430:
    if (ctx->pc == 0x31B430u) {
        ctx->pc = 0x31B430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B42Cu;
        // 0x31b430: 0xacd20008  sw          $s2, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B434u;
        goto label_31b434;
    }
    ctx->pc = 0x31B42Cu;
    {
        const bool branch_taken_0x31b42c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B42Cu;
        // 0x31b430: 0xacd20008  sw          $s2, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b42c) {
            ctx->pc = 0x31B468u;
            goto label_31b468;
        }
    }
    ctx->pc = 0x31B434u;
label_31b434:
    // 0x31b434: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31b434u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31b438:
    // 0x31b438: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31b438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_31b43c:
    // 0x31b43c: 0x40f809  jalr        $v0
label_31b440:
    if (ctx->pc == 0x31B440u) {
        ctx->pc = 0x31B440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B43Cu;
        // 0x31b440: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B444u;
        goto label_31b444;
    }
    ctx->pc = 0x31B43Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31B444u);
        ctx->pc = 0x31B440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B43Cu;
        // 0x31b440: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31B43Cu, 0x31B444u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31B444u;
label_31b444:
    // 0x31b444: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31b444u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31b448:
    // 0x31b448: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x31b448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_31b44c:
    // 0x31b44c: 0xc0ca318  jal         func_328C60
label_31b450:
    if (ctx->pc == 0x31B450u) {
        ctx->pc = 0x31B450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B44Cu;
        // 0x31b450: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B454u;
        goto label_31b454;
    }
    ctx->pc = 0x31B44Cu;
    SET_GPR_U32(ctx, 31, 0x31B454u);
    ctx->pc = 0x31B450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B44Cu;
    // 0x31b450: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31B44Cu, 0x31B454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B454u;
label_31b454:
    // 0x31b454: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31b454u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31b458:
    // 0x31b458: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x31b458u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_31b45c:
    // 0x31b45c: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x31b45cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_31b460:
    // 0x31b460: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x31b460u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31b464:
    // 0x31b464: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x31b464u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_31b468:
    // 0x31b468: 0x26c54408  addiu       $a1, $s6, 0x4408
    ctx->pc = 0x31b468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 17416));
label_31b46c:
    // 0x31b46c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31b46cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_31b470:
    // 0x31b470: 0xc0c450e  jal         func_311438
label_31b474:
    if (ctx->pc == 0x31B474u) {
        ctx->pc = 0x31B474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B470u;
        // 0x31b474: 0x24a50074  addiu       $a1, $a1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B478u;
        goto label_31b478;
    }
    ctx->pc = 0x31B470u;
    SET_GPR_U32(ctx, 31, 0x31B478u);
    ctx->pc = 0x31B474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B470u;
    // 0x31b474: 0x24a50074  addiu       $a1, $a1, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x31B470u, 0x31B478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B478u;
label_31b478:
    // 0x31b478: 0x3c01437f  lui         $at, 0x437F
    ctx->pc = 0x31b478u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17279 << 16));
label_31b47c:
    // 0x31b47c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x31b47cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_31b480:
    // 0x31b480: 0xc6600038  lwc1        $f0, 0x38($s3)
    ctx->pc = 0x31b480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_31b484:
    // 0x31b484: 0x8e262cc4  lw          $a2, 0x2CC4($s1)
    ctx->pc = 0x31b484u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11460)));
label_31b488:
    // 0x31b488: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x31b488u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_31b48c:
    // 0x31b48c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x31b48cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_31b490:
    // 0x31b490: 0x44120800  mfc1        $s2, $f1
    ctx->pc = 0x31b490u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
label_31b494:
    // 0x31b494: 0x10c00019  beqz        $a2, . + 4 + (0x19 << 2)
label_31b498:
    if (ctx->pc == 0x31B498u) {
        ctx->pc = 0x31B498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B494u;
        // 0x31b498: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B49Cu;
        goto label_31b49c;
    }
    ctx->pc = 0x31B494u;
    {
        const bool branch_taken_0x31b494 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B494u;
        // 0x31b498: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b494) {
            ctx->pc = 0x31B4FCu;
            goto label_31b4fc;
        }
    }
    ctx->pc = 0x31B49Cu;
label_31b49c:
    // 0x31b49c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x31b49cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31b4a0:
    // 0x31b4a0: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x31b4a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_31b4a4:
    // 0x31b4a4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x31b4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_31b4a8:
    // 0x31b4a8: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x31b4a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31b4ac:
    // 0x31b4ac: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31b4acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_31b4b0:
    // 0x31b4b0: 0xae252cc4  sw          $a1, 0x2CC4($s1)
    ctx->pc = 0x31b4b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 11460), GPR_U32(ctx, 5));
label_31b4b4:
    // 0x31b4b4: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x31b4b4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_31b4b8:
    // 0x31b4b8: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x31b4b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_31b4bc:
    // 0x31b4bc: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x31b4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_31b4c0:
    // 0x31b4c0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x31b4c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31b4c4:
    // 0x31b4c4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_31b4c8:
    if (ctx->pc == 0x31B4C8u) {
        ctx->pc = 0x31B4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B4C4u;
        // 0x31b4c8: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B4CCu;
        goto label_31b4cc;
    }
    ctx->pc = 0x31B4C4u;
    {
        const bool branch_taken_0x31b4c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31b4c4) {
            ctx->pc = 0x31B4C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B4C4u;
            // 0x31b4c8: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B4E0u;
            goto label_31b4e0;
        }
    }
    ctx->pc = 0x31B4CCu;
label_31b4cc:
    // 0x31b4cc: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31b4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_31b4d0:
    // 0x31b4d0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31b4d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_31b4d4:
    // 0x31b4d4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x31b4d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_31b4d8:
    // 0x31b4d8: 0x10000006  b           . + 4 + (0x6 << 2)
label_31b4dc:
    if (ctx->pc == 0x31B4DCu) {
        ctx->pc = 0x31B4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B4D8u;
        // 0x31b4dc: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B4E0u;
        goto label_31b4e0;
    }
    ctx->pc = 0x31B4D8u;
    {
        const bool branch_taken_0x31b4d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B4D8u;
        // 0x31b4dc: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b4d8) {
            ctx->pc = 0x31B4F4u;
            goto label_31b4f4;
        }
    }
    ctx->pc = 0x31B4E0u;
label_31b4e0:
    // 0x31b4e0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x31b4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_31b4e4:
    // 0x31b4e4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x31b4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_31b4e8:
    // 0x31b4e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31b4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31b4ec:
    // 0x31b4ec: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x31b4ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_31b4f0:
    // 0x31b4f0: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x31b4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_31b4f4:
    // 0x31b4f4: 0x1000000e  b           . + 4 + (0xE << 2)
label_31b4f8:
    if (ctx->pc == 0x31B4F8u) {
        ctx->pc = 0x31B4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B4F4u;
        // 0x31b4f8: 0xacd20008  sw          $s2, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B4FCu;
        goto label_31b4fc;
    }
    ctx->pc = 0x31B4F4u;
    {
        const bool branch_taken_0x31b4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B4F4u;
        // 0x31b4f8: 0xacd20008  sw          $s2, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b4f4) {
            ctx->pc = 0x31B530u;
            goto label_31b530;
        }
    }
    ctx->pc = 0x31B4FCu;
label_31b4fc:
    // 0x31b4fc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31b4fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31b500:
    // 0x31b500: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31b500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_31b504:
    // 0x31b504: 0x40f809  jalr        $v0
label_31b508:
    if (ctx->pc == 0x31B508u) {
        ctx->pc = 0x31B508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B504u;
        // 0x31b508: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B50Cu;
        goto label_31b50c;
    }
    ctx->pc = 0x31B504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31B50Cu);
        ctx->pc = 0x31B508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B504u;
        // 0x31b508: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31B504u, 0x31B50Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31B50Cu;
label_31b50c:
    // 0x31b50c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31b50cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31b510:
    // 0x31b510: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x31b510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_31b514:
    // 0x31b514: 0xc0ca318  jal         func_328C60
label_31b518:
    if (ctx->pc == 0x31B518u) {
        ctx->pc = 0x31B518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B514u;
        // 0x31b518: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B51Cu;
        goto label_31b51c;
    }
    ctx->pc = 0x31B514u;
    SET_GPR_U32(ctx, 31, 0x31B51Cu);
    ctx->pc = 0x31B518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B514u;
    // 0x31b518: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31B514u, 0x31B51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B51Cu;
label_31b51c:
    // 0x31b51c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31b51cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31b520:
    // 0x31b520: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x31b520u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_31b524:
    // 0x31b524: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x31b524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_31b528:
    // 0x31b528: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x31b528u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31b52c:
    // 0x31b52c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x31b52cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_31b530:
    // 0x31b530: 0x26c54408  addiu       $a1, $s6, 0x4408
    ctx->pc = 0x31b530u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 17416));
label_31b534:
    // 0x31b534: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31b534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_31b538:
    // 0x31b538: 0xc0c450e  jal         func_311438
label_31b53c:
    if (ctx->pc == 0x31B53Cu) {
        ctx->pc = 0x31B53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B538u;
        // 0x31b53c: 0x24a501f0  addiu       $a1, $a1, 0x1F0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 496));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B540u;
        goto label_31b540;
    }
    ctx->pc = 0x31B538u;
    SET_GPR_U32(ctx, 31, 0x31B540u);
    ctx->pc = 0x31B53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B538u;
    // 0x31b53c: 0x24a501f0  addiu       $a1, $a1, 0x1F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x31B538u, 0x31B540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B540u;
label_31b540:
    // 0x31b540: 0x3c01437f  lui         $at, 0x437F
    ctx->pc = 0x31b540u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17279 << 16));
label_31b544:
    // 0x31b544: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x31b544u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_31b548:
    // 0x31b548: 0xc660003c  lwc1        $f0, 0x3C($s3)
    ctx->pc = 0x31b548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_31b54c:
    // 0x31b54c: 0x8e262cc4  lw          $a2, 0x2CC4($s1)
    ctx->pc = 0x31b54cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11460)));
label_31b550:
    // 0x31b550: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x31b550u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_31b554:
    // 0x31b554: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x31b554u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_31b558:
    // 0x31b558: 0x44120800  mfc1        $s2, $f1
    ctx->pc = 0x31b558u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
label_31b55c:
    // 0x31b55c: 0x10c00019  beqz        $a2, . + 4 + (0x19 << 2)
label_31b560:
    if (ctx->pc == 0x31B560u) {
        ctx->pc = 0x31B560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B55Cu;
        // 0x31b560: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B564u;
        goto label_31b564;
    }
    ctx->pc = 0x31B55Cu;
    {
        const bool branch_taken_0x31b55c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B55Cu;
        // 0x31b560: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b55c) {
            ctx->pc = 0x31B5C4u;
            goto label_31b5c4;
        }
    }
    ctx->pc = 0x31B564u;
label_31b564:
    // 0x31b564: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x31b564u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31b568:
    // 0x31b568: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x31b568u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_31b56c:
    // 0x31b56c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x31b56cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_31b570:
    // 0x31b570: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x31b570u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31b574:
    // 0x31b574: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31b574u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_31b578:
    // 0x31b578: 0xae252cc4  sw          $a1, 0x2CC4($s1)
    ctx->pc = 0x31b578u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 11460), GPR_U32(ctx, 5));
label_31b57c:
    // 0x31b57c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x31b57cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_31b580:
    // 0x31b580: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x31b580u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_31b584:
    // 0x31b584: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x31b584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_31b588:
    // 0x31b588: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x31b588u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31b58c:
    // 0x31b58c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_31b590:
    if (ctx->pc == 0x31B590u) {
        ctx->pc = 0x31B590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B58Cu;
        // 0x31b590: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B594u;
        goto label_31b594;
    }
    ctx->pc = 0x31B58Cu;
    {
        const bool branch_taken_0x31b58c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31b58c) {
            ctx->pc = 0x31B590u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B58Cu;
            // 0x31b590: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B5A8u;
            goto label_31b5a8;
        }
    }
    ctx->pc = 0x31B594u;
label_31b594:
    // 0x31b594: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31b594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_31b598:
    // 0x31b598: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31b598u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_31b59c:
    // 0x31b59c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x31b59cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_31b5a0:
    // 0x31b5a0: 0x10000006  b           . + 4 + (0x6 << 2)
label_31b5a4:
    if (ctx->pc == 0x31B5A4u) {
        ctx->pc = 0x31B5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B5A0u;
        // 0x31b5a4: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B5A8u;
        goto label_31b5a8;
    }
    ctx->pc = 0x31B5A0u;
    {
        const bool branch_taken_0x31b5a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B5A0u;
        // 0x31b5a4: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b5a0) {
            ctx->pc = 0x31B5BCu;
            goto label_31b5bc;
        }
    }
    ctx->pc = 0x31B5A8u;
label_31b5a8:
    // 0x31b5a8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x31b5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_31b5ac:
    // 0x31b5ac: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x31b5acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_31b5b0:
    // 0x31b5b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31b5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31b5b4:
    // 0x31b5b4: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x31b5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_31b5b8:
    // 0x31b5b8: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x31b5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_31b5bc:
    // 0x31b5bc: 0x1000000e  b           . + 4 + (0xE << 2)
label_31b5c0:
    if (ctx->pc == 0x31B5C0u) {
        ctx->pc = 0x31B5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B5BCu;
        // 0x31b5c0: 0xacd20008  sw          $s2, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B5C4u;
        goto label_31b5c4;
    }
    ctx->pc = 0x31B5BCu;
    {
        const bool branch_taken_0x31b5bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B5BCu;
        // 0x31b5c0: 0xacd20008  sw          $s2, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b5bc) {
            ctx->pc = 0x31B5F8u;
            goto label_31b5f8;
        }
    }
    ctx->pc = 0x31B5C4u;
label_31b5c4:
    // 0x31b5c4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31b5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31b5c8:
    // 0x31b5c8: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31b5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_31b5cc:
    // 0x31b5cc: 0x40f809  jalr        $v0
label_31b5d0:
    if (ctx->pc == 0x31B5D0u) {
        ctx->pc = 0x31B5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B5CCu;
        // 0x31b5d0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B5D4u;
        goto label_31b5d4;
    }
    ctx->pc = 0x31B5CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31B5D4u);
        ctx->pc = 0x31B5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B5CCu;
        // 0x31b5d0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31B5CCu, 0x31B5D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31B5D4u;
label_31b5d4:
    // 0x31b5d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31b5d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31b5d8:
    // 0x31b5d8: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x31b5d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_31b5dc:
    // 0x31b5dc: 0xc0ca318  jal         func_328C60
label_31b5e0:
    if (ctx->pc == 0x31B5E0u) {
        ctx->pc = 0x31B5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B5DCu;
        // 0x31b5e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B5E4u;
        goto label_31b5e4;
    }
    ctx->pc = 0x31B5DCu;
    SET_GPR_U32(ctx, 31, 0x31B5E4u);
    ctx->pc = 0x31B5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B5DCu;
    // 0x31b5e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31B5DCu, 0x31B5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B5E4u;
label_31b5e4:
    // 0x31b5e4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31b5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31b5e8:
    // 0x31b5e8: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x31b5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_31b5ec:
    // 0x31b5ec: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x31b5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_31b5f0:
    // 0x31b5f0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x31b5f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31b5f4:
    // 0x31b5f4: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x31b5f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_31b5f8:
    // 0x31b5f8: 0x26c54408  addiu       $a1, $s6, 0x4408
    ctx->pc = 0x31b5f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 17416));
label_31b5fc:
    // 0x31b5fc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31b5fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_31b600:
    // 0x31b600: 0xc0c450e  jal         func_311438
label_31b604:
    if (ctx->pc == 0x31B604u) {
        ctx->pc = 0x31B604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B600u;
        // 0x31b604: 0x24a500ec  addiu       $a1, $a1, 0xEC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 236));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B608u;
        goto label_31b608;
    }
    ctx->pc = 0x31B600u;
    SET_GPR_U32(ctx, 31, 0x31B608u);
    ctx->pc = 0x31B604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B600u;
    // 0x31b604: 0x24a500ec  addiu       $a1, $a1, 0xEC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x31B600u, 0x31B608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B608u;
label_31b608:
    // 0x31b608: 0x3c01437f  lui         $at, 0x437F
    ctx->pc = 0x31b608u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17279 << 16));
label_31b60c:
    // 0x31b60c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x31b60cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_31b610:
    // 0x31b610: 0xc6600040  lwc1        $f0, 0x40($s3)
    ctx->pc = 0x31b610u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_31b614:
    // 0x31b614: 0x8e262cc4  lw          $a2, 0x2CC4($s1)
    ctx->pc = 0x31b614u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11460)));
label_31b618:
    // 0x31b618: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x31b618u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_31b61c:
    // 0x31b61c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x31b61cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_31b620:
    // 0x31b620: 0x44120800  mfc1        $s2, $f1
    ctx->pc = 0x31b620u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
label_31b624:
    // 0x31b624: 0x10c00019  beqz        $a2, . + 4 + (0x19 << 2)
label_31b628:
    if (ctx->pc == 0x31B628u) {
        ctx->pc = 0x31B628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B624u;
        // 0x31b628: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B62Cu;
        goto label_31b62c;
    }
    ctx->pc = 0x31B624u;
    {
        const bool branch_taken_0x31b624 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B624u;
        // 0x31b628: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b624) {
            ctx->pc = 0x31B68Cu;
            goto label_31b68c;
        }
    }
    ctx->pc = 0x31B62Cu;
label_31b62c:
    // 0x31b62c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x31b62cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31b630:
    // 0x31b630: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x31b630u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_31b634:
    // 0x31b634: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x31b634u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_31b638:
    // 0x31b638: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x31b638u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31b63c:
    // 0x31b63c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31b63cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_31b640:
    // 0x31b640: 0xae252cc4  sw          $a1, 0x2CC4($s1)
    ctx->pc = 0x31b640u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 11460), GPR_U32(ctx, 5));
label_31b644:
    // 0x31b644: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x31b644u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_31b648:
    // 0x31b648: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x31b648u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_31b64c:
    // 0x31b64c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x31b64cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_31b650:
    // 0x31b650: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x31b650u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31b654:
    // 0x31b654: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_31b658:
    if (ctx->pc == 0x31B658u) {
        ctx->pc = 0x31B658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B654u;
        // 0x31b658: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B65Cu;
        goto label_31b65c;
    }
    ctx->pc = 0x31B654u;
    {
        const bool branch_taken_0x31b654 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31b654) {
            ctx->pc = 0x31B658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B654u;
            // 0x31b658: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B670u;
            goto label_31b670;
        }
    }
    ctx->pc = 0x31B65Cu;
label_31b65c:
    // 0x31b65c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31b65cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_31b660:
    // 0x31b660: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31b660u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_31b664:
    // 0x31b664: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x31b664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_31b668:
    // 0x31b668: 0x10000006  b           . + 4 + (0x6 << 2)
label_31b66c:
    if (ctx->pc == 0x31B66Cu) {
        ctx->pc = 0x31B66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B668u;
        // 0x31b66c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B670u;
        goto label_31b670;
    }
    ctx->pc = 0x31B668u;
    {
        const bool branch_taken_0x31b668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B668u;
        // 0x31b66c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b668) {
            ctx->pc = 0x31B684u;
            goto label_31b684;
        }
    }
    ctx->pc = 0x31B670u;
label_31b670:
    // 0x31b670: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x31b670u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_31b674:
    // 0x31b674: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x31b674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_31b678:
    // 0x31b678: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31b678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31b67c:
    // 0x31b67c: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x31b67cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_31b680:
    // 0x31b680: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x31b680u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_31b684:
    // 0x31b684: 0x1000000e  b           . + 4 + (0xE << 2)
label_31b688:
    if (ctx->pc == 0x31B688u) {
        ctx->pc = 0x31B688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B684u;
        // 0x31b688: 0xacd20008  sw          $s2, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B68Cu;
        goto label_31b68c;
    }
    ctx->pc = 0x31B684u;
    {
        const bool branch_taken_0x31b684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B684u;
        // 0x31b688: 0xacd20008  sw          $s2, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b684) {
            ctx->pc = 0x31B6C0u;
            goto label_31b6c0;
        }
    }
    ctx->pc = 0x31B68Cu;
label_31b68c:
    // 0x31b68c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31b68cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31b690:
    // 0x31b690: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31b690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_31b694:
    // 0x31b694: 0x40f809  jalr        $v0
label_31b698:
    if (ctx->pc == 0x31B698u) {
        ctx->pc = 0x31B698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B694u;
        // 0x31b698: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B69Cu;
        goto label_31b69c;
    }
    ctx->pc = 0x31B694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31B69Cu);
        ctx->pc = 0x31B698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B694u;
        // 0x31b698: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31B694u, 0x31B69Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31B69Cu;
label_31b69c:
    // 0x31b69c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31b69cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31b6a0:
    // 0x31b6a0: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x31b6a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_31b6a4:
    // 0x31b6a4: 0xc0ca318  jal         func_328C60
label_31b6a8:
    if (ctx->pc == 0x31B6A8u) {
        ctx->pc = 0x31B6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B6A4u;
        // 0x31b6a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B6ACu;
        goto label_31b6ac;
    }
    ctx->pc = 0x31B6A4u;
    SET_GPR_U32(ctx, 31, 0x31B6ACu);
    ctx->pc = 0x31B6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B6A4u;
    // 0x31b6a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31B6A4u, 0x31B6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B6ACu;
label_31b6ac:
    // 0x31b6ac: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31b6acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31b6b0:
    // 0x31b6b0: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x31b6b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_31b6b4:
    // 0x31b6b4: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x31b6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_31b6b8:
    // 0x31b6b8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x31b6b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31b6bc:
    // 0x31b6bc: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x31b6bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_31b6c0:
    // 0x31b6c0: 0x26c54408  addiu       $a1, $s6, 0x4408
    ctx->pc = 0x31b6c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 17416));
label_31b6c4:
    // 0x31b6c4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31b6c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_31b6c8:
    // 0x31b6c8: 0xc0c450e  jal         func_311438
label_31b6cc:
    if (ctx->pc == 0x31B6CCu) {
        ctx->pc = 0x31B6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B6C8u;
        // 0x31b6cc: 0x24a50098  addiu       $a1, $a1, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 152));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B6D0u;
        goto label_31b6d0;
    }
    ctx->pc = 0x31B6C8u;
    SET_GPR_U32(ctx, 31, 0x31B6D0u);
    ctx->pc = 0x31B6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B6C8u;
    // 0x31b6cc: 0x24a50098  addiu       $a1, $a1, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x31B6C8u, 0x31B6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B6D0u;
label_31b6d0:
    // 0x31b6d0: 0x3c01437f  lui         $at, 0x437F
    ctx->pc = 0x31b6d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17279 << 16));
label_31b6d4:
    // 0x31b6d4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x31b6d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_31b6d8:
    // 0x31b6d8: 0xc6600034  lwc1        $f0, 0x34($s3)
    ctx->pc = 0x31b6d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_31b6dc:
    // 0x31b6dc: 0x8e262cc4  lw          $a2, 0x2CC4($s1)
    ctx->pc = 0x31b6dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11460)));
label_31b6e0:
    // 0x31b6e0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x31b6e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_31b6e4:
    // 0x31b6e4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x31b6e4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_31b6e8:
    // 0x31b6e8: 0x44120800  mfc1        $s2, $f1
    ctx->pc = 0x31b6e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
label_31b6ec:
    // 0x31b6ec: 0x10c00019  beqz        $a2, . + 4 + (0x19 << 2)
label_31b6f0:
    if (ctx->pc == 0x31B6F0u) {
        ctx->pc = 0x31B6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B6ECu;
        // 0x31b6f0: 0x3c034000  lui         $v1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B6F4u;
        goto label_31b6f4;
    }
    ctx->pc = 0x31B6ECu;
    {
        const bool branch_taken_0x31b6ec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B6ECu;
        // 0x31b6f0: 0x3c034000  lui         $v1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b6ec) {
            ctx->pc = 0x31B754u;
            goto label_31b754;
        }
    }
    ctx->pc = 0x31B6F4u;
label_31b6f4:
    // 0x31b6f4: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x31b6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31b6f8:
    // 0x31b6f8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31b6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31b6fc:
    // 0x31b6fc: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x31b6fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_31b700:
    // 0x31b700: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x31b700u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31b704:
    // 0x31b704: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31b704u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_31b708:
    // 0x31b708: 0xae252cc4  sw          $a1, 0x2CC4($s1)
    ctx->pc = 0x31b708u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 11460), GPR_U32(ctx, 5));
label_31b70c:
    // 0x31b70c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x31b70cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_31b710:
    // 0x31b710: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x31b710u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_31b714:
    // 0x31b714: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x31b714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_31b718:
    // 0x31b718: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x31b718u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31b71c:
    // 0x31b71c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_31b720:
    if (ctx->pc == 0x31B720u) {
        ctx->pc = 0x31B720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B71Cu;
        // 0x31b720: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B724u;
        goto label_31b724;
    }
    ctx->pc = 0x31B71Cu;
    {
        const bool branch_taken_0x31b71c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31b71c) {
            ctx->pc = 0x31B720u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B71Cu;
            // 0x31b720: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B738u;
            goto label_31b738;
        }
    }
    ctx->pc = 0x31B724u;
label_31b724:
    // 0x31b724: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31b724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_31b728:
    // 0x31b728: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31b728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_31b72c:
    // 0x31b72c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x31b72cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_31b730:
    // 0x31b730: 0x10000006  b           . + 4 + (0x6 << 2)
label_31b734:
    if (ctx->pc == 0x31B734u) {
        ctx->pc = 0x31B734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B730u;
        // 0x31b734: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B738u;
        goto label_31b738;
    }
    ctx->pc = 0x31B730u;
    {
        const bool branch_taken_0x31b730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B730u;
        // 0x31b734: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b730) {
            ctx->pc = 0x31B74Cu;
            goto label_31b74c;
        }
    }
    ctx->pc = 0x31B738u;
label_31b738:
    // 0x31b738: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x31b738u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_31b73c:
    // 0x31b73c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x31b73cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_31b740:
    // 0x31b740: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31b740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31b744:
    // 0x31b744: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x31b744u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_31b748:
    // 0x31b748: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x31b748u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_31b74c:
    // 0x31b74c: 0x1000000e  b           . + 4 + (0xE << 2)
label_31b750:
    if (ctx->pc == 0x31B750u) {
        ctx->pc = 0x31B750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B74Cu;
        // 0x31b750: 0xacd20008  sw          $s2, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B754u;
        goto label_31b754;
    }
    ctx->pc = 0x31B74Cu;
    {
        const bool branch_taken_0x31b74c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B74Cu;
        // 0x31b750: 0xacd20008  sw          $s2, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b74c) {
            ctx->pc = 0x31B788u;
            goto label_31b788;
        }
    }
    ctx->pc = 0x31B754u;
label_31b754:
    // 0x31b754: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31b754u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31b758:
    // 0x31b758: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31b758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_31b75c:
    // 0x31b75c: 0x40f809  jalr        $v0
label_31b760:
    if (ctx->pc == 0x31B760u) {
        ctx->pc = 0x31B760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B75Cu;
        // 0x31b760: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B764u;
        goto label_31b764;
    }
    ctx->pc = 0x31B75Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31B764u);
        ctx->pc = 0x31B760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B75Cu;
        // 0x31b760: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31B75Cu, 0x31B764u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31B764u;
label_31b764:
    // 0x31b764: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31b764u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31b768:
    // 0x31b768: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x31b768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_31b76c:
    // 0x31b76c: 0xc0ca318  jal         func_328C60
label_31b770:
    if (ctx->pc == 0x31B770u) {
        ctx->pc = 0x31B770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B76Cu;
        // 0x31b770: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B774u;
        goto label_31b774;
    }
    ctx->pc = 0x31B76Cu;
    SET_GPR_U32(ctx, 31, 0x31B774u);
    ctx->pc = 0x31B770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B76Cu;
    // 0x31b770: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31B76Cu, 0x31B774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B774u;
label_31b774:
    // 0x31b774: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31b774u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31b778:
    // 0x31b778: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x31b778u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_31b77c:
    // 0x31b77c: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x31b77cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_31b780:
    // 0x31b780: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x31b780u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31b784:
    // 0x31b784: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x31b784u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_31b788:
    // 0x31b788: 0x26c54408  addiu       $a1, $s6, 0x4408
    ctx->pc = 0x31b788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 17416));
label_31b78c:
    // 0x31b78c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31b78cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_31b790:
    // 0x31b790: 0xc0c450e  jal         func_311438
label_31b794:
    if (ctx->pc == 0x31B794u) {
        ctx->pc = 0x31B794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B790u;
        // 0x31b794: 0x24a50078  addiu       $a1, $a1, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B798u;
        goto label_31b798;
    }
    ctx->pc = 0x31B790u;
    SET_GPR_U32(ctx, 31, 0x31B798u);
    ctx->pc = 0x31B794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B790u;
    // 0x31b794: 0x24a50078  addiu       $a1, $a1, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x31B790u, 0x31B798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B798u;
label_31b798:
    // 0x31b798: 0x10000003  b           . + 4 + (0x3 << 2)
label_31b79c:
    if (ctx->pc == 0x31B79Cu) {
        ctx->pc = 0x31B79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B798u;
        // 0x31b79c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B7A0u;
        goto label_31b7a0;
    }
    ctx->pc = 0x31B798u;
    {
        const bool branch_taken_0x31b798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B798u;
        // 0x31b79c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b798) {
            ctx->pc = 0x31B7A8u;
            goto label_31b7a8;
        }
    }
    ctx->pc = 0x31B7A0u;
label_31b7a0:
    // 0x31b7a0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31b7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31b7a4:
    // 0x31b7a4: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x31b7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_31b7a8:
    // 0x31b7a8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x31b7a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_31b7ac:
    // 0x31b7ac: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x31b7acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_31b7b0:
    // 0x31b7b0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x31b7b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_31b7b4:
    // 0x31b7b4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x31b7b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_31b7b8:
    // 0x31b7b8: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x31b7b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_31b7bc:
    // 0x31b7bc: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x31b7bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31b7c0:
    // 0x31b7c0: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x31b7c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31b7c4:
    // 0x31b7c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31b7c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31b7c8:
    // 0x31b7c8: 0x3e00008  jr          $ra
label_31b7cc:
    if (ctx->pc == 0x31B7CCu) {
        ctx->pc = 0x31B7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B7C8u;
        // 0x31b7cc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31B7D0u;
        goto label_fallthrough_0x31b7c8;
    }
    ctx->pc = 0x31B7C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31B7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B7C8u;
        // 0x31b7cc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31B7C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x31b7c8:
    ctx->pc = 0x31B7D0u;
}
