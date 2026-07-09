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

// Function: FUN_0073af48
// Address: 0x73af48 - 0x73b838
void FUN_0073af48_0x73af48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0073af48_0x73af48");
#endif

    switch (ctx->pc) {
        case 0x73af48u: goto label_73af48;
        case 0x73af4cu: goto label_73af4c;
        case 0x73af50u: goto label_73af50;
        case 0x73af54u: goto label_73af54;
        case 0x73af58u: goto label_73af58;
        case 0x73af5cu: goto label_73af5c;
        case 0x73af60u: goto label_73af60;
        case 0x73af64u: goto label_73af64;
        case 0x73af68u: goto label_73af68;
        case 0x73af6cu: goto label_73af6c;
        case 0x73af70u: goto label_73af70;
        case 0x73af74u: goto label_73af74;
        case 0x73af78u: goto label_73af78;
        case 0x73af7cu: goto label_73af7c;
        case 0x73af80u: goto label_73af80;
        case 0x73af84u: goto label_73af84;
        case 0x73af88u: goto label_73af88;
        case 0x73af8cu: goto label_73af8c;
        case 0x73af90u: goto label_73af90;
        case 0x73af94u: goto label_73af94;
        case 0x73af98u: goto label_73af98;
        case 0x73af9cu: goto label_73af9c;
        case 0x73afa0u: goto label_73afa0;
        case 0x73afa4u: goto label_73afa4;
        case 0x73afa8u: goto label_73afa8;
        case 0x73afacu: goto label_73afac;
        case 0x73afb0u: goto label_73afb0;
        case 0x73afb4u: goto label_73afb4;
        case 0x73afb8u: goto label_73afb8;
        case 0x73afbcu: goto label_73afbc;
        case 0x73afc0u: goto label_73afc0;
        case 0x73afc4u: goto label_73afc4;
        case 0x73afc8u: goto label_73afc8;
        case 0x73afccu: goto label_73afcc;
        case 0x73afd0u: goto label_73afd0;
        case 0x73afd4u: goto label_73afd4;
        case 0x73afd8u: goto label_73afd8;
        case 0x73afdcu: goto label_73afdc;
        case 0x73afe0u: goto label_73afe0;
        case 0x73afe4u: goto label_73afe4;
        case 0x73afe8u: goto label_73afe8;
        case 0x73afecu: goto label_73afec;
        case 0x73aff0u: goto label_73aff0;
        case 0x73aff4u: goto label_73aff4;
        case 0x73aff8u: goto label_73aff8;
        case 0x73affcu: goto label_73affc;
        case 0x73b000u: goto label_73b000;
        case 0x73b004u: goto label_73b004;
        case 0x73b008u: goto label_73b008;
        case 0x73b00cu: goto label_73b00c;
        case 0x73b010u: goto label_73b010;
        case 0x73b014u: goto label_73b014;
        case 0x73b018u: goto label_73b018;
        case 0x73b01cu: goto label_73b01c;
        case 0x73b020u: goto label_73b020;
        case 0x73b024u: goto label_73b024;
        case 0x73b028u: goto label_73b028;
        case 0x73b02cu: goto label_73b02c;
        case 0x73b030u: goto label_73b030;
        case 0x73b034u: goto label_73b034;
        case 0x73b038u: goto label_73b038;
        case 0x73b03cu: goto label_73b03c;
        case 0x73b040u: goto label_73b040;
        case 0x73b044u: goto label_73b044;
        case 0x73b048u: goto label_73b048;
        case 0x73b04cu: goto label_73b04c;
        case 0x73b050u: goto label_73b050;
        case 0x73b054u: goto label_73b054;
        case 0x73b058u: goto label_73b058;
        case 0x73b05cu: goto label_73b05c;
        case 0x73b060u: goto label_73b060;
        case 0x73b064u: goto label_73b064;
        case 0x73b068u: goto label_73b068;
        case 0x73b06cu: goto label_73b06c;
        case 0x73b070u: goto label_73b070;
        case 0x73b074u: goto label_73b074;
        case 0x73b078u: goto label_73b078;
        case 0x73b07cu: goto label_73b07c;
        case 0x73b080u: goto label_73b080;
        case 0x73b084u: goto label_73b084;
        case 0x73b088u: goto label_73b088;
        case 0x73b08cu: goto label_73b08c;
        case 0x73b090u: goto label_73b090;
        case 0x73b094u: goto label_73b094;
        case 0x73b098u: goto label_73b098;
        case 0x73b09cu: goto label_73b09c;
        case 0x73b0a0u: goto label_73b0a0;
        case 0x73b0a4u: goto label_73b0a4;
        case 0x73b0a8u: goto label_73b0a8;
        case 0x73b0acu: goto label_73b0ac;
        case 0x73b0b0u: goto label_73b0b0;
        case 0x73b0b4u: goto label_73b0b4;
        case 0x73b0b8u: goto label_73b0b8;
        case 0x73b0bcu: goto label_73b0bc;
        case 0x73b0c0u: goto label_73b0c0;
        case 0x73b0c4u: goto label_73b0c4;
        case 0x73b0c8u: goto label_73b0c8;
        case 0x73b0ccu: goto label_73b0cc;
        case 0x73b0d0u: goto label_73b0d0;
        case 0x73b0d4u: goto label_73b0d4;
        case 0x73b0d8u: goto label_73b0d8;
        case 0x73b0dcu: goto label_73b0dc;
        case 0x73b0e0u: goto label_73b0e0;
        case 0x73b0e4u: goto label_73b0e4;
        case 0x73b0e8u: goto label_73b0e8;
        case 0x73b0ecu: goto label_73b0ec;
        case 0x73b0f0u: goto label_73b0f0;
        case 0x73b0f4u: goto label_73b0f4;
        case 0x73b0f8u: goto label_73b0f8;
        case 0x73b0fcu: goto label_73b0fc;
        case 0x73b100u: goto label_73b100;
        case 0x73b104u: goto label_73b104;
        case 0x73b108u: goto label_73b108;
        case 0x73b10cu: goto label_73b10c;
        case 0x73b110u: goto label_73b110;
        case 0x73b114u: goto label_73b114;
        case 0x73b118u: goto label_73b118;
        case 0x73b11cu: goto label_73b11c;
        case 0x73b120u: goto label_73b120;
        case 0x73b124u: goto label_73b124;
        case 0x73b128u: goto label_73b128;
        case 0x73b12cu: goto label_73b12c;
        case 0x73b130u: goto label_73b130;
        case 0x73b134u: goto label_73b134;
        case 0x73b138u: goto label_73b138;
        case 0x73b13cu: goto label_73b13c;
        case 0x73b140u: goto label_73b140;
        case 0x73b144u: goto label_73b144;
        case 0x73b148u: goto label_73b148;
        case 0x73b14cu: goto label_73b14c;
        case 0x73b150u: goto label_73b150;
        case 0x73b154u: goto label_73b154;
        case 0x73b158u: goto label_73b158;
        case 0x73b15cu: goto label_73b15c;
        case 0x73b160u: goto label_73b160;
        case 0x73b164u: goto label_73b164;
        case 0x73b168u: goto label_73b168;
        case 0x73b16cu: goto label_73b16c;
        case 0x73b170u: goto label_73b170;
        case 0x73b174u: goto label_73b174;
        case 0x73b178u: goto label_73b178;
        case 0x73b17cu: goto label_73b17c;
        case 0x73b180u: goto label_73b180;
        case 0x73b184u: goto label_73b184;
        case 0x73b188u: goto label_73b188;
        case 0x73b18cu: goto label_73b18c;
        case 0x73b190u: goto label_73b190;
        case 0x73b194u: goto label_73b194;
        case 0x73b198u: goto label_73b198;
        case 0x73b19cu: goto label_73b19c;
        case 0x73b1a0u: goto label_73b1a0;
        case 0x73b1a4u: goto label_73b1a4;
        case 0x73b1a8u: goto label_73b1a8;
        case 0x73b1acu: goto label_73b1ac;
        case 0x73b1b0u: goto label_73b1b0;
        case 0x73b1b4u: goto label_73b1b4;
        case 0x73b1b8u: goto label_73b1b8;
        case 0x73b1bcu: goto label_73b1bc;
        case 0x73b1c0u: goto label_73b1c0;
        case 0x73b1c4u: goto label_73b1c4;
        case 0x73b1c8u: goto label_73b1c8;
        case 0x73b1ccu: goto label_73b1cc;
        case 0x73b1d0u: goto label_73b1d0;
        case 0x73b1d4u: goto label_73b1d4;
        case 0x73b1d8u: goto label_73b1d8;
        case 0x73b1dcu: goto label_73b1dc;
        case 0x73b1e0u: goto label_73b1e0;
        case 0x73b1e4u: goto label_73b1e4;
        case 0x73b1e8u: goto label_73b1e8;
        case 0x73b1ecu: goto label_73b1ec;
        case 0x73b1f0u: goto label_73b1f0;
        case 0x73b1f4u: goto label_73b1f4;
        case 0x73b1f8u: goto label_73b1f8;
        case 0x73b1fcu: goto label_73b1fc;
        case 0x73b200u: goto label_73b200;
        case 0x73b204u: goto label_73b204;
        case 0x73b208u: goto label_73b208;
        case 0x73b20cu: goto label_73b20c;
        case 0x73b210u: goto label_73b210;
        case 0x73b214u: goto label_73b214;
        case 0x73b218u: goto label_73b218;
        case 0x73b21cu: goto label_73b21c;
        case 0x73b220u: goto label_73b220;
        case 0x73b224u: goto label_73b224;
        case 0x73b228u: goto label_73b228;
        case 0x73b22cu: goto label_73b22c;
        case 0x73b230u: goto label_73b230;
        case 0x73b234u: goto label_73b234;
        case 0x73b238u: goto label_73b238;
        case 0x73b23cu: goto label_73b23c;
        case 0x73b240u: goto label_73b240;
        case 0x73b244u: goto label_73b244;
        case 0x73b248u: goto label_73b248;
        case 0x73b24cu: goto label_73b24c;
        case 0x73b250u: goto label_73b250;
        case 0x73b254u: goto label_73b254;
        case 0x73b258u: goto label_73b258;
        case 0x73b25cu: goto label_73b25c;
        case 0x73b260u: goto label_73b260;
        case 0x73b264u: goto label_73b264;
        case 0x73b268u: goto label_73b268;
        case 0x73b26cu: goto label_73b26c;
        case 0x73b270u: goto label_73b270;
        case 0x73b274u: goto label_73b274;
        case 0x73b278u: goto label_73b278;
        case 0x73b27cu: goto label_73b27c;
        case 0x73b280u: goto label_73b280;
        case 0x73b284u: goto label_73b284;
        case 0x73b288u: goto label_73b288;
        case 0x73b28cu: goto label_73b28c;
        case 0x73b290u: goto label_73b290;
        case 0x73b294u: goto label_73b294;
        case 0x73b298u: goto label_73b298;
        case 0x73b29cu: goto label_73b29c;
        case 0x73b2a0u: goto label_73b2a0;
        case 0x73b2a4u: goto label_73b2a4;
        case 0x73b2a8u: goto label_73b2a8;
        case 0x73b2acu: goto label_73b2ac;
        case 0x73b2b0u: goto label_73b2b0;
        case 0x73b2b4u: goto label_73b2b4;
        case 0x73b2b8u: goto label_73b2b8;
        case 0x73b2bcu: goto label_73b2bc;
        case 0x73b2c0u: goto label_73b2c0;
        case 0x73b2c4u: goto label_73b2c4;
        case 0x73b2c8u: goto label_73b2c8;
        case 0x73b2ccu: goto label_73b2cc;
        case 0x73b2d0u: goto label_73b2d0;
        case 0x73b2d4u: goto label_73b2d4;
        case 0x73b2d8u: goto label_73b2d8;
        case 0x73b2dcu: goto label_73b2dc;
        case 0x73b2e0u: goto label_73b2e0;
        case 0x73b2e4u: goto label_73b2e4;
        case 0x73b2e8u: goto label_73b2e8;
        case 0x73b2ecu: goto label_73b2ec;
        case 0x73b2f0u: goto label_73b2f0;
        case 0x73b2f4u: goto label_73b2f4;
        case 0x73b2f8u: goto label_73b2f8;
        case 0x73b2fcu: goto label_73b2fc;
        case 0x73b300u: goto label_73b300;
        case 0x73b304u: goto label_73b304;
        case 0x73b308u: goto label_73b308;
        case 0x73b30cu: goto label_73b30c;
        case 0x73b310u: goto label_73b310;
        case 0x73b314u: goto label_73b314;
        case 0x73b318u: goto label_73b318;
        case 0x73b31cu: goto label_73b31c;
        case 0x73b320u: goto label_73b320;
        case 0x73b324u: goto label_73b324;
        case 0x73b328u: goto label_73b328;
        case 0x73b32cu: goto label_73b32c;
        case 0x73b330u: goto label_73b330;
        case 0x73b334u: goto label_73b334;
        case 0x73b338u: goto label_73b338;
        case 0x73b33cu: goto label_73b33c;
        case 0x73b340u: goto label_73b340;
        case 0x73b344u: goto label_73b344;
        case 0x73b348u: goto label_73b348;
        case 0x73b34cu: goto label_73b34c;
        case 0x73b350u: goto label_73b350;
        case 0x73b354u: goto label_73b354;
        case 0x73b358u: goto label_73b358;
        case 0x73b35cu: goto label_73b35c;
        case 0x73b360u: goto label_73b360;
        case 0x73b364u: goto label_73b364;
        case 0x73b368u: goto label_73b368;
        case 0x73b36cu: goto label_73b36c;
        case 0x73b370u: goto label_73b370;
        case 0x73b374u: goto label_73b374;
        case 0x73b378u: goto label_73b378;
        case 0x73b37cu: goto label_73b37c;
        case 0x73b380u: goto label_73b380;
        case 0x73b384u: goto label_73b384;
        case 0x73b388u: goto label_73b388;
        case 0x73b38cu: goto label_73b38c;
        case 0x73b390u: goto label_73b390;
        case 0x73b394u: goto label_73b394;
        case 0x73b398u: goto label_73b398;
        case 0x73b39cu: goto label_73b39c;
        case 0x73b3a0u: goto label_73b3a0;
        case 0x73b3a4u: goto label_73b3a4;
        case 0x73b3a8u: goto label_73b3a8;
        case 0x73b3acu: goto label_73b3ac;
        case 0x73b3b0u: goto label_73b3b0;
        case 0x73b3b4u: goto label_73b3b4;
        case 0x73b3b8u: goto label_73b3b8;
        case 0x73b3bcu: goto label_73b3bc;
        case 0x73b3c0u: goto label_73b3c0;
        case 0x73b3c4u: goto label_73b3c4;
        case 0x73b3c8u: goto label_73b3c8;
        case 0x73b3ccu: goto label_73b3cc;
        case 0x73b3d0u: goto label_73b3d0;
        case 0x73b3d4u: goto label_73b3d4;
        case 0x73b3d8u: goto label_73b3d8;
        case 0x73b3dcu: goto label_73b3dc;
        case 0x73b3e0u: goto label_73b3e0;
        case 0x73b3e4u: goto label_73b3e4;
        case 0x73b3e8u: goto label_73b3e8;
        case 0x73b3ecu: goto label_73b3ec;
        case 0x73b3f0u: goto label_73b3f0;
        case 0x73b3f4u: goto label_73b3f4;
        case 0x73b3f8u: goto label_73b3f8;
        case 0x73b3fcu: goto label_73b3fc;
        case 0x73b400u: goto label_73b400;
        case 0x73b404u: goto label_73b404;
        case 0x73b408u: goto label_73b408;
        case 0x73b40cu: goto label_73b40c;
        case 0x73b410u: goto label_73b410;
        case 0x73b414u: goto label_73b414;
        case 0x73b418u: goto label_73b418;
        case 0x73b41cu: goto label_73b41c;
        case 0x73b420u: goto label_73b420;
        case 0x73b424u: goto label_73b424;
        case 0x73b428u: goto label_73b428;
        case 0x73b42cu: goto label_73b42c;
        case 0x73b430u: goto label_73b430;
        case 0x73b434u: goto label_73b434;
        case 0x73b438u: goto label_73b438;
        case 0x73b43cu: goto label_73b43c;
        case 0x73b440u: goto label_73b440;
        case 0x73b444u: goto label_73b444;
        case 0x73b448u: goto label_73b448;
        case 0x73b44cu: goto label_73b44c;
        case 0x73b450u: goto label_73b450;
        case 0x73b454u: goto label_73b454;
        case 0x73b458u: goto label_73b458;
        case 0x73b45cu: goto label_73b45c;
        case 0x73b460u: goto label_73b460;
        case 0x73b464u: goto label_73b464;
        case 0x73b468u: goto label_73b468;
        case 0x73b46cu: goto label_73b46c;
        case 0x73b470u: goto label_73b470;
        case 0x73b474u: goto label_73b474;
        case 0x73b478u: goto label_73b478;
        case 0x73b47cu: goto label_73b47c;
        case 0x73b480u: goto label_73b480;
        case 0x73b484u: goto label_73b484;
        case 0x73b488u: goto label_73b488;
        case 0x73b48cu: goto label_73b48c;
        case 0x73b490u: goto label_73b490;
        case 0x73b494u: goto label_73b494;
        case 0x73b498u: goto label_73b498;
        case 0x73b49cu: goto label_73b49c;
        case 0x73b4a0u: goto label_73b4a0;
        case 0x73b4a4u: goto label_73b4a4;
        case 0x73b4a8u: goto label_73b4a8;
        case 0x73b4acu: goto label_73b4ac;
        case 0x73b4b0u: goto label_73b4b0;
        case 0x73b4b4u: goto label_73b4b4;
        case 0x73b4b8u: goto label_73b4b8;
        case 0x73b4bcu: goto label_73b4bc;
        case 0x73b4c0u: goto label_73b4c0;
        case 0x73b4c4u: goto label_73b4c4;
        case 0x73b4c8u: goto label_73b4c8;
        case 0x73b4ccu: goto label_73b4cc;
        case 0x73b4d0u: goto label_73b4d0;
        case 0x73b4d4u: goto label_73b4d4;
        case 0x73b4d8u: goto label_73b4d8;
        case 0x73b4dcu: goto label_73b4dc;
        case 0x73b4e0u: goto label_73b4e0;
        case 0x73b4e4u: goto label_73b4e4;
        case 0x73b4e8u: goto label_73b4e8;
        case 0x73b4ecu: goto label_73b4ec;
        case 0x73b4f0u: goto label_73b4f0;
        case 0x73b4f4u: goto label_73b4f4;
        case 0x73b4f8u: goto label_73b4f8;
        case 0x73b4fcu: goto label_73b4fc;
        case 0x73b500u: goto label_73b500;
        case 0x73b504u: goto label_73b504;
        case 0x73b508u: goto label_73b508;
        case 0x73b50cu: goto label_73b50c;
        case 0x73b510u: goto label_73b510;
        case 0x73b514u: goto label_73b514;
        case 0x73b518u: goto label_73b518;
        case 0x73b51cu: goto label_73b51c;
        case 0x73b520u: goto label_73b520;
        case 0x73b524u: goto label_73b524;
        case 0x73b528u: goto label_73b528;
        case 0x73b52cu: goto label_73b52c;
        case 0x73b530u: goto label_73b530;
        case 0x73b534u: goto label_73b534;
        case 0x73b538u: goto label_73b538;
        case 0x73b53cu: goto label_73b53c;
        case 0x73b540u: goto label_73b540;
        case 0x73b544u: goto label_73b544;
        case 0x73b548u: goto label_73b548;
        case 0x73b54cu: goto label_73b54c;
        case 0x73b550u: goto label_73b550;
        case 0x73b554u: goto label_73b554;
        case 0x73b558u: goto label_73b558;
        case 0x73b55cu: goto label_73b55c;
        case 0x73b560u: goto label_73b560;
        case 0x73b564u: goto label_73b564;
        case 0x73b568u: goto label_73b568;
        case 0x73b56cu: goto label_73b56c;
        case 0x73b570u: goto label_73b570;
        case 0x73b574u: goto label_73b574;
        case 0x73b578u: goto label_73b578;
        case 0x73b57cu: goto label_73b57c;
        case 0x73b580u: goto label_73b580;
        case 0x73b584u: goto label_73b584;
        case 0x73b588u: goto label_73b588;
        case 0x73b58cu: goto label_73b58c;
        case 0x73b590u: goto label_73b590;
        case 0x73b594u: goto label_73b594;
        case 0x73b598u: goto label_73b598;
        case 0x73b59cu: goto label_73b59c;
        case 0x73b5a0u: goto label_73b5a0;
        case 0x73b5a4u: goto label_73b5a4;
        case 0x73b5a8u: goto label_73b5a8;
        case 0x73b5acu: goto label_73b5ac;
        case 0x73b5b0u: goto label_73b5b0;
        case 0x73b5b4u: goto label_73b5b4;
        case 0x73b5b8u: goto label_73b5b8;
        case 0x73b5bcu: goto label_73b5bc;
        case 0x73b5c0u: goto label_73b5c0;
        case 0x73b5c4u: goto label_73b5c4;
        case 0x73b5c8u: goto label_73b5c8;
        case 0x73b5ccu: goto label_73b5cc;
        case 0x73b5d0u: goto label_73b5d0;
        case 0x73b5d4u: goto label_73b5d4;
        case 0x73b5d8u: goto label_73b5d8;
        case 0x73b5dcu: goto label_73b5dc;
        case 0x73b5e0u: goto label_73b5e0;
        case 0x73b5e4u: goto label_73b5e4;
        case 0x73b5e8u: goto label_73b5e8;
        case 0x73b5ecu: goto label_73b5ec;
        case 0x73b5f0u: goto label_73b5f0;
        case 0x73b5f4u: goto label_73b5f4;
        case 0x73b5f8u: goto label_73b5f8;
        case 0x73b5fcu: goto label_73b5fc;
        case 0x73b600u: goto label_73b600;
        case 0x73b604u: goto label_73b604;
        case 0x73b608u: goto label_73b608;
        case 0x73b60cu: goto label_73b60c;
        case 0x73b610u: goto label_73b610;
        case 0x73b614u: goto label_73b614;
        case 0x73b618u: goto label_73b618;
        case 0x73b61cu: goto label_73b61c;
        case 0x73b620u: goto label_73b620;
        case 0x73b624u: goto label_73b624;
        case 0x73b628u: goto label_73b628;
        case 0x73b62cu: goto label_73b62c;
        case 0x73b630u: goto label_73b630;
        case 0x73b634u: goto label_73b634;
        case 0x73b638u: goto label_73b638;
        case 0x73b63cu: goto label_73b63c;
        case 0x73b640u: goto label_73b640;
        case 0x73b644u: goto label_73b644;
        case 0x73b648u: goto label_73b648;
        case 0x73b64cu: goto label_73b64c;
        case 0x73b650u: goto label_73b650;
        case 0x73b654u: goto label_73b654;
        case 0x73b658u: goto label_73b658;
        case 0x73b65cu: goto label_73b65c;
        case 0x73b660u: goto label_73b660;
        case 0x73b664u: goto label_73b664;
        case 0x73b668u: goto label_73b668;
        case 0x73b66cu: goto label_73b66c;
        case 0x73b670u: goto label_73b670;
        case 0x73b674u: goto label_73b674;
        case 0x73b678u: goto label_73b678;
        case 0x73b67cu: goto label_73b67c;
        case 0x73b680u: goto label_73b680;
        case 0x73b684u: goto label_73b684;
        case 0x73b688u: goto label_73b688;
        case 0x73b68cu: goto label_73b68c;
        case 0x73b690u: goto label_73b690;
        case 0x73b694u: goto label_73b694;
        case 0x73b698u: goto label_73b698;
        case 0x73b69cu: goto label_73b69c;
        case 0x73b6a0u: goto label_73b6a0;
        case 0x73b6a4u: goto label_73b6a4;
        case 0x73b6a8u: goto label_73b6a8;
        case 0x73b6acu: goto label_73b6ac;
        case 0x73b6b0u: goto label_73b6b0;
        case 0x73b6b4u: goto label_73b6b4;
        case 0x73b6b8u: goto label_73b6b8;
        case 0x73b6bcu: goto label_73b6bc;
        case 0x73b6c0u: goto label_73b6c0;
        case 0x73b6c4u: goto label_73b6c4;
        case 0x73b6c8u: goto label_73b6c8;
        case 0x73b6ccu: goto label_73b6cc;
        case 0x73b6d0u: goto label_73b6d0;
        case 0x73b6d4u: goto label_73b6d4;
        case 0x73b6d8u: goto label_73b6d8;
        case 0x73b6dcu: goto label_73b6dc;
        case 0x73b6e0u: goto label_73b6e0;
        case 0x73b6e4u: goto label_73b6e4;
        case 0x73b6e8u: goto label_73b6e8;
        case 0x73b6ecu: goto label_73b6ec;
        case 0x73b6f0u: goto label_73b6f0;
        case 0x73b6f4u: goto label_73b6f4;
        case 0x73b6f8u: goto label_73b6f8;
        case 0x73b6fcu: goto label_73b6fc;
        case 0x73b700u: goto label_73b700;
        case 0x73b704u: goto label_73b704;
        case 0x73b708u: goto label_73b708;
        case 0x73b70cu: goto label_73b70c;
        case 0x73b710u: goto label_73b710;
        case 0x73b714u: goto label_73b714;
        case 0x73b718u: goto label_73b718;
        case 0x73b71cu: goto label_73b71c;
        case 0x73b720u: goto label_73b720;
        case 0x73b724u: goto label_73b724;
        case 0x73b728u: goto label_73b728;
        case 0x73b72cu: goto label_73b72c;
        case 0x73b730u: goto label_73b730;
        case 0x73b734u: goto label_73b734;
        case 0x73b738u: goto label_73b738;
        case 0x73b73cu: goto label_73b73c;
        case 0x73b740u: goto label_73b740;
        case 0x73b744u: goto label_73b744;
        case 0x73b748u: goto label_73b748;
        case 0x73b74cu: goto label_73b74c;
        case 0x73b750u: goto label_73b750;
        case 0x73b754u: goto label_73b754;
        case 0x73b758u: goto label_73b758;
        case 0x73b75cu: goto label_73b75c;
        case 0x73b760u: goto label_73b760;
        case 0x73b764u: goto label_73b764;
        case 0x73b768u: goto label_73b768;
        case 0x73b76cu: goto label_73b76c;
        case 0x73b770u: goto label_73b770;
        case 0x73b774u: goto label_73b774;
        case 0x73b778u: goto label_73b778;
        case 0x73b77cu: goto label_73b77c;
        case 0x73b780u: goto label_73b780;
        case 0x73b784u: goto label_73b784;
        case 0x73b788u: goto label_73b788;
        case 0x73b78cu: goto label_73b78c;
        case 0x73b790u: goto label_73b790;
        case 0x73b794u: goto label_73b794;
        case 0x73b798u: goto label_73b798;
        case 0x73b79cu: goto label_73b79c;
        case 0x73b7a0u: goto label_73b7a0;
        case 0x73b7a4u: goto label_73b7a4;
        case 0x73b7a8u: goto label_73b7a8;
        case 0x73b7acu: goto label_73b7ac;
        case 0x73b7b0u: goto label_73b7b0;
        case 0x73b7b4u: goto label_73b7b4;
        case 0x73b7b8u: goto label_73b7b8;
        case 0x73b7bcu: goto label_73b7bc;
        case 0x73b7c0u: goto label_73b7c0;
        case 0x73b7c4u: goto label_73b7c4;
        case 0x73b7c8u: goto label_73b7c8;
        case 0x73b7ccu: goto label_73b7cc;
        case 0x73b7d0u: goto label_73b7d0;
        case 0x73b7d4u: goto label_73b7d4;
        case 0x73b7d8u: goto label_73b7d8;
        case 0x73b7dcu: goto label_73b7dc;
        case 0x73b7e0u: goto label_73b7e0;
        case 0x73b7e4u: goto label_73b7e4;
        case 0x73b7e8u: goto label_73b7e8;
        case 0x73b7ecu: goto label_73b7ec;
        case 0x73b7f0u: goto label_73b7f0;
        case 0x73b7f4u: goto label_73b7f4;
        case 0x73b7f8u: goto label_73b7f8;
        case 0x73b7fcu: goto label_73b7fc;
        case 0x73b800u: goto label_73b800;
        case 0x73b804u: goto label_73b804;
        case 0x73b808u: goto label_73b808;
        case 0x73b80cu: goto label_73b80c;
        case 0x73b810u: goto label_73b810;
        case 0x73b814u: goto label_73b814;
        case 0x73b818u: goto label_73b818;
        case 0x73b81cu: goto label_73b81c;
        case 0x73b820u: goto label_73b820;
        case 0x73b824u: goto label_73b824;
        case 0x73b828u: goto label_73b828;
        case 0x73b82cu: goto label_73b82c;
        case 0x73b830u: goto label_73b830;
        case 0x73b834u: goto label_73b834;
        default: break;
    }

    ctx->pc = 0x73af48u;

label_73af48:
    // 0x73af48: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x73af48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_73af4c:
    // 0x73af4c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x73af4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_73af50:
    // 0x73af50: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x73af50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_73af54:
    // 0x73af54: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x73af54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_73af58:
    // 0x73af58: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x73af58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_73af5c:
    // 0x73af5c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x73af5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_73af60:
    // 0x73af60: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x73af60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_73af64:
    // 0x73af64: 0xc1782b0  jal         func_5E0AC0
label_73af68:
    if (ctx->pc == 0x73AF68u) {
        ctx->pc = 0x73AF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AF64u;
        // 0x73af68: 0xe7b40080  swc1        $f20, 0x80($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x73AF6Cu;
        goto label_73af6c;
    }
    ctx->pc = 0x73AF64u;
    SET_GPR_U32(ctx, 31, 0x73AF6Cu);
    ctx->pc = 0x73AF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73AF64u;
    // 0x73af68: 0xe7b40080  swc1        $f20, 0x80($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x73AF64u, 0x73AF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73AF6Cu;
label_73af6c:
    // 0x73af6c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x73af6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73af70:
    // 0x73af70: 0x9382cd24  lbu         $v0, -0x32DC($gp)
    ctx->pc = 0x73af70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954276)));
label_73af74:
    // 0x73af74: 0x14400229  bnez        $v0, . + 4 + (0x229 << 2)
label_73af78:
    if (ctx->pc == 0x73AF78u) {
        ctx->pc = 0x73AF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AF74u;
        // 0x73af78: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73AF7Cu;
        goto label_73af7c;
    }
    ctx->pc = 0x73AF74u;
    {
        const bool branch_taken_0x73af74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73AF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AF74u;
        // 0x73af78: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73af74) {
            ctx->pc = 0x73B81Cu;
            goto label_73b81c;
        }
    }
    ctx->pc = 0x73AF7Cu;
label_73af7c:
    // 0x73af7c: 0xc1d03be  jal         func_740EF8
label_73af80:
    if (ctx->pc == 0x73AF80u) {
        ctx->pc = 0x73AF84u;
        goto label_73af84;
    }
    ctx->pc = 0x73AF7Cu;
    SET_GPR_U32(ctx, 31, 0x73AF84u);
    ctx->pc = 0x740EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x740EF8u, 0x73AF7Cu, 0x73AF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73AF84u;
label_73af84:
    // 0x73af84: 0xc1d03bc  jal         func_740EF0
label_73af88:
    if (ctx->pc == 0x73AF88u) {
        ctx->pc = 0x73AF8Cu;
        goto label_73af8c;
    }
    ctx->pc = 0x73AF84u;
    SET_GPR_U32(ctx, 31, 0x73AF8Cu);
    ctx->pc = 0x740EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x740EF0u, 0x73AF84u, 0x73AF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73AF8Cu;
label_73af8c:
    // 0x73af8c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_73af90:
    if (ctx->pc == 0x73AF90u) {
        ctx->pc = 0x73AF94u;
        goto label_73af94;
    }
    ctx->pc = 0x73AF8Cu;
    {
        const bool branch_taken_0x73af8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x73af8c) {
            ctx->pc = 0x73AF9Cu;
            goto label_73af9c;
        }
    }
    ctx->pc = 0x73AF94u;
label_73af94:
    // 0x73af94: 0xc1c5aca  jal         func_716B28
label_73af98:
    if (ctx->pc == 0x73AF98u) {
        ctx->pc = 0x73AF9Cu;
        goto label_73af9c;
    }
    ctx->pc = 0x73AF94u;
    SET_GPR_U32(ctx, 31, 0x73AF9Cu);
    ctx->pc = 0x716B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716B28u, 0x73AF94u, 0x73AF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73AF9Cu;
label_73af9c:
    // 0x73af9c: 0xc1cf490  jal         func_73D240
label_73afa0:
    if (ctx->pc == 0x73AFA0u) {
        ctx->pc = 0x73AFA4u;
        goto label_73afa4;
    }
    ctx->pc = 0x73AF9Cu;
    SET_GPR_U32(ctx, 31, 0x73AFA4u);
    ctx->pc = 0x73D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73D240u, 0x73AF9Cu, 0x73AFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73AFA4u;
label_73afa4:
    // 0x73afa4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x73afa4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73afa8:
    // 0x73afa8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x73afa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73afac:
    // 0x73afac: 0xc176450  jal         func_5D9140
label_73afb0:
    if (ctx->pc == 0x73AFB0u) {
        ctx->pc = 0x73AFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AFACu;
        // 0x73afb0: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73AFB4u;
        goto label_73afb4;
    }
    ctx->pc = 0x73AFACu;
    SET_GPR_U32(ctx, 31, 0x73AFB4u);
    ctx->pc = 0x73AFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73AFACu;
    // 0x73afb0: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x73AFACu, 0x73AFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73AFB4u;
label_73afb4:
    // 0x73afb4: 0x14400043  bnez        $v0, . + 4 + (0x43 << 2)
label_73afb8:
    if (ctx->pc == 0x73AFB8u) {
        ctx->pc = 0x73AFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AFB4u;
        // 0x73afb8: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73AFBCu;
        goto label_73afbc;
    }
    ctx->pc = 0x73AFB4u;
    {
        const bool branch_taken_0x73afb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73AFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AFB4u;
        // 0x73afb8: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73afb4) {
            ctx->pc = 0x73B0C4u;
            goto label_73b0c4;
        }
    }
    ctx->pc = 0x73AFBCu;
label_73afbc:
    // 0x73afbc: 0xc1760e0  jal         func_5D8380
label_73afc0:
    if (ctx->pc == 0x73AFC0u) {
        ctx->pc = 0x73AFC4u;
        goto label_73afc4;
    }
    ctx->pc = 0x73AFBCu;
    SET_GPR_U32(ctx, 31, 0x73AFC4u);
    ctx->pc = 0x5D8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8380u, 0x73AFBCu, 0x73AFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73AFC4u;
label_73afc4:
    // 0x73afc4: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
label_73afc8:
    if (ctx->pc == 0x73AFC8u) {
        ctx->pc = 0x73AFCCu;
        goto label_73afcc;
    }
    ctx->pc = 0x73AFC4u;
    {
        const bool branch_taken_0x73afc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x73afc4) {
            ctx->pc = 0x73B010u;
            goto label_73b010;
        }
    }
    ctx->pc = 0x73AFCCu;
label_73afcc:
    // 0x73afcc: 0xc187750  jal         func_61DD40
label_73afd0:
    if (ctx->pc == 0x73AFD0u) {
        ctx->pc = 0x73AFD4u;
        goto label_73afd4;
    }
    ctx->pc = 0x73AFCCu;
    SET_GPR_U32(ctx, 31, 0x73AFD4u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x73AFCCu, 0x73AFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73AFD4u;
label_73afd4:
    // 0x73afd4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x73afd4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73afd8:
    // 0x73afd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x73afd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_73afdc:
    // 0x73afdc: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_73afe0:
    if (ctx->pc == 0x73AFE0u) {
        ctx->pc = 0x73AFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AFDCu;
        // 0x73afe0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73AFE4u;
        goto label_73afe4;
    }
    ctx->pc = 0x73AFDCu;
    {
        const bool branch_taken_0x73afdc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x73AFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AFDCu;
        // 0x73afe0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73afdc) {
            ctx->pc = 0x73AFECu;
            goto label_73afec;
        }
    }
    ctx->pc = 0x73AFE4u;
label_73afe4:
    // 0x73afe4: 0x10000004  b           . + 4 + (0x4 << 2)
label_73afe8:
    if (ctx->pc == 0x73AFE8u) {
        ctx->pc = 0x73AFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AFE4u;
        // 0x73afe8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73AFECu;
        goto label_73afec;
    }
    ctx->pc = 0x73AFE4u;
    {
        const bool branch_taken_0x73afe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73AFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AFE4u;
        // 0x73afe8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73afe4) {
            ctx->pc = 0x73AFF8u;
            goto label_73aff8;
        }
    }
    ctx->pc = 0x73AFECu;
label_73afec:
    // 0x73afec: 0x14620035  bne         $v1, $v0, . + 4 + (0x35 << 2)
label_73aff0:
    if (ctx->pc == 0x73AFF0u) {
        ctx->pc = 0x73AFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AFECu;
        // 0x73aff0: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73AFF4u;
        goto label_73aff4;
    }
    ctx->pc = 0x73AFECu;
    {
        const bool branch_taken_0x73afec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x73AFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73AFECu;
        // 0x73aff0: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73afec) {
            ctx->pc = 0x73B0C4u;
            goto label_73b0c4;
        }
    }
    ctx->pc = 0x73AFF4u;
label_73aff4:
    // 0x73aff4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x73aff4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_73aff8:
    // 0x73aff8: 0xc175fda  jal         func_5D7F68
label_73affc:
    if (ctx->pc == 0x73AFFCu) {
        ctx->pc = 0x73B000u;
        goto label_73b000;
    }
    ctx->pc = 0x73AFF8u;
    SET_GPR_U32(ctx, 31, 0x73B000u);
    ctx->pc = 0x5D7F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7F68u, 0x73AFF8u, 0x73B000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B000u;
label_73b000:
    // 0x73b000: 0xc175fce  jal         func_5D7F38
label_73b004:
    if (ctx->pc == 0x73B004u) {
        ctx->pc = 0x73B004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B000u;
        // 0x73b004: 0xc62c0010  lwc1        $f12, 0x10($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B008u;
        goto label_73b008;
    }
    ctx->pc = 0x73B000u;
    SET_GPR_U32(ctx, 31, 0x73B008u);
    ctx->pc = 0x73B004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B000u;
    // 0x73b004: 0xc62c0010  lwc1        $f12, 0x10($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7F38u, 0x73B000u, 0x73B008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B008u;
label_73b008:
    // 0x73b008: 0x1000002e  b           . + 4 + (0x2E << 2)
label_73b00c:
    if (ctx->pc == 0x73B00Cu) {
        ctx->pc = 0x73B00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B008u;
        // 0x73b00c: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B010u;
        goto label_73b010;
    }
    ctx->pc = 0x73B008u;
    {
        const bool branch_taken_0x73b008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73B00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B008u;
        // 0x73b00c: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b008) {
            ctx->pc = 0x73B0C4u;
            goto label_73b0c4;
        }
    }
    ctx->pc = 0x73B010u;
label_73b010:
    // 0x73b010: 0xc1760e0  jal         func_5D8380
label_73b014:
    if (ctx->pc == 0x73B014u) {
        ctx->pc = 0x73B018u;
        goto label_73b018;
    }
    ctx->pc = 0x73B010u;
    SET_GPR_U32(ctx, 31, 0x73B018u);
    ctx->pc = 0x5D8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8380u, 0x73B010u, 0x73B018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B018u;
label_73b018:
    // 0x73b018: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x73b018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_73b01c:
    // 0x73b01c: 0x14430029  bne         $v0, $v1, . + 4 + (0x29 << 2)
label_73b020:
    if (ctx->pc == 0x73B020u) {
        ctx->pc = 0x73B020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B01Cu;
        // 0x73b020: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B024u;
        goto label_73b024;
    }
    ctx->pc = 0x73B01Cu;
    {
        const bool branch_taken_0x73b01c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x73B020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B01Cu;
        // 0x73b020: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b01c) {
            ctx->pc = 0x73B0C4u;
            goto label_73b0c4;
        }
    }
    ctx->pc = 0x73B024u;
label_73b024:
    // 0x73b024: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x73b024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73b028:
    // 0x73b028: 0xc176450  jal         func_5D9140
label_73b02c:
    if (ctx->pc == 0x73B02Cu) {
        ctx->pc = 0x73B02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B028u;
        // 0x73b02c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B030u;
        goto label_73b030;
    }
    ctx->pc = 0x73B028u;
    SET_GPR_U32(ctx, 31, 0x73B030u);
    ctx->pc = 0x73B02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B028u;
    // 0x73b02c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x73B028u, 0x73B030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B030u;
label_73b030:
    // 0x73b030: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x73b030u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73b034:
    // 0x73b034: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x73b034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_73b038:
    // 0x73b038: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
label_73b03c:
    if (ctx->pc == 0x73B03Cu) {
        ctx->pc = 0x73B03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B038u;
        // 0x73b03c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B040u;
        goto label_73b040;
    }
    ctx->pc = 0x73B038u;
    {
        const bool branch_taken_0x73b038 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x73B03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B038u;
        // 0x73b03c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b038) {
            ctx->pc = 0x73B078u;
            goto label_73b078;
        }
    }
    ctx->pc = 0x73B040u;
label_73b040:
    // 0x73b040: 0xc175fda  jal         func_5D7F68
label_73b044:
    if (ctx->pc == 0x73B044u) {
        ctx->pc = 0x73B044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B040u;
        // 0x73b044: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B048u;
        goto label_73b048;
    }
    ctx->pc = 0x73B040u;
    SET_GPR_U32(ctx, 31, 0x73B048u);
    ctx->pc = 0x73B044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B040u;
    // 0x73b044: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7F68u, 0x73B040u, 0x73B048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B048u;
label_73b048:
    // 0x73b048: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x73b048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_73b04c:
    // 0x73b04c: 0x58400005  blezl       $v0, . + 4 + (0x5 << 2)
label_73b050:
    if (ctx->pc == 0x73B050u) {
        ctx->pc = 0x73B050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B04Cu;
        // 0x73b050: 0xc620006c  lwc1        $f0, 0x6C($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B054u;
        goto label_73b054;
    }
    ctx->pc = 0x73B04Cu;
    {
        const bool branch_taken_0x73b04c = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x73b04c) {
            ctx->pc = 0x73B050u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73B04Cu;
            // 0x73b050: 0xc620006c  lwc1        $f0, 0x6C($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x73B064u;
            goto label_73b064;
        }
    }
    ctx->pc = 0x73B054u;
label_73b054:
    // 0x73b054: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x73b054u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
label_73b058:
    // 0x73b058: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x73b058u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_73b05c:
    // 0x73b05c: 0x10000002  b           . + 4 + (0x2 << 2)
label_73b060:
    if (ctx->pc == 0x73B060u) {
        ctx->pc = 0x73B060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B05Cu;
        // 0x73b060: 0xc6200054  lwc1        $f0, 0x54($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B064u;
        goto label_73b064;
    }
    ctx->pc = 0x73B05Cu;
    {
        const bool branch_taken_0x73b05c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73B060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B05Cu;
        // 0x73b060: 0xc6200054  lwc1        $f0, 0x54($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b05c) {
            ctx->pc = 0x73B068u;
            goto label_73b068;
        }
    }
    ctx->pc = 0x73B064u;
label_73b064:
    // 0x73b064: 0xc62c0054  lwc1        $f12, 0x54($s1)
    ctx->pc = 0x73b064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_73b068:
    // 0x73b068: 0xc175fce  jal         func_5D7F38
label_73b06c:
    if (ctx->pc == 0x73B06Cu) {
        ctx->pc = 0x73B06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B068u;
        // 0x73b06c: 0x460c0300  add.s       $f12, $f0, $f12 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B070u;
        goto label_73b070;
    }
    ctx->pc = 0x73B068u;
    SET_GPR_U32(ctx, 31, 0x73B070u);
    ctx->pc = 0x73B06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B068u;
    // 0x73b06c: 0x460c0300  add.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7F38u, 0x73B068u, 0x73B070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B070u;
label_73b070:
    // 0x73b070: 0x10000014  b           . + 4 + (0x14 << 2)
label_73b074:
    if (ctx->pc == 0x73B074u) {
        ctx->pc = 0x73B074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B070u;
        // 0x73b074: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B078u;
        goto label_73b078;
    }
    ctx->pc = 0x73B070u;
    {
        const bool branch_taken_0x73b070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73B074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B070u;
        // 0x73b074: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b070) {
            ctx->pc = 0x73B0C4u;
            goto label_73b0c4;
        }
    }
    ctx->pc = 0x73B078u;
label_73b078:
    // 0x73b078: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
label_73b07c:
    if (ctx->pc == 0x73B07Cu) {
        ctx->pc = 0x73B07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B078u;
        // 0x73b07c: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B080u;
        goto label_73b080;
    }
    ctx->pc = 0x73B078u;
    {
        const bool branch_taken_0x73b078 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x73B07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B078u;
        // 0x73b07c: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b078) {
            ctx->pc = 0x73B0C4u;
            goto label_73b0c4;
        }
    }
    ctx->pc = 0x73B080u;
label_73b080:
    // 0x73b080: 0xc175fda  jal         func_5D7F68
label_73b084:
    if (ctx->pc == 0x73B084u) {
        ctx->pc = 0x73B084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B080u;
        // 0x73b084: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B088u;
        goto label_73b088;
    }
    ctx->pc = 0x73B080u;
    SET_GPR_U32(ctx, 31, 0x73B088u);
    ctx->pc = 0x73B084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B080u;
    // 0x73b084: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7F68u, 0x73B080u, 0x73B088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B088u;
label_73b088:
    // 0x73b088: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x73b088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_73b08c:
    // 0x73b08c: 0x58400008  blezl       $v0, . + 4 + (0x8 << 2)
label_73b090:
    if (ctx->pc == 0x73B090u) {
        ctx->pc = 0x73B090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B08Cu;
        // 0x73b090: 0xc620006c  lwc1        $f0, 0x6C($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B094u;
        goto label_73b094;
    }
    ctx->pc = 0x73B08Cu;
    {
        const bool branch_taken_0x73b08c = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x73b08c) {
            ctx->pc = 0x73B090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73B08Cu;
            // 0x73b090: 0xc620006c  lwc1        $f0, 0x6C($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x73B0B0u;
            goto label_73b0b0;
        }
    }
    ctx->pc = 0x73B094u;
label_73b094:
    // 0x73b094: 0xc6200054  lwc1        $f0, 0x54($s1)
    ctx->pc = 0x73b094u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_73b098:
    // 0x73b098: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x73b098u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
label_73b09c:
    // 0x73b09c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x73b09cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_73b0a0:
    // 0x73b0a0: 0xc175fce  jal         func_5D7F38
label_73b0a4:
    if (ctx->pc == 0x73B0A4u) {
        ctx->pc = 0x73B0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B0A0u;
        // 0x73b0a4: 0x46006301  sub.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B0A8u;
        goto label_73b0a8;
    }
    ctx->pc = 0x73B0A0u;
    SET_GPR_U32(ctx, 31, 0x73B0A8u);
    ctx->pc = 0x73B0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B0A0u;
    // 0x73b0a4: 0x46006301  sub.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7F38u, 0x73B0A0u, 0x73B0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B0A8u;
label_73b0a8:
    // 0x73b0a8: 0x10000006  b           . + 4 + (0x6 << 2)
label_73b0ac:
    if (ctx->pc == 0x73B0ACu) {
        ctx->pc = 0x73B0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B0A8u;
        // 0x73b0ac: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B0B0u;
        goto label_73b0b0;
    }
    ctx->pc = 0x73B0A8u;
    {
        const bool branch_taken_0x73b0a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73B0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B0A8u;
        // 0x73b0ac: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b0a8) {
            ctx->pc = 0x73B0C4u;
            goto label_73b0c4;
        }
    }
    ctx->pc = 0x73B0B0u;
label_73b0b0:
    // 0x73b0b0: 0xc62c0054  lwc1        $f12, 0x54($s1)
    ctx->pc = 0x73b0b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_73b0b4:
    // 0x73b0b4: 0xc175fce  jal         func_5D7F38
label_73b0b8:
    if (ctx->pc == 0x73B0B8u) {
        ctx->pc = 0x73B0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B0B4u;
        // 0x73b0b8: 0x460c0301  sub.s       $f12, $f0, $f12 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B0BCu;
        goto label_73b0bc;
    }
    ctx->pc = 0x73B0B4u;
    SET_GPR_U32(ctx, 31, 0x73B0BCu);
    ctx->pc = 0x73B0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B0B4u;
    // 0x73b0b8: 0x460c0301  sub.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7F38u, 0x73B0B4u, 0x73B0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B0BCu;
label_73b0bc:
    // 0x73b0bc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x73b0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_73b0c0:
    // 0x73b0c0: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x73b0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959240)));
label_73b0c4:
    // 0x73b0c4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_73b0c8:
    if (ctx->pc == 0x73B0C8u) {
        ctx->pc = 0x73B0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B0C4u;
        // 0x73b0c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B0CCu;
        goto label_73b0cc;
    }
    ctx->pc = 0x73B0C4u;
    {
        const bool branch_taken_0x73b0c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73B0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B0C4u;
        // 0x73b0c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b0c4) {
            ctx->pc = 0x73B0DCu;
            goto label_73b0dc;
        }
    }
    ctx->pc = 0x73B0CCu;
label_73b0cc:
    // 0x73b0cc: 0xc1040b4  jal         func_4102D0
label_73b0d0:
    if (ctx->pc == 0x73B0D0u) {
        ctx->pc = 0x73B0D4u;
        goto label_73b0d4;
    }
    ctx->pc = 0x73B0CCu;
    SET_GPR_U32(ctx, 31, 0x73B0D4u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x73B0CCu, 0x73B0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B0D4u;
label_73b0d4:
    // 0x73b0d4: 0x10000002  b           . + 4 + (0x2 << 2)
label_73b0d8:
    if (ctx->pc == 0x73B0D8u) {
        ctx->pc = 0x73B0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B0D4u;
        // 0x73b0d8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B0DCu;
        goto label_73b0dc;
    }
    ctx->pc = 0x73B0D4u;
    {
        const bool branch_taken_0x73b0d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73B0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B0D4u;
        // 0x73b0d8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b0d4) {
            ctx->pc = 0x73B0E0u;
            goto label_73b0e0;
        }
    }
    ctx->pc = 0x73B0DCu;
label_73b0dc:
    // 0x73b0dc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x73b0dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_73b0e0:
    // 0x73b0e0: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
label_73b0e4:
    if (ctx->pc == 0x73B0E4u) {
        ctx->pc = 0x73B0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B0E0u;
        // 0x73b0e4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B0E8u;
        goto label_73b0e8;
    }
    ctx->pc = 0x73B0E0u;
    {
        const bool branch_taken_0x73b0e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x73b0e0) {
            ctx->pc = 0x73B0E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73B0E0u;
            // 0x73b0e4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73B100u;
            goto label_73b100;
        }
    }
    ctx->pc = 0x73B0E8u;
label_73b0e8:
    // 0x73b0e8: 0xc17577a  jal         func_5D5DE8
label_73b0ec:
    if (ctx->pc == 0x73B0ECu) {
        ctx->pc = 0x73B0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B0E8u;
        // 0x73b0ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B0F0u;
        goto label_73b0f0;
    }
    ctx->pc = 0x73B0E8u;
    SET_GPR_U32(ctx, 31, 0x73B0F0u);
    ctx->pc = 0x73B0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B0E8u;
    // 0x73b0ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x73B0E8u, 0x73B0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B0F0u;
label_73b0f0:
    // 0x73b0f0: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x73b0f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_73b0f4:
    // 0x73b0f4: 0x144001c9  bnez        $v0, . + 4 + (0x1C9 << 2)
label_73b0f8:
    if (ctx->pc == 0x73B0F8u) {
        ctx->pc = 0x73B0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B0F4u;
        // 0x73b0f8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B0FCu;
        goto label_73b0fc;
    }
    ctx->pc = 0x73B0F4u;
    {
        const bool branch_taken_0x73b0f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73B0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B0F4u;
        // 0x73b0f8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b0f4) {
            ctx->pc = 0x73B81Cu;
            goto label_73b81c;
        }
    }
    ctx->pc = 0x73B0FCu;
label_73b0fc:
    // 0x73b0fc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x73b0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_73b100:
    // 0x73b100: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x73b100u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_73b104:
    // 0x73b104: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_73b108:
    if (ctx->pc == 0x73B108u) {
        ctx->pc = 0x73B10Cu;
        goto label_73b10c;
    }
    ctx->pc = 0x73B104u;
    {
        const bool branch_taken_0x73b104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x73b104) {
            ctx->pc = 0x73B15Cu;
            goto label_73b15c;
        }
    }
    ctx->pc = 0x73B10Cu;
label_73b10c:
    // 0x73b10c: 0xc1782b0  jal         func_5E0AC0
label_73b110:
    if (ctx->pc == 0x73B110u) {
        ctx->pc = 0x73B114u;
        goto label_73b114;
    }
    ctx->pc = 0x73B10Cu;
    SET_GPR_U32(ctx, 31, 0x73B114u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x73B10Cu, 0x73B114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B114u;
label_73b114:
    // 0x73b114: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_73b118:
    if (ctx->pc == 0x73B118u) {
        ctx->pc = 0x73B11Cu;
        goto label_73b11c;
    }
    ctx->pc = 0x73B114u;
    {
        const bool branch_taken_0x73b114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x73b114) {
            ctx->pc = 0x73B140u;
            goto label_73b140;
        }
    }
    ctx->pc = 0x73B11Cu;
label_73b11c:
    // 0x73b11c: 0xc1c746c  jal         func_71D1B0
label_73b120:
    if (ctx->pc == 0x73B120u) {
        ctx->pc = 0x73B124u;
        goto label_73b124;
    }
    ctx->pc = 0x73B11Cu;
    SET_GPR_U32(ctx, 31, 0x73B124u);
    ctx->pc = 0x71D1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D1B0u, 0x73B11Cu, 0x73B124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B124u;
label_73b124:
    // 0x73b124: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x73b124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
label_73b128:
    // 0x73b128: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_73b12c:
    if (ctx->pc == 0x73B12Cu) {
        ctx->pc = 0x73B130u;
        goto label_73b130;
    }
    ctx->pc = 0x73B128u;
    {
        const bool branch_taken_0x73b128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x73b128) {
            ctx->pc = 0x73B15Cu;
            goto label_73b15c;
        }
    }
    ctx->pc = 0x73B130u;
label_73b130:
    // 0x73b130: 0xc1c7462  jal         func_71D188
label_73b134:
    if (ctx->pc == 0x73B134u) {
        ctx->pc = 0x73B134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B130u;
        // 0x73b134: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B138u;
        goto label_73b138;
    }
    ctx->pc = 0x73B130u;
    SET_GPR_U32(ctx, 31, 0x73B138u);
    ctx->pc = 0x73B134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B130u;
    // 0x73b134: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71D188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D188u, 0x73B130u, 0x73B138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B138u;
label_73b138:
    // 0x73b138: 0x10000008  b           . + 4 + (0x8 << 2)
label_73b13c:
    if (ctx->pc == 0x73B13Cu) {
        ctx->pc = 0x73B140u;
        goto label_73b140;
    }
    ctx->pc = 0x73B138u;
    {
        const bool branch_taken_0x73b138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x73b138) {
            ctx->pc = 0x73B15Cu;
            goto label_73b15c;
        }
    }
    ctx->pc = 0x73B140u;
label_73b140:
    // 0x73b140: 0xc1c746c  jal         func_71D1B0
label_73b144:
    if (ctx->pc == 0x73B144u) {
        ctx->pc = 0x73B148u;
        goto label_73b148;
    }
    ctx->pc = 0x73B140u;
    SET_GPR_U32(ctx, 31, 0x73B148u);
    ctx->pc = 0x71D1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D1B0u, 0x73B140u, 0x73B148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B148u;
label_73b148:
    // 0x73b148: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x73b148u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
label_73b14c:
    // 0x73b14c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_73b150:
    if (ctx->pc == 0x73B150u) {
        ctx->pc = 0x73B154u;
        goto label_73b154;
    }
    ctx->pc = 0x73B14Cu;
    {
        const bool branch_taken_0x73b14c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x73b14c) {
            ctx->pc = 0x73B15Cu;
            goto label_73b15c;
        }
    }
    ctx->pc = 0x73B154u;
label_73b154:
    // 0x73b154: 0xc1c7462  jal         func_71D188
label_73b158:
    if (ctx->pc == 0x73B158u) {
        ctx->pc = 0x73B158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B154u;
        // 0x73b158: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B15Cu;
        goto label_73b15c;
    }
    ctx->pc = 0x73B154u;
    SET_GPR_U32(ctx, 31, 0x73B15Cu);
    ctx->pc = 0x73B158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B154u;
    // 0x73b158: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71D188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D188u, 0x73B154u, 0x73B15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B15Cu;
label_73b15c:
    // 0x73b15c: 0xc1c8bc0  jal         func_722F00
label_73b160:
    if (ctx->pc == 0x73B160u) {
        ctx->pc = 0x73B164u;
        goto label_73b164;
    }
    ctx->pc = 0x73B15Cu;
    SET_GPR_U32(ctx, 31, 0x73B164u);
    ctx->pc = 0x722F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722F00u, 0x73B15Cu, 0x73B164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B164u;
label_73b164:
    // 0x73b164: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x73b164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_73b168:
    // 0x73b168: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x73b168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_73b16c:
    // 0x73b16c: 0x50400020  beql        $v0, $zero, . + 4 + (0x20 << 2)
label_73b170:
    if (ctx->pc == 0x73B170u) {
        ctx->pc = 0x73B170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B16Cu;
        // 0x73b170: 0x922300bd  lbu         $v1, 0xBD($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 189)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B174u;
        goto label_73b174;
    }
    ctx->pc = 0x73B16Cu;
    {
        const bool branch_taken_0x73b16c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x73b16c) {
            ctx->pc = 0x73B170u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73B16Cu;
            // 0x73b170: 0x922300bd  lbu         $v1, 0xBD($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 189)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73B1F0u;
            goto label_73b1f0;
        }
    }
    ctx->pc = 0x73B174u;
label_73b174:
    // 0x73b174: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x73b174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_73b178:
    // 0x73b178: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_73b17c:
    if (ctx->pc == 0x73B17Cu) {
        ctx->pc = 0x73B17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B178u;
        // 0x73b17c: 0x9382cc3a  lbu         $v0, -0x33C6($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954042)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B180u;
        goto label_73b180;
    }
    ctx->pc = 0x73B178u;
    {
        const bool branch_taken_0x73b178 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73B17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B178u;
        // 0x73b17c: 0x9382cc3a  lbu         $v0, -0x33C6($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954042)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b178) {
            ctx->pc = 0x73B188u;
            goto label_73b188;
        }
    }
    ctx->pc = 0x73B180u;
label_73b180:
    // 0x73b180: 0x10400192  beqz        $v0, . + 4 + (0x192 << 2)
label_73b184:
    if (ctx->pc == 0x73B184u) {
        ctx->pc = 0x73B188u;
        goto label_73b188;
    }
    ctx->pc = 0x73B180u;
    {
        const bool branch_taken_0x73b180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x73b180) {
            ctx->pc = 0x73B7CCu;
            goto label_73b7cc;
        }
    }
    ctx->pc = 0x73B188u;
label_73b188:
    // 0x73b188: 0x922300bd  lbu         $v1, 0xBD($s1)
    ctx->pc = 0x73b188u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 189)));
label_73b18c:
    // 0x73b18c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x73b18cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_73b190:
    // 0x73b190: 0x5462000b  bnel        $v1, $v0, . + 4 + (0xB << 2)
label_73b194:
    if (ctx->pc == 0x73B194u) {
        ctx->pc = 0x73B194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B190u;
        // 0x73b194: 0x8e220044  lw          $v0, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B198u;
        goto label_73b198;
    }
    ctx->pc = 0x73B190u;
    {
        const bool branch_taken_0x73b190 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x73b190) {
            ctx->pc = 0x73B194u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73B190u;
            // 0x73b194: 0x8e220044  lw          $v0, 0x44($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73B1C0u;
            goto label_73b1c0;
        }
    }
    ctx->pc = 0x73B198u;
label_73b198:
    // 0x73b198: 0xc187750  jal         func_61DD40
label_73b19c:
    if (ctx->pc == 0x73B19Cu) {
        ctx->pc = 0x73B1A0u;
        goto label_73b1a0;
    }
    ctx->pc = 0x73B198u;
    SET_GPR_U32(ctx, 31, 0x73B1A0u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x73B198u, 0x73B1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B1A0u;
label_73b1a0:
    // 0x73b1a0: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_73b1a4:
    if (ctx->pc == 0x73B1A4u) {
        ctx->pc = 0x73B1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B1A0u;
        // 0x73b1a4: 0x8e220044  lw          $v0, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B1A8u;
        goto label_73b1a8;
    }
    ctx->pc = 0x73B1A0u;
    {
        const bool branch_taken_0x73b1a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x73b1a0) {
            ctx->pc = 0x73B1A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73B1A0u;
            // 0x73b1a4: 0x8e220044  lw          $v0, 0x44($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73B1C0u;
            goto label_73b1c0;
        }
    }
    ctx->pc = 0x73B1A8u;
label_73b1a8:
    // 0x73b1a8: 0x922300bc  lbu         $v1, 0xBC($s1)
    ctx->pc = 0x73b1a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 188)));
label_73b1ac:
    // 0x73b1ac: 0x92220035  lbu         $v0, 0x35($s1)
    ctx->pc = 0x73b1acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 53)));
label_73b1b0:
    // 0x73b1b0: 0x1462008e  bne         $v1, $v0, . + 4 + (0x8E << 2)
label_73b1b4:
    if (ctx->pc == 0x73B1B4u) {
        ctx->pc = 0x73B1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B1B0u;
        // 0x73b1b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B1B8u;
        goto label_73b1b8;
    }
    ctx->pc = 0x73B1B0u;
    {
        const bool branch_taken_0x73b1b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x73B1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B1B0u;
        // 0x73b1b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b1b0) {
            ctx->pc = 0x73B3ECu;
            goto label_73b3ec;
        }
    }
    ctx->pc = 0x73B1B8u;
label_73b1b8:
    // 0x73b1b8: 0x10000009  b           . + 4 + (0x9 << 2)
label_73b1bc:
    if (ctx->pc == 0x73B1BCu) {
        ctx->pc = 0x73B1C0u;
        goto label_73b1c0;
    }
    ctx->pc = 0x73B1B8u;
    {
        const bool branch_taken_0x73b1b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x73b1b8) {
            ctx->pc = 0x73B1E0u;
            goto label_73b1e0;
        }
    }
    ctx->pc = 0x73B1C0u;
label_73b1c0:
    // 0x73b1c0: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x73b1c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
label_73b1c4:
    // 0x73b1c4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_73b1c8:
    if (ctx->pc == 0x73B1C8u) {
        ctx->pc = 0x73B1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B1C4u;
        // 0x73b1c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B1CCu;
        goto label_73b1cc;
    }
    ctx->pc = 0x73B1C4u;
    {
        const bool branch_taken_0x73b1c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73B1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B1C4u;
        // 0x73b1c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b1c4) {
            ctx->pc = 0x73B1DCu;
            goto label_73b1dc;
        }
    }
    ctx->pc = 0x73B1CCu;
label_73b1cc:
    // 0x73b1cc: 0xc1cd6b0  jal         func_735AC0
label_73b1d0:
    if (ctx->pc == 0x73B1D0u) {
        ctx->pc = 0x73B1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B1CCu;
        // 0x73b1d0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B1D4u;
        goto label_73b1d4;
    }
    ctx->pc = 0x73B1CCu;
    SET_GPR_U32(ctx, 31, 0x73B1D4u);
    ctx->pc = 0x73B1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B1CCu;
    // 0x73b1d0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x735AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x735AC0u, 0x73B1CCu, 0x73B1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B1D4u;
label_73b1d4:
    // 0x73b1d4: 0x14400191  bnez        $v0, . + 4 + (0x191 << 2)
label_73b1d8:
    if (ctx->pc == 0x73B1D8u) {
        ctx->pc = 0x73B1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B1D4u;
        // 0x73b1d8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B1DCu;
        goto label_73b1dc;
    }
    ctx->pc = 0x73B1D4u;
    {
        const bool branch_taken_0x73b1d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73B1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B1D4u;
        // 0x73b1d8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b1d4) {
            ctx->pc = 0x73B81Cu;
            goto label_73b81c;
        }
    }
    ctx->pc = 0x73B1DCu;
label_73b1dc:
    // 0x73b1dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x73b1dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_73b1e0:
    // 0x73b1e0: 0xc1cd5cc  jal         func_735730
label_73b1e4:
    if (ctx->pc == 0x73B1E4u) {
        ctx->pc = 0x73B1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B1E0u;
        // 0x73b1e4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B1E8u;
        goto label_73b1e8;
    }
    ctx->pc = 0x73B1E0u;
    SET_GPR_U32(ctx, 31, 0x73B1E8u);
    ctx->pc = 0x73B1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B1E0u;
    // 0x73b1e4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x735730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x735730u, 0x73B1E0u, 0x73B1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B1E8u;
label_73b1e8:
    // 0x73b1e8: 0x1000018c  b           . + 4 + (0x18C << 2)
label_73b1ec:
    if (ctx->pc == 0x73B1ECu) {
        ctx->pc = 0x73B1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B1E8u;
        // 0x73b1ec: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B1F0u;
        goto label_73b1f0;
    }
    ctx->pc = 0x73B1E8u;
    {
        const bool branch_taken_0x73b1e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73B1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B1E8u;
        // 0x73b1ec: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b1e8) {
            ctx->pc = 0x73B81Cu;
            goto label_73b81c;
        }
    }
    ctx->pc = 0x73B1F0u;
label_73b1f0:
    // 0x73b1f0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x73b1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_73b1f4:
    // 0x73b1f4: 0x50620021  beql        $v1, $v0, . + 4 + (0x21 << 2)
label_73b1f8:
    if (ctx->pc == 0x73B1F8u) {
        ctx->pc = 0x73B1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B1F4u;
        // 0x73b1f8: 0x8e220044  lw          $v0, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B1FCu;
        goto label_73b1fc;
    }
    ctx->pc = 0x73B1F4u;
    {
        const bool branch_taken_0x73b1f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x73b1f4) {
            ctx->pc = 0x73B1F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73B1F4u;
            // 0x73b1f8: 0x8e220044  lw          $v0, 0x44($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73B27Cu;
            goto label_73b27c;
        }
    }
    ctx->pc = 0x73B1FCu;
label_73b1fc:
    // 0x73b1fc: 0x5060001f  beql        $v1, $zero, . + 4 + (0x1F << 2)
label_73b200:
    if (ctx->pc == 0x73B200u) {
        ctx->pc = 0x73B200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B1FCu;
        // 0x73b200: 0x8e220044  lw          $v0, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B204u;
        goto label_73b204;
    }
    ctx->pc = 0x73B1FCu;
    {
        const bool branch_taken_0x73b1fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x73b1fc) {
            ctx->pc = 0x73B200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73B1FCu;
            // 0x73b200: 0x8e220044  lw          $v0, 0x44($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73B27Cu;
            goto label_73b27c;
        }
    }
    ctx->pc = 0x73B204u;
label_73b204:
    // 0x73b204: 0xc17819c  jal         func_5E0670
label_73b208:
    if (ctx->pc == 0x73B208u) {
        ctx->pc = 0x73B208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B204u;
        // 0x73b208: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B20Cu;
        goto label_73b20c;
    }
    ctx->pc = 0x73B204u;
    SET_GPR_U32(ctx, 31, 0x73B20Cu);
    ctx->pc = 0x73B208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B204u;
    // 0x73b208: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x73B204u, 0x73B20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B20Cu;
label_73b20c:
    // 0x73b20c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x73b20cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_73b210:
    // 0x73b210: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x73b210u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_73b214:
    // 0x73b214: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x73b214u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_73b218:
    // 0x73b218: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x73b218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_73b21c:
    // 0x73b21c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x73b21cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_73b220:
    // 0x73b220: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x73b220u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_73b224:
    // 0x73b224: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x73b224u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_73b228:
    // 0x73b228: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x73b228u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_73b22c:
    // 0x73b22c: 0x0  nop
    ctx->pc = 0x73b22cu;
    // NOP
label_73b230:
    // 0x73b230: 0x4500000d  bc1f        . + 4 + (0xD << 2)
label_73b234:
    if (ctx->pc == 0x73B234u) {
        ctx->pc = 0x73B238u;
        goto label_73b238;
    }
    ctx->pc = 0x73B230u;
    {
        const bool branch_taken_0x73b230 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x73b230) {
            ctx->pc = 0x73B268u;
            goto label_73b268;
        }
    }
    ctx->pc = 0x73B238u;
label_73b238:
    // 0x73b238: 0xc1781b0  jal         func_5E06C0
label_73b23c:
    if (ctx->pc == 0x73B23Cu) {
        ctx->pc = 0x73B240u;
        goto label_73b240;
    }
    ctx->pc = 0x73B238u;
    SET_GPR_U32(ctx, 31, 0x73B240u);
    ctx->pc = 0x5E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E06C0u, 0x73B238u, 0x73B240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B240u;
label_73b240:
    // 0x73b240: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x73b240u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_73b244:
    // 0x73b244: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x73b244u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_73b248:
    // 0x73b248: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x73b248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_73b24c:
    // 0x73b24c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x73b24cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_73b250:
    // 0x73b250: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x73b250u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_73b254:
    // 0x73b254: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x73b254u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_73b258:
    // 0x73b258: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x73b258u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_73b25c:
    // 0x73b25c: 0x0  nop
    ctx->pc = 0x73b25cu;
    // NOP
label_73b260:
    // 0x73b260: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_73b264:
    if (ctx->pc == 0x73B264u) {
        ctx->pc = 0x73B264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B260u;
        // 0x73b264: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B268u;
        goto label_73b268;
    }
    ctx->pc = 0x73B260u;
    {
        const bool branch_taken_0x73b260 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x73b260) {
            ctx->pc = 0x73B264u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73B260u;
            // 0x73b264: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73B268u;
            goto label_73b268;
        }
    }
    ctx->pc = 0x73B268u;
label_73b268:
    // 0x73b268: 0x52000004  beql        $s0, $zero, . + 4 + (0x4 << 2)
label_73b26c:
    if (ctx->pc == 0x73B26Cu) {
        ctx->pc = 0x73B26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B268u;
        // 0x73b26c: 0x8e220044  lw          $v0, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B270u;
        goto label_73b270;
    }
    ctx->pc = 0x73B268u;
    {
        const bool branch_taken_0x73b268 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x73b268) {
            ctx->pc = 0x73B26Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73B268u;
            // 0x73b26c: 0x8e220044  lw          $v0, 0x44($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73B27Cu;
            goto label_73b27c;
        }
    }
    ctx->pc = 0x73B270u;
label_73b270:
    // 0x73b270: 0xc1cc770  jal         func_731DC0
label_73b274:
    if (ctx->pc == 0x73B274u) {
        ctx->pc = 0x73B274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B270u;
        // 0x73b274: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B278u;
        goto label_73b278;
    }
    ctx->pc = 0x73B270u;
    SET_GPR_U32(ctx, 31, 0x73B278u);
    ctx->pc = 0x73B274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B270u;
    // 0x73b274: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x731DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x731DC0u, 0x73B270u, 0x73B278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B278u;
label_73b278:
    // 0x73b278: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x73b278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_73b27c:
    // 0x73b27c: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x73b27cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
label_73b280:
    // 0x73b280: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_73b284:
    if (ctx->pc == 0x73B284u) {
        ctx->pc = 0x73B288u;
        goto label_73b288;
    }
    ctx->pc = 0x73B280u;
    {
        const bool branch_taken_0x73b280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x73b280) {
            ctx->pc = 0x73B290u;
            goto label_73b290;
        }
    }
    ctx->pc = 0x73B288u;
label_73b288:
    // 0x73b288: 0xc1cc784  jal         func_731E10
label_73b28c:
    if (ctx->pc == 0x73B28Cu) {
        ctx->pc = 0x73B28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B288u;
        // 0x73b28c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B290u;
        goto label_73b290;
    }
    ctx->pc = 0x73B288u;
    SET_GPR_U32(ctx, 31, 0x73B290u);
    ctx->pc = 0x73B28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B288u;
    // 0x73b28c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x731E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x731E10u, 0x73B288u, 0x73B290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B290u;
label_73b290:
    // 0x73b290: 0xc175730  jal         func_5D5CC0
label_73b294:
    if (ctx->pc == 0x73B294u) {
        ctx->pc = 0x73B298u;
        goto label_73b298;
    }
    ctx->pc = 0x73B290u;
    SET_GPR_U32(ctx, 31, 0x73B298u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x73B290u, 0x73B298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B298u;
label_73b298:
    // 0x73b298: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x73b298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_73b29c:
    // 0x73b29c: 0x14430032  bne         $v0, $v1, . + 4 + (0x32 << 2)
label_73b2a0:
    if (ctx->pc == 0x73B2A0u) {
        ctx->pc = 0x73B2A4u;
        goto label_73b2a4;
    }
    ctx->pc = 0x73B29Cu;
    {
        const bool branch_taken_0x73b29c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x73b29c) {
            ctx->pc = 0x73B368u;
            goto label_73b368;
        }
    }
    ctx->pc = 0x73B2A4u;
label_73b2a4:
    // 0x73b2a4: 0xc1c746c  jal         func_71D1B0
label_73b2a8:
    if (ctx->pc == 0x73B2A8u) {
        ctx->pc = 0x73B2ACu;
        goto label_73b2ac;
    }
    ctx->pc = 0x73B2A4u;
    SET_GPR_U32(ctx, 31, 0x73B2ACu);
    ctx->pc = 0x71D1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D1B0u, 0x73B2A4u, 0x73B2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B2ACu;
label_73b2ac:
    // 0x73b2ac: 0x3c030400  lui         $v1, 0x400
    ctx->pc = 0x73b2acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1024 << 16));
label_73b2b0:
    // 0x73b2b0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x73b2b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_73b2b4:
    // 0x73b2b4: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
label_73b2b8:
    if (ctx->pc == 0x73B2B8u) {
        ctx->pc = 0x73B2BCu;
        goto label_73b2bc;
    }
    ctx->pc = 0x73B2B4u;
    {
        const bool branch_taken_0x73b2b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x73b2b4) {
            ctx->pc = 0x73B368u;
            goto label_73b368;
        }
    }
    ctx->pc = 0x73B2BCu;
label_73b2bc:
    // 0x73b2bc: 0xc1c784a  jal         func_71E128
label_73b2c0:
    if (ctx->pc == 0x73B2C0u) {
        ctx->pc = 0x73B2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B2BCu;
        // 0x73b2c0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B2C4u;
        goto label_73b2c4;
    }
    ctx->pc = 0x73B2BCu;
    SET_GPR_U32(ctx, 31, 0x73B2C4u);
    ctx->pc = 0x73B2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B2BCu;
    // 0x73b2c0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71E128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71E128u, 0x73B2BCu, 0x73B2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B2C4u;
label_73b2c4:
    // 0x73b2c4: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
label_73b2c8:
    if (ctx->pc == 0x73B2C8u) {
        ctx->pc = 0x73B2CCu;
        goto label_73b2cc;
    }
    ctx->pc = 0x73B2C4u;
    {
        const bool branch_taken_0x73b2c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x73b2c4) {
            ctx->pc = 0x73B368u;
            goto label_73b368;
        }
    }
    ctx->pc = 0x73B2CCu;
label_73b2cc:
    // 0x73b2cc: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x73b2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_73b2d0:
    // 0x73b2d0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x73b2d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_73b2d4:
    // 0x73b2d4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x73b2d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_73b2d8:
    // 0x73b2d8: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
label_73b2dc:
    if (ctx->pc == 0x73B2DCu) {
        ctx->pc = 0x73B2E0u;
        goto label_73b2e0;
    }
    ctx->pc = 0x73B2D8u;
    {
        const bool branch_taken_0x73b2d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x73b2d8) {
            ctx->pc = 0x73B368u;
            goto label_73b368;
        }
    }
    ctx->pc = 0x73B2E0u;
label_73b2e0:
    // 0x73b2e0: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x73b2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_73b2e4:
    // 0x73b2e4: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
label_73b2e8:
    if (ctx->pc == 0x73B2E8u) {
        ctx->pc = 0x73B2ECu;
        goto label_73b2ec;
    }
    ctx->pc = 0x73B2E4u;
    {
        const bool branch_taken_0x73b2e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x73b2e4) {
            ctx->pc = 0x73B368u;
            goto label_73b368;
        }
    }
    ctx->pc = 0x73B2ECu;
label_73b2ec:
    // 0x73b2ec: 0xc17819c  jal         func_5E0670
label_73b2f0:
    if (ctx->pc == 0x73B2F0u) {
        ctx->pc = 0x73B2F4u;
        goto label_73b2f4;
    }
    ctx->pc = 0x73B2ECu;
    SET_GPR_U32(ctx, 31, 0x73B2F4u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x73B2ECu, 0x73B2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B2F4u;
label_73b2f4:
    // 0x73b2f4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x73b2f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_73b2f8:
    // 0x73b2f8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x73b2f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_73b2fc:
    // 0x73b2fc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x73b2fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_73b300:
    // 0x73b300: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x73b300u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_73b304:
    // 0x73b304: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x73b304u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_73b308:
    // 0x73b308: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x73b308u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_73b30c:
    // 0x73b30c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x73b30cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_73b310:
    // 0x73b310: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x73b310u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
label_73b314:
    // 0x73b314: 0x108600  sll         $s0, $s0, 24
    ctx->pc = 0x73b314u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
label_73b318:
    // 0x73b318: 0xc1781b0  jal         func_5E06C0
label_73b31c:
    if (ctx->pc == 0x73B31Cu) {
        ctx->pc = 0x73B31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B318u;
        // 0x73b31c: 0x108603  sra         $s0, $s0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B320u;
        goto label_73b320;
    }
    ctx->pc = 0x73B318u;
    SET_GPR_U32(ctx, 31, 0x73B320u);
    ctx->pc = 0x73B31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B318u;
    // 0x73b31c: 0x108603  sra         $s0, $s0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E06C0u, 0x73B318u, 0x73B320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B320u;
label_73b320:
    // 0x73b320: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x73b320u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_73b324:
    // 0x73b324: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x73b324u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_73b328:
    // 0x73b328: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x73b328u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_73b32c:
    // 0x73b32c: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x73b32cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
label_73b330:
    // 0x73b330: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x73b330u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
label_73b334:
    // 0x73b334: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x73b334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_73b338:
    // 0x73b338: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x73b338u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_73b33c:
    // 0x73b33c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x73b33cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_73b340:
    // 0x73b340: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x73b340u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_73b344:
    // 0x73b344: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x73b344u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_73b348:
    // 0x73b348: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x73b348u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_73b34c:
    // 0x73b34c: 0x2a100019  slti        $s0, $s0, 0x19
    ctx->pc = 0x73b34cu;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)25) ? 1 : 0);
label_73b350:
    // 0x73b350: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_73b354:
    if (ctx->pc == 0x73B354u) {
        ctx->pc = 0x73B358u;
        goto label_73b358;
    }
    ctx->pc = 0x73B350u;
    {
        const bool branch_taken_0x73b350 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x73b350) {
            ctx->pc = 0x73B368u;
            goto label_73b368;
        }
    }
    ctx->pc = 0x73B358u;
label_73b358:
    // 0x73b358: 0xc1c7878  jal         func_71E1E0
label_73b35c:
    if (ctx->pc == 0x73B35Cu) {
        ctx->pc = 0x73B360u;
        goto label_73b360;
    }
    ctx->pc = 0x73B358u;
    SET_GPR_U32(ctx, 31, 0x73B360u);
    ctx->pc = 0x71E1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71E1E0u, 0x73B358u, 0x73B360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B360u;
label_73b360:
    // 0x73b360: 0x1000012e  b           . + 4 + (0x12E << 2)
label_73b364:
    if (ctx->pc == 0x73B364u) {
        ctx->pc = 0x73B364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B360u;
        // 0x73b364: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B368u;
        goto label_73b368;
    }
    ctx->pc = 0x73B360u;
    {
        const bool branch_taken_0x73b360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73B364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B360u;
        // 0x73b364: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b360) {
            ctx->pc = 0x73B81Cu;
            goto label_73b81c;
        }
    }
    ctx->pc = 0x73B368u;
label_73b368:
    // 0x73b368: 0xc1c597e  jal         func_7165F8
label_73b36c:
    if (ctx->pc == 0x73B36Cu) {
        ctx->pc = 0x73B370u;
        goto label_73b370;
    }
    ctx->pc = 0x73B368u;
    SET_GPR_U32(ctx, 31, 0x73B370u);
    ctx->pc = 0x7165F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F8u, 0x73B368u, 0x73B370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B370u;
label_73b370:
    // 0x73b370: 0x3c032000  lui         $v1, 0x2000
    ctx->pc = 0x73b370u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
label_73b374:
    // 0x73b374: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x73b374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_73b378:
    // 0x73b378: 0x14400128  bnez        $v0, . + 4 + (0x128 << 2)
label_73b37c:
    if (ctx->pc == 0x73B37Cu) {
        ctx->pc = 0x73B37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B378u;
        // 0x73b37c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B380u;
        goto label_73b380;
    }
    ctx->pc = 0x73B378u;
    {
        const bool branch_taken_0x73b378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73B37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B378u;
        // 0x73b37c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b378) {
            ctx->pc = 0x73B81Cu;
            goto label_73b81c;
        }
    }
    ctx->pc = 0x73B380u;
label_73b380:
    // 0x73b380: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x73b380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_73b384:
    // 0x73b384: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x73b384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_73b388:
    // 0x73b388: 0x30420012  andi        $v0, $v0, 0x12
    ctx->pc = 0x73b388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)18);
label_73b38c:
    // 0x73b38c: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
label_73b390:
    if (ctx->pc == 0x73B390u) {
        ctx->pc = 0x73B390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B38Cu;
        // 0x73b390: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B394u;
        goto label_73b394;
    }
    ctx->pc = 0x73B38Cu;
    {
        const bool branch_taken_0x73b38c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x73B390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B38Cu;
        // 0x73b390: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b38c) {
            ctx->pc = 0x73B3BCu;
            goto label_73b3bc;
        }
    }
    ctx->pc = 0x73B394u;
label_73b394:
    // 0x73b394: 0x922300bd  lbu         $v1, 0xBD($s1)
    ctx->pc = 0x73b394u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 189)));
label_73b398:
    // 0x73b398: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
label_73b39c:
    if (ctx->pc == 0x73B39Cu) {
        ctx->pc = 0x73B39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B398u;
        // 0x73b39c: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B3A0u;
        goto label_73b3a0;
    }
    ctx->pc = 0x73B398u;
    {
        const bool branch_taken_0x73b398 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x73B39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B398u;
        // 0x73b39c: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b398) {
            ctx->pc = 0x73B3BCu;
            goto label_73b3bc;
        }
    }
    ctx->pc = 0x73B3A0u;
label_73b3a0:
    // 0x73b3a0: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x73b3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_73b3a4:
    // 0x73b3a4: 0x10620109  beq         $v1, $v0, . + 4 + (0x109 << 2)
label_73b3a8:
    if (ctx->pc == 0x73B3A8u) {
        ctx->pc = 0x73B3ACu;
        goto label_73b3ac;
    }
    ctx->pc = 0x73B3A4u;
    {
        const bool branch_taken_0x73b3a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x73b3a4) {
            ctx->pc = 0x73B7CCu;
            goto label_73b7cc;
        }
    }
    ctx->pc = 0x73B3ACu;
label_73b3ac:
    // 0x73b3ac: 0xc1cdce4  jal         func_737390
label_73b3b0:
    if (ctx->pc == 0x73B3B0u) {
        ctx->pc = 0x73B3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B3ACu;
        // 0x73b3b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B3B4u;
        goto label_73b3b4;
    }
    ctx->pc = 0x73B3ACu;
    SET_GPR_U32(ctx, 31, 0x73B3B4u);
    ctx->pc = 0x73B3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B3ACu;
    // 0x73b3b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x737390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x737390u, 0x73B3ACu, 0x73B3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B3B4u;
label_73b3b4:
    // 0x73b3b4: 0x10000119  b           . + 4 + (0x119 << 2)
label_73b3b8:
    if (ctx->pc == 0x73B3B8u) {
        ctx->pc = 0x73B3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B3B4u;
        // 0x73b3b8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B3BCu;
        goto label_73b3bc;
    }
    ctx->pc = 0x73B3B4u;
    {
        const bool branch_taken_0x73b3b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73B3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B3B4u;
        // 0x73b3b8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b3b4) {
            ctx->pc = 0x73B81Cu;
            goto label_73b81c;
        }
    }
    ctx->pc = 0x73B3BCu;
label_73b3bc:
    // 0x73b3bc: 0xc1c597e  jal         func_7165F8
label_73b3c0:
    if (ctx->pc == 0x73B3C0u) {
        ctx->pc = 0x73B3C4u;
        goto label_73b3c4;
    }
    ctx->pc = 0x73B3BCu;
    SET_GPR_U32(ctx, 31, 0x73B3C4u);
    ctx->pc = 0x7165F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F8u, 0x73B3BCu, 0x73B3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B3C4u;
label_73b3c4:
    // 0x73b3c4: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x73b3c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
label_73b3c8:
    // 0x73b3c8: 0x14400114  bnez        $v0, . + 4 + (0x114 << 2)
label_73b3cc:
    if (ctx->pc == 0x73B3CCu) {
        ctx->pc = 0x73B3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B3C8u;
        // 0x73b3cc: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B3D0u;
        goto label_73b3d0;
    }
    ctx->pc = 0x73B3C8u;
    {
        const bool branch_taken_0x73b3c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73B3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B3C8u;
        // 0x73b3cc: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b3c8) {
            ctx->pc = 0x73B81Cu;
            goto label_73b81c;
        }
    }
    ctx->pc = 0x73B3D0u;
label_73b3d0:
    // 0x73b3d0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x73b3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_73b3d4:
    // 0x73b3d4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x73b3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_73b3d8:
    // 0x73b3d8: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
label_73b3dc:
    if (ctx->pc == 0x73B3DCu) {
        ctx->pc = 0x73B3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B3D8u;
        // 0x73b3dc: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B3E0u;
        goto label_73b3e0;
    }
    ctx->pc = 0x73B3D8u;
    {
        const bool branch_taken_0x73b3d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x73B3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B3D8u;
        // 0x73b3dc: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b3d8) {
            ctx->pc = 0x73B404u;
            goto label_73b404;
        }
    }
    ctx->pc = 0x73B3E0u;
label_73b3e0:
    // 0x73b3e0: 0x922300bd  lbu         $v1, 0xBD($s1)
    ctx->pc = 0x73b3e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 189)));
label_73b3e4:
    // 0x73b3e4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_73b3e8:
    if (ctx->pc == 0x73B3E8u) {
        ctx->pc = 0x73B3ECu;
        goto label_73b3ec;
    }
    ctx->pc = 0x73B3E4u;
    {
        const bool branch_taken_0x73b3e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x73b3e4) {
            ctx->pc = 0x73B404u;
            goto label_73b404;
        }
    }
    ctx->pc = 0x73B3ECu;
label_73b3ec:
    // 0x73b3ec: 0xc1ceac4  jal         func_73AB10
label_73b3f0:
    if (ctx->pc == 0x73B3F0u) {
        ctx->pc = 0x73B3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B3ECu;
        // 0x73b3f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B3F4u;
        goto label_73b3f4;
    }
    ctx->pc = 0x73B3ECu;
    SET_GPR_U32(ctx, 31, 0x73B3F4u);
    ctx->pc = 0x73B3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B3ECu;
    // 0x73b3f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73AB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73AB10u, 0x73B3ECu, 0x73B3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B3F4u;
label_73b3f4:
    // 0x73b3f4: 0xc1ce67c  jal         func_7399F0
label_73b3f8:
    if (ctx->pc == 0x73B3F8u) {
        ctx->pc = 0x73B3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B3F4u;
        // 0x73b3f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B3FCu;
        goto label_73b3fc;
    }
    ctx->pc = 0x73B3F4u;
    SET_GPR_U32(ctx, 31, 0x73B3FCu);
    ctx->pc = 0x73B3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B3F4u;
    // 0x73b3f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7399F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7399F0u, 0x73B3F4u, 0x73B3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B3FCu;
label_73b3fc:
    // 0x73b3fc: 0x10000107  b           . + 4 + (0x107 << 2)
label_73b400:
    if (ctx->pc == 0x73B400u) {
        ctx->pc = 0x73B400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B3FCu;
        // 0x73b400: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B404u;
        goto label_73b404;
    }
    ctx->pc = 0x73B3FCu;
    {
        const bool branch_taken_0x73b3fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73B400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B3FCu;
        // 0x73b400: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b3fc) {
            ctx->pc = 0x73B81Cu;
            goto label_73b81c;
        }
    }
    ctx->pc = 0x73B404u;
label_73b404:
    // 0x73b404: 0xc1ceb5c  jal         func_73AD70
label_73b408:
    if (ctx->pc == 0x73B408u) {
        ctx->pc = 0x73B408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B404u;
        // 0x73b408: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B40Cu;
        goto label_73b40c;
    }
    ctx->pc = 0x73B404u;
    SET_GPR_U32(ctx, 31, 0x73B40Cu);
    ctx->pc = 0x73B408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B404u;
    // 0x73b408: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73AD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73AD70u, 0x73B404u, 0x73B40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B40Cu;
label_73b40c:
    // 0x73b40c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x73b40cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_73b410:
    // 0x73b410: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x73b410u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_73b414:
    // 0x73b414: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_73b418:
    if (ctx->pc == 0x73B418u) {
        ctx->pc = 0x73B41Cu;
        goto label_73b41c;
    }
    ctx->pc = 0x73B414u;
    {
        const bool branch_taken_0x73b414 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x73b414) {
            ctx->pc = 0x73B45Cu;
            goto label_73b45c;
        }
    }
    ctx->pc = 0x73B41Cu;
label_73b41c:
    // 0x73b41c: 0xc178176  jal         func_5E05D8
label_73b420:
    if (ctx->pc == 0x73B420u) {
        ctx->pc = 0x73B424u;
        goto label_73b424;
    }
    ctx->pc = 0x73B41Cu;
    SET_GPR_U32(ctx, 31, 0x73B424u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x73B41Cu, 0x73B424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B424u;
label_73b424:
    // 0x73b424: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x73b424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_73b428:
    // 0x73b428: 0x1443001c  bne         $v0, $v1, . + 4 + (0x1C << 2)
label_73b42c:
    if (ctx->pc == 0x73B42Cu) {
        ctx->pc = 0x73B430u;
        goto label_73b430;
    }
    ctx->pc = 0x73B428u;
    {
        const bool branch_taken_0x73b428 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x73b428) {
            ctx->pc = 0x73B49Cu;
            goto label_73b49c;
        }
    }
    ctx->pc = 0x73B430u;
label_73b430:
    // 0x73b430: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x73b430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_73b434:
    // 0x73b434: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x73b434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
label_73b438:
    // 0x73b438: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
label_73b43c:
    if (ctx->pc == 0x73B43Cu) {
        ctx->pc = 0x73B440u;
        goto label_73b440;
    }
    ctx->pc = 0x73B438u;
    {
        const bool branch_taken_0x73b438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x73b438) {
            ctx->pc = 0x73B49Cu;
            goto label_73b49c;
        }
    }
    ctx->pc = 0x73B440u;
label_73b440:
    // 0x73b440: 0xc1782b0  jal         func_5E0AC0
label_73b444:
    if (ctx->pc == 0x73B444u) {
        ctx->pc = 0x73B448u;
        goto label_73b448;
    }
    ctx->pc = 0x73B440u;
    SET_GPR_U32(ctx, 31, 0x73B448u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x73B440u, 0x73B448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B448u;
label_73b448:
    // 0x73b448: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x73b448u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73b44c:
    // 0x73b44c: 0xc1c64ee  jal         func_7193B8
label_73b450:
    if (ctx->pc == 0x73B450u) {
        ctx->pc = 0x73B450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B44Cu;
        // 0x73b450: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B454u;
        goto label_73b454;
    }
    ctx->pc = 0x73B44Cu;
    SET_GPR_U32(ctx, 31, 0x73B454u);
    ctx->pc = 0x73B450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B44Cu;
    // 0x73b450: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7193B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7193B8u, 0x73B44Cu, 0x73B454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B454u;
label_73b454:
    // 0x73b454: 0x10000011  b           . + 4 + (0x11 << 2)
label_73b458:
    if (ctx->pc == 0x73B458u) {
        ctx->pc = 0x73B45Cu;
        goto label_73b45c;
    }
    ctx->pc = 0x73B454u;
    {
        const bool branch_taken_0x73b454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x73b454) {
            ctx->pc = 0x73B49Cu;
            goto label_73b49c;
        }
    }
    ctx->pc = 0x73B45Cu;
label_73b45c:
    // 0x73b45c: 0xc178176  jal         func_5E05D8
label_73b460:
    if (ctx->pc == 0x73B460u) {
        ctx->pc = 0x73B464u;
        goto label_73b464;
    }
    ctx->pc = 0x73B45Cu;
    SET_GPR_U32(ctx, 31, 0x73B464u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x73B45Cu, 0x73B464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B464u;
label_73b464:
    // 0x73b464: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x73b464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_73b468:
    // 0x73b468: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
label_73b46c:
    if (ctx->pc == 0x73B46Cu) {
        ctx->pc = 0x73B470u;
        goto label_73b470;
    }
    ctx->pc = 0x73B468u;
    {
        const bool branch_taken_0x73b468 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x73b468) {
            ctx->pc = 0x73B49Cu;
            goto label_73b49c;
        }
    }
    ctx->pc = 0x73B470u;
label_73b470:
    // 0x73b470: 0xc1782b0  jal         func_5E0AC0
label_73b474:
    if (ctx->pc == 0x73B474u) {
        ctx->pc = 0x73B478u;
        goto label_73b478;
    }
    ctx->pc = 0x73B470u;
    SET_GPR_U32(ctx, 31, 0x73B478u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x73B470u, 0x73B478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B478u;
label_73b478:
    // 0x73b478: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_73b47c:
    if (ctx->pc == 0x73B47Cu) {
        ctx->pc = 0x73B47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B478u;
        // 0x73b47c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B480u;
        goto label_73b480;
    }
    ctx->pc = 0x73B478u;
    {
        const bool branch_taken_0x73b478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73B47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B478u;
        // 0x73b47c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b478) {
            ctx->pc = 0x73B49Cu;
            goto label_73b49c;
        }
    }
    ctx->pc = 0x73B480u;
label_73b480:
    // 0x73b480: 0xc1d07e8  jal         func_741FA0
label_73b484:
    if (ctx->pc == 0x73B484u) {
        ctx->pc = 0x73B484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B480u;
        // 0x73b484: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B488u;
        goto label_73b488;
    }
    ctx->pc = 0x73B480u;
    SET_GPR_U32(ctx, 31, 0x73B488u);
    ctx->pc = 0x73B484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B480u;
    // 0x73b484: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x73B480u, 0x73B488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B488u;
label_73b488:
    // 0x73b488: 0x2c420014  sltiu       $v0, $v0, 0x14
    ctx->pc = 0x73b488u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
label_73b48c:
    // 0x73b48c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_73b490:
    if (ctx->pc == 0x73B490u) {
        ctx->pc = 0x73B494u;
        goto label_73b494;
    }
    ctx->pc = 0x73B48Cu;
    {
        const bool branch_taken_0x73b48c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x73b48c) {
            ctx->pc = 0x73B49Cu;
            goto label_73b49c;
        }
    }
    ctx->pc = 0x73B494u;
label_73b494:
    // 0x73b494: 0xc1c6196  jal         func_718658
label_73b498:
    if (ctx->pc == 0x73B498u) {
        ctx->pc = 0x73B498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B494u;
        // 0x73b498: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B49Cu;
        goto label_73b49c;
    }
    ctx->pc = 0x73B494u;
    SET_GPR_U32(ctx, 31, 0x73B49Cu);
    ctx->pc = 0x73B498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B494u;
    // 0x73b498: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x718658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x718658u, 0x73B494u, 0x73B49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B49Cu;
label_73b49c:
    // 0x73b49c: 0xc17819c  jal         func_5E0670
label_73b4a0:
    if (ctx->pc == 0x73B4A0u) {
        ctx->pc = 0x73B4A4u;
        goto label_73b4a4;
    }
    ctx->pc = 0x73B49Cu;
    SET_GPR_U32(ctx, 31, 0x73B4A4u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x73B49Cu, 0x73B4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B4A4u;
label_73b4a4:
    // 0x73b4a4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x73b4a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_73b4a8:
    // 0x73b4a8: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x73b4a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
label_73b4ac:
    // 0x73b4ac: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x73b4acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_73b4b0:
    // 0x73b4b0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x73b4b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_73b4b4:
    // 0x73b4b4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x73b4b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_73b4b8:
    // 0x73b4b8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x73b4b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_73b4bc:
    // 0x73b4bc: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x73b4bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_73b4c0:
    // 0x73b4c0: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x73b4c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_73b4c4:
    // 0x73b4c4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x73b4c4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_73b4c8:
    // 0x73b4c8: 0x0  nop
    ctx->pc = 0x73b4c8u;
    // NOP
label_73b4cc:
    // 0x73b4cc: 0x45000006  bc1f        . + 4 + (0x6 << 2)
label_73b4d0:
    if (ctx->pc == 0x73B4D0u) {
        ctx->pc = 0x73B4D4u;
        goto label_73b4d4;
    }
    ctx->pc = 0x73B4CCu;
    {
        const bool branch_taken_0x73b4cc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x73b4cc) {
            ctx->pc = 0x73B4E8u;
            goto label_73b4e8;
        }
    }
    ctx->pc = 0x73B4D4u;
label_73b4d4:
    // 0x73b4d4: 0xc1782b0  jal         func_5E0AC0
label_73b4d8:
    if (ctx->pc == 0x73B4D8u) {
        ctx->pc = 0x73B4DCu;
        goto label_73b4dc;
    }
    ctx->pc = 0x73B4D4u;
    SET_GPR_U32(ctx, 31, 0x73B4DCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x73B4D4u, 0x73B4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B4DCu;
label_73b4dc:
    // 0x73b4dc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x73b4dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73b4e0:
    // 0x73b4e0: 0xc1c64ee  jal         func_7193B8
label_73b4e4:
    if (ctx->pc == 0x73B4E4u) {
        ctx->pc = 0x73B4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B4E0u;
        // 0x73b4e4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B4E8u;
        goto label_73b4e8;
    }
    ctx->pc = 0x73B4E0u;
    SET_GPR_U32(ctx, 31, 0x73B4E8u);
    ctx->pc = 0x73B4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B4E0u;
    // 0x73b4e4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7193B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7193B8u, 0x73B4E0u, 0x73B4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B4E8u;
label_73b4e8:
    // 0x73b4e8: 0xc175730  jal         func_5D5CC0
label_73b4ec:
    if (ctx->pc == 0x73B4ECu) {
        ctx->pc = 0x73B4F0u;
        goto label_73b4f0;
    }
    ctx->pc = 0x73B4E8u;
    SET_GPR_U32(ctx, 31, 0x73B4F0u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x73B4E8u, 0x73B4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B4F0u;
label_73b4f0:
    // 0x73b4f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x73b4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_73b4f4:
    // 0x73b4f4: 0x5043000c  beql        $v0, $v1, . + 4 + (0xC << 2)
label_73b4f8:
    if (ctx->pc == 0x73B4F8u) {
        ctx->pc = 0x73B4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B4F4u;
        // 0x73b4f8: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B4FCu;
        goto label_73b4fc;
    }
    ctx->pc = 0x73B4F4u;
    {
        const bool branch_taken_0x73b4f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x73b4f4) {
            ctx->pc = 0x73B4F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73B4F4u;
            // 0x73b4f8: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73B528u;
            goto label_73b528;
        }
    }
    ctx->pc = 0x73B4FCu;
label_73b4fc:
    // 0x73b4fc: 0xc175730  jal         func_5D5CC0
label_73b500:
    if (ctx->pc == 0x73B500u) {
        ctx->pc = 0x73B504u;
        goto label_73b504;
    }
    ctx->pc = 0x73B4FCu;
    SET_GPR_U32(ctx, 31, 0x73B504u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x73B4FCu, 0x73B504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B504u;
label_73b504:
    // 0x73b504: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x73b504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_73b508:
    // 0x73b508: 0x50430007  beql        $v0, $v1, . + 4 + (0x7 << 2)
label_73b50c:
    if (ctx->pc == 0x73B50Cu) {
        ctx->pc = 0x73B50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B508u;
        // 0x73b50c: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B510u;
        goto label_73b510;
    }
    ctx->pc = 0x73B508u;
    {
        const bool branch_taken_0x73b508 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x73b508) {
            ctx->pc = 0x73B50Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73B508u;
            // 0x73b50c: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73B528u;
            goto label_73b528;
        }
    }
    ctx->pc = 0x73B510u;
label_73b510:
    // 0x73b510: 0xc17577a  jal         func_5D5DE8
label_73b514:
    if (ctx->pc == 0x73B514u) {
        ctx->pc = 0x73B514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B510u;
        // 0x73b514: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B518u;
        goto label_73b518;
    }
    ctx->pc = 0x73B510u;
    SET_GPR_U32(ctx, 31, 0x73B518u);
    ctx->pc = 0x73B514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B510u;
    // 0x73b514: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x73B510u, 0x73B518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B518u;
label_73b518:
    // 0x73b518: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x73b518u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_73b51c:
    // 0x73b51c: 0x144000bf  bnez        $v0, . + 4 + (0xBF << 2)
label_73b520:
    if (ctx->pc == 0x73B520u) {
        ctx->pc = 0x73B520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B51Cu;
        // 0x73b520: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B524u;
        goto label_73b524;
    }
    ctx->pc = 0x73B51Cu;
    {
        const bool branch_taken_0x73b51c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73B520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B51Cu;
        // 0x73b520: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b51c) {
            ctx->pc = 0x73B81Cu;
            goto label_73b81c;
        }
    }
    ctx->pc = 0x73B524u;
label_73b524:
    // 0x73b524: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x73b524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_73b528:
    // 0x73b528: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
label_73b52c:
    if (ctx->pc == 0x73B52Cu) {
        ctx->pc = 0x73B52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B528u;
        // 0x73b52c: 0x8e220044  lw          $v0, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B530u;
        goto label_73b530;
    }
    ctx->pc = 0x73B528u;
    {
        const bool branch_taken_0x73b528 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x73B52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B528u;
        // 0x73b52c: 0x8e220044  lw          $v0, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b528) {
            ctx->pc = 0x73B570u;
            goto label_73b570;
        }
    }
    ctx->pc = 0x73B530u;
label_73b530:
    // 0x73b530: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x73b530u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
label_73b534:
    // 0x73b534: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_73b538:
    if (ctx->pc == 0x73B538u) {
        ctx->pc = 0x73B538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B534u;
        // 0x73b538: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B53Cu;
        goto label_73b53c;
    }
    ctx->pc = 0x73B534u;
    {
        const bool branch_taken_0x73b534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73B538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B534u;
        // 0x73b538: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b534) {
            ctx->pc = 0x73B564u;
            goto label_73b564;
        }
    }
    ctx->pc = 0x73B53Cu;
label_73b53c:
    // 0x73b53c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_73b540:
    if (ctx->pc == 0x73B540u) {
        ctx->pc = 0x73B540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B53Cu;
        // 0x73b540: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B544u;
        goto label_73b544;
    }
    ctx->pc = 0x73B53Cu;
    {
        const bool branch_taken_0x73b53c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x73B540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B53Cu;
        // 0x73b540: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b53c) {
            ctx->pc = 0x73B554u;
            goto label_73b554;
        }
    }
    ctx->pc = 0x73B544u;
label_73b544:
    // 0x73b544: 0xc1ce47e  jal         func_7391F8
label_73b548:
    if (ctx->pc == 0x73B548u) {
        ctx->pc = 0x73B548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B544u;
        // 0x73b548: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B54Cu;
        goto label_73b54c;
    }
    ctx->pc = 0x73B544u;
    SET_GPR_U32(ctx, 31, 0x73B54Cu);
    ctx->pc = 0x73B548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B544u;
    // 0x73b548: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7391F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7391F8u, 0x73B544u, 0x73B54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B54Cu;
label_73b54c:
    // 0x73b54c: 0x10000008  b           . + 4 + (0x8 << 2)
label_73b550:
    if (ctx->pc == 0x73B550u) {
        ctx->pc = 0x73B550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B54Cu;
        // 0x73b550: 0x8e220044  lw          $v0, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B554u;
        goto label_73b554;
    }
    ctx->pc = 0x73B54Cu;
    {
        const bool branch_taken_0x73b54c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73B550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B54Cu;
        // 0x73b550: 0x8e220044  lw          $v0, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b54c) {
            ctx->pc = 0x73B570u;
            goto label_73b570;
        }
    }
    ctx->pc = 0x73B554u;
label_73b554:
    // 0x73b554: 0xc1cd6b0  jal         func_735AC0
label_73b558:
    if (ctx->pc == 0x73B558u) {
        ctx->pc = 0x73B558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B554u;
        // 0x73b558: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B55Cu;
        goto label_73b55c;
    }
    ctx->pc = 0x73B554u;
    SET_GPR_U32(ctx, 31, 0x73B55Cu);
    ctx->pc = 0x73B558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B554u;
    // 0x73b558: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x735AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x735AC0u, 0x73B554u, 0x73B55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B55Cu;
label_73b55c:
    // 0x73b55c: 0x10000004  b           . + 4 + (0x4 << 2)
label_73b560:
    if (ctx->pc == 0x73B560u) {
        ctx->pc = 0x73B560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B55Cu;
        // 0x73b560: 0x8e220044  lw          $v0, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B564u;
        goto label_73b564;
    }
    ctx->pc = 0x73B55Cu;
    {
        const bool branch_taken_0x73b55c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73B560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B55Cu;
        // 0x73b560: 0x8e220044  lw          $v0, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b55c) {
            ctx->pc = 0x73B570u;
            goto label_73b570;
        }
    }
    ctx->pc = 0x73B564u;
label_73b564:
    // 0x73b564: 0xc1ce67c  jal         func_7399F0
label_73b568:
    if (ctx->pc == 0x73B568u) {
        ctx->pc = 0x73B568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B564u;
        // 0x73b568: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B56Cu;
        goto label_73b56c;
    }
    ctx->pc = 0x73B564u;
    SET_GPR_U32(ctx, 31, 0x73B56Cu);
    ctx->pc = 0x73B568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B564u;
    // 0x73b568: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7399F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7399F0u, 0x73B564u, 0x73B56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B56Cu;
label_73b56c:
    // 0x73b56c: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x73b56cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_73b570:
    // 0x73b570: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x73b570u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73b574:
    // 0x73b574: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x73b574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_73b578:
    // 0x73b578: 0x144000a8  bnez        $v0, . + 4 + (0xA8 << 2)
label_73b57c:
    if (ctx->pc == 0x73B57Cu) {
        ctx->pc = 0x73B57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B578u;
        // 0x73b57c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B580u;
        goto label_73b580;
    }
    ctx->pc = 0x73B578u;
    {
        const bool branch_taken_0x73b578 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73B57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B578u;
        // 0x73b57c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b578) {
            ctx->pc = 0x73B81Cu;
            goto label_73b81c;
        }
    }
    ctx->pc = 0x73B580u;
label_73b580:
    // 0x73b580: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x73b580u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_73b584:
    // 0x73b584: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x73b584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_73b588:
    // 0x73b588: 0x10a400a4  beq         $a1, $a0, . + 4 + (0xA4 << 2)
label_73b58c:
    if (ctx->pc == 0x73B58Cu) {
        ctx->pc = 0x73B58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B588u;
        // 0x73b58c: 0x30c20003  andi        $v0, $a2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B590u;
        goto label_73b590;
    }
    ctx->pc = 0x73B588u;
    {
        const bool branch_taken_0x73b588 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x73B58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B588u;
        // 0x73b58c: 0x30c20003  andi        $v0, $a2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b588) {
            ctx->pc = 0x73B81Cu;
            goto label_73b81c;
        }
    }
    ctx->pc = 0x73B590u;
label_73b590:
    // 0x73b590: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_73b594:
    if (ctx->pc == 0x73B594u) {
        ctx->pc = 0x73B594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B590u;
        // 0x73b594: 0x30c20080  andi        $v0, $a2, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B598u;
        goto label_73b598;
    }
    ctx->pc = 0x73B590u;
    {
        const bool branch_taken_0x73b590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73B594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B590u;
        // 0x73b594: 0x30c20080  andi        $v0, $a2, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b590) {
            ctx->pc = 0x73B5CCu;
            goto label_73b5cc;
        }
    }
    ctx->pc = 0x73B598u;
label_73b598:
    // 0x73b598: 0x922200bd  lbu         $v0, 0xBD($s1)
    ctx->pc = 0x73b598u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 189)));
label_73b59c:
    // 0x73b59c: 0x504400a0  beql        $v0, $a0, . + 4 + (0xA0 << 2)
label_73b5a0:
    if (ctx->pc == 0x73B5A0u) {
        ctx->pc = 0x73B5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B59Cu;
        // 0x73b5a0: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B5A4u;
        goto label_73b5a4;
    }
    ctx->pc = 0x73B59Cu;
    {
        const bool branch_taken_0x73b59c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x73b59c) {
            ctx->pc = 0x73B5A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73B59Cu;
            // 0x73b5a0: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73B820u;
            goto label_73b820;
        }
    }
    ctx->pc = 0x73B5A4u;
label_73b5a4:
    // 0x73b5a4: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x73b5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_73b5a8:
    // 0x73b5a8: 0x1064008e  beq         $v1, $a0, . + 4 + (0x8E << 2)
label_73b5ac:
    if (ctx->pc == 0x73B5ACu) {
        ctx->pc = 0x73B5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B5A8u;
        // 0x73b5ac: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B5B0u;
        goto label_73b5b0;
    }
    ctx->pc = 0x73B5A8u;
    {
        const bool branch_taken_0x73b5a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x73B5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B5A8u;
        // 0x73b5ac: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b5a8) {
            ctx->pc = 0x73B7E4u;
            goto label_73b7e4;
        }
    }
    ctx->pc = 0x73B5B0u;
label_73b5b0:
    // 0x73b5b0: 0x5062009b  beql        $v1, $v0, . + 4 + (0x9B << 2)
label_73b5b4:
    if (ctx->pc == 0x73B5B4u) {
        ctx->pc = 0x73B5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B5B0u;
        // 0x73b5b4: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B5B8u;
        goto label_73b5b8;
    }
    ctx->pc = 0x73B5B0u;
    {
        const bool branch_taken_0x73b5b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x73b5b0) {
            ctx->pc = 0x73B5B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73B5B0u;
            // 0x73b5b4: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73B820u;
            goto label_73b820;
        }
    }
    ctx->pc = 0x73B5B8u;
label_73b5b8:
    // 0x73b5b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x73b5b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_73b5bc:
    // 0x73b5bc: 0xc1cd6b0  jal         func_735AC0
label_73b5c0:
    if (ctx->pc == 0x73B5C0u) {
        ctx->pc = 0x73B5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B5BCu;
        // 0x73b5c0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B5C4u;
        goto label_73b5c4;
    }
    ctx->pc = 0x73B5BCu;
    SET_GPR_U32(ctx, 31, 0x73B5C4u);
    ctx->pc = 0x73B5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B5BCu;
    // 0x73b5c0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x735AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x735AC0u, 0x73B5BCu, 0x73B5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B5C4u;
label_73b5c4:
    // 0x73b5c4: 0x10000095  b           . + 4 + (0x95 << 2)
label_73b5c8:
    if (ctx->pc == 0x73B5C8u) {
        ctx->pc = 0x73B5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B5C4u;
        // 0x73b5c8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B5CCu;
        goto label_73b5cc;
    }
    ctx->pc = 0x73B5C4u;
    {
        const bool branch_taken_0x73b5c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73B5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B5C4u;
        // 0x73b5c8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b5c4) {
            ctx->pc = 0x73B81Cu;
            goto label_73b81c;
        }
    }
    ctx->pc = 0x73B5CCu;
label_73b5cc:
    // 0x73b5cc: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
label_73b5d0:
    if (ctx->pc == 0x73B5D0u) {
        ctx->pc = 0x73B5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B5CCu;
        // 0x73b5d0: 0x2ca20006  sltiu       $v0, $a1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B5D4u;
        goto label_73b5d4;
    }
    ctx->pc = 0x73B5CCu;
    {
        const bool branch_taken_0x73b5cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73B5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B5CCu;
        // 0x73b5d0: 0x2ca20006  sltiu       $v0, $a1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b5cc) {
            ctx->pc = 0x73B698u;
            goto label_73b698;
        }
    }
    ctx->pc = 0x73B5D4u;
label_73b5d4:
    // 0x73b5d4: 0xc1472da  jal         func_51CB68
label_73b5d8:
    if (ctx->pc == 0x73B5D8u) {
        ctx->pc = 0x73B5DCu;
        goto label_73b5dc;
    }
    ctx->pc = 0x73B5D4u;
    SET_GPR_U32(ctx, 31, 0x73B5DCu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x73B5D4u, 0x73B5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B5DCu;
label_73b5dc:
    // 0x73b5dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73b5dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73b5e0:
    // 0x73b5e0: 0xc14750a  jal         func_51D428
label_73b5e4:
    if (ctx->pc == 0x73B5E4u) {
        ctx->pc = 0x73B5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B5E0u;
        // 0x73b5e4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B5E8u;
        goto label_73b5e8;
    }
    ctx->pc = 0x73B5E0u;
    SET_GPR_U32(ctx, 31, 0x73B5E8u);
    ctx->pc = 0x73B5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B5E0u;
    // 0x73b5e4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x73B5E0u, 0x73B5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B5E8u;
label_73b5e8:
    // 0x73b5e8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x73b5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_73b5ec:
    // 0x73b5ec: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x73b5ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_73b5f0:
    // 0x73b5f0: 0x10400089  beqz        $v0, . + 4 + (0x89 << 2)
label_73b5f4:
    if (ctx->pc == 0x73B5F4u) {
        ctx->pc = 0x73B5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B5F0u;
        // 0x73b5f4: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B5F8u;
        goto label_73b5f8;
    }
    ctx->pc = 0x73B5F0u;
    {
        const bool branch_taken_0x73b5f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73B5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B5F0u;
        // 0x73b5f4: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b5f0) {
            ctx->pc = 0x73B818u;
            goto label_73b818;
        }
    }
    ctx->pc = 0x73B5F8u;
label_73b5f8:
    // 0x73b5f8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x73b5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_73b5fc:
    // 0x73b5fc: 0x2442a080  addiu       $v0, $v0, -0x5F80
    ctx->pc = 0x73b5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942848));
label_73b600:
    // 0x73b600: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x73b600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_73b604:
    // 0x73b604: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x73b604u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_73b608:
    // 0x73b608: 0x800008  jr          $a0
label_73b60c:
    if (ctx->pc == 0x73B60Cu) {
        ctx->pc = 0x73B610u;
        goto label_73b610;
    }
    ctx->pc = 0x73B608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x73B610u: goto label_73b610;
            case 0x73B668u: goto label_73b668;
            case 0x73B818u: goto label_73b818;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73B608u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x73B610u;
label_73b610:
    // 0x73b610: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x73b610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_73b614:
    // 0x73b614: 0x24020026  addiu       $v0, $zero, 0x26
    ctx->pc = 0x73b614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
label_73b618:
    // 0x73b618: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
label_73b61c:
    if (ctx->pc == 0x73B61Cu) {
        ctx->pc = 0x73B61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B618u;
        // 0x73b61c: 0x2c620027  sltiu       $v0, $v1, 0x27 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)39) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B620u;
        goto label_73b620;
    }
    ctx->pc = 0x73B618u;
    {
        const bool branch_taken_0x73b618 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x73B61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B618u;
        // 0x73b61c: 0x2c620027  sltiu       $v0, $v1, 0x27 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)39) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b618) {
            ctx->pc = 0x73B64Cu;
            goto label_73b64c;
        }
    }
    ctx->pc = 0x73B620u;
label_73b620:
    // 0x73b620: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_73b624:
    if (ctx->pc == 0x73B624u) {
        ctx->pc = 0x73B624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B620u;
        // 0x73b624: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B628u;
        goto label_73b628;
    }
    ctx->pc = 0x73B620u;
    {
        const bool branch_taken_0x73b620 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73B624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B620u;
        // 0x73b624: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b620) {
            ctx->pc = 0x73B638u;
            goto label_73b638;
        }
    }
    ctx->pc = 0x73B628u;
label_73b628:
    // 0x73b628: 0x50620009  beql        $v1, $v0, . + 4 + (0x9 << 2)
label_73b62c:
    if (ctx->pc == 0x73B62Cu) {
        ctx->pc = 0x73B62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B628u;
        // 0x73b62c: 0x8e220044  lw          $v0, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B630u;
        goto label_73b630;
    }
    ctx->pc = 0x73B628u;
    {
        const bool branch_taken_0x73b628 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x73b628) {
            ctx->pc = 0x73B62Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73B628u;
            // 0x73b62c: 0x8e220044  lw          $v0, 0x44($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73B650u;
            goto label_73b650;
        }
    }
    ctx->pc = 0x73B630u;
label_73b630:
    // 0x73b630: 0x10000015  b           . + 4 + (0x15 << 2)
label_73b634:
    if (ctx->pc == 0x73B634u) {
        ctx->pc = 0x73B638u;
        goto label_73b638;
    }
    ctx->pc = 0x73B630u;
    {
        const bool branch_taken_0x73b630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x73b630) {
            ctx->pc = 0x73B688u;
            goto label_73b688;
        }
    }
    ctx->pc = 0x73B638u;
label_73b638:
    // 0x73b638: 0x24020049  addiu       $v0, $zero, 0x49
    ctx->pc = 0x73b638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
label_73b63c:
    // 0x73b63c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_73b640:
    if (ctx->pc == 0x73B640u) {
        ctx->pc = 0x73B640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B63Cu;
        // 0x73b640: 0x24020110  addiu       $v0, $zero, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B644u;
        goto label_73b644;
    }
    ctx->pc = 0x73B63Cu;
    {
        const bool branch_taken_0x73b63c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x73B640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B63Cu;
        // 0x73b640: 0x24020110  addiu       $v0, $zero, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b63c) {
            ctx->pc = 0x73B64Cu;
            goto label_73b64c;
        }
    }
    ctx->pc = 0x73B644u;
label_73b644:
    // 0x73b644: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
label_73b648:
    if (ctx->pc == 0x73B648u) {
        ctx->pc = 0x73B64Cu;
        goto label_73b64c;
    }
    ctx->pc = 0x73B644u;
    {
        const bool branch_taken_0x73b644 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x73b644) {
            ctx->pc = 0x73B688u;
            goto label_73b688;
        }
    }
    ctx->pc = 0x73B64Cu;
label_73b64c:
    // 0x73b64c: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x73b64cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_73b650:
    // 0x73b650: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x73b650u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
label_73b654:
    // 0x73b654: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x73b654u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_73b658:
    // 0x73b658: 0x10400070  beqz        $v0, . + 4 + (0x70 << 2)
label_73b65c:
    if (ctx->pc == 0x73B65Cu) {
        ctx->pc = 0x73B65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B658u;
        // 0x73b65c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B660u;
        goto label_73b660;
    }
    ctx->pc = 0x73B658u;
    {
        const bool branch_taken_0x73b658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73B65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B658u;
        // 0x73b65c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b658) {
            ctx->pc = 0x73B81Cu;
            goto label_73b81c;
        }
    }
    ctx->pc = 0x73B660u;
label_73b660:
    // 0x73b660: 0x10000009  b           . + 4 + (0x9 << 2)
label_73b664:
    if (ctx->pc == 0x73B664u) {
        ctx->pc = 0x73B668u;
        goto label_73b668;
    }
    ctx->pc = 0x73B660u;
    {
        const bool branch_taken_0x73b660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x73b660) {
            ctx->pc = 0x73B688u;
            goto label_73b688;
        }
    }
    ctx->pc = 0x73B668u;
label_73b668:
    // 0x73b668: 0xc6210078  lwc1        $f1, 0x78($s1)
    ctx->pc = 0x73b668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_73b66c:
    // 0x73b66c: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x73b66cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
label_73b670:
    // 0x73b670: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x73b670u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_73b674:
    // 0x73b674: 0x0  nop
    ctx->pc = 0x73b674u;
    // NOP
label_73b678:
    // 0x73b678: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x73b678u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_73b67c:
    // 0x73b67c: 0x0  nop
    ctx->pc = 0x73b67cu;
    // NOP
label_73b680:
    // 0x73b680: 0x45000066  bc1f        . + 4 + (0x66 << 2)
label_73b684:
    if (ctx->pc == 0x73B684u) {
        ctx->pc = 0x73B684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B680u;
        // 0x73b684: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B688u;
        goto label_73b688;
    }
    ctx->pc = 0x73B680u;
    {
        const bool branch_taken_0x73b680 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x73B684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B680u;
        // 0x73b684: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b680) {
            ctx->pc = 0x73B81Cu;
            goto label_73b81c;
        }
    }
    ctx->pc = 0x73B688u;
label_73b688:
    // 0x73b688: 0xc1ce9fa  jal         func_73A7E8
label_73b68c:
    if (ctx->pc == 0x73B68Cu) {
        ctx->pc = 0x73B68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B688u;
        // 0x73b68c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B690u;
        goto label_73b690;
    }
    ctx->pc = 0x73B688u;
    SET_GPR_U32(ctx, 31, 0x73B690u);
    ctx->pc = 0x73B68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B688u;
    // 0x73b68c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73A7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73A7E8u, 0x73B688u, 0x73B690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B690u;
label_73b690:
    // 0x73b690: 0x10000062  b           . + 4 + (0x62 << 2)
label_73b694:
    if (ctx->pc == 0x73B694u) {
        ctx->pc = 0x73B694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B690u;
        // 0x73b694: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B698u;
        goto label_73b698;
    }
    ctx->pc = 0x73B690u;
    {
        const bool branch_taken_0x73b690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73B694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B690u;
        // 0x73b694: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b690) {
            ctx->pc = 0x73B81Cu;
            goto label_73b81c;
        }
    }
    ctx->pc = 0x73B698u;
label_73b698:
    // 0x73b698: 0x1040005f  beqz        $v0, . + 4 + (0x5F << 2)
label_73b69c:
    if (ctx->pc == 0x73B69Cu) {
        ctx->pc = 0x73B69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B698u;
        // 0x73b69c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B6A0u;
        goto label_73b6a0;
    }
    ctx->pc = 0x73B698u;
    {
        const bool branch_taken_0x73b698 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73B69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B698u;
        // 0x73b69c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b698) {
            ctx->pc = 0x73B818u;
            goto label_73b818;
        }
    }
    ctx->pc = 0x73B6A0u;
label_73b6a0:
    // 0x73b6a0: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x73b6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_73b6a4:
    // 0x73b6a4: 0x2442a0a0  addiu       $v0, $v0, -0x5F60
    ctx->pc = 0x73b6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942880));
label_73b6a8:
    // 0x73b6a8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x73b6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_73b6ac:
    // 0x73b6ac: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x73b6acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_73b6b0:
    // 0x73b6b0: 0x800008  jr          $a0
label_73b6b4:
    if (ctx->pc == 0x73B6B4u) {
        ctx->pc = 0x73B6B8u;
        goto label_73b6b8;
    }
    ctx->pc = 0x73B6B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73B6B0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x73B6B8u;
label_73b6b8:
    // 0x73b6b8: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x73b6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_73b6bc:
    // 0x73b6bc: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_73b6c0:
    if (ctx->pc == 0x73B6C0u) {
        ctx->pc = 0x73B6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B6BCu;
        // 0x73b6c0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B6C4u;
        goto label_73b6c4;
    }
    ctx->pc = 0x73B6BCu;
    {
        const bool branch_taken_0x73b6bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x73B6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B6BCu;
        // 0x73b6c0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b6bc) {
            ctx->pc = 0x73B6D4u;
            goto label_73b6d4;
        }
    }
    ctx->pc = 0x73B6C4u;
label_73b6c4:
    // 0x73b6c4: 0x10620047  beq         $v1, $v0, . + 4 + (0x47 << 2)
label_73b6c8:
    if (ctx->pc == 0x73B6C8u) {
        ctx->pc = 0x73B6CCu;
        goto label_73b6cc;
    }
    ctx->pc = 0x73B6C4u;
    {
        const bool branch_taken_0x73b6c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x73b6c4) {
            ctx->pc = 0x73B7E4u;
            goto label_73b7e4;
        }
    }
    ctx->pc = 0x73B6CCu;
label_73b6cc:
    // 0x73b6cc: 0x1000003f  b           . + 4 + (0x3F << 2)
label_73b6d0:
    if (ctx->pc == 0x73B6D0u) {
        ctx->pc = 0x73B6D4u;
        goto label_73b6d4;
    }
    ctx->pc = 0x73B6CCu;
    {
        const bool branch_taken_0x73b6cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x73b6cc) {
            ctx->pc = 0x73B7CCu;
            goto label_73b7cc;
        }
    }
    ctx->pc = 0x73B6D4u;
label_73b6d4:
    // 0x73b6d4: 0x922300bd  lbu         $v1, 0xBD($s1)
    ctx->pc = 0x73b6d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 189)));
label_73b6d8:
    // 0x73b6d8: 0x1062003c  beq         $v1, $v0, . + 4 + (0x3C << 2)
label_73b6dc:
    if (ctx->pc == 0x73B6DCu) {
        ctx->pc = 0x73B6E0u;
        goto label_73b6e0;
    }
    ctx->pc = 0x73B6D8u;
    {
        const bool branch_taken_0x73b6d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x73b6d8) {
            ctx->pc = 0x73B7CCu;
            goto label_73b7cc;
        }
    }
    ctx->pc = 0x73B6E0u;
label_73b6e0:
    // 0x73b6e0: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
label_73b6e4:
    if (ctx->pc == 0x73B6E4u) {
        ctx->pc = 0x73B6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B6E0u;
        // 0x73b6e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B6E8u;
        goto label_73b6e8;
    }
    ctx->pc = 0x73B6E0u;
    {
        const bool branch_taken_0x73b6e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x73B6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B6E0u;
        // 0x73b6e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b6e0) {
            ctx->pc = 0x73B6F8u;
            goto label_73b6f8;
        }
    }
    ctx->pc = 0x73B6E8u;
label_73b6e8:
    // 0x73b6e8: 0x10a2000b  beq         $a1, $v0, . + 4 + (0xB << 2)
label_73b6ec:
    if (ctx->pc == 0x73B6ECu) {
        ctx->pc = 0x73B6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B6E8u;
        // 0x73b6ec: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B6F0u;
        goto label_73b6f0;
    }
    ctx->pc = 0x73B6E8u;
    {
        const bool branch_taken_0x73b6e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x73B6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B6E8u;
        // 0x73b6ec: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b6e8) {
            ctx->pc = 0x73B718u;
            goto label_73b718;
        }
    }
    ctx->pc = 0x73B6F0u;
label_73b6f0:
    // 0x73b6f0: 0x1000004b  b           . + 4 + (0x4B << 2)
label_73b6f4:
    if (ctx->pc == 0x73B6F4u) {
        ctx->pc = 0x73B6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B6F0u;
        // 0x73b6f4: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B6F8u;
        goto label_73b6f8;
    }
    ctx->pc = 0x73B6F0u;
    {
        const bool branch_taken_0x73b6f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73B6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B6F0u;
        // 0x73b6f4: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b6f0) {
            ctx->pc = 0x73B820u;
            goto label_73b820;
        }
    }
    ctx->pc = 0x73B6F8u;
label_73b6f8:
    // 0x73b6f8: 0x30c20080  andi        $v0, $a2, 0x80
    ctx->pc = 0x73b6f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)128);
label_73b6fc:
    // 0x73b6fc: 0x14400047  bnez        $v0, . + 4 + (0x47 << 2)
label_73b700:
    if (ctx->pc == 0x73B700u) {
        ctx->pc = 0x73B700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B6FCu;
        // 0x73b700: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B704u;
        goto label_73b704;
    }
    ctx->pc = 0x73B6FCu;
    {
        const bool branch_taken_0x73b6fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73B700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B6FCu;
        // 0x73b700: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b6fc) {
            ctx->pc = 0x73B81Cu;
            goto label_73b81c;
        }
    }
    ctx->pc = 0x73B704u;
label_73b704:
    // 0x73b704: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x73b704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_73b708:
    // 0x73b708: 0xc1cdf6a  jal         func_737DA8
label_73b70c:
    if (ctx->pc == 0x73B70Cu) {
        ctx->pc = 0x73B70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B708u;
        // 0x73b70c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B710u;
        goto label_73b710;
    }
    ctx->pc = 0x73B708u;
    SET_GPR_U32(ctx, 31, 0x73B710u);
    ctx->pc = 0x73B70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B708u;
    // 0x73b70c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x737DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x737DA8u, 0x73B708u, 0x73B710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B710u;
label_73b710:
    // 0x73b710: 0x10000042  b           . + 4 + (0x42 << 2)
label_73b714:
    if (ctx->pc == 0x73B714u) {
        ctx->pc = 0x73B714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B710u;
        // 0x73b714: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B718u;
        goto label_73b718;
    }
    ctx->pc = 0x73B710u;
    {
        const bool branch_taken_0x73b710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73B714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B710u;
        // 0x73b714: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b710) {
            ctx->pc = 0x73B81Cu;
            goto label_73b81c;
        }
    }
    ctx->pc = 0x73B718u;
label_73b718:
    // 0x73b718: 0x8e220074  lw          $v0, 0x74($s1)
    ctx->pc = 0x73b718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
label_73b71c:
    // 0x73b71c: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x73b71cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_73b720:
    // 0x73b720: 0x2c830005  sltiu       $v1, $a0, 0x5
    ctx->pc = 0x73b720u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_73b724:
    // 0x73b724: 0x1060003c  beqz        $v1, . + 4 + (0x3C << 2)
label_73b728:
    if (ctx->pc == 0x73B728u) {
        ctx->pc = 0x73B728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B724u;
        // 0x73b728: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B72Cu;
        goto label_73b72c;
    }
    ctx->pc = 0x73B724u;
    {
        const bool branch_taken_0x73b724 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x73B728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B724u;
        // 0x73b728: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b724) {
            ctx->pc = 0x73B818u;
            goto label_73b818;
        }
    }
    ctx->pc = 0x73B72Cu;
label_73b72c:
    // 0x73b72c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x73b72cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_73b730:
    // 0x73b730: 0x2442a0c0  addiu       $v0, $v0, -0x5F40
    ctx->pc = 0x73b730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942912));
label_73b734:
    // 0x73b734: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x73b734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_73b738:
    // 0x73b738: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x73b738u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_73b73c:
    // 0x73b73c: 0x800008  jr          $a0
label_73b740:
    if (ctx->pc == 0x73B740u) {
        ctx->pc = 0x73B744u;
        goto label_73b744;
    }
    ctx->pc = 0x73B73Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x73B744u: goto label_73b744;
            case 0x73B758u: goto label_73b758;
            case 0x73B818u: goto label_73b818;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73B73Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x73B744u;
label_73b744:
    // 0x73b744: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x73b744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_73b748:
    // 0x73b748: 0xc1cda92  jal         func_736A48
label_73b74c:
    if (ctx->pc == 0x73B74Cu) {
        ctx->pc = 0x73B74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B748u;
        // 0x73b74c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B750u;
        goto label_73b750;
    }
    ctx->pc = 0x73B748u;
    SET_GPR_U32(ctx, 31, 0x73B750u);
    ctx->pc = 0x73B74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B748u;
    // 0x73b74c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x736A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x736A48u, 0x73B748u, 0x73B750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B750u;
label_73b750:
    // 0x73b750: 0x10000032  b           . + 4 + (0x32 << 2)
label_73b754:
    if (ctx->pc == 0x73B754u) {
        ctx->pc = 0x73B754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B750u;
        // 0x73b754: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B758u;
        goto label_73b758;
    }
    ctx->pc = 0x73B750u;
    {
        const bool branch_taken_0x73b750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73B754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B750u;
        // 0x73b754: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b750) {
            ctx->pc = 0x73B81Cu;
            goto label_73b81c;
        }
    }
    ctx->pc = 0x73B758u;
label_73b758:
    // 0x73b758: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x73b758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_73b75c:
    // 0x73b75c: 0xc1cddc2  jal         func_737708
label_73b760:
    if (ctx->pc == 0x73B760u) {
        ctx->pc = 0x73B760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B75Cu;
        // 0x73b760: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B764u;
        goto label_73b764;
    }
    ctx->pc = 0x73B75Cu;
    SET_GPR_U32(ctx, 31, 0x73B764u);
    ctx->pc = 0x73B760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B75Cu;
    // 0x73b760: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x737708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x737708u, 0x73B75Cu, 0x73B764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B764u;
label_73b764:
    // 0x73b764: 0x1000002d  b           . + 4 + (0x2D << 2)
label_73b768:
    if (ctx->pc == 0x73B768u) {
        ctx->pc = 0x73B768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B764u;
        // 0x73b768: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B76Cu;
        goto label_73b76c;
    }
    ctx->pc = 0x73B764u;
    {
        const bool branch_taken_0x73b764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73B768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B764u;
        // 0x73b768: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b764) {
            ctx->pc = 0x73B81Cu;
            goto label_73b81c;
        }
    }
    ctx->pc = 0x73B76Cu;
label_73b76c:
    // 0x73b76c: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x73b76cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_73b770:
    // 0x73b770: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x73b770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_73b774:
    // 0x73b774: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
label_73b778:
    if (ctx->pc == 0x73B778u) {
        ctx->pc = 0x73B778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B774u;
        // 0x73b778: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B77Cu;
        goto label_73b77c;
    }
    ctx->pc = 0x73B774u;
    {
        const bool branch_taken_0x73b774 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x73B778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B774u;
        // 0x73b778: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b774) {
            ctx->pc = 0x73B7CCu;
            goto label_73b7cc;
        }
    }
    ctx->pc = 0x73B77Cu;
label_73b77c:
    // 0x73b77c: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
label_73b780:
    if (ctx->pc == 0x73B780u) {
        ctx->pc = 0x73B784u;
        goto label_73b784;
    }
    ctx->pc = 0x73B77Cu;
    {
        const bool branch_taken_0x73b77c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x73b77c) {
            ctx->pc = 0x73B7E4u;
            goto label_73b7e4;
        }
    }
    ctx->pc = 0x73B784u;
label_73b784:
    // 0x73b784: 0x922400bc  lbu         $a0, 0xBC($s1)
    ctx->pc = 0x73b784u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 188)));
label_73b788:
    // 0x73b788: 0xc16a496  jal         func_5A9258
label_73b78c:
    if (ctx->pc == 0x73B78Cu) {
        ctx->pc = 0x73B78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B788u;
        // 0x73b78c: 0x38840001  xori        $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B790u;
        goto label_73b790;
    }
    ctx->pc = 0x73B788u;
    SET_GPR_U32(ctx, 31, 0x73B790u);
    ctx->pc = 0x73B78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B788u;
    // 0x73b78c: 0x38840001  xori        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x73B788u, 0x73B790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B790u;
label_73b790:
    // 0x73b790: 0x8c431554  lw          $v1, 0x1554($v0)
    ctx->pc = 0x73b790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5460)));
label_73b794:
    // 0x73b794: 0x24020043  addiu       $v0, $zero, 0x43
    ctx->pc = 0x73b794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
label_73b798:
    // 0x73b798: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_73b79c:
    if (ctx->pc == 0x73B79Cu) {
        ctx->pc = 0x73B79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B798u;
        // 0x73b79c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B7A0u;
        goto label_73b7a0;
    }
    ctx->pc = 0x73B798u;
    {
        const bool branch_taken_0x73b798 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x73B79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B798u;
        // 0x73b79c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b798) {
            ctx->pc = 0x73B7ACu;
            goto label_73b7ac;
        }
    }
    ctx->pc = 0x73B7A0u;
label_73b7a0:
    // 0x73b7a0: 0xc1cd88e  jal         func_736238
label_73b7a4:
    if (ctx->pc == 0x73B7A4u) {
        ctx->pc = 0x73B7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B7A0u;
        // 0x73b7a4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B7A8u;
        goto label_73b7a8;
    }
    ctx->pc = 0x73B7A0u;
    SET_GPR_U32(ctx, 31, 0x73B7A8u);
    ctx->pc = 0x73B7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B7A0u;
    // 0x73b7a4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x736238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x736238u, 0x73B7A0u, 0x73B7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B7A8u;
label_73b7a8:
    // 0x73b7a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x73b7a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_73b7ac:
    // 0x73b7ac: 0xc1cd8ca  jal         func_736328
label_73b7b0:
    if (ctx->pc == 0x73B7B0u) {
        ctx->pc = 0x73B7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B7ACu;
        // 0x73b7b0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B7B4u;
        goto label_73b7b4;
    }
    ctx->pc = 0x73B7ACu;
    SET_GPR_U32(ctx, 31, 0x73B7B4u);
    ctx->pc = 0x73B7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B7ACu;
    // 0x73b7b0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x736328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x736328u, 0x73B7ACu, 0x73B7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B7B4u;
label_73b7b4:
    // 0x73b7b4: 0x10000019  b           . + 4 + (0x19 << 2)
label_73b7b8:
    if (ctx->pc == 0x73B7B8u) {
        ctx->pc = 0x73B7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B7B4u;
        // 0x73b7b8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B7BCu;
        goto label_73b7bc;
    }
    ctx->pc = 0x73B7B4u;
    {
        const bool branch_taken_0x73b7b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73B7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B7B4u;
        // 0x73b7b8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b7b4) {
            ctx->pc = 0x73B81Cu;
            goto label_73b81c;
        }
    }
    ctx->pc = 0x73B7BCu;
label_73b7bc:
    // 0x73b7bc: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x73b7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_73b7c0:
    // 0x73b7c0: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x73b7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_73b7c4:
    // 0x73b7c4: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_73b7c8:
    if (ctx->pc == 0x73B7C8u) {
        ctx->pc = 0x73B7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B7C4u;
        // 0x73b7c8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B7CCu;
        goto label_73b7cc;
    }
    ctx->pc = 0x73B7C4u;
    {
        const bool branch_taken_0x73b7c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x73B7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B7C4u;
        // 0x73b7c8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b7c4) {
            ctx->pc = 0x73B7DCu;
            goto label_73b7dc;
        }
    }
    ctx->pc = 0x73B7CCu;
label_73b7cc:
    // 0x73b7cc: 0xc1ce47e  jal         func_7391F8
label_73b7d0:
    if (ctx->pc == 0x73B7D0u) {
        ctx->pc = 0x73B7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B7CCu;
        // 0x73b7d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B7D4u;
        goto label_73b7d4;
    }
    ctx->pc = 0x73B7CCu;
    SET_GPR_U32(ctx, 31, 0x73B7D4u);
    ctx->pc = 0x73B7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B7CCu;
    // 0x73b7d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7391F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7391F8u, 0x73B7CCu, 0x73B7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B7D4u;
label_73b7d4:
    // 0x73b7d4: 0x10000011  b           . + 4 + (0x11 << 2)
label_73b7d8:
    if (ctx->pc == 0x73B7D8u) {
        ctx->pc = 0x73B7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B7D4u;
        // 0x73b7d8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B7DCu;
        goto label_73b7dc;
    }
    ctx->pc = 0x73B7D4u;
    {
        const bool branch_taken_0x73b7d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73B7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B7D4u;
        // 0x73b7d8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b7d4) {
            ctx->pc = 0x73B81Cu;
            goto label_73b81c;
        }
    }
    ctx->pc = 0x73B7DCu;
label_73b7dc:
    // 0x73b7dc: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_73b7e0:
    if (ctx->pc == 0x73B7E0u) {
        ctx->pc = 0x73B7E4u;
        goto label_73b7e4;
    }
    ctx->pc = 0x73B7DCu;
    {
        const bool branch_taken_0x73b7dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x73b7dc) {
            ctx->pc = 0x73B7F4u;
            goto label_73b7f4;
        }
    }
    ctx->pc = 0x73B7E4u;
label_73b7e4:
    // 0x73b7e4: 0xc1ce71a  jal         func_739C68
label_73b7e8:
    if (ctx->pc == 0x73B7E8u) {
        ctx->pc = 0x73B7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B7E4u;
        // 0x73b7e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B7ECu;
        goto label_73b7ec;
    }
    ctx->pc = 0x73B7E4u;
    SET_GPR_U32(ctx, 31, 0x73B7ECu);
    ctx->pc = 0x73B7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B7E4u;
    // 0x73b7e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x739C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x739C68u, 0x73B7E4u, 0x73B7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B7ECu;
label_73b7ec:
    // 0x73b7ec: 0x1000000b  b           . + 4 + (0xB << 2)
label_73b7f0:
    if (ctx->pc == 0x73B7F0u) {
        ctx->pc = 0x73B7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B7ECu;
        // 0x73b7f0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B7F4u;
        goto label_73b7f4;
    }
    ctx->pc = 0x73B7ECu;
    {
        const bool branch_taken_0x73b7ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73B7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B7ECu;
        // 0x73b7f0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b7ec) {
            ctx->pc = 0x73B81Cu;
            goto label_73b81c;
        }
    }
    ctx->pc = 0x73B7F4u;
label_73b7f4:
    // 0x73b7f4: 0xc1ce230  jal         func_7388C0
label_73b7f8:
    if (ctx->pc == 0x73B7F8u) {
        ctx->pc = 0x73B7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B7F4u;
        // 0x73b7f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B7FCu;
        goto label_73b7fc;
    }
    ctx->pc = 0x73B7F4u;
    SET_GPR_U32(ctx, 31, 0x73B7FCu);
    ctx->pc = 0x73B7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B7F4u;
    // 0x73b7f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7388C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7388C0u, 0x73B7F4u, 0x73B7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B7FCu;
label_73b7fc:
    // 0x73b7fc: 0x10000007  b           . + 4 + (0x7 << 2)
label_73b800:
    if (ctx->pc == 0x73B800u) {
        ctx->pc = 0x73B800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B7FCu;
        // 0x73b800: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B804u;
        goto label_73b804;
    }
    ctx->pc = 0x73B7FCu;
    {
        const bool branch_taken_0x73b7fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73B800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B7FCu;
        // 0x73b800: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b7fc) {
            ctx->pc = 0x73B81Cu;
            goto label_73b81c;
        }
    }
    ctx->pc = 0x73B804u;
label_73b804:
    // 0x73b804: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x73b804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_73b808:
    // 0x73b808: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_73b80c:
    if (ctx->pc == 0x73B80Cu) {
        ctx->pc = 0x73B80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B808u;
        // 0x73b80c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B810u;
        goto label_73b810;
    }
    ctx->pc = 0x73B808u;
    {
        const bool branch_taken_0x73b808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73B80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B808u;
        // 0x73b80c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73b808) {
            ctx->pc = 0x73B81Cu;
            goto label_73b81c;
        }
    }
    ctx->pc = 0x73B810u;
label_73b810:
    // 0x73b810: 0xc1ce47e  jal         func_7391F8
label_73b814:
    if (ctx->pc == 0x73B814u) {
        ctx->pc = 0x73B814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B810u;
        // 0x73b814: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B818u;
        goto label_73b818;
    }
    ctx->pc = 0x73B810u;
    SET_GPR_U32(ctx, 31, 0x73B818u);
    ctx->pc = 0x73B814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73B810u;
    // 0x73b814: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7391F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7391F8u, 0x73B810u, 0x73B818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73B818u;
label_73b818:
    // 0x73b818: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x73b818u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_73b81c:
    // 0x73b81c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x73b81cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_73b820:
    // 0x73b820: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x73b820u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_73b824:
    // 0x73b824: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x73b824u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_73b828:
    // 0x73b828: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x73b828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_73b82c:
    // 0x73b82c: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x73b82cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_73b830:
    // 0x73b830: 0x3e00008  jr          $ra
label_73b834:
    if (ctx->pc == 0x73B834u) {
        ctx->pc = 0x73B834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B830u;
        // 0x73b834: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73B838u;
        goto label_fallthrough_0x73b830;
    }
    ctx->pc = 0x73B830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73B834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73B830u;
        // 0x73b834: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73B830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x73b830:
    ctx->pc = 0x73B838u;
}
