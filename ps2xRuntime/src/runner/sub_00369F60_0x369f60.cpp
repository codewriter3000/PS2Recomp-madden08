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

// Function: sub_00369F60
// Address: 0x369f60 - 0x36a6f0
void sub_00369F60_0x369f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00369F60_0x369f60");
#endif

    switch (ctx->pc) {
        case 0x369f60u: goto label_369f60;
        case 0x369f64u: goto label_369f64;
        case 0x369f68u: goto label_369f68;
        case 0x369f6cu: goto label_369f6c;
        case 0x369f70u: goto label_369f70;
        case 0x369f74u: goto label_369f74;
        case 0x369f78u: goto label_369f78;
        case 0x369f7cu: goto label_369f7c;
        case 0x369f80u: goto label_369f80;
        case 0x369f84u: goto label_369f84;
        case 0x369f88u: goto label_369f88;
        case 0x369f8cu: goto label_369f8c;
        case 0x369f90u: goto label_369f90;
        case 0x369f94u: goto label_369f94;
        case 0x369f98u: goto label_369f98;
        case 0x369f9cu: goto label_369f9c;
        case 0x369fa0u: goto label_369fa0;
        case 0x369fa4u: goto label_369fa4;
        case 0x369fa8u: goto label_369fa8;
        case 0x369facu: goto label_369fac;
        case 0x369fb0u: goto label_369fb0;
        case 0x369fb4u: goto label_369fb4;
        case 0x369fb8u: goto label_369fb8;
        case 0x369fbcu: goto label_369fbc;
        case 0x369fc0u: goto label_369fc0;
        case 0x369fc4u: goto label_369fc4;
        case 0x369fc8u: goto label_369fc8;
        case 0x369fccu: goto label_369fcc;
        case 0x369fd0u: goto label_369fd0;
        case 0x369fd4u: goto label_369fd4;
        case 0x369fd8u: goto label_369fd8;
        case 0x369fdcu: goto label_369fdc;
        case 0x369fe0u: goto label_369fe0;
        case 0x369fe4u: goto label_369fe4;
        case 0x369fe8u: goto label_369fe8;
        case 0x369fecu: goto label_369fec;
        case 0x369ff0u: goto label_369ff0;
        case 0x369ff4u: goto label_369ff4;
        case 0x369ff8u: goto label_369ff8;
        case 0x369ffcu: goto label_369ffc;
        case 0x36a000u: goto label_36a000;
        case 0x36a004u: goto label_36a004;
        case 0x36a008u: goto label_36a008;
        case 0x36a00cu: goto label_36a00c;
        case 0x36a010u: goto label_36a010;
        case 0x36a014u: goto label_36a014;
        case 0x36a018u: goto label_36a018;
        case 0x36a01cu: goto label_36a01c;
        case 0x36a020u: goto label_36a020;
        case 0x36a024u: goto label_36a024;
        case 0x36a028u: goto label_36a028;
        case 0x36a02cu: goto label_36a02c;
        case 0x36a030u: goto label_36a030;
        case 0x36a034u: goto label_36a034;
        case 0x36a038u: goto label_36a038;
        case 0x36a03cu: goto label_36a03c;
        case 0x36a040u: goto label_36a040;
        case 0x36a044u: goto label_36a044;
        case 0x36a048u: goto label_36a048;
        case 0x36a04cu: goto label_36a04c;
        case 0x36a050u: goto label_36a050;
        case 0x36a054u: goto label_36a054;
        case 0x36a058u: goto label_36a058;
        case 0x36a05cu: goto label_36a05c;
        case 0x36a060u: goto label_36a060;
        case 0x36a064u: goto label_36a064;
        case 0x36a068u: goto label_36a068;
        case 0x36a06cu: goto label_36a06c;
        case 0x36a070u: goto label_36a070;
        case 0x36a074u: goto label_36a074;
        case 0x36a078u: goto label_36a078;
        case 0x36a07cu: goto label_36a07c;
        case 0x36a080u: goto label_36a080;
        case 0x36a084u: goto label_36a084;
        case 0x36a088u: goto label_36a088;
        case 0x36a08cu: goto label_36a08c;
        case 0x36a090u: goto label_36a090;
        case 0x36a094u: goto label_36a094;
        case 0x36a098u: goto label_36a098;
        case 0x36a09cu: goto label_36a09c;
        case 0x36a0a0u: goto label_36a0a0;
        case 0x36a0a4u: goto label_36a0a4;
        case 0x36a0a8u: goto label_36a0a8;
        case 0x36a0acu: goto label_36a0ac;
        case 0x36a0b0u: goto label_36a0b0;
        case 0x36a0b4u: goto label_36a0b4;
        case 0x36a0b8u: goto label_36a0b8;
        case 0x36a0bcu: goto label_36a0bc;
        case 0x36a0c0u: goto label_36a0c0;
        case 0x36a0c4u: goto label_36a0c4;
        case 0x36a0c8u: goto label_36a0c8;
        case 0x36a0ccu: goto label_36a0cc;
        case 0x36a0d0u: goto label_36a0d0;
        case 0x36a0d4u: goto label_36a0d4;
        case 0x36a0d8u: goto label_36a0d8;
        case 0x36a0dcu: goto label_36a0dc;
        case 0x36a0e0u: goto label_36a0e0;
        case 0x36a0e4u: goto label_36a0e4;
        case 0x36a0e8u: goto label_36a0e8;
        case 0x36a0ecu: goto label_36a0ec;
        case 0x36a0f0u: goto label_36a0f0;
        case 0x36a0f4u: goto label_36a0f4;
        case 0x36a0f8u: goto label_36a0f8;
        case 0x36a0fcu: goto label_36a0fc;
        case 0x36a100u: goto label_36a100;
        case 0x36a104u: goto label_36a104;
        case 0x36a108u: goto label_36a108;
        case 0x36a10cu: goto label_36a10c;
        case 0x36a110u: goto label_36a110;
        case 0x36a114u: goto label_36a114;
        case 0x36a118u: goto label_36a118;
        case 0x36a11cu: goto label_36a11c;
        case 0x36a120u: goto label_36a120;
        case 0x36a124u: goto label_36a124;
        case 0x36a128u: goto label_36a128;
        case 0x36a12cu: goto label_36a12c;
        case 0x36a130u: goto label_36a130;
        case 0x36a134u: goto label_36a134;
        case 0x36a138u: goto label_36a138;
        case 0x36a13cu: goto label_36a13c;
        case 0x36a140u: goto label_36a140;
        case 0x36a144u: goto label_36a144;
        case 0x36a148u: goto label_36a148;
        case 0x36a14cu: goto label_36a14c;
        case 0x36a150u: goto label_36a150;
        case 0x36a154u: goto label_36a154;
        case 0x36a158u: goto label_36a158;
        case 0x36a15cu: goto label_36a15c;
        case 0x36a160u: goto label_36a160;
        case 0x36a164u: goto label_36a164;
        case 0x36a168u: goto label_36a168;
        case 0x36a16cu: goto label_36a16c;
        case 0x36a170u: goto label_36a170;
        case 0x36a174u: goto label_36a174;
        case 0x36a178u: goto label_36a178;
        case 0x36a17cu: goto label_36a17c;
        case 0x36a180u: goto label_36a180;
        case 0x36a184u: goto label_36a184;
        case 0x36a188u: goto label_36a188;
        case 0x36a18cu: goto label_36a18c;
        case 0x36a190u: goto label_36a190;
        case 0x36a194u: goto label_36a194;
        case 0x36a198u: goto label_36a198;
        case 0x36a19cu: goto label_36a19c;
        case 0x36a1a0u: goto label_36a1a0;
        case 0x36a1a4u: goto label_36a1a4;
        case 0x36a1a8u: goto label_36a1a8;
        case 0x36a1acu: goto label_36a1ac;
        case 0x36a1b0u: goto label_36a1b0;
        case 0x36a1b4u: goto label_36a1b4;
        case 0x36a1b8u: goto label_36a1b8;
        case 0x36a1bcu: goto label_36a1bc;
        case 0x36a1c0u: goto label_36a1c0;
        case 0x36a1c4u: goto label_36a1c4;
        case 0x36a1c8u: goto label_36a1c8;
        case 0x36a1ccu: goto label_36a1cc;
        case 0x36a1d0u: goto label_36a1d0;
        case 0x36a1d4u: goto label_36a1d4;
        case 0x36a1d8u: goto label_36a1d8;
        case 0x36a1dcu: goto label_36a1dc;
        case 0x36a1e0u: goto label_36a1e0;
        case 0x36a1e4u: goto label_36a1e4;
        case 0x36a1e8u: goto label_36a1e8;
        case 0x36a1ecu: goto label_36a1ec;
        case 0x36a1f0u: goto label_36a1f0;
        case 0x36a1f4u: goto label_36a1f4;
        case 0x36a1f8u: goto label_36a1f8;
        case 0x36a1fcu: goto label_36a1fc;
        case 0x36a200u: goto label_36a200;
        case 0x36a204u: goto label_36a204;
        case 0x36a208u: goto label_36a208;
        case 0x36a20cu: goto label_36a20c;
        case 0x36a210u: goto label_36a210;
        case 0x36a214u: goto label_36a214;
        case 0x36a218u: goto label_36a218;
        case 0x36a21cu: goto label_36a21c;
        case 0x36a220u: goto label_36a220;
        case 0x36a224u: goto label_36a224;
        case 0x36a228u: goto label_36a228;
        case 0x36a22cu: goto label_36a22c;
        case 0x36a230u: goto label_36a230;
        case 0x36a234u: goto label_36a234;
        case 0x36a238u: goto label_36a238;
        case 0x36a23cu: goto label_36a23c;
        case 0x36a240u: goto label_36a240;
        case 0x36a244u: goto label_36a244;
        case 0x36a248u: goto label_36a248;
        case 0x36a24cu: goto label_36a24c;
        case 0x36a250u: goto label_36a250;
        case 0x36a254u: goto label_36a254;
        case 0x36a258u: goto label_36a258;
        case 0x36a25cu: goto label_36a25c;
        case 0x36a260u: goto label_36a260;
        case 0x36a264u: goto label_36a264;
        case 0x36a268u: goto label_36a268;
        case 0x36a26cu: goto label_36a26c;
        case 0x36a270u: goto label_36a270;
        case 0x36a274u: goto label_36a274;
        case 0x36a278u: goto label_36a278;
        case 0x36a27cu: goto label_36a27c;
        case 0x36a280u: goto label_36a280;
        case 0x36a284u: goto label_36a284;
        case 0x36a288u: goto label_36a288;
        case 0x36a28cu: goto label_36a28c;
        case 0x36a290u: goto label_36a290;
        case 0x36a294u: goto label_36a294;
        case 0x36a298u: goto label_36a298;
        case 0x36a29cu: goto label_36a29c;
        case 0x36a2a0u: goto label_36a2a0;
        case 0x36a2a4u: goto label_36a2a4;
        case 0x36a2a8u: goto label_36a2a8;
        case 0x36a2acu: goto label_36a2ac;
        case 0x36a2b0u: goto label_36a2b0;
        case 0x36a2b4u: goto label_36a2b4;
        case 0x36a2b8u: goto label_36a2b8;
        case 0x36a2bcu: goto label_36a2bc;
        case 0x36a2c0u: goto label_36a2c0;
        case 0x36a2c4u: goto label_36a2c4;
        case 0x36a2c8u: goto label_36a2c8;
        case 0x36a2ccu: goto label_36a2cc;
        case 0x36a2d0u: goto label_36a2d0;
        case 0x36a2d4u: goto label_36a2d4;
        case 0x36a2d8u: goto label_36a2d8;
        case 0x36a2dcu: goto label_36a2dc;
        case 0x36a2e0u: goto label_36a2e0;
        case 0x36a2e4u: goto label_36a2e4;
        case 0x36a2e8u: goto label_36a2e8;
        case 0x36a2ecu: goto label_36a2ec;
        case 0x36a2f0u: goto label_36a2f0;
        case 0x36a2f4u: goto label_36a2f4;
        case 0x36a2f8u: goto label_36a2f8;
        case 0x36a2fcu: goto label_36a2fc;
        case 0x36a300u: goto label_36a300;
        case 0x36a304u: goto label_36a304;
        case 0x36a308u: goto label_36a308;
        case 0x36a30cu: goto label_36a30c;
        case 0x36a310u: goto label_36a310;
        case 0x36a314u: goto label_36a314;
        case 0x36a318u: goto label_36a318;
        case 0x36a31cu: goto label_36a31c;
        case 0x36a320u: goto label_36a320;
        case 0x36a324u: goto label_36a324;
        case 0x36a328u: goto label_36a328;
        case 0x36a32cu: goto label_36a32c;
        case 0x36a330u: goto label_36a330;
        case 0x36a334u: goto label_36a334;
        case 0x36a338u: goto label_36a338;
        case 0x36a33cu: goto label_36a33c;
        case 0x36a340u: goto label_36a340;
        case 0x36a344u: goto label_36a344;
        case 0x36a348u: goto label_36a348;
        case 0x36a34cu: goto label_36a34c;
        case 0x36a350u: goto label_36a350;
        case 0x36a354u: goto label_36a354;
        case 0x36a358u: goto label_36a358;
        case 0x36a35cu: goto label_36a35c;
        case 0x36a360u: goto label_36a360;
        case 0x36a364u: goto label_36a364;
        case 0x36a368u: goto label_36a368;
        case 0x36a36cu: goto label_36a36c;
        case 0x36a370u: goto label_36a370;
        case 0x36a374u: goto label_36a374;
        case 0x36a378u: goto label_36a378;
        case 0x36a37cu: goto label_36a37c;
        case 0x36a380u: goto label_36a380;
        case 0x36a384u: goto label_36a384;
        case 0x36a388u: goto label_36a388;
        case 0x36a38cu: goto label_36a38c;
        case 0x36a390u: goto label_36a390;
        case 0x36a394u: goto label_36a394;
        case 0x36a398u: goto label_36a398;
        case 0x36a39cu: goto label_36a39c;
        case 0x36a3a0u: goto label_36a3a0;
        case 0x36a3a4u: goto label_36a3a4;
        case 0x36a3a8u: goto label_36a3a8;
        case 0x36a3acu: goto label_36a3ac;
        case 0x36a3b0u: goto label_36a3b0;
        case 0x36a3b4u: goto label_36a3b4;
        case 0x36a3b8u: goto label_36a3b8;
        case 0x36a3bcu: goto label_36a3bc;
        case 0x36a3c0u: goto label_36a3c0;
        case 0x36a3c4u: goto label_36a3c4;
        case 0x36a3c8u: goto label_36a3c8;
        case 0x36a3ccu: goto label_36a3cc;
        case 0x36a3d0u: goto label_36a3d0;
        case 0x36a3d4u: goto label_36a3d4;
        case 0x36a3d8u: goto label_36a3d8;
        case 0x36a3dcu: goto label_36a3dc;
        case 0x36a3e0u: goto label_36a3e0;
        case 0x36a3e4u: goto label_36a3e4;
        case 0x36a3e8u: goto label_36a3e8;
        case 0x36a3ecu: goto label_36a3ec;
        case 0x36a3f0u: goto label_36a3f0;
        case 0x36a3f4u: goto label_36a3f4;
        case 0x36a3f8u: goto label_36a3f8;
        case 0x36a3fcu: goto label_36a3fc;
        case 0x36a400u: goto label_36a400;
        case 0x36a404u: goto label_36a404;
        case 0x36a408u: goto label_36a408;
        case 0x36a40cu: goto label_36a40c;
        case 0x36a410u: goto label_36a410;
        case 0x36a414u: goto label_36a414;
        case 0x36a418u: goto label_36a418;
        case 0x36a41cu: goto label_36a41c;
        case 0x36a420u: goto label_36a420;
        case 0x36a424u: goto label_36a424;
        case 0x36a428u: goto label_36a428;
        case 0x36a42cu: goto label_36a42c;
        case 0x36a430u: goto label_36a430;
        case 0x36a434u: goto label_36a434;
        case 0x36a438u: goto label_36a438;
        case 0x36a43cu: goto label_36a43c;
        case 0x36a440u: goto label_36a440;
        case 0x36a444u: goto label_36a444;
        case 0x36a448u: goto label_36a448;
        case 0x36a44cu: goto label_36a44c;
        case 0x36a450u: goto label_36a450;
        case 0x36a454u: goto label_36a454;
        case 0x36a458u: goto label_36a458;
        case 0x36a45cu: goto label_36a45c;
        case 0x36a460u: goto label_36a460;
        case 0x36a464u: goto label_36a464;
        case 0x36a468u: goto label_36a468;
        case 0x36a46cu: goto label_36a46c;
        case 0x36a470u: goto label_36a470;
        case 0x36a474u: goto label_36a474;
        case 0x36a478u: goto label_36a478;
        case 0x36a47cu: goto label_36a47c;
        case 0x36a480u: goto label_36a480;
        case 0x36a484u: goto label_36a484;
        case 0x36a488u: goto label_36a488;
        case 0x36a48cu: goto label_36a48c;
        case 0x36a490u: goto label_36a490;
        case 0x36a494u: goto label_36a494;
        case 0x36a498u: goto label_36a498;
        case 0x36a49cu: goto label_36a49c;
        case 0x36a4a0u: goto label_36a4a0;
        case 0x36a4a4u: goto label_36a4a4;
        case 0x36a4a8u: goto label_36a4a8;
        case 0x36a4acu: goto label_36a4ac;
        case 0x36a4b0u: goto label_36a4b0;
        case 0x36a4b4u: goto label_36a4b4;
        case 0x36a4b8u: goto label_36a4b8;
        case 0x36a4bcu: goto label_36a4bc;
        case 0x36a4c0u: goto label_36a4c0;
        case 0x36a4c4u: goto label_36a4c4;
        case 0x36a4c8u: goto label_36a4c8;
        case 0x36a4ccu: goto label_36a4cc;
        case 0x36a4d0u: goto label_36a4d0;
        case 0x36a4d4u: goto label_36a4d4;
        case 0x36a4d8u: goto label_36a4d8;
        case 0x36a4dcu: goto label_36a4dc;
        case 0x36a4e0u: goto label_36a4e0;
        case 0x36a4e4u: goto label_36a4e4;
        case 0x36a4e8u: goto label_36a4e8;
        case 0x36a4ecu: goto label_36a4ec;
        case 0x36a4f0u: goto label_36a4f0;
        case 0x36a4f4u: goto label_36a4f4;
        case 0x36a4f8u: goto label_36a4f8;
        case 0x36a4fcu: goto label_36a4fc;
        case 0x36a500u: goto label_36a500;
        case 0x36a504u: goto label_36a504;
        case 0x36a508u: goto label_36a508;
        case 0x36a50cu: goto label_36a50c;
        case 0x36a510u: goto label_36a510;
        case 0x36a514u: goto label_36a514;
        case 0x36a518u: goto label_36a518;
        case 0x36a51cu: goto label_36a51c;
        case 0x36a520u: goto label_36a520;
        case 0x36a524u: goto label_36a524;
        case 0x36a528u: goto label_36a528;
        case 0x36a52cu: goto label_36a52c;
        case 0x36a530u: goto label_36a530;
        case 0x36a534u: goto label_36a534;
        case 0x36a538u: goto label_36a538;
        case 0x36a53cu: goto label_36a53c;
        case 0x36a540u: goto label_36a540;
        case 0x36a544u: goto label_36a544;
        case 0x36a548u: goto label_36a548;
        case 0x36a54cu: goto label_36a54c;
        case 0x36a550u: goto label_36a550;
        case 0x36a554u: goto label_36a554;
        case 0x36a558u: goto label_36a558;
        case 0x36a55cu: goto label_36a55c;
        case 0x36a560u: goto label_36a560;
        case 0x36a564u: goto label_36a564;
        case 0x36a568u: goto label_36a568;
        case 0x36a56cu: goto label_36a56c;
        case 0x36a570u: goto label_36a570;
        case 0x36a574u: goto label_36a574;
        case 0x36a578u: goto label_36a578;
        case 0x36a57cu: goto label_36a57c;
        case 0x36a580u: goto label_36a580;
        case 0x36a584u: goto label_36a584;
        case 0x36a588u: goto label_36a588;
        case 0x36a58cu: goto label_36a58c;
        case 0x36a590u: goto label_36a590;
        case 0x36a594u: goto label_36a594;
        case 0x36a598u: goto label_36a598;
        case 0x36a59cu: goto label_36a59c;
        case 0x36a5a0u: goto label_36a5a0;
        case 0x36a5a4u: goto label_36a5a4;
        case 0x36a5a8u: goto label_36a5a8;
        case 0x36a5acu: goto label_36a5ac;
        case 0x36a5b0u: goto label_36a5b0;
        case 0x36a5b4u: goto label_36a5b4;
        case 0x36a5b8u: goto label_36a5b8;
        case 0x36a5bcu: goto label_36a5bc;
        case 0x36a5c0u: goto label_36a5c0;
        case 0x36a5c4u: goto label_36a5c4;
        case 0x36a5c8u: goto label_36a5c8;
        case 0x36a5ccu: goto label_36a5cc;
        case 0x36a5d0u: goto label_36a5d0;
        case 0x36a5d4u: goto label_36a5d4;
        case 0x36a5d8u: goto label_36a5d8;
        case 0x36a5dcu: goto label_36a5dc;
        case 0x36a5e0u: goto label_36a5e0;
        case 0x36a5e4u: goto label_36a5e4;
        case 0x36a5e8u: goto label_36a5e8;
        case 0x36a5ecu: goto label_36a5ec;
        case 0x36a5f0u: goto label_36a5f0;
        case 0x36a5f4u: goto label_36a5f4;
        case 0x36a5f8u: goto label_36a5f8;
        case 0x36a5fcu: goto label_36a5fc;
        case 0x36a600u: goto label_36a600;
        case 0x36a604u: goto label_36a604;
        case 0x36a608u: goto label_36a608;
        case 0x36a60cu: goto label_36a60c;
        case 0x36a610u: goto label_36a610;
        case 0x36a614u: goto label_36a614;
        case 0x36a618u: goto label_36a618;
        case 0x36a61cu: goto label_36a61c;
        case 0x36a620u: goto label_36a620;
        case 0x36a624u: goto label_36a624;
        case 0x36a628u: goto label_36a628;
        case 0x36a62cu: goto label_36a62c;
        case 0x36a630u: goto label_36a630;
        case 0x36a634u: goto label_36a634;
        case 0x36a638u: goto label_36a638;
        case 0x36a63cu: goto label_36a63c;
        case 0x36a640u: goto label_36a640;
        case 0x36a644u: goto label_36a644;
        case 0x36a648u: goto label_36a648;
        case 0x36a64cu: goto label_36a64c;
        case 0x36a650u: goto label_36a650;
        case 0x36a654u: goto label_36a654;
        case 0x36a658u: goto label_36a658;
        case 0x36a65cu: goto label_36a65c;
        case 0x36a660u: goto label_36a660;
        case 0x36a664u: goto label_36a664;
        case 0x36a668u: goto label_36a668;
        case 0x36a66cu: goto label_36a66c;
        case 0x36a670u: goto label_36a670;
        case 0x36a674u: goto label_36a674;
        case 0x36a678u: goto label_36a678;
        case 0x36a67cu: goto label_36a67c;
        case 0x36a680u: goto label_36a680;
        case 0x36a684u: goto label_36a684;
        case 0x36a688u: goto label_36a688;
        case 0x36a68cu: goto label_36a68c;
        case 0x36a690u: goto label_36a690;
        case 0x36a694u: goto label_36a694;
        case 0x36a698u: goto label_36a698;
        case 0x36a69cu: goto label_36a69c;
        case 0x36a6a0u: goto label_36a6a0;
        case 0x36a6a4u: goto label_36a6a4;
        case 0x36a6a8u: goto label_36a6a8;
        case 0x36a6acu: goto label_36a6ac;
        case 0x36a6b0u: goto label_36a6b0;
        case 0x36a6b4u: goto label_36a6b4;
        case 0x36a6b8u: goto label_36a6b8;
        case 0x36a6bcu: goto label_36a6bc;
        case 0x36a6c0u: goto label_36a6c0;
        case 0x36a6c4u: goto label_36a6c4;
        case 0x36a6c8u: goto label_36a6c8;
        case 0x36a6ccu: goto label_36a6cc;
        case 0x36a6d0u: goto label_36a6d0;
        case 0x36a6d4u: goto label_36a6d4;
        case 0x36a6d8u: goto label_36a6d8;
        case 0x36a6dcu: goto label_36a6dc;
        case 0x36a6e0u: goto label_36a6e0;
        case 0x36a6e4u: goto label_36a6e4;
        case 0x36a6e8u: goto label_36a6e8;
        case 0x36a6ecu: goto label_36a6ec;
        default: break;
    }

    ctx->pc = 0x369f60u;

label_369f60:
    // 0x369f60: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x369f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_369f64:
    // 0x369f64: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x369f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_369f68:
    // 0x369f68: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x369f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_369f6c:
    // 0x369f6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x369f6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_369f70:
    // 0x369f70: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x369f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_369f74:
    // 0x369f74: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x369f74u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_369f78:
    // 0x369f78: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x369f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_369f7c:
    // 0x369f7c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x369f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_369f80:
    // 0x369f80: 0x2611000c  addiu       $s1, $s0, 0xC
    ctx->pc = 0x369f80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_369f84:
    // 0x369f84: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x369f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_369f88:
    // 0x369f88: 0x26120020  addiu       $s2, $s0, 0x20
    ctx->pc = 0x369f88u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_369f8c:
    // 0x369f8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x369f8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_369f90:
    // 0x369f90: 0xc0dda44  jal         func_376910
label_369f94:
    if (ctx->pc == 0x369F94u) {
        ctx->pc = 0x369F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369F90u;
        // 0x369f94: 0x26130034  addiu       $s3, $s0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369F98u;
        goto label_369f98;
    }
    ctx->pc = 0x369F90u;
    SET_GPR_U32(ctx, 31, 0x369F98u);
    ctx->pc = 0x369F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369F90u;
    // 0x369f94: 0x26130034  addiu       $s3, $s0, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376910u, 0x369F90u, 0x369F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369F98u;
label_369f98:
    // 0x369f98: 0x26140048  addiu       $s4, $s0, 0x48
    ctx->pc = 0x369f98u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
label_369f9c:
    // 0x369f9c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x369f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_369fa0:
    // 0x369fa0: 0x2442aed8  addiu       $v0, $v0, -0x5128
    ctx->pc = 0x369fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946520));
label_369fa4:
    // 0x369fa4: 0xc117194  jal         func_45C650
label_369fa8:
    if (ctx->pc == 0x369FA8u) {
        ctx->pc = 0x369FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369FA4u;
        // 0x369fa8: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369FACu;
        goto label_369fac;
    }
    ctx->pc = 0x369FA4u;
    SET_GPR_U32(ctx, 31, 0x369FACu);
    ctx->pc = 0x369FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369FA4u;
    // 0x369fa8: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x369FA4u, 0x369FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369FACu;
label_369fac:
    // 0x369fac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x369facu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_369fb0:
    // 0x369fb0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x369fb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_369fb4:
    // 0x369fb4: 0xc117aa0  jal         func_45EA80
label_369fb8:
    if (ctx->pc == 0x369FB8u) {
        ctx->pc = 0x369FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369FB4u;
        // 0x369fb8: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369FBCu;
        goto label_369fbc;
    }
    ctx->pc = 0x369FB4u;
    SET_GPR_U32(ctx, 31, 0x369FBCu);
    ctx->pc = 0x369FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369FB4u;
    // 0x369fb8: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EA80u, 0x369FB4u, 0x369FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369FBCu;
label_369fbc:
    // 0x369fbc: 0xc117194  jal         func_45C650
label_369fc0:
    if (ctx->pc == 0x369FC0u) {
        ctx->pc = 0x369FC4u;
        goto label_369fc4;
    }
    ctx->pc = 0x369FBCu;
    SET_GPR_U32(ctx, 31, 0x369FC4u);
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x369FBCu, 0x369FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369FC4u;
label_369fc4:
    // 0x369fc4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x369fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_369fc8:
    // 0x369fc8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x369fc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_369fcc:
    // 0x369fcc: 0xc117aa0  jal         func_45EA80
label_369fd0:
    if (ctx->pc == 0x369FD0u) {
        ctx->pc = 0x369FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369FCCu;
        // 0x369fd0: 0x24050080  addiu       $a1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369FD4u;
        goto label_369fd4;
    }
    ctx->pc = 0x369FCCu;
    SET_GPR_U32(ctx, 31, 0x369FD4u);
    ctx->pc = 0x369FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369FCCu;
    // 0x369fd0: 0x24050080  addiu       $a1, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EA80u, 0x369FCCu, 0x369FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369FD4u;
label_369fd4:
    // 0x369fd4: 0xc117194  jal         func_45C650
label_369fd8:
    if (ctx->pc == 0x369FD8u) {
        ctx->pc = 0x369FDCu;
        goto label_369fdc;
    }
    ctx->pc = 0x369FD4u;
    SET_GPR_U32(ctx, 31, 0x369FDCu);
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x369FD4u, 0x369FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369FDCu;
label_369fdc:
    // 0x369fdc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x369fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_369fe0:
    // 0x369fe0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x369fe0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_369fe4:
    // 0x369fe4: 0xc117aa0  jal         func_45EA80
label_369fe8:
    if (ctx->pc == 0x369FE8u) {
        ctx->pc = 0x369FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369FE4u;
        // 0x369fe8: 0x24050054  addiu       $a1, $zero, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369FECu;
        goto label_369fec;
    }
    ctx->pc = 0x369FE4u;
    SET_GPR_U32(ctx, 31, 0x369FECu);
    ctx->pc = 0x369FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369FE4u;
    // 0x369fe8: 0x24050054  addiu       $a1, $zero, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EA80u, 0x369FE4u, 0x369FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369FECu;
label_369fec:
    // 0x369fec: 0xc117194  jal         func_45C650
label_369ff0:
    if (ctx->pc == 0x369FF0u) {
        ctx->pc = 0x369FF4u;
        goto label_369ff4;
    }
    ctx->pc = 0x369FECu;
    SET_GPR_U32(ctx, 31, 0x369FF4u);
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x369FECu, 0x369FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369FF4u;
label_369ff4:
    // 0x369ff4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x369ff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_369ff8:
    // 0x369ff8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x369ff8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_369ffc:
    // 0x369ffc: 0xc117ac4  jal         func_45EB10
label_36a000:
    if (ctx->pc == 0x36A000u) {
        ctx->pc = 0x36A000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369FFCu;
        // 0x36a000: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A004u;
        goto label_36a004;
    }
    ctx->pc = 0x369FFCu;
    SET_GPR_U32(ctx, 31, 0x36A004u);
    ctx->pc = 0x36A000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369FFCu;
    // 0x36a000: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EB10u, 0x369FFCu, 0x36A004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A004u;
label_36a004:
    // 0x36a004: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x36a004u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36a008:
    // 0x36a008: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x36a008u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
label_36a00c:
    // 0x36a00c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x36a00cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_36a010:
    // 0x36a010: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x36a010u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_36a014:
    // 0x36a014: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x36a014u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36a018:
    // 0x36a018: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x36a018u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36a01c:
    // 0x36a01c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x36a01cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36a020:
    // 0x36a020: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x36a020u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36a024:
    // 0x36a024: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36a024u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36a028:
    // 0x36a028: 0x3e00008  jr          $ra
label_36a02c:
    if (ctx->pc == 0x36A02Cu) {
        ctx->pc = 0x36A02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A028u;
        // 0x36a02c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A030u;
        goto label_36a030;
    }
    ctx->pc = 0x36A028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A028u;
        // 0x36a02c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36A030u;
label_36a030:
    // 0x36a030: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36a030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36a034:
    // 0x36a034: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36a034u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_36a038:
    // 0x36a038: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36a038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_36a03c:
    // 0x36a03c: 0x2442aed8  addiu       $v0, $v0, -0x5128
    ctx->pc = 0x36a03cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946520));
label_36a040:
    // 0x36a040: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36a040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36a044:
    // 0x36a044: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36a044u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36a048:
    // 0x36a048: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36a048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36a04c:
    // 0x36a04c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x36a04cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_36a050:
    // 0x36a050: 0x8e04005c  lw          $a0, 0x5C($s0)
    ctx->pc = 0x36a050u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_36a054:
    // 0x36a054: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_36a058:
    if (ctx->pc == 0x36A058u) {
        ctx->pc = 0x36A058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A054u;
        // 0x36a058: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A05Cu;
        goto label_36a05c;
    }
    ctx->pc = 0x36A054u;
    {
        const bool branch_taken_0x36a054 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x36A058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A054u;
        // 0x36a058: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36a054) {
            ctx->pc = 0x36A064u;
            goto label_36a064;
        }
    }
    ctx->pc = 0x36A05Cu;
label_36a05c:
    // 0x36a05c: 0xc115d3c  jal         func_4574F0
label_36a060:
    if (ctx->pc == 0x36A060u) {
        ctx->pc = 0x36A064u;
        goto label_36a064;
    }
    ctx->pc = 0x36A05Cu;
    SET_GPR_U32(ctx, 31, 0x36A064u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x36A05Cu, 0x36A064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A064u;
label_36a064:
    // 0x36a064: 0x26040048  addiu       $a0, $s0, 0x48
    ctx->pc = 0x36a064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
label_36a068:
    // 0x36a068: 0xc117b14  jal         func_45EC50
label_36a06c:
    if (ctx->pc == 0x36A06Cu) {
        ctx->pc = 0x36A06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A068u;
        // 0x36a06c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A070u;
        goto label_36a070;
    }
    ctx->pc = 0x36A068u;
    SET_GPR_U32(ctx, 31, 0x36A070u);
    ctx->pc = 0x36A06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A068u;
    // 0x36a06c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x36A068u, 0x36A070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A070u;
label_36a070:
    // 0x36a070: 0x26040034  addiu       $a0, $s0, 0x34
    ctx->pc = 0x36a070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
label_36a074:
    // 0x36a074: 0xc117b14  jal         func_45EC50
label_36a078:
    if (ctx->pc == 0x36A078u) {
        ctx->pc = 0x36A078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A074u;
        // 0x36a078: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A07Cu;
        goto label_36a07c;
    }
    ctx->pc = 0x36A074u;
    SET_GPR_U32(ctx, 31, 0x36A07Cu);
    ctx->pc = 0x36A078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A074u;
    // 0x36a078: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x36A074u, 0x36A07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A07Cu;
label_36a07c:
    // 0x36a07c: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x36a07cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_36a080:
    // 0x36a080: 0xc117b14  jal         func_45EC50
label_36a084:
    if (ctx->pc == 0x36A084u) {
        ctx->pc = 0x36A084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A080u;
        // 0x36a084: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A088u;
        goto label_36a088;
    }
    ctx->pc = 0x36A080u;
    SET_GPR_U32(ctx, 31, 0x36A088u);
    ctx->pc = 0x36A084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A080u;
    // 0x36a084: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x36A080u, 0x36A088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A088u;
label_36a088:
    // 0x36a088: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x36a088u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_36a08c:
    // 0x36a08c: 0xc117b14  jal         func_45EC50
label_36a090:
    if (ctx->pc == 0x36A090u) {
        ctx->pc = 0x36A090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A08Cu;
        // 0x36a090: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A094u;
        goto label_36a094;
    }
    ctx->pc = 0x36A08Cu;
    SET_GPR_U32(ctx, 31, 0x36A094u);
    ctx->pc = 0x36A090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A08Cu;
    // 0x36a090: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x36A08Cu, 0x36A094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A094u;
label_36a094:
    // 0x36a094: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36a094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36a098:
    // 0x36a098: 0xc0dda52  jal         func_376948
label_36a09c:
    if (ctx->pc == 0x36A09Cu) {
        ctx->pc = 0x36A09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A098u;
        // 0x36a09c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A0A0u;
        goto label_36a0a0;
    }
    ctx->pc = 0x36A098u;
    SET_GPR_U32(ctx, 31, 0x36A0A0u);
    ctx->pc = 0x36A09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A098u;
    // 0x36a09c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376948u, 0x36A098u, 0x36A0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A0A0u;
label_36a0a0:
    // 0x36a0a0: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x36a0a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_36a0a4:
    // 0x36a0a4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_36a0a8:
    if (ctx->pc == 0x36A0A8u) {
        ctx->pc = 0x36A0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A0A4u;
        // 0x36a0a8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A0ACu;
        goto label_36a0ac;
    }
    ctx->pc = 0x36A0A4u;
    {
        const bool branch_taken_0x36a0a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x36a0a4) {
            ctx->pc = 0x36A0A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36A0A4u;
            // 0x36a0a8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36A0B8u;
            goto label_36a0b8;
        }
    }
    ctx->pc = 0x36A0ACu;
label_36a0ac:
    // 0x36a0ac: 0xc115cfa  jal         func_4573E8
label_36a0b0:
    if (ctx->pc == 0x36A0B0u) {
        ctx->pc = 0x36A0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A0ACu;
        // 0x36a0b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A0B4u;
        goto label_36a0b4;
    }
    ctx->pc = 0x36A0ACu;
    SET_GPR_U32(ctx, 31, 0x36A0B4u);
    ctx->pc = 0x36A0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A0ACu;
    // 0x36a0b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x36A0ACu, 0x36A0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A0B4u;
label_36a0b4:
    // 0x36a0b4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36a0b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36a0b8:
    // 0x36a0b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36a0b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36a0bc:
    // 0x36a0bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36a0bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36a0c0:
    // 0x36a0c0: 0x3e00008  jr          $ra
label_36a0c4:
    if (ctx->pc == 0x36A0C4u) {
        ctx->pc = 0x36A0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A0C0u;
        // 0x36a0c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A0C8u;
        goto label_36a0c8;
    }
    ctx->pc = 0x36A0C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A0C0u;
        // 0x36a0c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A0C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36A0C8u;
label_36a0c8:
    // 0x36a0c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36a0c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36a0cc:
    // 0x36a0cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36a0ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36a0d0:
    // 0x36a0d0: 0xc117b46  jal         func_45ED18
label_36a0d4:
    if (ctx->pc == 0x36A0D4u) {
        ctx->pc = 0x36A0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A0D0u;
        // 0x36a0d4: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A0D8u;
        goto label_36a0d8;
    }
    ctx->pc = 0x36A0D0u;
    SET_GPR_U32(ctx, 31, 0x36A0D8u);
    ctx->pc = 0x36A0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A0D0u;
    // 0x36a0d4: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45ED18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45ED18u, 0x36A0D0u, 0x36A0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A0D8u;
label_36a0d8:
    // 0x36a0d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36a0d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36a0dc:
    // 0x36a0dc: 0x3e00008  jr          $ra
label_36a0e0:
    if (ctx->pc == 0x36A0E0u) {
        ctx->pc = 0x36A0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A0DCu;
        // 0x36a0e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A0E4u;
        goto label_36a0e4;
    }
    ctx->pc = 0x36A0DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A0DCu;
        // 0x36a0e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A0DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36A0E4u;
label_36a0e4:
    // 0x36a0e4: 0x0  nop
    ctx->pc = 0x36a0e4u;
    // NOP
label_36a0e8:
    // 0x36a0e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36a0e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36a0ec:
    // 0x36a0ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36a0ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36a0f0:
    // 0x36a0f0: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x36a0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_36a0f4:
    // 0x36a0f4: 0x2484000c  addiu       $a0, $a0, 0xC
    ctx->pc = 0x36a0f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_36a0f8:
    // 0x36a0f8: 0x84650030  lh          $a1, 0x30($v1)
    ctx->pc = 0x36a0f8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_36a0fc:
    // 0x36a0fc: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x36a0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_36a100:
    // 0x36a100: 0x40f809  jalr        $v0
label_36a104:
    if (ctx->pc == 0x36A104u) {
        ctx->pc = 0x36A104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A100u;
        // 0x36a104: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A108u;
        goto label_36a108;
    }
    ctx->pc = 0x36A100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36A108u);
        ctx->pc = 0x36A104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A100u;
        // 0x36a104: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A100u, 0x36A108u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36A108u;
label_36a108:
    // 0x36a108: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36a108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36a10c:
    // 0x36a10c: 0x3e00008  jr          $ra
label_36a110:
    if (ctx->pc == 0x36A110u) {
        ctx->pc = 0x36A110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A10Cu;
        // 0x36a110: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A114u;
        goto label_36a114;
    }
    ctx->pc = 0x36A10Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A10Cu;
        // 0x36a110: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A10Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36A114u;
label_36a114:
    // 0x36a114: 0x0  nop
    ctx->pc = 0x36a114u;
    // NOP
label_36a118:
    // 0x36a118: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36a118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36a11c:
    // 0x36a11c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36a11cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36a120:
    // 0x36a120: 0xc117b46  jal         func_45ED18
label_36a124:
    if (ctx->pc == 0x36A124u) {
        ctx->pc = 0x36A124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A120u;
        // 0x36a124: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A128u;
        goto label_36a128;
    }
    ctx->pc = 0x36A120u;
    SET_GPR_U32(ctx, 31, 0x36A128u);
    ctx->pc = 0x36A124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A120u;
    // 0x36a124: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45ED18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45ED18u, 0x36A120u, 0x36A128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A128u;
label_36a128:
    // 0x36a128: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36a128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36a12c:
    // 0x36a12c: 0x3e00008  jr          $ra
label_36a130:
    if (ctx->pc == 0x36A130u) {
        ctx->pc = 0x36A130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A12Cu;
        // 0x36a130: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A134u;
        goto label_36a134;
    }
    ctx->pc = 0x36A12Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A12Cu;
        // 0x36a130: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A12Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36A134u;
label_36a134:
    // 0x36a134: 0x0  nop
    ctx->pc = 0x36a134u;
    // NOP
label_36a138:
    // 0x36a138: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36a138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36a13c:
    // 0x36a13c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36a13cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36a140:
    // 0x36a140: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x36a140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_36a144:
    // 0x36a144: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x36a144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
label_36a148:
    // 0x36a148: 0x84650030  lh          $a1, 0x30($v1)
    ctx->pc = 0x36a148u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_36a14c:
    // 0x36a14c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x36a14cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_36a150:
    // 0x36a150: 0x40f809  jalr        $v0
label_36a154:
    if (ctx->pc == 0x36A154u) {
        ctx->pc = 0x36A154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A150u;
        // 0x36a154: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A158u;
        goto label_36a158;
    }
    ctx->pc = 0x36A150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36A158u);
        ctx->pc = 0x36A154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A150u;
        // 0x36a154: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A150u, 0x36A158u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36A158u;
label_36a158:
    // 0x36a158: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36a158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36a15c:
    // 0x36a15c: 0x3e00008  jr          $ra
label_36a160:
    if (ctx->pc == 0x36A160u) {
        ctx->pc = 0x36A160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A15Cu;
        // 0x36a160: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A164u;
        goto label_36a164;
    }
    ctx->pc = 0x36A15Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A15Cu;
        // 0x36a160: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A15Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36A164u;
label_36a164:
    // 0x36a164: 0x0  nop
    ctx->pc = 0x36a164u;
    // NOP
label_36a168:
    // 0x36a168: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36a168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36a16c:
    // 0x36a16c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36a16cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36a170:
    // 0x36a170: 0xc117b46  jal         func_45ED18
label_36a174:
    if (ctx->pc == 0x36A174u) {
        ctx->pc = 0x36A174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A170u;
        // 0x36a174: 0x24840034  addiu       $a0, $a0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A178u;
        goto label_36a178;
    }
    ctx->pc = 0x36A170u;
    SET_GPR_U32(ctx, 31, 0x36A178u);
    ctx->pc = 0x36A174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A170u;
    // 0x36a174: 0x24840034  addiu       $a0, $a0, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45ED18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45ED18u, 0x36A170u, 0x36A178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A178u;
label_36a178:
    // 0x36a178: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36a178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36a17c:
    // 0x36a17c: 0x3e00008  jr          $ra
label_36a180:
    if (ctx->pc == 0x36A180u) {
        ctx->pc = 0x36A180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A17Cu;
        // 0x36a180: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A184u;
        goto label_36a184;
    }
    ctx->pc = 0x36A17Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A17Cu;
        // 0x36a180: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A17Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36A184u;
label_36a184:
    // 0x36a184: 0x0  nop
    ctx->pc = 0x36a184u;
    // NOP
label_36a188:
    // 0x36a188: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36a188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36a18c:
    // 0x36a18c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36a18cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36a190:
    // 0x36a190: 0x8c830038  lw          $v1, 0x38($a0)
    ctx->pc = 0x36a190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
label_36a194:
    // 0x36a194: 0x24840034  addiu       $a0, $a0, 0x34
    ctx->pc = 0x36a194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 52));
label_36a198:
    // 0x36a198: 0x84650030  lh          $a1, 0x30($v1)
    ctx->pc = 0x36a198u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_36a19c:
    // 0x36a19c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x36a19cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_36a1a0:
    // 0x36a1a0: 0x40f809  jalr        $v0
label_36a1a4:
    if (ctx->pc == 0x36A1A4u) {
        ctx->pc = 0x36A1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A1A0u;
        // 0x36a1a4: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A1A8u;
        goto label_36a1a8;
    }
    ctx->pc = 0x36A1A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36A1A8u);
        ctx->pc = 0x36A1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A1A0u;
        // 0x36a1a4: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A1A0u, 0x36A1A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36A1A8u;
label_36a1a8:
    // 0x36a1a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36a1a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36a1ac:
    // 0x36a1ac: 0x3e00008  jr          $ra
label_36a1b0:
    if (ctx->pc == 0x36A1B0u) {
        ctx->pc = 0x36A1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A1ACu;
        // 0x36a1b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A1B4u;
        goto label_36a1b4;
    }
    ctx->pc = 0x36A1ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A1ACu;
        // 0x36a1b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A1ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36A1B4u;
label_36a1b4:
    // 0x36a1b4: 0x0  nop
    ctx->pc = 0x36a1b4u;
    // NOP
label_36a1b8:
    // 0x36a1b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36a1b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36a1bc:
    // 0x36a1bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36a1bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36a1c0:
    // 0x36a1c0: 0x8c83004c  lw          $v1, 0x4C($a0)
    ctx->pc = 0x36a1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
label_36a1c4:
    // 0x36a1c4: 0x24840048  addiu       $a0, $a0, 0x48
    ctx->pc = 0x36a1c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 72));
label_36a1c8:
    // 0x36a1c8: 0x84650030  lh          $a1, 0x30($v1)
    ctx->pc = 0x36a1c8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_36a1cc:
    // 0x36a1cc: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x36a1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_36a1d0:
    // 0x36a1d0: 0x40f809  jalr        $v0
label_36a1d4:
    if (ctx->pc == 0x36A1D4u) {
        ctx->pc = 0x36A1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A1D0u;
        // 0x36a1d4: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A1D8u;
        goto label_36a1d8;
    }
    ctx->pc = 0x36A1D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36A1D8u);
        ctx->pc = 0x36A1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A1D0u;
        // 0x36a1d4: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A1D0u, 0x36A1D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36A1D8u;
label_36a1d8:
    // 0x36a1d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36a1d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36a1dc:
    // 0x36a1dc: 0x3e00008  jr          $ra
label_36a1e0:
    if (ctx->pc == 0x36A1E0u) {
        ctx->pc = 0x36A1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A1DCu;
        // 0x36a1e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A1E4u;
        goto label_36a1e4;
    }
    ctx->pc = 0x36A1DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A1DCu;
        // 0x36a1e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A1DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36A1E4u;
label_36a1e4:
    // 0x36a1e4: 0x0  nop
    ctx->pc = 0x36a1e4u;
    // NOP
label_36a1e8:
    // 0x36a1e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36a1e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36a1ec:
    // 0x36a1ec: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x36a1ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36a1f0:
    // 0x36a1f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36a1f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36a1f4:
    // 0x36a1f4: 0x3c057365  lui         $a1, 0x7365
    ctx->pc = 0x36a1f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29541 << 16));
label_36a1f8:
    // 0x36a1f8: 0x34a56c66  ori         $a1, $a1, 0x6C66
    ctx->pc = 0x36a1f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27750);
label_36a1fc:
    // 0x36a1fc: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x36a1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_36a200:
    // 0x36a200: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x36a200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_36a204:
    // 0x36a204: 0xc0f5920  jal         func_3D6480
label_36a208:
    if (ctx->pc == 0x36A208u) {
        ctx->pc = 0x36A208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A204u;
        // 0x36a208: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A20Cu;
        goto label_36a20c;
    }
    ctx->pc = 0x36A204u;
    SET_GPR_U32(ctx, 31, 0x36A20Cu);
    ctx->pc = 0x36A208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A204u;
    // 0x36a208: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6480u, 0x36A204u, 0x36A20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A20Cu;
label_36a20c:
    // 0x36a20c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x36a20cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_36a210:
    // 0x36a210: 0x244401b8  addiu       $a0, $v0, 0x1B8
    ctx->pc = 0x36a210u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 440));
label_36a214:
    // 0x36a214: 0x24630560  addiu       $v1, $v1, 0x560
    ctx->pc = 0x36a214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1376));
label_36a218:
    // 0x36a218: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36a218u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36a21c:
    // 0x36a21c: 0x82180b  movn        $v1, $a0, $v0
    ctx->pc = 0x36a21cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
label_36a220:
    // 0x36a220: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x36a220u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_36a224:
    // 0x36a224: 0x3e00008  jr          $ra
label_36a228:
    if (ctx->pc == 0x36A228u) {
        ctx->pc = 0x36A228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A224u;
        // 0x36a228: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A22Cu;
        goto label_36a22c;
    }
    ctx->pc = 0x36A224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A224u;
        // 0x36a228: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36A22Cu;
label_36a22c:
    // 0x36a22c: 0x0  nop
    ctx->pc = 0x36a22cu;
    // NOP
label_36a230:
    // 0x36a230: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36a230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36a234:
    // 0x36a234: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x36a234u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36a238:
    // 0x36a238: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36a238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36a23c:
    // 0x36a23c: 0x3c057365  lui         $a1, 0x7365
    ctx->pc = 0x36a23cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29541 << 16));
label_36a240:
    // 0x36a240: 0x34a56c66  ori         $a1, $a1, 0x6C66
    ctx->pc = 0x36a240u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27750);
label_36a244:
    // 0x36a244: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x36a244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_36a248:
    // 0x36a248: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x36a248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_36a24c:
    // 0x36a24c: 0xc0f5920  jal         func_3D6480
label_36a250:
    if (ctx->pc == 0x36A250u) {
        ctx->pc = 0x36A250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A24Cu;
        // 0x36a250: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A254u;
        goto label_36a254;
    }
    ctx->pc = 0x36A24Cu;
    SET_GPR_U32(ctx, 31, 0x36A254u);
    ctx->pc = 0x36A250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A24Cu;
    // 0x36a250: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6480u, 0x36A24Cu, 0x36A254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A254u;
label_36a254:
    // 0x36a254: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x36a254u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_36a258:
    // 0x36a258: 0x244401cc  addiu       $a0, $v0, 0x1CC
    ctx->pc = 0x36a258u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 460));
label_36a25c:
    // 0x36a25c: 0x24630560  addiu       $v1, $v1, 0x560
    ctx->pc = 0x36a25cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1376));
label_36a260:
    // 0x36a260: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36a260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36a264:
    // 0x36a264: 0x82180b  movn        $v1, $a0, $v0
    ctx->pc = 0x36a264u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
label_36a268:
    // 0x36a268: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x36a268u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_36a26c:
    // 0x36a26c: 0x3e00008  jr          $ra
label_36a270:
    if (ctx->pc == 0x36A270u) {
        ctx->pc = 0x36A270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A26Cu;
        // 0x36a270: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A274u;
        goto label_36a274;
    }
    ctx->pc = 0x36A26Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A26Cu;
        // 0x36a270: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A26Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36A274u;
label_36a274:
    // 0x36a274: 0x0  nop
    ctx->pc = 0x36a274u;
    // NOP
label_36a278:
    // 0x36a278: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36a278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36a27c:
    // 0x36a27c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36a27cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_36a280:
    // 0x36a280: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36a280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36a284:
    // 0x36a284: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36a284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36a288:
    // 0x36a288: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x36a288u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36a28c:
    // 0x36a28c: 0x8c83004c  lw          $v1, 0x4C($a0)
    ctx->pc = 0x36a28cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
label_36a290:
    // 0x36a290: 0x24840048  addiu       $a0, $a0, 0x48
    ctx->pc = 0x36a290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 72));
label_36a294:
    // 0x36a294: 0x84650030  lh          $a1, 0x30($v1)
    ctx->pc = 0x36a294u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_36a298:
    // 0x36a298: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x36a298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_36a29c:
    // 0x36a29c: 0x40f809  jalr        $v0
label_36a2a0:
    if (ctx->pc == 0x36A2A0u) {
        ctx->pc = 0x36A2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A29Cu;
        // 0x36a2a0: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A2A4u;
        goto label_36a2a4;
    }
    ctx->pc = 0x36A29Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36A2A4u);
        ctx->pc = 0x36A2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A29Cu;
        // 0x36a2a0: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A29Cu, 0x36A2A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36A2A4u;
label_36a2a4:
    // 0x36a2a4: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x36a2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_36a2a8:
    // 0x36a2a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36a2a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36a2ac:
    // 0x36a2ac: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x36a2acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_36a2b0:
    // 0x36a2b0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x36a2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_36a2b4:
    // 0x36a2b4: 0x40f809  jalr        $v0
label_36a2b8:
    if (ctx->pc == 0x36A2B8u) {
        ctx->pc = 0x36A2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A2B4u;
        // 0x36a2b8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A2BCu;
        goto label_36a2bc;
    }
    ctx->pc = 0x36A2B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36A2BCu);
        ctx->pc = 0x36A2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A2B4u;
        // 0x36a2b8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A2B4u, 0x36A2BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36A2BCu;
label_36a2bc:
    // 0x36a2bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36a2bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36a2c0:
    // 0x36a2c0: 0xc0d9d72  jal         func_3675C8
label_36a2c4:
    if (ctx->pc == 0x36A2C4u) {
        ctx->pc = 0x36A2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A2C0u;
        // 0x36a2c4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A2C8u;
        goto label_36a2c8;
    }
    ctx->pc = 0x36A2C0u;
    SET_GPR_U32(ctx, 31, 0x36A2C8u);
    ctx->pc = 0x36A2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A2C0u;
    // 0x36a2c4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3675C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3675C8u, 0x36A2C0u, 0x36A2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A2C8u;
label_36a2c8:
    // 0x36a2c8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36a2c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36a2cc:
    // 0x36a2cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36a2ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36a2d0:
    // 0x36a2d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36a2d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36a2d4:
    // 0x36a2d4: 0x3e00008  jr          $ra
label_36a2d8:
    if (ctx->pc == 0x36A2D8u) {
        ctx->pc = 0x36A2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A2D4u;
        // 0x36a2d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A2DCu;
        goto label_36a2dc;
    }
    ctx->pc = 0x36A2D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A2D4u;
        // 0x36a2d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A2D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36A2DCu;
label_36a2dc:
    // 0x36a2dc: 0x0  nop
    ctx->pc = 0x36a2dcu;
    // NOP
label_36a2e0:
    // 0x36a2e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x36a2e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_36a2e4:
    // 0x36a2e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x36a2e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_36a2e8:
    // 0x36a2e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36a2e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36a2ec:
    // 0x36a2ec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x36a2ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36a2f0:
    // 0x36a2f0: 0x8c83004c  lw          $v1, 0x4C($a0)
    ctx->pc = 0x36a2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
label_36a2f4:
    // 0x36a2f4: 0x24840048  addiu       $a0, $a0, 0x48
    ctx->pc = 0x36a2f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 72));
label_36a2f8:
    // 0x36a2f8: 0x84650030  lh          $a1, 0x30($v1)
    ctx->pc = 0x36a2f8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_36a2fc:
    // 0x36a2fc: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x36a2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_36a300:
    // 0x36a300: 0x40f809  jalr        $v0
label_36a304:
    if (ctx->pc == 0x36A304u) {
        ctx->pc = 0x36A304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A300u;
        // 0x36a304: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A308u;
        goto label_36a308;
    }
    ctx->pc = 0x36A300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36A308u);
        ctx->pc = 0x36A304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A300u;
        // 0x36a304: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A300u, 0x36A308u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36A308u;
label_36a308:
    // 0x36a308: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x36a308u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36a30c:
    // 0x36a30c: 0xc0d9d72  jal         func_3675C8
label_36a310:
    if (ctx->pc == 0x36A310u) {
        ctx->pc = 0x36A310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A30Cu;
        // 0x36a310: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A314u;
        goto label_36a314;
    }
    ctx->pc = 0x36A30Cu;
    SET_GPR_U32(ctx, 31, 0x36A314u);
    ctx->pc = 0x36A310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A30Cu;
    // 0x36a310: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3675C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3675C8u, 0x36A30Cu, 0x36A314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A314u;
label_36a314:
    // 0x36a314: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x36a314u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36a318:
    // 0x36a318: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36a318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36a31c:
    // 0x36a31c: 0x3e00008  jr          $ra
label_36a320:
    if (ctx->pc == 0x36A320u) {
        ctx->pc = 0x36A320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A31Cu;
        // 0x36a320: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A324u;
        goto label_36a324;
    }
    ctx->pc = 0x36A31Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A31Cu;
        // 0x36a320: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A31Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36A324u;
label_36a324:
    // 0x36a324: 0x0  nop
    ctx->pc = 0x36a324u;
    // NOP
label_36a328:
    // 0x36a328: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36a328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36a32c:
    // 0x36a32c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x36a32cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36a330:
    // 0x36a330: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36a330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36a334:
    // 0x36a334: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x36a334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_36a338:
    // 0x36a338: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x36a338u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_36a33c:
    // 0x36a33c: 0xc0d7594  jal         func_35D650
label_36a340:
    if (ctx->pc == 0x36A340u) {
        ctx->pc = 0x36A340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A33Cu;
        // 0x36a340: 0x8cc40010  lw          $a0, 0x10($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A344u;
        goto label_36a344;
    }
    ctx->pc = 0x36A33Cu;
    SET_GPR_U32(ctx, 31, 0x36A344u);
    ctx->pc = 0x36A340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A33Cu;
    // 0x36a340: 0x8cc40010  lw          $a0, 0x10($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D650u, 0x36A33Cu, 0x36A344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A344u;
label_36a344:
    // 0x36a344: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36a344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36a348:
    // 0x36a348: 0x3e00008  jr          $ra
label_36a34c:
    if (ctx->pc == 0x36A34Cu) {
        ctx->pc = 0x36A34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A348u;
        // 0x36a34c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A350u;
        goto label_36a350;
    }
    ctx->pc = 0x36A348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A348u;
        // 0x36a34c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36A350u;
label_36a350:
    // 0x36a350: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x36a350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_36a354:
    // 0x36a354: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x36a354u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36a358:
    // 0x36a358: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x36a358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_36a35c:
    // 0x36a35c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x36a35cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_36a360:
    // 0x36a360: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x36a360u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36a364:
    // 0x36a364: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x36a364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_36a368:
    // 0x36a368: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x36a368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_36a36c:
    // 0x36a36c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x36a36cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36a370:
    // 0x36a370: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36a370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36a374:
    // 0x36a374: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x36a374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_36a378:
    // 0x36a378: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x36a378u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_36a37c:
    // 0x36a37c: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x36a37cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_36a380:
    // 0x36a380: 0x8c920084  lw          $s2, 0x84($a0)
    ctx->pc = 0x36a380u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 132)));
label_36a384:
    // 0x36a384: 0x24910070  addiu       $s1, $a0, 0x70
    ctx->pc = 0x36a384u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 112));
label_36a388:
    // 0x36a388: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x36a388u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_36a38c:
    // 0x36a38c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_36a390:
    if (ctx->pc == 0x36A390u) {
        ctx->pc = 0x36A390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A38Cu;
        // 0x36a390: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A394u;
        goto label_36a394;
    }
    ctx->pc = 0x36A38Cu;
    {
        const bool branch_taken_0x36a38c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36A390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A38Cu;
        // 0x36a390: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36a38c) {
            ctx->pc = 0x36A3C4u;
            goto label_36a3c4;
        }
    }
    ctx->pc = 0x36A394u;
label_36a394:
    // 0x36a394: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x36a394u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_36a398:
    // 0x36a398: 0xc116efa  jal         func_45BBE8
label_36a39c:
    if (ctx->pc == 0x36A39Cu) {
        ctx->pc = 0x36A39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A398u;
        // 0x36a39c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A3A0u;
        goto label_36a3a0;
    }
    ctx->pc = 0x36A398u;
    SET_GPR_U32(ctx, 31, 0x36A3A0u);
    ctx->pc = 0x36A39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A398u;
    // 0x36a39c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x36A398u, 0x36A3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A3A0u;
label_36a3a0:
    // 0x36a3a0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x36a3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_36a3a4:
    // 0x36a3a4: 0x846401e0  lh          $a0, 0x1E0($v1)
    ctx->pc = 0x36a3a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 480)));
label_36a3a8:
    // 0x36a3a8: 0x8c6501e4  lw          $a1, 0x1E4($v1)
    ctx->pc = 0x36a3a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 484)));
label_36a3ac:
    // 0x36a3ac: 0xa0f809  jalr        $a1
label_36a3b0:
    if (ctx->pc == 0x36A3B0u) {
        ctx->pc = 0x36A3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A3ACu;
        // 0x36a3b0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A3B4u;
        goto label_36a3b4;
    }
    ctx->pc = 0x36A3ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36A3B4u);
        ctx->pc = 0x36A3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A3ACu;
        // 0x36a3b0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A3ACu, 0x36A3B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36A3B4u;
label_36a3b4:
    // 0x36a3b4: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
label_36a3b8:
    if (ctx->pc == 0x36A3B8u) {
        ctx->pc = 0x36A3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A3B4u;
        // 0x36a3b8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A3BCu;
        goto label_36a3bc;
    }
    ctx->pc = 0x36A3B4u;
    {
        const bool branch_taken_0x36a3b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36A3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A3B4u;
        // 0x36a3b8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36a3b4) {
            ctx->pc = 0x36A388u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_36a388;
        }
    }
    ctx->pc = 0x36A3BCu;
label_36a3bc:
    // 0x36a3bc: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x36a3bcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36a3c0:
    // 0x36a3c0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x36a3c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_36a3c4:
    // 0x36a3c4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x36a3c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36a3c8:
    // 0x36a3c8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x36a3c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36a3cc:
    // 0x36a3cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x36a3ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36a3d0:
    // 0x36a3d0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x36a3d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36a3d4:
    // 0x36a3d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36a3d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36a3d8:
    // 0x36a3d8: 0x3e00008  jr          $ra
label_36a3dc:
    if (ctx->pc == 0x36A3DCu) {
        ctx->pc = 0x36A3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A3D8u;
        // 0x36a3dc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A3E0u;
        goto label_36a3e0;
    }
    ctx->pc = 0x36A3D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A3D8u;
        // 0x36a3dc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A3D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36A3E0u;
label_36a3e0:
    // 0x36a3e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x36a3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_36a3e4:
    // 0x36a3e4: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x36a3e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36a3e8:
    // 0x36a3e8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x36a3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_36a3ec:
    // 0x36a3ec: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x36a3ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_36a3f0:
    // 0x36a3f0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x36a3f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36a3f4:
    // 0x36a3f4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x36a3f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_36a3f8:
    // 0x36a3f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x36a3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_36a3fc:
    // 0x36a3fc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x36a3fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36a400:
    // 0x36a400: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36a400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36a404:
    // 0x36a404: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x36a404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_36a408:
    // 0x36a408: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x36a408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_36a40c:
    // 0x36a40c: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x36a40cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_36a410:
    // 0x36a410: 0x8c920084  lw          $s2, 0x84($a0)
    ctx->pc = 0x36a410u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 132)));
label_36a414:
    // 0x36a414: 0x24910070  addiu       $s1, $a0, 0x70
    ctx->pc = 0x36a414u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 112));
label_36a418:
    // 0x36a418: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x36a418u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_36a41c:
    // 0x36a41c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_36a420:
    if (ctx->pc == 0x36A420u) {
        ctx->pc = 0x36A420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A41Cu;
        // 0x36a420: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A424u;
        goto label_36a424;
    }
    ctx->pc = 0x36A41Cu;
    {
        const bool branch_taken_0x36a41c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36A420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A41Cu;
        // 0x36a420: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36a41c) {
            ctx->pc = 0x36A454u;
            goto label_36a454;
        }
    }
    ctx->pc = 0x36A424u;
label_36a424:
    // 0x36a424: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x36a424u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_36a428:
    // 0x36a428: 0xc116efa  jal         func_45BBE8
label_36a42c:
    if (ctx->pc == 0x36A42Cu) {
        ctx->pc = 0x36A42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A428u;
        // 0x36a42c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A430u;
        goto label_36a430;
    }
    ctx->pc = 0x36A428u;
    SET_GPR_U32(ctx, 31, 0x36A430u);
    ctx->pc = 0x36A42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A428u;
    // 0x36a42c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x36A428u, 0x36A430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A430u;
label_36a430:
    // 0x36a430: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x36a430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_36a434:
    // 0x36a434: 0x846401e8  lh          $a0, 0x1E8($v1)
    ctx->pc = 0x36a434u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 488)));
label_36a438:
    // 0x36a438: 0x8c6501ec  lw          $a1, 0x1EC($v1)
    ctx->pc = 0x36a438u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 492)));
label_36a43c:
    // 0x36a43c: 0xa0f809  jalr        $a1
label_36a440:
    if (ctx->pc == 0x36A440u) {
        ctx->pc = 0x36A440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A43Cu;
        // 0x36a440: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A444u;
        goto label_36a444;
    }
    ctx->pc = 0x36A43Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36A444u);
        ctx->pc = 0x36A440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A43Cu;
        // 0x36a440: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A43Cu, 0x36A444u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36A444u;
label_36a444:
    // 0x36a444: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
label_36a448:
    if (ctx->pc == 0x36A448u) {
        ctx->pc = 0x36A448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A444u;
        // 0x36a448: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A44Cu;
        goto label_36a44c;
    }
    ctx->pc = 0x36A444u;
    {
        const bool branch_taken_0x36a444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36A448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A444u;
        // 0x36a448: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36a444) {
            ctx->pc = 0x36A418u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_36a418;
        }
    }
    ctx->pc = 0x36A44Cu;
label_36a44c:
    // 0x36a44c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x36a44cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36a450:
    // 0x36a450: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x36a450u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_36a454:
    // 0x36a454: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x36a454u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36a458:
    // 0x36a458: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x36a458u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36a45c:
    // 0x36a45c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x36a45cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36a460:
    // 0x36a460: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x36a460u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36a464:
    // 0x36a464: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36a464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36a468:
    // 0x36a468: 0x3e00008  jr          $ra
label_36a46c:
    if (ctx->pc == 0x36A46Cu) {
        ctx->pc = 0x36A46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A468u;
        // 0x36a46c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A470u;
        goto label_36a470;
    }
    ctx->pc = 0x36A468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A468u;
        // 0x36a46c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36A470u;
label_36a470:
    // 0x36a470: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x36a470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_36a474:
    // 0x36a474: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x36a474u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36a478:
    // 0x36a478: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x36a478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_36a47c:
    // 0x36a47c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x36a47cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_36a480:
    // 0x36a480: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x36a480u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36a484:
    // 0x36a484: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x36a484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_36a488:
    // 0x36a488: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x36a488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_36a48c:
    // 0x36a48c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x36a48cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36a490:
    // 0x36a490: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36a490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36a494:
    // 0x36a494: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x36a494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_36a498:
    // 0x36a498: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x36a498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_36a49c:
    // 0x36a49c: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x36a49cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_36a4a0:
    // 0x36a4a0: 0x8c920084  lw          $s2, 0x84($a0)
    ctx->pc = 0x36a4a0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 132)));
label_36a4a4:
    // 0x36a4a4: 0x24910070  addiu       $s1, $a0, 0x70
    ctx->pc = 0x36a4a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 112));
label_36a4a8:
    // 0x36a4a8: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x36a4a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_36a4ac:
    // 0x36a4ac: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_36a4b0:
    if (ctx->pc == 0x36A4B0u) {
        ctx->pc = 0x36A4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A4ACu;
        // 0x36a4b0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A4B4u;
        goto label_36a4b4;
    }
    ctx->pc = 0x36A4ACu;
    {
        const bool branch_taken_0x36a4ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36A4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A4ACu;
        // 0x36a4b0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36a4ac) {
            ctx->pc = 0x36A4E4u;
            goto label_36a4e4;
        }
    }
    ctx->pc = 0x36A4B4u;
label_36a4b4:
    // 0x36a4b4: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x36a4b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_36a4b8:
    // 0x36a4b8: 0xc116efa  jal         func_45BBE8
label_36a4bc:
    if (ctx->pc == 0x36A4BCu) {
        ctx->pc = 0x36A4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A4B8u;
        // 0x36a4bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A4C0u;
        goto label_36a4c0;
    }
    ctx->pc = 0x36A4B8u;
    SET_GPR_U32(ctx, 31, 0x36A4C0u);
    ctx->pc = 0x36A4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A4B8u;
    // 0x36a4bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x36A4B8u, 0x36A4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A4C0u;
label_36a4c0:
    // 0x36a4c0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x36a4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_36a4c4:
    // 0x36a4c4: 0x846401f8  lh          $a0, 0x1F8($v1)
    ctx->pc = 0x36a4c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 504)));
label_36a4c8:
    // 0x36a4c8: 0x8c6501fc  lw          $a1, 0x1FC($v1)
    ctx->pc = 0x36a4c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 508)));
label_36a4cc:
    // 0x36a4cc: 0xa0f809  jalr        $a1
label_36a4d0:
    if (ctx->pc == 0x36A4D0u) {
        ctx->pc = 0x36A4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A4CCu;
        // 0x36a4d0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A4D4u;
        goto label_36a4d4;
    }
    ctx->pc = 0x36A4CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36A4D4u);
        ctx->pc = 0x36A4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A4CCu;
        // 0x36a4d0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A4CCu, 0x36A4D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36A4D4u;
label_36a4d4:
    // 0x36a4d4: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
label_36a4d8:
    if (ctx->pc == 0x36A4D8u) {
        ctx->pc = 0x36A4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A4D4u;
        // 0x36a4d8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A4DCu;
        goto label_36a4dc;
    }
    ctx->pc = 0x36A4D4u;
    {
        const bool branch_taken_0x36a4d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36A4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A4D4u;
        // 0x36a4d8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36a4d4) {
            ctx->pc = 0x36A4A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_36a4a8;
        }
    }
    ctx->pc = 0x36A4DCu;
label_36a4dc:
    // 0x36a4dc: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x36a4dcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36a4e0:
    // 0x36a4e0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x36a4e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_36a4e4:
    // 0x36a4e4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x36a4e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36a4e8:
    // 0x36a4e8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x36a4e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36a4ec:
    // 0x36a4ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x36a4ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36a4f0:
    // 0x36a4f0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x36a4f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36a4f4:
    // 0x36a4f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36a4f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36a4f8:
    // 0x36a4f8: 0x3e00008  jr          $ra
label_36a4fc:
    if (ctx->pc == 0x36A4FCu) {
        ctx->pc = 0x36A4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A4F8u;
        // 0x36a4fc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A500u;
        goto label_36a500;
    }
    ctx->pc = 0x36A4F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A4F8u;
        // 0x36a4fc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A4F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36A500u;
label_36a500:
    // 0x36a500: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x36a500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_36a504:
    // 0x36a504: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x36a504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36a508:
    // 0x36a508: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x36a508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_36a50c:
    // 0x36a50c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x36a50cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_36a510:
    // 0x36a510: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x36a510u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36a514:
    // 0x36a514: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x36a514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_36a518:
    // 0x36a518: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x36a518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_36a51c:
    // 0x36a51c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x36a51cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36a520:
    // 0x36a520: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36a520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36a524:
    // 0x36a524: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x36a524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_36a528:
    // 0x36a528: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x36a528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_36a52c:
    // 0x36a52c: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x36a52cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_36a530:
    // 0x36a530: 0x8c920084  lw          $s2, 0x84($a0)
    ctx->pc = 0x36a530u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 132)));
label_36a534:
    // 0x36a534: 0x24910070  addiu       $s1, $a0, 0x70
    ctx->pc = 0x36a534u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 112));
label_36a538:
    // 0x36a538: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x36a538u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_36a53c:
    // 0x36a53c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_36a540:
    if (ctx->pc == 0x36A540u) {
        ctx->pc = 0x36A540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A53Cu;
        // 0x36a540: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A544u;
        goto label_36a544;
    }
    ctx->pc = 0x36A53Cu;
    {
        const bool branch_taken_0x36a53c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36A540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A53Cu;
        // 0x36a540: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36a53c) {
            ctx->pc = 0x36A574u;
            goto label_36a574;
        }
    }
    ctx->pc = 0x36A544u;
label_36a544:
    // 0x36a544: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x36a544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_36a548:
    // 0x36a548: 0xc116efa  jal         func_45BBE8
label_36a54c:
    if (ctx->pc == 0x36A54Cu) {
        ctx->pc = 0x36A54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A548u;
        // 0x36a54c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A550u;
        goto label_36a550;
    }
    ctx->pc = 0x36A548u;
    SET_GPR_U32(ctx, 31, 0x36A550u);
    ctx->pc = 0x36A54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A548u;
    // 0x36a54c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x36A548u, 0x36A550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A550u;
label_36a550:
    // 0x36a550: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x36a550u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_36a554:
    // 0x36a554: 0x84640208  lh          $a0, 0x208($v1)
    ctx->pc = 0x36a554u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 520)));
label_36a558:
    // 0x36a558: 0x8c65020c  lw          $a1, 0x20C($v1)
    ctx->pc = 0x36a558u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 524)));
label_36a55c:
    // 0x36a55c: 0xa0f809  jalr        $a1
label_36a560:
    if (ctx->pc == 0x36A560u) {
        ctx->pc = 0x36A560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A55Cu;
        // 0x36a560: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A564u;
        goto label_36a564;
    }
    ctx->pc = 0x36A55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36A564u);
        ctx->pc = 0x36A560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A55Cu;
        // 0x36a560: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A55Cu, 0x36A564u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36A564u;
label_36a564:
    // 0x36a564: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
label_36a568:
    if (ctx->pc == 0x36A568u) {
        ctx->pc = 0x36A568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A564u;
        // 0x36a568: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A56Cu;
        goto label_36a56c;
    }
    ctx->pc = 0x36A564u;
    {
        const bool branch_taken_0x36a564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36A568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A564u;
        // 0x36a568: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36a564) {
            ctx->pc = 0x36A538u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_36a538;
        }
    }
    ctx->pc = 0x36A56Cu;
label_36a56c:
    // 0x36a56c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x36a56cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36a570:
    // 0x36a570: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x36a570u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_36a574:
    // 0x36a574: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x36a574u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36a578:
    // 0x36a578: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x36a578u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36a57c:
    // 0x36a57c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x36a57cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36a580:
    // 0x36a580: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x36a580u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36a584:
    // 0x36a584: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36a584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36a588:
    // 0x36a588: 0x3e00008  jr          $ra
label_36a58c:
    if (ctx->pc == 0x36A58Cu) {
        ctx->pc = 0x36A58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A588u;
        // 0x36a58c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A590u;
        goto label_36a590;
    }
    ctx->pc = 0x36A588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A588u;
        // 0x36a58c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36A590u;
label_36a590:
    // 0x36a590: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x36a590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_36a594:
    // 0x36a594: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x36a594u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36a598:
    // 0x36a598: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x36a598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_36a59c:
    // 0x36a59c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x36a59cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_36a5a0:
    // 0x36a5a0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x36a5a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36a5a4:
    // 0x36a5a4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x36a5a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_36a5a8:
    // 0x36a5a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x36a5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_36a5ac:
    // 0x36a5ac: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x36a5acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36a5b0:
    // 0x36a5b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36a5b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36a5b4:
    // 0x36a5b4: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x36a5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_36a5b8:
    // 0x36a5b8: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x36a5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_36a5bc:
    // 0x36a5bc: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x36a5bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_36a5c0:
    // 0x36a5c0: 0x8c920084  lw          $s2, 0x84($a0)
    ctx->pc = 0x36a5c0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 132)));
label_36a5c4:
    // 0x36a5c4: 0x24910070  addiu       $s1, $a0, 0x70
    ctx->pc = 0x36a5c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 112));
label_36a5c8:
    // 0x36a5c8: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x36a5c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_36a5cc:
    // 0x36a5cc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_36a5d0:
    if (ctx->pc == 0x36A5D0u) {
        ctx->pc = 0x36A5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A5CCu;
        // 0x36a5d0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A5D4u;
        goto label_36a5d4;
    }
    ctx->pc = 0x36A5CCu;
    {
        const bool branch_taken_0x36a5cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36A5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A5CCu;
        // 0x36a5d0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36a5cc) {
            ctx->pc = 0x36A604u;
            goto label_36a604;
        }
    }
    ctx->pc = 0x36A5D4u;
label_36a5d4:
    // 0x36a5d4: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x36a5d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_36a5d8:
    // 0x36a5d8: 0xc116efa  jal         func_45BBE8
label_36a5dc:
    if (ctx->pc == 0x36A5DCu) {
        ctx->pc = 0x36A5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A5D8u;
        // 0x36a5dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A5E0u;
        goto label_36a5e0;
    }
    ctx->pc = 0x36A5D8u;
    SET_GPR_U32(ctx, 31, 0x36A5E0u);
    ctx->pc = 0x36A5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A5D8u;
    // 0x36a5dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x36A5D8u, 0x36A5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A5E0u;
label_36a5e0:
    // 0x36a5e0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x36a5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_36a5e4:
    // 0x36a5e4: 0x84640210  lh          $a0, 0x210($v1)
    ctx->pc = 0x36a5e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 528)));
label_36a5e8:
    // 0x36a5e8: 0x8c650214  lw          $a1, 0x214($v1)
    ctx->pc = 0x36a5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 532)));
label_36a5ec:
    // 0x36a5ec: 0xa0f809  jalr        $a1
label_36a5f0:
    if (ctx->pc == 0x36A5F0u) {
        ctx->pc = 0x36A5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A5ECu;
        // 0x36a5f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A5F4u;
        goto label_36a5f4;
    }
    ctx->pc = 0x36A5ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36A5F4u);
        ctx->pc = 0x36A5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A5ECu;
        // 0x36a5f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A5ECu, 0x36A5F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36A5F4u;
label_36a5f4:
    // 0x36a5f4: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
label_36a5f8:
    if (ctx->pc == 0x36A5F8u) {
        ctx->pc = 0x36A5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A5F4u;
        // 0x36a5f8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A5FCu;
        goto label_36a5fc;
    }
    ctx->pc = 0x36A5F4u;
    {
        const bool branch_taken_0x36a5f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36A5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A5F4u;
        // 0x36a5f8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36a5f4) {
            ctx->pc = 0x36A5C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_36a5c8;
        }
    }
    ctx->pc = 0x36A5FCu;
label_36a5fc:
    // 0x36a5fc: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x36a5fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36a600:
    // 0x36a600: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x36a600u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_36a604:
    // 0x36a604: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x36a604u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36a608:
    // 0x36a608: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x36a608u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36a60c:
    // 0x36a60c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x36a60cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36a610:
    // 0x36a610: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x36a610u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36a614:
    // 0x36a614: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36a614u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36a618:
    // 0x36a618: 0x3e00008  jr          $ra
label_36a61c:
    if (ctx->pc == 0x36A61Cu) {
        ctx->pc = 0x36A61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A618u;
        // 0x36a61c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A620u;
        goto label_36a620;
    }
    ctx->pc = 0x36A618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A618u;
        // 0x36a61c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36A620u;
label_36a620:
    // 0x36a620: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x36a620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36a624:
    // 0x36a624: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x36a624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_36a628:
    // 0x36a628: 0x8c640038  lw          $a0, 0x38($v1)
    ctx->pc = 0x36a628u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_36a62c:
    // 0x36a62c: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x36a62cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_36a630:
    // 0x36a630: 0x3e00008  jr          $ra
label_36a634:
    if (ctx->pc == 0x36A634u) {
        ctx->pc = 0x36A634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A630u;
        // 0x36a634: 0x8ca20054  lw          $v0, 0x54($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A638u;
        goto label_36a638;
    }
    ctx->pc = 0x36A630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A630u;
        // 0x36a634: 0x8ca20054  lw          $v0, 0x54($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36A638u;
label_36a638:
    // 0x36a638: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36a638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36a63c:
    // 0x36a63c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x36a63cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36a640:
    // 0x36a640: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36a640u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36a644:
    // 0x36a644: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x36a644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_36a648:
    // 0x36a648: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x36a648u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_36a64c:
    // 0x36a64c: 0xc0d5dc6  jal         func_357718
label_36a650:
    if (ctx->pc == 0x36A650u) {
        ctx->pc = 0x36A650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A64Cu;
        // 0x36a650: 0x8ca40014  lw          $a0, 0x14($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A654u;
        goto label_36a654;
    }
    ctx->pc = 0x36A64Cu;
    SET_GPR_U32(ctx, 31, 0x36A654u);
    ctx->pc = 0x36A650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A64Cu;
    // 0x36a650: 0x8ca40014  lw          $a0, 0x14($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x357718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x357718u, 0x36A64Cu, 0x36A654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A654u;
label_36a654:
    // 0x36a654: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36a654u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36a658:
    // 0x36a658: 0x3e00008  jr          $ra
label_36a65c:
    if (ctx->pc == 0x36A65Cu) {
        ctx->pc = 0x36A65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A658u;
        // 0x36a65c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A660u;
        goto label_36a660;
    }
    ctx->pc = 0x36A658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A658u;
        // 0x36a65c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36A660u;
label_36a660:
    // 0x36a660: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x36a660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_36a664:
    // 0x36a664: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x36a664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36a668:
    // 0x36a668: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x36a668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_36a66c:
    // 0x36a66c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x36a66cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_36a670:
    // 0x36a670: 0x8c660038  lw          $a2, 0x38($v1)
    ctx->pc = 0x36a670u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_36a674:
    // 0x36a674: 0x8cc40014  lw          $a0, 0x14($a2)
    ctx->pc = 0x36a674u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
label_36a678:
    // 0x36a678: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x36a678u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_36a67c:
    // 0x36a67c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x36a67cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_36a680:
    // 0x36a680: 0xc117028  jal         func_45C0A0
label_36a684:
    if (ctx->pc == 0x36A684u) {
        ctx->pc = 0x36A684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A680u;
        // 0x36a684: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A688u;
        goto label_36a688;
    }
    ctx->pc = 0x36A680u;
    SET_GPR_U32(ctx, 31, 0x36A688u);
    ctx->pc = 0x36A684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A680u;
    // 0x36a684: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x36A680u, 0x36A688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A688u;
label_36a688:
    // 0x36a688: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x36a688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_36a68c:
    // 0x36a68c: 0x3e00008  jr          $ra
label_36a690:
    if (ctx->pc == 0x36A690u) {
        ctx->pc = 0x36A690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A68Cu;
        // 0x36a690: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A694u;
        goto label_36a694;
    }
    ctx->pc = 0x36A68Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A68Cu;
        // 0x36a690: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A68Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36A694u;
label_36a694:
    // 0x36a694: 0x0  nop
    ctx->pc = 0x36a694u;
    // NOP
label_36a698:
    // 0x36a698: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x36a698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_36a69c:
    // 0x36a69c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x36a69cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36a6a0:
    // 0x36a6a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x36a6a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_36a6a4:
    // 0x36a6a4: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x36a6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_36a6a8:
    // 0x36a6a8: 0x8c660038  lw          $a2, 0x38($v1)
    ctx->pc = 0x36a6a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_36a6ac:
    // 0x36a6ac: 0x8cc40014  lw          $a0, 0x14($a2)
    ctx->pc = 0x36a6acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
label_36a6b0:
    // 0x36a6b0: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x36a6b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_36a6b4:
    // 0x36a6b4: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x36a6b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_36a6b8:
    // 0x36a6b8: 0xc11703a  jal         func_45C0E8
label_36a6bc:
    if (ctx->pc == 0x36A6BCu) {
        ctx->pc = 0x36A6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A6B8u;
        // 0x36a6bc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A6C0u;
        goto label_36a6c0;
    }
    ctx->pc = 0x36A6B8u;
    SET_GPR_U32(ctx, 31, 0x36A6C0u);
    ctx->pc = 0x36A6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A6B8u;
    // 0x36a6bc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x36A6B8u, 0x36A6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A6C0u;
label_36a6c0:
    // 0x36a6c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x36a6c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_36a6c4:
    // 0x36a6c4: 0x3e00008  jr          $ra
label_36a6c8:
    if (ctx->pc == 0x36A6C8u) {
        ctx->pc = 0x36A6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A6C4u;
        // 0x36a6c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A6CCu;
        goto label_36a6cc;
    }
    ctx->pc = 0x36A6C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A6C4u;
        // 0x36a6c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A6C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36A6CCu;
label_36a6cc:
    // 0x36a6cc: 0x0  nop
    ctx->pc = 0x36a6ccu;
    // NOP
label_36a6d0:
    // 0x36a6d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36a6d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36a6d4:
    // 0x36a6d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36a6d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36a6d8:
    // 0x36a6d8: 0xc0da9bc  jal         func_36A6F0
label_36a6dc:
    if (ctx->pc == 0x36A6DCu) {
        ctx->pc = 0x36A6E0u;
        goto label_36a6e0;
    }
    ctx->pc = 0x36A6D8u;
    SET_GPR_U32(ctx, 31, 0x36A6E0u);
    ctx->pc = 0x36A6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36A6F0u, 0x36A6D8u, 0x36A6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A6E0u;
label_36a6e0:
    // 0x36a6e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36a6e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36a6e4:
    // 0x36a6e4: 0x3e00008  jr          $ra
label_36a6e8:
    if (ctx->pc == 0x36A6E8u) {
        ctx->pc = 0x36A6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A6E4u;
        // 0x36a6e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A6ECu;
        goto label_36a6ec;
    }
    ctx->pc = 0x36A6E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A6E4u;
        // 0x36a6e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A6E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36A6ECu;
label_36a6ec:
    // 0x36a6ec: 0x0  nop
    ctx->pc = 0x36a6ecu;
    // NOP
}
