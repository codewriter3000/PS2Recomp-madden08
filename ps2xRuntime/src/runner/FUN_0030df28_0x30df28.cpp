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

// Function: FUN_0030df28
// Address: 0x30df28 - 0x30e594
void FUN_0030df28_0x30df28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0030df28_0x30df28");
#endif

    switch (ctx->pc) {
        case 0x30df28u: goto label_30df28;
        case 0x30df2cu: goto label_30df2c;
        case 0x30df30u: goto label_30df30;
        case 0x30df34u: goto label_30df34;
        case 0x30df38u: goto label_30df38;
        case 0x30df3cu: goto label_30df3c;
        case 0x30df40u: goto label_30df40;
        case 0x30df44u: goto label_30df44;
        case 0x30df48u: goto label_30df48;
        case 0x30df4cu: goto label_30df4c;
        case 0x30df50u: goto label_30df50;
        case 0x30df54u: goto label_30df54;
        case 0x30df58u: goto label_30df58;
        case 0x30df5cu: goto label_30df5c;
        case 0x30df60u: goto label_30df60;
        case 0x30df64u: goto label_30df64;
        case 0x30df68u: goto label_30df68;
        case 0x30df6cu: goto label_30df6c;
        case 0x30df70u: goto label_30df70;
        case 0x30df74u: goto label_30df74;
        case 0x30df78u: goto label_30df78;
        case 0x30df7cu: goto label_30df7c;
        case 0x30df80u: goto label_30df80;
        case 0x30df84u: goto label_30df84;
        case 0x30df88u: goto label_30df88;
        case 0x30df8cu: goto label_30df8c;
        case 0x30df90u: goto label_30df90;
        case 0x30df94u: goto label_30df94;
        case 0x30df98u: goto label_30df98;
        case 0x30df9cu: goto label_30df9c;
        case 0x30dfa0u: goto label_30dfa0;
        case 0x30dfa4u: goto label_30dfa4;
        case 0x30dfa8u: goto label_30dfa8;
        case 0x30dfacu: goto label_30dfac;
        case 0x30dfb0u: goto label_30dfb0;
        case 0x30dfb4u: goto label_30dfb4;
        case 0x30dfb8u: goto label_30dfb8;
        case 0x30dfbcu: goto label_30dfbc;
        case 0x30dfc0u: goto label_30dfc0;
        case 0x30dfc4u: goto label_30dfc4;
        case 0x30dfc8u: goto label_30dfc8;
        case 0x30dfccu: goto label_30dfcc;
        case 0x30dfd0u: goto label_30dfd0;
        case 0x30dfd4u: goto label_30dfd4;
        case 0x30dfd8u: goto label_30dfd8;
        case 0x30dfdcu: goto label_30dfdc;
        case 0x30dfe0u: goto label_30dfe0;
        case 0x30dfe4u: goto label_30dfe4;
        case 0x30dfe8u: goto label_30dfe8;
        case 0x30dfecu: goto label_30dfec;
        case 0x30dff0u: goto label_30dff0;
        case 0x30dff4u: goto label_30dff4;
        case 0x30dff8u: goto label_30dff8;
        case 0x30dffcu: goto label_30dffc;
        case 0x30e000u: goto label_30e000;
        case 0x30e004u: goto label_30e004;
        case 0x30e008u: goto label_30e008;
        case 0x30e00cu: goto label_30e00c;
        case 0x30e010u: goto label_30e010;
        case 0x30e014u: goto label_30e014;
        case 0x30e018u: goto label_30e018;
        case 0x30e01cu: goto label_30e01c;
        case 0x30e020u: goto label_30e020;
        case 0x30e024u: goto label_30e024;
        case 0x30e028u: goto label_30e028;
        case 0x30e02cu: goto label_30e02c;
        case 0x30e030u: goto label_30e030;
        case 0x30e034u: goto label_30e034;
        case 0x30e038u: goto label_30e038;
        case 0x30e03cu: goto label_30e03c;
        case 0x30e040u: goto label_30e040;
        case 0x30e044u: goto label_30e044;
        case 0x30e048u: goto label_30e048;
        case 0x30e04cu: goto label_30e04c;
        case 0x30e050u: goto label_30e050;
        case 0x30e054u: goto label_30e054;
        case 0x30e058u: goto label_30e058;
        case 0x30e05cu: goto label_30e05c;
        case 0x30e060u: goto label_30e060;
        case 0x30e064u: goto label_30e064;
        case 0x30e068u: goto label_30e068;
        case 0x30e06cu: goto label_30e06c;
        case 0x30e070u: goto label_30e070;
        case 0x30e074u: goto label_30e074;
        case 0x30e078u: goto label_30e078;
        case 0x30e07cu: goto label_30e07c;
        case 0x30e080u: goto label_30e080;
        case 0x30e084u: goto label_30e084;
        case 0x30e088u: goto label_30e088;
        case 0x30e08cu: goto label_30e08c;
        case 0x30e090u: goto label_30e090;
        case 0x30e094u: goto label_30e094;
        case 0x30e098u: goto label_30e098;
        case 0x30e09cu: goto label_30e09c;
        case 0x30e0a0u: goto label_30e0a0;
        case 0x30e0a4u: goto label_30e0a4;
        case 0x30e0a8u: goto label_30e0a8;
        case 0x30e0acu: goto label_30e0ac;
        case 0x30e0b0u: goto label_30e0b0;
        case 0x30e0b4u: goto label_30e0b4;
        case 0x30e0b8u: goto label_30e0b8;
        case 0x30e0bcu: goto label_30e0bc;
        case 0x30e0c0u: goto label_30e0c0;
        case 0x30e0c4u: goto label_30e0c4;
        case 0x30e0c8u: goto label_30e0c8;
        case 0x30e0ccu: goto label_30e0cc;
        case 0x30e0d0u: goto label_30e0d0;
        case 0x30e0d4u: goto label_30e0d4;
        case 0x30e0d8u: goto label_30e0d8;
        case 0x30e0dcu: goto label_30e0dc;
        case 0x30e0e0u: goto label_30e0e0;
        case 0x30e0e4u: goto label_30e0e4;
        case 0x30e0e8u: goto label_30e0e8;
        case 0x30e0ecu: goto label_30e0ec;
        case 0x30e0f0u: goto label_30e0f0;
        case 0x30e0f4u: goto label_30e0f4;
        case 0x30e0f8u: goto label_30e0f8;
        case 0x30e0fcu: goto label_30e0fc;
        case 0x30e100u: goto label_30e100;
        case 0x30e104u: goto label_30e104;
        case 0x30e108u: goto label_30e108;
        case 0x30e10cu: goto label_30e10c;
        case 0x30e110u: goto label_30e110;
        case 0x30e114u: goto label_30e114;
        case 0x30e118u: goto label_30e118;
        case 0x30e11cu: goto label_30e11c;
        case 0x30e120u: goto label_30e120;
        case 0x30e124u: goto label_30e124;
        case 0x30e128u: goto label_30e128;
        case 0x30e12cu: goto label_30e12c;
        case 0x30e130u: goto label_30e130;
        case 0x30e134u: goto label_30e134;
        case 0x30e138u: goto label_30e138;
        case 0x30e13cu: goto label_30e13c;
        case 0x30e140u: goto label_30e140;
        case 0x30e144u: goto label_30e144;
        case 0x30e148u: goto label_30e148;
        case 0x30e14cu: goto label_30e14c;
        case 0x30e150u: goto label_30e150;
        case 0x30e154u: goto label_30e154;
        case 0x30e158u: goto label_30e158;
        case 0x30e15cu: goto label_30e15c;
        case 0x30e160u: goto label_30e160;
        case 0x30e164u: goto label_30e164;
        case 0x30e168u: goto label_30e168;
        case 0x30e16cu: goto label_30e16c;
        case 0x30e170u: goto label_30e170;
        case 0x30e174u: goto label_30e174;
        case 0x30e178u: goto label_30e178;
        case 0x30e17cu: goto label_30e17c;
        case 0x30e180u: goto label_30e180;
        case 0x30e184u: goto label_30e184;
        case 0x30e188u: goto label_30e188;
        case 0x30e18cu: goto label_30e18c;
        case 0x30e190u: goto label_30e190;
        case 0x30e194u: goto label_30e194;
        case 0x30e198u: goto label_30e198;
        case 0x30e19cu: goto label_30e19c;
        case 0x30e1a0u: goto label_30e1a0;
        case 0x30e1a4u: goto label_30e1a4;
        case 0x30e1a8u: goto label_30e1a8;
        case 0x30e1acu: goto label_30e1ac;
        case 0x30e1b0u: goto label_30e1b0;
        case 0x30e1b4u: goto label_30e1b4;
        case 0x30e1b8u: goto label_30e1b8;
        case 0x30e1bcu: goto label_30e1bc;
        case 0x30e1c0u: goto label_30e1c0;
        case 0x30e1c4u: goto label_30e1c4;
        case 0x30e1c8u: goto label_30e1c8;
        case 0x30e1ccu: goto label_30e1cc;
        case 0x30e1d0u: goto label_30e1d0;
        case 0x30e1d4u: goto label_30e1d4;
        case 0x30e1d8u: goto label_30e1d8;
        case 0x30e1dcu: goto label_30e1dc;
        case 0x30e1e0u: goto label_30e1e0;
        case 0x30e1e4u: goto label_30e1e4;
        case 0x30e1e8u: goto label_30e1e8;
        case 0x30e1ecu: goto label_30e1ec;
        case 0x30e1f0u: goto label_30e1f0;
        case 0x30e1f4u: goto label_30e1f4;
        case 0x30e1f8u: goto label_30e1f8;
        case 0x30e1fcu: goto label_30e1fc;
        case 0x30e200u: goto label_30e200;
        case 0x30e204u: goto label_30e204;
        case 0x30e208u: goto label_30e208;
        case 0x30e20cu: goto label_30e20c;
        case 0x30e210u: goto label_30e210;
        case 0x30e214u: goto label_30e214;
        case 0x30e218u: goto label_30e218;
        case 0x30e21cu: goto label_30e21c;
        case 0x30e220u: goto label_30e220;
        case 0x30e224u: goto label_30e224;
        case 0x30e228u: goto label_30e228;
        case 0x30e22cu: goto label_30e22c;
        case 0x30e230u: goto label_30e230;
        case 0x30e234u: goto label_30e234;
        case 0x30e238u: goto label_30e238;
        case 0x30e23cu: goto label_30e23c;
        case 0x30e240u: goto label_30e240;
        case 0x30e244u: goto label_30e244;
        case 0x30e248u: goto label_30e248;
        case 0x30e24cu: goto label_30e24c;
        case 0x30e250u: goto label_30e250;
        case 0x30e254u: goto label_30e254;
        case 0x30e258u: goto label_30e258;
        case 0x30e25cu: goto label_30e25c;
        case 0x30e260u: goto label_30e260;
        case 0x30e264u: goto label_30e264;
        case 0x30e268u: goto label_30e268;
        case 0x30e26cu: goto label_30e26c;
        case 0x30e270u: goto label_30e270;
        case 0x30e274u: goto label_30e274;
        case 0x30e278u: goto label_30e278;
        case 0x30e27cu: goto label_30e27c;
        case 0x30e280u: goto label_30e280;
        case 0x30e284u: goto label_30e284;
        case 0x30e288u: goto label_30e288;
        case 0x30e28cu: goto label_30e28c;
        case 0x30e290u: goto label_30e290;
        case 0x30e294u: goto label_30e294;
        case 0x30e298u: goto label_30e298;
        case 0x30e29cu: goto label_30e29c;
        case 0x30e2a0u: goto label_30e2a0;
        case 0x30e2a4u: goto label_30e2a4;
        case 0x30e2a8u: goto label_30e2a8;
        case 0x30e2acu: goto label_30e2ac;
        case 0x30e2b0u: goto label_30e2b0;
        case 0x30e2b4u: goto label_30e2b4;
        case 0x30e2b8u: goto label_30e2b8;
        case 0x30e2bcu: goto label_30e2bc;
        case 0x30e2c0u: goto label_30e2c0;
        case 0x30e2c4u: goto label_30e2c4;
        case 0x30e2c8u: goto label_30e2c8;
        case 0x30e2ccu: goto label_30e2cc;
        case 0x30e2d0u: goto label_30e2d0;
        case 0x30e2d4u: goto label_30e2d4;
        case 0x30e2d8u: goto label_30e2d8;
        case 0x30e2dcu: goto label_30e2dc;
        case 0x30e2e0u: goto label_30e2e0;
        case 0x30e2e4u: goto label_30e2e4;
        case 0x30e2e8u: goto label_30e2e8;
        case 0x30e2ecu: goto label_30e2ec;
        case 0x30e2f0u: goto label_30e2f0;
        case 0x30e2f4u: goto label_30e2f4;
        case 0x30e2f8u: goto label_30e2f8;
        case 0x30e2fcu: goto label_30e2fc;
        case 0x30e300u: goto label_30e300;
        case 0x30e304u: goto label_30e304;
        case 0x30e308u: goto label_30e308;
        case 0x30e30cu: goto label_30e30c;
        case 0x30e310u: goto label_30e310;
        case 0x30e314u: goto label_30e314;
        case 0x30e318u: goto label_30e318;
        case 0x30e31cu: goto label_30e31c;
        case 0x30e320u: goto label_30e320;
        case 0x30e324u: goto label_30e324;
        case 0x30e328u: goto label_30e328;
        case 0x30e32cu: goto label_30e32c;
        case 0x30e330u: goto label_30e330;
        case 0x30e334u: goto label_30e334;
        case 0x30e338u: goto label_30e338;
        case 0x30e33cu: goto label_30e33c;
        case 0x30e340u: goto label_30e340;
        case 0x30e344u: goto label_30e344;
        case 0x30e348u: goto label_30e348;
        case 0x30e34cu: goto label_30e34c;
        case 0x30e350u: goto label_30e350;
        case 0x30e354u: goto label_30e354;
        case 0x30e358u: goto label_30e358;
        case 0x30e35cu: goto label_30e35c;
        case 0x30e360u: goto label_30e360;
        case 0x30e364u: goto label_30e364;
        case 0x30e368u: goto label_30e368;
        case 0x30e36cu: goto label_30e36c;
        case 0x30e370u: goto label_30e370;
        case 0x30e374u: goto label_30e374;
        case 0x30e378u: goto label_30e378;
        case 0x30e37cu: goto label_30e37c;
        case 0x30e380u: goto label_30e380;
        case 0x30e384u: goto label_30e384;
        case 0x30e388u: goto label_30e388;
        case 0x30e38cu: goto label_30e38c;
        case 0x30e390u: goto label_30e390;
        case 0x30e394u: goto label_30e394;
        case 0x30e398u: goto label_30e398;
        case 0x30e39cu: goto label_30e39c;
        case 0x30e3a0u: goto label_30e3a0;
        case 0x30e3a4u: goto label_30e3a4;
        case 0x30e3a8u: goto label_30e3a8;
        case 0x30e3acu: goto label_30e3ac;
        case 0x30e3b0u: goto label_30e3b0;
        case 0x30e3b4u: goto label_30e3b4;
        case 0x30e3b8u: goto label_30e3b8;
        case 0x30e3bcu: goto label_30e3bc;
        case 0x30e3c0u: goto label_30e3c0;
        case 0x30e3c4u: goto label_30e3c4;
        case 0x30e3c8u: goto label_30e3c8;
        case 0x30e3ccu: goto label_30e3cc;
        case 0x30e3d0u: goto label_30e3d0;
        case 0x30e3d4u: goto label_30e3d4;
        case 0x30e3d8u: goto label_30e3d8;
        case 0x30e3dcu: goto label_30e3dc;
        case 0x30e3e0u: goto label_30e3e0;
        case 0x30e3e4u: goto label_30e3e4;
        case 0x30e3e8u: goto label_30e3e8;
        case 0x30e3ecu: goto label_30e3ec;
        case 0x30e3f0u: goto label_30e3f0;
        case 0x30e3f4u: goto label_30e3f4;
        case 0x30e3f8u: goto label_30e3f8;
        case 0x30e3fcu: goto label_30e3fc;
        case 0x30e400u: goto label_30e400;
        case 0x30e404u: goto label_30e404;
        case 0x30e408u: goto label_30e408;
        case 0x30e40cu: goto label_30e40c;
        case 0x30e410u: goto label_30e410;
        case 0x30e414u: goto label_30e414;
        case 0x30e418u: goto label_30e418;
        case 0x30e41cu: goto label_30e41c;
        case 0x30e420u: goto label_30e420;
        case 0x30e424u: goto label_30e424;
        case 0x30e428u: goto label_30e428;
        case 0x30e42cu: goto label_30e42c;
        case 0x30e430u: goto label_30e430;
        case 0x30e434u: goto label_30e434;
        case 0x30e438u: goto label_30e438;
        case 0x30e43cu: goto label_30e43c;
        case 0x30e440u: goto label_30e440;
        case 0x30e444u: goto label_30e444;
        case 0x30e448u: goto label_30e448;
        case 0x30e44cu: goto label_30e44c;
        case 0x30e450u: goto label_30e450;
        case 0x30e454u: goto label_30e454;
        case 0x30e458u: goto label_30e458;
        case 0x30e45cu: goto label_30e45c;
        case 0x30e460u: goto label_30e460;
        case 0x30e464u: goto label_30e464;
        case 0x30e468u: goto label_30e468;
        case 0x30e46cu: goto label_30e46c;
        case 0x30e470u: goto label_30e470;
        case 0x30e474u: goto label_30e474;
        case 0x30e478u: goto label_30e478;
        case 0x30e47cu: goto label_30e47c;
        case 0x30e480u: goto label_30e480;
        case 0x30e484u: goto label_30e484;
        case 0x30e488u: goto label_30e488;
        case 0x30e48cu: goto label_30e48c;
        case 0x30e490u: goto label_30e490;
        case 0x30e494u: goto label_30e494;
        case 0x30e498u: goto label_30e498;
        case 0x30e49cu: goto label_30e49c;
        case 0x30e4a0u: goto label_30e4a0;
        case 0x30e4a4u: goto label_30e4a4;
        case 0x30e4a8u: goto label_30e4a8;
        case 0x30e4acu: goto label_30e4ac;
        case 0x30e4b0u: goto label_30e4b0;
        case 0x30e4b4u: goto label_30e4b4;
        case 0x30e4b8u: goto label_30e4b8;
        case 0x30e4bcu: goto label_30e4bc;
        case 0x30e4c0u: goto label_30e4c0;
        case 0x30e4c4u: goto label_30e4c4;
        case 0x30e4c8u: goto label_30e4c8;
        case 0x30e4ccu: goto label_30e4cc;
        case 0x30e4d0u: goto label_30e4d0;
        case 0x30e4d4u: goto label_30e4d4;
        case 0x30e4d8u: goto label_30e4d8;
        case 0x30e4dcu: goto label_30e4dc;
        case 0x30e4e0u: goto label_30e4e0;
        case 0x30e4e4u: goto label_30e4e4;
        case 0x30e4e8u: goto label_30e4e8;
        case 0x30e4ecu: goto label_30e4ec;
        case 0x30e4f0u: goto label_30e4f0;
        case 0x30e4f4u: goto label_30e4f4;
        case 0x30e4f8u: goto label_30e4f8;
        case 0x30e4fcu: goto label_30e4fc;
        case 0x30e500u: goto label_30e500;
        case 0x30e504u: goto label_30e504;
        case 0x30e508u: goto label_30e508;
        case 0x30e50cu: goto label_30e50c;
        case 0x30e510u: goto label_30e510;
        case 0x30e514u: goto label_30e514;
        case 0x30e518u: goto label_30e518;
        case 0x30e51cu: goto label_30e51c;
        case 0x30e520u: goto label_30e520;
        case 0x30e524u: goto label_30e524;
        case 0x30e528u: goto label_30e528;
        case 0x30e52cu: goto label_30e52c;
        case 0x30e530u: goto label_30e530;
        case 0x30e534u: goto label_30e534;
        case 0x30e538u: goto label_30e538;
        case 0x30e53cu: goto label_30e53c;
        case 0x30e540u: goto label_30e540;
        case 0x30e544u: goto label_30e544;
        case 0x30e548u: goto label_30e548;
        case 0x30e54cu: goto label_30e54c;
        case 0x30e550u: goto label_30e550;
        case 0x30e554u: goto label_30e554;
        case 0x30e558u: goto label_30e558;
        case 0x30e55cu: goto label_30e55c;
        case 0x30e560u: goto label_30e560;
        case 0x30e564u: goto label_30e564;
        case 0x30e568u: goto label_30e568;
        case 0x30e56cu: goto label_30e56c;
        case 0x30e570u: goto label_30e570;
        case 0x30e574u: goto label_30e574;
        case 0x30e578u: goto label_30e578;
        case 0x30e57cu: goto label_30e57c;
        case 0x30e580u: goto label_30e580;
        case 0x30e584u: goto label_30e584;
        case 0x30e588u: goto label_30e588;
        case 0x30e58cu: goto label_30e58c;
        case 0x30e590u: goto label_30e590;
        default: break;
    }

    ctx->pc = 0x30df28u;

label_30df28:
    // 0x30df28: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x30df28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_30df2c:
    // 0x30df2c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30df2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30df30:
    // 0x30df30: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x30df30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_30df34:
    // 0x30df34: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x30df34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_30df38:
    // 0x30df38: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x30df38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30df3c:
    // 0x30df3c: 0x8c433184  lw          $v1, 0x3184($v0)
    ctx->pc = 0x30df3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12676)));
label_30df40:
    // 0x30df40: 0x241301f7  addiu       $s3, $zero, 0x1F7
    ctx->pc = 0x30df40u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 503));
label_30df44:
    // 0x30df44: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x30df44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_30df48:
    // 0x30df48: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x30df48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_30df4c:
    // 0x30df4c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x30df4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_30df50:
    // 0x30df50: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x30df50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_30df54:
    // 0x30df54: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x30df54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_30df58:
    // 0x30df58: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x30df58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_30df5c:
    // 0x30df5c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_30df60:
    if (ctx->pc == 0x30DF60u) {
        ctx->pc = 0x30DF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DF5Cu;
        // 0x30df60: 0xe7b400a0  swc1        $f20, 0xA0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DF64u;
        goto label_30df64;
    }
    ctx->pc = 0x30DF5Cu;
    {
        const bool branch_taken_0x30df5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DF5Cu;
        // 0x30df60: 0xe7b400a0  swc1        $f20, 0xA0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30df5c) {
            ctx->pc = 0x30DF70u;
            goto label_30df70;
        }
    }
    ctx->pc = 0x30DF64u;
label_30df64:
    // 0x30df64: 0x31082  srl         $v0, $v1, 2
    ctx->pc = 0x30df64u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
label_30df68:
    // 0x30df68: 0x39c42  srl         $s3, $v1, 17
    ctx->pc = 0x30df68u;
    SET_GPR_S32(ctx, 19, (int32_t)SRL32(GPR_U32(ctx, 3), 17));
label_30df6c:
    // 0x30df6c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x30df6cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_30df70:
    // 0x30df70: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x30df70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_30df74:
    // 0x30df74: 0xc0b614a  jal         func_2D8528
label_30df78:
    if (ctx->pc == 0x30DF78u) {
        ctx->pc = 0x30DF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DF74u;
        // 0x30df78: 0x2631fffe  addiu       $s1, $s1, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DF7Cu;
        goto label_30df7c;
    }
    ctx->pc = 0x30DF74u;
    SET_GPR_U32(ctx, 31, 0x30DF7Cu);
    ctx->pc = 0x30DF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DF74u;
    // 0x30df78: 0x2631fffe  addiu       $s1, $s1, -0x2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967294));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x30DF74u, 0x30DF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DF7Cu;
label_30df7c:
    // 0x30df7c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x30df7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30df80:
    // 0x30df80: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x30df80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_30df84:
    // 0x30df84: 0xc0ca318  jal         func_328C60
label_30df88:
    if (ctx->pc == 0x30DF88u) {
        ctx->pc = 0x30DF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DF84u;
        // 0x30df88: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DF8Cu;
        goto label_30df8c;
    }
    ctx->pc = 0x30DF84u;
    SET_GPR_U32(ctx, 31, 0x30DF8Cu);
    ctx->pc = 0x30DF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DF84u;
    // 0x30df88: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30DF84u, 0x30DF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DF8Cu;
label_30df8c:
    // 0x30df8c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30df8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30df90:
    // 0x30df90: 0x26440008  addiu       $a0, $s2, 0x8
    ctx->pc = 0x30df90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_30df94:
    // 0x30df94: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x30df94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_30df98:
    // 0x30df98: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x30df98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_30df9c:
    // 0x30df9c: 0xc0c447a  jal         func_3111E8
label_30dfa0:
    if (ctx->pc == 0x30DFA0u) {
        ctx->pc = 0x30DFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DF9Cu;
        // 0x30dfa0: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DFA4u;
        goto label_30dfa4;
    }
    ctx->pc = 0x30DF9Cu;
    SET_GPR_U32(ctx, 31, 0x30DFA4u);
    ctx->pc = 0x30DFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DF9Cu;
    // 0x30dfa0: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x30DF9Cu, 0x30DFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DFA4u;
label_30dfa4:
    // 0x30dfa4: 0xa2400018  sb          $zero, 0x18($s2)
    ctx->pc = 0x30dfa4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 24), (uint8_t)GPR_U32(ctx, 0));
label_30dfa8:
    // 0x30dfa8: 0x2405feff  addiu       $a1, $zero, -0x101
    ctx->pc = 0x30dfa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_30dfac:
    // 0x30dfac: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x30dfacu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_30dfb0:
    // 0x30dfb0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30dfb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30dfb4:
    // 0x30dfb4: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x30dfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_30dfb8:
    // 0x30dfb8: 0x2404fdff  addiu       $a0, $zero, -0x201
    ctx->pc = 0x30dfb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_30dfbc:
    // 0x30dfbc: 0x8d062cc4  lw          $a2, 0x2CC4($t0)
    ctx->pc = 0x30dfbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11460)));
label_30dfc0:
    // 0x30dfc0: 0x246376f8  addiu       $v1, $v1, 0x76F8
    ctx->pc = 0x30dfc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30456));
label_30dfc4:
    // 0x30dfc4: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x30dfc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
label_30dfc8:
    // 0x30dfc8: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x30dfc8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
label_30dfcc:
    // 0x30dfcc: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x30dfccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
label_30dfd0:
    // 0x30dfd0: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_30dfd4:
    if (ctx->pc == 0x30DFD4u) {
        ctx->pc = 0x30DFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DFD0u;
        // 0x30dfd4: 0xae420018  sw          $v0, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30DFD8u;
        goto label_30dfd8;
    }
    ctx->pc = 0x30DFD0u;
    {
        const bool branch_taken_0x30dfd0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DFD0u;
        // 0x30dfd4: 0xae420018  sw          $v0, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dfd0) {
            ctx->pc = 0x30E03Cu;
            goto label_30e03c;
        }
    }
    ctx->pc = 0x30DFD8u;
label_30dfd8:
    // 0x30dfd8: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x30dfd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30dfdc:
    // 0x30dfdc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30dfdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30dfe0:
    // 0x30dfe0: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x30dfe0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_30dfe4:
    // 0x30dfe4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30dfe4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30dfe8:
    // 0x30dfe8: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x30dfe8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30dfec:
    // 0x30dfec: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30dfecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30dff0:
    // 0x30dff0: 0xad052cc4  sw          $a1, 0x2CC4($t0)
    ctx->pc = 0x30dff0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11460), GPR_U32(ctx, 5));
label_30dff4:
    // 0x30dff4: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x30dff4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_30dff8:
    // 0x30dff8: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x30dff8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_30dffc:
    // 0x30dffc: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x30dffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_30e000:
    // 0x30e000: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30e000u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30e004:
    // 0x30e004: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30e008:
    if (ctx->pc == 0x30E008u) {
        ctx->pc = 0x30E008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E004u;
        // 0x30e008: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E00Cu;
        goto label_30e00c;
    }
    ctx->pc = 0x30E004u;
    {
        const bool branch_taken_0x30e004 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30e004) {
            ctx->pc = 0x30E008u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30E004u;
            // 0x30e008: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30E020u;
            goto label_30e020;
        }
    }
    ctx->pc = 0x30E00Cu;
label_30e00c:
    // 0x30e00c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30e00cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30e010:
    // 0x30e010: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30e010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30e014:
    // 0x30e014: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30e014u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30e018:
    // 0x30e018: 0x10000006  b           . + 4 + (0x6 << 2)
label_30e01c:
    if (ctx->pc == 0x30E01Cu) {
        ctx->pc = 0x30E01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E018u;
        // 0x30e01c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E020u;
        goto label_30e020;
    }
    ctx->pc = 0x30E018u;
    {
        const bool branch_taken_0x30e018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E018u;
        // 0x30e01c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e018) {
            ctx->pc = 0x30E034u;
            goto label_30e034;
        }
    }
    ctx->pc = 0x30E020u;
label_30e020:
    // 0x30e020: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30e020u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30e024:
    // 0x30e024: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30e024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30e028:
    // 0x30e028: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30e028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30e02c:
    // 0x30e02c: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x30e02cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_30e030:
    // 0x30e030: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x30e030u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_30e034:
    // 0x30e034: 0x1000000e  b           . + 4 + (0xE << 2)
label_30e038:
    if (ctx->pc == 0x30E038u) {
        ctx->pc = 0x30E038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E034u;
        // 0x30e038: 0xacd10008  sw          $s1, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E03Cu;
        goto label_30e03c;
    }
    ctx->pc = 0x30E034u;
    {
        const bool branch_taken_0x30e034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E034u;
        // 0x30e038: 0xacd10008  sw          $s1, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e034) {
            ctx->pc = 0x30E070u;
            goto label_30e070;
        }
    }
    ctx->pc = 0x30E03Cu;
label_30e03c:
    // 0x30e03c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30e03cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30e040:
    // 0x30e040: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30e040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30e044:
    // 0x30e044: 0x40f809  jalr        $v0
label_30e048:
    if (ctx->pc == 0x30E048u) {
        ctx->pc = 0x30E048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E044u;
        // 0x30e048: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E04Cu;
        goto label_30e04c;
    }
    ctx->pc = 0x30E044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30E04Cu);
        ctx->pc = 0x30E048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E044u;
        // 0x30e048: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E044u, 0x30E04Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30E04Cu;
label_30e04c:
    // 0x30e04c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30e04cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30e050:
    // 0x30e050: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x30e050u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_30e054:
    // 0x30e054: 0xc0ca318  jal         func_328C60
label_30e058:
    if (ctx->pc == 0x30E058u) {
        ctx->pc = 0x30E058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E054u;
        // 0x30e058: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E05Cu;
        goto label_30e05c;
    }
    ctx->pc = 0x30E054u;
    SET_GPR_U32(ctx, 31, 0x30E05Cu);
    ctx->pc = 0x30E058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E054u;
    // 0x30e058: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30E054u, 0x30E05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E05Cu;
label_30e05c:
    // 0x30e05c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30e05cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30e060:
    // 0x30e060: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x30e060u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_30e064:
    // 0x30e064: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x30e064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_30e068:
    // 0x30e068: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x30e068u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30e06c:
    // 0x30e06c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30e06cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30e070:
    // 0x30e070: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x30e070u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
label_30e074:
    // 0x30e074: 0x26440008  addiu       $a0, $s2, 0x8
    ctx->pc = 0x30e074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_30e078:
    // 0x30e078: 0x24a54408  addiu       $a1, $a1, 0x4408
    ctx->pc = 0x30e078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17416));
label_30e07c:
    // 0x30e07c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x30e07cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_30e080:
    // 0x30e080: 0x24a500bc  addiu       $a1, $a1, 0xBC
    ctx->pc = 0x30e080u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 188));
label_30e084:
    // 0x30e084: 0xc0c450e  jal         func_311438
label_30e088:
    if (ctx->pc == 0x30E088u) {
        ctx->pc = 0x30E088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E084u;
        // 0x30e088: 0x3c100018  lui         $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E08Cu;
        goto label_30e08c;
    }
    ctx->pc = 0x30E084u;
    SET_GPR_U32(ctx, 31, 0x30E08Cu);
    ctx->pc = 0x30E088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E084u;
    // 0x30e088: 0x3c100018  lui         $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x30E084u, 0x30E08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E08Cu;
label_30e08c:
    // 0x30e08c: 0x200b02d  daddu       $s6, $s0, $zero
    ctx->pc = 0x30e08cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30e090:
    // 0x30e090: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x30e090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_30e094:
    // 0x30e094: 0xc0c81fc  jal         func_3207F0
label_30e098:
    if (ctx->pc == 0x30E098u) {
        ctx->pc = 0x30E098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E094u;
        // 0x30e098: 0x26059fb0  addiu       $a1, $s0, -0x6050 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942640));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E09Cu;
        goto label_30e09c;
    }
    ctx->pc = 0x30E094u;
    SET_GPR_U32(ctx, 31, 0x30E09Cu);
    ctx->pc = 0x30E098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E094u;
    // 0x30e098: 0x26059fb0  addiu       $a1, $s0, -0x6050 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x30E094u, 0x30E09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E09Cu;
label_30e09c:
    // 0x30e09c: 0x240201f5  addiu       $v0, $zero, 0x1F5
    ctx->pc = 0x30e09cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 501));
label_30e0a0:
    // 0x30e0a0: 0x16620084  bne         $s3, $v0, . + 4 + (0x84 << 2)
label_30e0a4:
    if (ctx->pc == 0x30E0A4u) {
        ctx->pc = 0x30E0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E0A0u;
        // 0x30e0a4: 0x240201f6  addiu       $v0, $zero, 0x1F6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 502));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E0A8u;
        goto label_30e0a8;
    }
    ctx->pc = 0x30E0A0u;
    {
        const bool branch_taken_0x30e0a0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x30E0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E0A0u;
        // 0x30e0a4: 0x240201f6  addiu       $v0, $zero, 0x1F6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 502));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e0a0) {
            ctx->pc = 0x30E2B4u;
            goto label_30e2b4;
        }
    }
    ctx->pc = 0x30E0A8u;
label_30e0a8:
    // 0x30e0a8: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30e0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30e0ac:
    // 0x30e0ac: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30e0acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30e0b0:
    // 0x30e0b0: 0x8c443128  lw          $a0, 0x3128($v0)
    ctx->pc = 0x30e0b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12584)));
label_30e0b4:
    // 0x30e0b4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x30e0b4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30e0b8:
    // 0x30e0b8: 0x8c662cc0  lw          $a2, 0x2CC0($v1)
    ctx->pc = 0x30e0b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 11456)));
label_30e0bc:
    // 0x30e0bc: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x30e0bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_30e0c0:
    // 0x30e0c0: 0x10c0001b  beqz        $a2, . + 4 + (0x1B << 2)
label_30e0c4:
    if (ctx->pc == 0x30E0C4u) {
        ctx->pc = 0x30E0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E0C0u;
        // 0x30e0c4: 0xc4941174  lwc1        $f20, 0x1174($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4468)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E0C8u;
        goto label_30e0c8;
    }
    ctx->pc = 0x30E0C0u;
    {
        const bool branch_taken_0x30e0c0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E0C0u;
        // 0x30e0c4: 0xc4941174  lwc1        $f20, 0x1174($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4468)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e0c0) {
            ctx->pc = 0x30E130u;
            goto label_30e130;
        }
    }
    ctx->pc = 0x30E0C8u;
label_30e0c8:
    // 0x30e0c8: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x30e0c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30e0cc:
    // 0x30e0cc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30e0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30e0d0:
    // 0x30e0d0: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x30e0d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_30e0d4:
    // 0x30e0d4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30e0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30e0d8:
    // 0x30e0d8: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x30e0d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30e0dc:
    // 0x30e0dc: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30e0dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30e0e0:
    // 0x30e0e0: 0xae252cc0  sw          $a1, 0x2CC0($s1)
    ctx->pc = 0x30e0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 11456), GPR_U32(ctx, 5));
label_30e0e4:
    // 0x30e0e4: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x30e0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_30e0e8:
    // 0x30e0e8: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x30e0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_30e0ec:
    // 0x30e0ec: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x30e0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_30e0f0:
    // 0x30e0f0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30e0f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30e0f4:
    // 0x30e0f4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30e0f8:
    if (ctx->pc == 0x30E0F8u) {
        ctx->pc = 0x30E0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E0F4u;
        // 0x30e0f8: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E0FCu;
        goto label_30e0fc;
    }
    ctx->pc = 0x30E0F4u;
    {
        const bool branch_taken_0x30e0f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30e0f4) {
            ctx->pc = 0x30E0F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30E0F4u;
            // 0x30e0f8: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30E110u;
            goto label_30e110;
        }
    }
    ctx->pc = 0x30E0FCu;
label_30e0fc:
    // 0x30e0fc: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30e0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30e100:
    // 0x30e100: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30e100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30e104:
    // 0x30e104: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30e104u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30e108:
    // 0x30e108: 0x10000006  b           . + 4 + (0x6 << 2)
label_30e10c:
    if (ctx->pc == 0x30E10Cu) {
        ctx->pc = 0x30E10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E108u;
        // 0x30e10c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E110u;
        goto label_30e110;
    }
    ctx->pc = 0x30E108u;
    {
        const bool branch_taken_0x30e108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E108u;
        // 0x30e10c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e108) {
            ctx->pc = 0x30E124u;
            goto label_30e124;
        }
    }
    ctx->pc = 0x30E110u;
label_30e110:
    // 0x30e110: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30e110u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30e114:
    // 0x30e114: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30e114u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30e118:
    // 0x30e118: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30e118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30e11c:
    // 0x30e11c: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x30e11cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_30e120:
    // 0x30e120: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x30e120u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_30e124:
    // 0x30e124: 0xe4d40008  swc1        $f20, 0x8($a2)
    ctx->pc = 0x30e124u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
label_30e128:
    // 0x30e128: 0x1000000e  b           . + 4 + (0xE << 2)
label_30e12c:
    if (ctx->pc == 0x30E12Cu) {
        ctx->pc = 0x30E12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E128u;
        // 0x30e12c: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E130u;
        goto label_30e130;
    }
    ctx->pc = 0x30E128u;
    {
        const bool branch_taken_0x30e128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E128u;
        // 0x30e12c: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e128) {
            ctx->pc = 0x30E164u;
            goto label_30e164;
        }
    }
    ctx->pc = 0x30E130u;
label_30e130:
    // 0x30e130: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30e130u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30e134:
    // 0x30e134: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30e134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30e138:
    // 0x30e138: 0x40f809  jalr        $v0
label_30e13c:
    if (ctx->pc == 0x30E13Cu) {
        ctx->pc = 0x30E13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E138u;
        // 0x30e13c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E140u;
        goto label_30e140;
    }
    ctx->pc = 0x30E138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30E140u);
        ctx->pc = 0x30E13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E138u;
        // 0x30e13c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E138u, 0x30E140u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30E140u;
label_30e140:
    // 0x30e140: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30e140u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30e144:
    // 0x30e144: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30e144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30e148:
    // 0x30e148: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30e148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30e14c:
    // 0x30e14c: 0xc0ca318  jal         func_328C60
label_30e150:
    if (ctx->pc == 0x30E150u) {
        ctx->pc = 0x30E150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E14Cu;
        // 0x30e150: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E154u;
        goto label_30e154;
    }
    ctx->pc = 0x30E14Cu;
    SET_GPR_U32(ctx, 31, 0x30E154u);
    ctx->pc = 0x30E150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E14Cu;
    // 0x30e150: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30E14Cu, 0x30E154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E154u;
label_30e154:
    // 0x30e154: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30e154u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30e158:
    // 0x30e158: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30e158u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30e15c:
    // 0x30e15c: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30e15cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30e160:
    // 0x30e160: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30e160u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30e164:
    // 0x30e164: 0x8ea23128  lw          $v0, 0x3128($s5)
    ctx->pc = 0x30e164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12584)));
label_30e168:
    // 0x30e168: 0x8e262cc0  lw          $a2, 0x2CC0($s1)
    ctx->pc = 0x30e168u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11456)));
label_30e16c:
    // 0x30e16c: 0x10c0001b  beqz        $a2, . + 4 + (0x1B << 2)
label_30e170:
    if (ctx->pc == 0x30E170u) {
        ctx->pc = 0x30E170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E16Cu;
        // 0x30e170: 0xc4541178  lwc1        $f20, 0x1178($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E174u;
        goto label_30e174;
    }
    ctx->pc = 0x30E16Cu;
    {
        const bool branch_taken_0x30e16c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E16Cu;
        // 0x30e170: 0xc4541178  lwc1        $f20, 0x1178($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e16c) {
            ctx->pc = 0x30E1DCu;
            goto label_30e1dc;
        }
    }
    ctx->pc = 0x30E174u;
label_30e174:
    // 0x30e174: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x30e174u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30e178:
    // 0x30e178: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30e178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30e17c:
    // 0x30e17c: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x30e17cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_30e180:
    // 0x30e180: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30e180u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30e184:
    // 0x30e184: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x30e184u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30e188:
    // 0x30e188: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30e188u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30e18c:
    // 0x30e18c: 0xae252cc0  sw          $a1, 0x2CC0($s1)
    ctx->pc = 0x30e18cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 11456), GPR_U32(ctx, 5));
label_30e190:
    // 0x30e190: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x30e190u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_30e194:
    // 0x30e194: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x30e194u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_30e198:
    // 0x30e198: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x30e198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_30e19c:
    // 0x30e19c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30e19cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30e1a0:
    // 0x30e1a0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30e1a4:
    if (ctx->pc == 0x30E1A4u) {
        ctx->pc = 0x30E1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E1A0u;
        // 0x30e1a4: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E1A8u;
        goto label_30e1a8;
    }
    ctx->pc = 0x30E1A0u;
    {
        const bool branch_taken_0x30e1a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30e1a0) {
            ctx->pc = 0x30E1A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30E1A0u;
            // 0x30e1a4: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30E1BCu;
            goto label_30e1bc;
        }
    }
    ctx->pc = 0x30E1A8u;
label_30e1a8:
    // 0x30e1a8: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30e1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30e1ac:
    // 0x30e1ac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30e1acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30e1b0:
    // 0x30e1b0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30e1b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30e1b4:
    // 0x30e1b4: 0x10000006  b           . + 4 + (0x6 << 2)
label_30e1b8:
    if (ctx->pc == 0x30E1B8u) {
        ctx->pc = 0x30E1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E1B4u;
        // 0x30e1b8: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E1BCu;
        goto label_30e1bc;
    }
    ctx->pc = 0x30E1B4u;
    {
        const bool branch_taken_0x30e1b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E1B4u;
        // 0x30e1b8: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e1b4) {
            ctx->pc = 0x30E1D0u;
            goto label_30e1d0;
        }
    }
    ctx->pc = 0x30E1BCu;
label_30e1bc:
    // 0x30e1bc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30e1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30e1c0:
    // 0x30e1c0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30e1c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30e1c4:
    // 0x30e1c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30e1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30e1c8:
    // 0x30e1c8: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x30e1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_30e1cc:
    // 0x30e1cc: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x30e1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_30e1d0:
    // 0x30e1d0: 0xe4d40008  swc1        $f20, 0x8($a2)
    ctx->pc = 0x30e1d0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
label_30e1d4:
    // 0x30e1d4: 0x1000000e  b           . + 4 + (0xE << 2)
label_30e1d8:
    if (ctx->pc == 0x30E1D8u) {
        ctx->pc = 0x30E1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E1D4u;
        // 0x30e1d8: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E1DCu;
        goto label_30e1dc;
    }
    ctx->pc = 0x30E1D4u;
    {
        const bool branch_taken_0x30e1d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E1D4u;
        // 0x30e1d8: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e1d4) {
            ctx->pc = 0x30E210u;
            goto label_30e210;
        }
    }
    ctx->pc = 0x30E1DCu;
label_30e1dc:
    // 0x30e1dc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30e1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30e1e0:
    // 0x30e1e0: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30e1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30e1e4:
    // 0x30e1e4: 0x40f809  jalr        $v0
label_30e1e8:
    if (ctx->pc == 0x30E1E8u) {
        ctx->pc = 0x30E1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E1E4u;
        // 0x30e1e8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E1ECu;
        goto label_30e1ec;
    }
    ctx->pc = 0x30E1E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30E1ECu);
        ctx->pc = 0x30E1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E1E4u;
        // 0x30e1e8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E1E4u, 0x30E1ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30E1ECu;
label_30e1ec:
    // 0x30e1ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30e1ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30e1f0:
    // 0x30e1f0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30e1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30e1f4:
    // 0x30e1f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30e1f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30e1f8:
    // 0x30e1f8: 0xc0ca318  jal         func_328C60
label_30e1fc:
    if (ctx->pc == 0x30E1FCu) {
        ctx->pc = 0x30E1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E1F8u;
        // 0x30e1fc: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E200u;
        goto label_30e200;
    }
    ctx->pc = 0x30E1F8u;
    SET_GPR_U32(ctx, 31, 0x30E200u);
    ctx->pc = 0x30E1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E1F8u;
    // 0x30e1fc: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30E1F8u, 0x30E200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E200u;
label_30e200:
    // 0x30e200: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30e200u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30e204:
    // 0x30e204: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30e204u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30e208:
    // 0x30e208: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30e208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30e20c:
    // 0x30e20c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30e20cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30e210:
    // 0x30e210: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x30e210u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_30e214:
    // 0x30e214: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x30e214u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_30e218:
    // 0x30e218: 0xc0c450e  jal         func_311438
label_30e21c:
    if (ctx->pc == 0x30E21Cu) {
        ctx->pc = 0x30E21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E218u;
        // 0x30e21c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E220u;
        goto label_30e220;
    }
    ctx->pc = 0x30E218u;
    SET_GPR_U32(ctx, 31, 0x30E220u);
    ctx->pc = 0x30E21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E218u;
    // 0x30e21c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x30E218u, 0x30E220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E220u;
label_30e220:
    // 0x30e220: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x30e220u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_30e224:
    // 0x30e224: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x30e224u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_30e228:
    // 0x30e228: 0xc0c81fc  jal         func_3207F0
label_30e22c:
    if (ctx->pc == 0x30E22Cu) {
        ctx->pc = 0x30E22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E228u;
        // 0x30e22c: 0x24a59fc0  addiu       $a1, $a1, -0x6040 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942656));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E230u;
        goto label_30e230;
    }
    ctx->pc = 0x30E228u;
    SET_GPR_U32(ctx, 31, 0x30E230u);
    ctx->pc = 0x30E22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E228u;
    // 0x30e22c: 0x24a59fc0  addiu       $a1, $a1, -0x6040 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x30E228u, 0x30E230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E230u;
label_30e230:
    // 0x30e230: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x30e230u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_30e234:
    // 0x30e234: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x30e234u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_30e238:
    // 0x30e238: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x30e238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_30e23c:
    // 0x30e23c: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x30e23cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_30e240:
    // 0x30e240: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x30e240u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_30e244:
    // 0x30e244: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30e244u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30e248:
    // 0x30e248: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30e248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30e24c:
    // 0x30e24c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30e24cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30e250:
    // 0x30e250: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30e254:
    if (ctx->pc == 0x30E254u) {
        ctx->pc = 0x30E254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E250u;
        // 0x30e254: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E258u;
        goto label_30e258;
    }
    ctx->pc = 0x30E250u;
    {
        const bool branch_taken_0x30e250 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30E254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E250u;
        // 0x30e254: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e250) {
            ctx->pc = 0x30E26Cu;
            goto label_30e26c;
        }
    }
    ctx->pc = 0x30E258u;
label_30e258:
    // 0x30e258: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30e258u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30e25c:
    // 0x30e25c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30e25cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30e260:
    // 0x30e260: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30e260u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30e264:
    // 0x30e264: 0xa0f809  jalr        $a1
label_30e268:
    if (ctx->pc == 0x30E268u) {
        ctx->pc = 0x30E26Cu;
        goto label_30e26c;
    }
    ctx->pc = 0x30E264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30E26Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E264u, 0x30E26Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30E26Cu;
label_30e26c:
    // 0x30e26c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x30e26cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_30e270:
    // 0x30e270: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x30e270u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_30e274:
    // 0x30e274: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30e274u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30e278:
    // 0x30e278: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30e278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30e27c:
    // 0x30e27c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30e27cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30e280:
    // 0x30e280: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30e284:
    if (ctx->pc == 0x30E284u) {
        ctx->pc = 0x30E284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E280u;
        // 0x30e284: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E288u;
        goto label_30e288;
    }
    ctx->pc = 0x30E280u;
    {
        const bool branch_taken_0x30e280 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30E284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E280u;
        // 0x30e284: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e280) {
            ctx->pc = 0x30E29Cu;
            goto label_30e29c;
        }
    }
    ctx->pc = 0x30E288u;
label_30e288:
    // 0x30e288: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30e288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30e28c:
    // 0x30e28c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30e28cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30e290:
    // 0x30e290: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30e290u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30e294:
    // 0x30e294: 0xa0f809  jalr        $a1
label_30e298:
    if (ctx->pc == 0x30E298u) {
        ctx->pc = 0x30E29Cu;
        goto label_30e29c;
    }
    ctx->pc = 0x30E294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30E29Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E294u, 0x30E29Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30E29Cu;
label_30e29c:
    // 0x30e29c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x30e29cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_30e2a0:
    // 0x30e2a0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x30e2a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_30e2a4:
    // 0x30e2a4: 0xc0c450e  jal         func_311438
label_30e2a8:
    if (ctx->pc == 0x30E2A8u) {
        ctx->pc = 0x30E2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E2A4u;
        // 0x30e2a8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E2ACu;
        goto label_30e2ac;
    }
    ctx->pc = 0x30E2A4u;
    SET_GPR_U32(ctx, 31, 0x30E2ACu);
    ctx->pc = 0x30E2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E2A4u;
    // 0x30e2a8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x30E2A4u, 0x30E2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E2ACu;
label_30e2ac:
    // 0x30e2ac: 0x100000a3  b           . + 4 + (0xA3 << 2)
label_30e2b0:
    if (ctx->pc == 0x30E2B0u) {
        ctx->pc = 0x30E2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E2ACu;
        // 0x30e2b0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E2B4u;
        goto label_30e2b4;
    }
    ctx->pc = 0x30E2ACu;
    {
        const bool branch_taken_0x30e2ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E2ACu;
        // 0x30e2b0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e2ac) {
            ctx->pc = 0x30E53Cu;
            goto label_30e53c;
        }
    }
    ctx->pc = 0x30E2B4u;
label_30e2b4:
    // 0x30e2b4: 0x166200a1  bne         $s3, $v0, . + 4 + (0xA1 << 2)
label_30e2b8:
    if (ctx->pc == 0x30E2B8u) {
        ctx->pc = 0x30E2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E2B4u;
        // 0x30e2b8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E2BCu;
        goto label_30e2bc;
    }
    ctx->pc = 0x30E2B4u;
    {
        const bool branch_taken_0x30e2b4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x30E2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E2B4u;
        // 0x30e2b8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e2b4) {
            ctx->pc = 0x30E53Cu;
            goto label_30e53c;
        }
    }
    ctx->pc = 0x30E2BCu;
label_30e2bc:
    // 0x30e2bc: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30e2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30e2c0:
    // 0x30e2c0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30e2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30e2c4:
    // 0x30e2c4: 0x8c443128  lw          $a0, 0x3128($v0)
    ctx->pc = 0x30e2c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12584)));
label_30e2c8:
    // 0x30e2c8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x30e2c8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30e2cc:
    // 0x30e2cc: 0x8c662cc0  lw          $a2, 0x2CC0($v1)
    ctx->pc = 0x30e2ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 11456)));
label_30e2d0:
    // 0x30e2d0: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x30e2d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_30e2d4:
    // 0x30e2d4: 0x10c0001b  beqz        $a2, . + 4 + (0x1B << 2)
label_30e2d8:
    if (ctx->pc == 0x30E2D8u) {
        ctx->pc = 0x30E2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E2D4u;
        // 0x30e2d8: 0xc4941184  lwc1        $f20, 0x1184($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4484)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E2DCu;
        goto label_30e2dc;
    }
    ctx->pc = 0x30E2D4u;
    {
        const bool branch_taken_0x30e2d4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E2D4u;
        // 0x30e2d8: 0xc4941184  lwc1        $f20, 0x1184($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4484)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e2d4) {
            ctx->pc = 0x30E344u;
            goto label_30e344;
        }
    }
    ctx->pc = 0x30E2DCu;
label_30e2dc:
    // 0x30e2dc: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x30e2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30e2e0:
    // 0x30e2e0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30e2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30e2e4:
    // 0x30e2e4: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x30e2e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_30e2e8:
    // 0x30e2e8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30e2e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30e2ec:
    // 0x30e2ec: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x30e2ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30e2f0:
    // 0x30e2f0: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30e2f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30e2f4:
    // 0x30e2f4: 0xae252cc0  sw          $a1, 0x2CC0($s1)
    ctx->pc = 0x30e2f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 11456), GPR_U32(ctx, 5));
label_30e2f8:
    // 0x30e2f8: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x30e2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_30e2fc:
    // 0x30e2fc: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x30e2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_30e300:
    // 0x30e300: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x30e300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_30e304:
    // 0x30e304: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30e304u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30e308:
    // 0x30e308: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30e30c:
    if (ctx->pc == 0x30E30Cu) {
        ctx->pc = 0x30E30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E308u;
        // 0x30e30c: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E310u;
        goto label_30e310;
    }
    ctx->pc = 0x30E308u;
    {
        const bool branch_taken_0x30e308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30e308) {
            ctx->pc = 0x30E30Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30E308u;
            // 0x30e30c: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30E324u;
            goto label_30e324;
        }
    }
    ctx->pc = 0x30E310u;
label_30e310:
    // 0x30e310: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30e310u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30e314:
    // 0x30e314: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30e314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30e318:
    // 0x30e318: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30e318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30e31c:
    // 0x30e31c: 0x10000006  b           . + 4 + (0x6 << 2)
label_30e320:
    if (ctx->pc == 0x30E320u) {
        ctx->pc = 0x30E320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E31Cu;
        // 0x30e320: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E324u;
        goto label_30e324;
    }
    ctx->pc = 0x30E31Cu;
    {
        const bool branch_taken_0x30e31c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E31Cu;
        // 0x30e320: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e31c) {
            ctx->pc = 0x30E338u;
            goto label_30e338;
        }
    }
    ctx->pc = 0x30E324u;
label_30e324:
    // 0x30e324: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30e324u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30e328:
    // 0x30e328: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30e328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30e32c:
    // 0x30e32c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30e32cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30e330:
    // 0x30e330: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x30e330u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_30e334:
    // 0x30e334: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x30e334u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_30e338:
    // 0x30e338: 0xe4d40008  swc1        $f20, 0x8($a2)
    ctx->pc = 0x30e338u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
label_30e33c:
    // 0x30e33c: 0x1000000e  b           . + 4 + (0xE << 2)
label_30e340:
    if (ctx->pc == 0x30E340u) {
        ctx->pc = 0x30E340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E33Cu;
        // 0x30e340: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E344u;
        goto label_30e344;
    }
    ctx->pc = 0x30E33Cu;
    {
        const bool branch_taken_0x30e33c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E33Cu;
        // 0x30e340: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e33c) {
            ctx->pc = 0x30E378u;
            goto label_30e378;
        }
    }
    ctx->pc = 0x30E344u;
label_30e344:
    // 0x30e344: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30e344u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30e348:
    // 0x30e348: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30e348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30e34c:
    // 0x30e34c: 0x40f809  jalr        $v0
label_30e350:
    if (ctx->pc == 0x30E350u) {
        ctx->pc = 0x30E350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E34Cu;
        // 0x30e350: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E354u;
        goto label_30e354;
    }
    ctx->pc = 0x30E34Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30E354u);
        ctx->pc = 0x30E350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E34Cu;
        // 0x30e350: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E34Cu, 0x30E354u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30E354u;
label_30e354:
    // 0x30e354: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30e354u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30e358:
    // 0x30e358: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30e358u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30e35c:
    // 0x30e35c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30e35cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30e360:
    // 0x30e360: 0xc0ca318  jal         func_328C60
label_30e364:
    if (ctx->pc == 0x30E364u) {
        ctx->pc = 0x30E364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E360u;
        // 0x30e364: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E368u;
        goto label_30e368;
    }
    ctx->pc = 0x30E360u;
    SET_GPR_U32(ctx, 31, 0x30E368u);
    ctx->pc = 0x30E364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E360u;
    // 0x30e364: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30E360u, 0x30E368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E368u;
label_30e368:
    // 0x30e368: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30e368u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30e36c:
    // 0x30e36c: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30e36cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30e370:
    // 0x30e370: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30e370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30e374:
    // 0x30e374: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30e374u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30e378:
    // 0x30e378: 0x8ea23128  lw          $v0, 0x3128($s5)
    ctx->pc = 0x30e378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12584)));
label_30e37c:
    // 0x30e37c: 0x8e262cc0  lw          $a2, 0x2CC0($s1)
    ctx->pc = 0x30e37cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11456)));
label_30e380:
    // 0x30e380: 0x10c0001b  beqz        $a2, . + 4 + (0x1B << 2)
label_30e384:
    if (ctx->pc == 0x30E384u) {
        ctx->pc = 0x30E384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E380u;
        // 0x30e384: 0xc4541188  lwc1        $f20, 0x1188($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4488)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E388u;
        goto label_30e388;
    }
    ctx->pc = 0x30E380u;
    {
        const bool branch_taken_0x30e380 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E380u;
        // 0x30e384: 0xc4541188  lwc1        $f20, 0x1188($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4488)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e380) {
            ctx->pc = 0x30E3F0u;
            goto label_30e3f0;
        }
    }
    ctx->pc = 0x30E388u;
label_30e388:
    // 0x30e388: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x30e388u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30e38c:
    // 0x30e38c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30e38cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30e390:
    // 0x30e390: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x30e390u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_30e394:
    // 0x30e394: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30e394u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30e398:
    // 0x30e398: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x30e398u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30e39c:
    // 0x30e39c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30e39cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30e3a0:
    // 0x30e3a0: 0xae252cc0  sw          $a1, 0x2CC0($s1)
    ctx->pc = 0x30e3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 11456), GPR_U32(ctx, 5));
label_30e3a4:
    // 0x30e3a4: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x30e3a4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_30e3a8:
    // 0x30e3a8: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x30e3a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_30e3ac:
    // 0x30e3ac: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x30e3acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_30e3b0:
    // 0x30e3b0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30e3b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30e3b4:
    // 0x30e3b4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30e3b8:
    if (ctx->pc == 0x30E3B8u) {
        ctx->pc = 0x30E3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E3B4u;
        // 0x30e3b8: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E3BCu;
        goto label_30e3bc;
    }
    ctx->pc = 0x30E3B4u;
    {
        const bool branch_taken_0x30e3b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30e3b4) {
            ctx->pc = 0x30E3B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30E3B4u;
            // 0x30e3b8: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30E3D0u;
            goto label_30e3d0;
        }
    }
    ctx->pc = 0x30E3BCu;
label_30e3bc:
    // 0x30e3bc: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30e3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30e3c0:
    // 0x30e3c0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30e3c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30e3c4:
    // 0x30e3c4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30e3c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30e3c8:
    // 0x30e3c8: 0x10000006  b           . + 4 + (0x6 << 2)
label_30e3cc:
    if (ctx->pc == 0x30E3CCu) {
        ctx->pc = 0x30E3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E3C8u;
        // 0x30e3cc: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E3D0u;
        goto label_30e3d0;
    }
    ctx->pc = 0x30E3C8u;
    {
        const bool branch_taken_0x30e3c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E3C8u;
        // 0x30e3cc: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e3c8) {
            ctx->pc = 0x30E3E4u;
            goto label_30e3e4;
        }
    }
    ctx->pc = 0x30E3D0u;
label_30e3d0:
    // 0x30e3d0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30e3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30e3d4:
    // 0x30e3d4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30e3d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30e3d8:
    // 0x30e3d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30e3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30e3dc:
    // 0x30e3dc: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x30e3dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_30e3e0:
    // 0x30e3e0: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x30e3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_30e3e4:
    // 0x30e3e4: 0xe4d40008  swc1        $f20, 0x8($a2)
    ctx->pc = 0x30e3e4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
label_30e3e8:
    // 0x30e3e8: 0x1000000e  b           . + 4 + (0xE << 2)
label_30e3ec:
    if (ctx->pc == 0x30E3ECu) {
        ctx->pc = 0x30E3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E3E8u;
        // 0x30e3ec: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E3F0u;
        goto label_30e3f0;
    }
    ctx->pc = 0x30E3E8u;
    {
        const bool branch_taken_0x30e3e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E3E8u;
        // 0x30e3ec: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e3e8) {
            ctx->pc = 0x30E424u;
            goto label_30e424;
        }
    }
    ctx->pc = 0x30E3F0u;
label_30e3f0:
    // 0x30e3f0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30e3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30e3f4:
    // 0x30e3f4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30e3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30e3f8:
    // 0x30e3f8: 0x40f809  jalr        $v0
label_30e3fc:
    if (ctx->pc == 0x30E3FCu) {
        ctx->pc = 0x30E3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E3F8u;
        // 0x30e3fc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E400u;
        goto label_30e400;
    }
    ctx->pc = 0x30E3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30E400u);
        ctx->pc = 0x30E3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E3F8u;
        // 0x30e3fc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E3F8u, 0x30E400u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30E400u;
label_30e400:
    // 0x30e400: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30e400u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30e404:
    // 0x30e404: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30e404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30e408:
    // 0x30e408: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30e408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30e40c:
    // 0x30e40c: 0xc0ca318  jal         func_328C60
label_30e410:
    if (ctx->pc == 0x30E410u) {
        ctx->pc = 0x30E410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E40Cu;
        // 0x30e410: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E414u;
        goto label_30e414;
    }
    ctx->pc = 0x30E40Cu;
    SET_GPR_U32(ctx, 31, 0x30E414u);
    ctx->pc = 0x30E410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E40Cu;
    // 0x30e410: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30E40Cu, 0x30E414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E414u;
label_30e414:
    // 0x30e414: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30e414u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30e418:
    // 0x30e418: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30e418u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30e41c:
    // 0x30e41c: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30e41cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30e420:
    // 0x30e420: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30e420u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30e424:
    // 0x30e424: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x30e424u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_30e428:
    // 0x30e428: 0xc0c81fc  jal         func_3207F0
label_30e42c:
    if (ctx->pc == 0x30E42Cu) {
        ctx->pc = 0x30E42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E428u;
        // 0x30e42c: 0x26c59fb0  addiu       $a1, $s6, -0x6050 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294942640));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E430u;
        goto label_30e430;
    }
    ctx->pc = 0x30E428u;
    SET_GPR_U32(ctx, 31, 0x30E430u);
    ctx->pc = 0x30E42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E428u;
    // 0x30e42c: 0x26c59fb0  addiu       $a1, $s6, -0x6050 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294942640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x30E428u, 0x30E430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E430u;
label_30e430:
    // 0x30e430: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x30e430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_30e434:
    // 0x30e434: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x30e434u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_30e438:
    // 0x30e438: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x30e438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_30e43c:
    // 0x30e43c: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x30e43cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_30e440:
    // 0x30e440: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x30e440u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_30e444:
    // 0x30e444: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30e444u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30e448:
    // 0x30e448: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30e448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30e44c:
    // 0x30e44c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30e44cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30e450:
    // 0x30e450: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30e454:
    if (ctx->pc == 0x30E454u) {
        ctx->pc = 0x30E454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E450u;
        // 0x30e454: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E458u;
        goto label_30e458;
    }
    ctx->pc = 0x30E450u;
    {
        const bool branch_taken_0x30e450 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30E454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E450u;
        // 0x30e454: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e450) {
            ctx->pc = 0x30E46Cu;
            goto label_30e46c;
        }
    }
    ctx->pc = 0x30E458u;
label_30e458:
    // 0x30e458: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30e458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30e45c:
    // 0x30e45c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30e45cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30e460:
    // 0x30e460: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30e460u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30e464:
    // 0x30e464: 0xa0f809  jalr        $a1
label_30e468:
    if (ctx->pc == 0x30E468u) {
        ctx->pc = 0x30E46Cu;
        goto label_30e46c;
    }
    ctx->pc = 0x30E464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30E46Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E464u, 0x30E46Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30E46Cu;
label_30e46c:
    // 0x30e46c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x30e46cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_30e470:
    // 0x30e470: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x30e470u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_30e474:
    // 0x30e474: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30e474u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30e478:
    // 0x30e478: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30e478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30e47c:
    // 0x30e47c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30e47cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30e480:
    // 0x30e480: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30e484:
    if (ctx->pc == 0x30E484u) {
        ctx->pc = 0x30E484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E480u;
        // 0x30e484: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E488u;
        goto label_30e488;
    }
    ctx->pc = 0x30E480u;
    {
        const bool branch_taken_0x30e480 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30E484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E480u;
        // 0x30e484: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e480) {
            ctx->pc = 0x30E49Cu;
            goto label_30e49c;
        }
    }
    ctx->pc = 0x30E488u;
label_30e488:
    // 0x30e488: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30e488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30e48c:
    // 0x30e48c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30e48cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30e490:
    // 0x30e490: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30e490u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30e494:
    // 0x30e494: 0xa0f809  jalr        $a1
label_30e498:
    if (ctx->pc == 0x30E498u) {
        ctx->pc = 0x30E49Cu;
        goto label_30e49c;
    }
    ctx->pc = 0x30E494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30E49Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E494u, 0x30E49Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30E49Cu;
label_30e49c:
    // 0x30e49c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x30e49cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_30e4a0:
    // 0x30e4a0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x30e4a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_30e4a4:
    // 0x30e4a4: 0xc0c450e  jal         func_311438
label_30e4a8:
    if (ctx->pc == 0x30E4A8u) {
        ctx->pc = 0x30E4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E4A4u;
        // 0x30e4a8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E4ACu;
        goto label_30e4ac;
    }
    ctx->pc = 0x30E4A4u;
    SET_GPR_U32(ctx, 31, 0x30E4ACu);
    ctx->pc = 0x30E4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E4A4u;
    // 0x30e4a8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x30E4A4u, 0x30E4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E4ACu;
label_30e4ac:
    // 0x30e4ac: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x30e4acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_30e4b0:
    // 0x30e4b0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x30e4b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_30e4b4:
    // 0x30e4b4: 0xc0c81fc  jal         func_3207F0
label_30e4b8:
    if (ctx->pc == 0x30E4B8u) {
        ctx->pc = 0x30E4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E4B4u;
        // 0x30e4b8: 0x24a59fc0  addiu       $a1, $a1, -0x6040 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942656));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E4BCu;
        goto label_30e4bc;
    }
    ctx->pc = 0x30E4B4u;
    SET_GPR_U32(ctx, 31, 0x30E4BCu);
    ctx->pc = 0x30E4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E4B4u;
    // 0x30e4b8: 0x24a59fc0  addiu       $a1, $a1, -0x6040 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x30E4B4u, 0x30E4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E4BCu;
label_30e4bc:
    // 0x30e4bc: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x30e4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_30e4c0:
    // 0x30e4c0: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x30e4c0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_30e4c4:
    // 0x30e4c4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x30e4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_30e4c8:
    // 0x30e4c8: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x30e4c8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_30e4cc:
    // 0x30e4cc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x30e4ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_30e4d0:
    // 0x30e4d0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30e4d0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30e4d4:
    // 0x30e4d4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30e4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30e4d8:
    // 0x30e4d8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30e4d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30e4dc:
    // 0x30e4dc: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30e4e0:
    if (ctx->pc == 0x30E4E0u) {
        ctx->pc = 0x30E4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E4DCu;
        // 0x30e4e0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E4E4u;
        goto label_30e4e4;
    }
    ctx->pc = 0x30E4DCu;
    {
        const bool branch_taken_0x30e4dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30E4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E4DCu;
        // 0x30e4e0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e4dc) {
            ctx->pc = 0x30E4F8u;
            goto label_30e4f8;
        }
    }
    ctx->pc = 0x30E4E4u;
label_30e4e4:
    // 0x30e4e4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30e4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30e4e8:
    // 0x30e4e8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30e4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30e4ec:
    // 0x30e4ec: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30e4ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30e4f0:
    // 0x30e4f0: 0xa0f809  jalr        $a1
label_30e4f4:
    if (ctx->pc == 0x30E4F4u) {
        ctx->pc = 0x30E4F8u;
        goto label_30e4f8;
    }
    ctx->pc = 0x30E4F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30E4F8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E4F0u, 0x30E4F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30E4F8u;
label_30e4f8:
    // 0x30e4f8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x30e4f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_30e4fc:
    // 0x30e4fc: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x30e4fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_30e500:
    // 0x30e500: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30e500u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30e504:
    // 0x30e504: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30e504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30e508:
    // 0x30e508: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30e508u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30e50c:
    // 0x30e50c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30e510:
    if (ctx->pc == 0x30E510u) {
        ctx->pc = 0x30E510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E50Cu;
        // 0x30e510: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E514u;
        goto label_30e514;
    }
    ctx->pc = 0x30E50Cu;
    {
        const bool branch_taken_0x30e50c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30E510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E50Cu;
        // 0x30e510: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e50c) {
            ctx->pc = 0x30E528u;
            goto label_30e528;
        }
    }
    ctx->pc = 0x30E514u;
label_30e514:
    // 0x30e514: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30e514u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30e518:
    // 0x30e518: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30e518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30e51c:
    // 0x30e51c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30e51cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30e520:
    // 0x30e520: 0xa0f809  jalr        $a1
label_30e524:
    if (ctx->pc == 0x30E524u) {
        ctx->pc = 0x30E528u;
        goto label_30e528;
    }
    ctx->pc = 0x30E520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30E528u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E520u, 0x30E528u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30E528u;
label_30e528:
    // 0x30e528: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x30e528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_30e52c:
    // 0x30e52c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x30e52cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_30e530:
    // 0x30e530: 0xc0c450e  jal         func_311438
label_30e534:
    if (ctx->pc == 0x30E534u) {
        ctx->pc = 0x30E534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E530u;
        // 0x30e534: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E538u;
        goto label_30e538;
    }
    ctx->pc = 0x30E530u;
    SET_GPR_U32(ctx, 31, 0x30E538u);
    ctx->pc = 0x30E534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E530u;
    // 0x30e534: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x30E530u, 0x30E538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E538u;
label_30e538:
    // 0x30e538: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x30e538u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_30e53c:
    // 0x30e53c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30e53cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30e540:
    // 0x30e540: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30e540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30e544:
    // 0x30e544: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30e544u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30e548:
    // 0x30e548: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30e54c:
    if (ctx->pc == 0x30E54Cu) {
        ctx->pc = 0x30E54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E548u;
        // 0x30e54c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E550u;
        goto label_30e550;
    }
    ctx->pc = 0x30E548u;
    {
        const bool branch_taken_0x30e548 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30E54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E548u;
        // 0x30e54c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e548) {
            ctx->pc = 0x30E564u;
            goto label_30e564;
        }
    }
    ctx->pc = 0x30E550u;
label_30e550:
    // 0x30e550: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30e550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30e554:
    // 0x30e554: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30e554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30e558:
    // 0x30e558: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30e558u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30e55c:
    // 0x30e55c: 0xa0f809  jalr        $a1
label_30e560:
    if (ctx->pc == 0x30E560u) {
        ctx->pc = 0x30E564u;
        goto label_30e564;
    }
    ctx->pc = 0x30E55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30E564u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E55Cu, 0x30E564u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30E564u;
label_30e564:
    // 0x30e564: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x30e564u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_30e568:
    // 0x30e568: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x30e568u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_30e56c:
    // 0x30e56c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x30e56cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_30e570:
    // 0x30e570: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x30e570u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_30e574:
    // 0x30e574: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x30e574u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_30e578:
    // 0x30e578: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x30e578u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_30e57c:
    // 0x30e57c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x30e57cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_30e580:
    // 0x30e580: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x30e580u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_30e584:
    // 0x30e584: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x30e584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_30e588:
    // 0x30e588: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x30e588u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_30e58c:
    // 0x30e58c: 0x3e00008  jr          $ra
label_30e590:
    if (ctx->pc == 0x30E590u) {
        ctx->pc = 0x30E590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E58Cu;
        // 0x30e590: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30E594u;
        goto label_fallthrough_0x30e58c;
    }
    ctx->pc = 0x30E58Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30E590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E58Cu;
        // 0x30e590: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E58Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x30e58c:
    ctx->pc = 0x30E594u;
}
