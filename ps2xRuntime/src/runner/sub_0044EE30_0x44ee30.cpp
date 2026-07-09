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

// Function: sub_0044EE30
// Address: 0x44ee30 - 0x44fa80
void sub_0044EE30_0x44ee30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0044EE30_0x44ee30");
#endif

    switch (ctx->pc) {
        case 0x44ee30u: goto label_44ee30;
        case 0x44ee34u: goto label_44ee34;
        case 0x44ee38u: goto label_44ee38;
        case 0x44ee3cu: goto label_44ee3c;
        case 0x44ee40u: goto label_44ee40;
        case 0x44ee44u: goto label_44ee44;
        case 0x44ee48u: goto label_44ee48;
        case 0x44ee4cu: goto label_44ee4c;
        case 0x44ee50u: goto label_44ee50;
        case 0x44ee54u: goto label_44ee54;
        case 0x44ee58u: goto label_44ee58;
        case 0x44ee5cu: goto label_44ee5c;
        case 0x44ee60u: goto label_44ee60;
        case 0x44ee64u: goto label_44ee64;
        case 0x44ee68u: goto label_44ee68;
        case 0x44ee6cu: goto label_44ee6c;
        case 0x44ee70u: goto label_44ee70;
        case 0x44ee74u: goto label_44ee74;
        case 0x44ee78u: goto label_44ee78;
        case 0x44ee7cu: goto label_44ee7c;
        case 0x44ee80u: goto label_44ee80;
        case 0x44ee84u: goto label_44ee84;
        case 0x44ee88u: goto label_44ee88;
        case 0x44ee8cu: goto label_44ee8c;
        case 0x44ee90u: goto label_44ee90;
        case 0x44ee94u: goto label_44ee94;
        case 0x44ee98u: goto label_44ee98;
        case 0x44ee9cu: goto label_44ee9c;
        case 0x44eea0u: goto label_44eea0;
        case 0x44eea4u: goto label_44eea4;
        case 0x44eea8u: goto label_44eea8;
        case 0x44eeacu: goto label_44eeac;
        case 0x44eeb0u: goto label_44eeb0;
        case 0x44eeb4u: goto label_44eeb4;
        case 0x44eeb8u: goto label_44eeb8;
        case 0x44eebcu: goto label_44eebc;
        case 0x44eec0u: goto label_44eec0;
        case 0x44eec4u: goto label_44eec4;
        case 0x44eec8u: goto label_44eec8;
        case 0x44eeccu: goto label_44eecc;
        case 0x44eed0u: goto label_44eed0;
        case 0x44eed4u: goto label_44eed4;
        case 0x44eed8u: goto label_44eed8;
        case 0x44eedcu: goto label_44eedc;
        case 0x44eee0u: goto label_44eee0;
        case 0x44eee4u: goto label_44eee4;
        case 0x44eee8u: goto label_44eee8;
        case 0x44eeecu: goto label_44eeec;
        case 0x44eef0u: goto label_44eef0;
        case 0x44eef4u: goto label_44eef4;
        case 0x44eef8u: goto label_44eef8;
        case 0x44eefcu: goto label_44eefc;
        case 0x44ef00u: goto label_44ef00;
        case 0x44ef04u: goto label_44ef04;
        case 0x44ef08u: goto label_44ef08;
        case 0x44ef0cu: goto label_44ef0c;
        case 0x44ef10u: goto label_44ef10;
        case 0x44ef14u: goto label_44ef14;
        case 0x44ef18u: goto label_44ef18;
        case 0x44ef1cu: goto label_44ef1c;
        case 0x44ef20u: goto label_44ef20;
        case 0x44ef24u: goto label_44ef24;
        case 0x44ef28u: goto label_44ef28;
        case 0x44ef2cu: goto label_44ef2c;
        case 0x44ef30u: goto label_44ef30;
        case 0x44ef34u: goto label_44ef34;
        case 0x44ef38u: goto label_44ef38;
        case 0x44ef3cu: goto label_44ef3c;
        case 0x44ef40u: goto label_44ef40;
        case 0x44ef44u: goto label_44ef44;
        case 0x44ef48u: goto label_44ef48;
        case 0x44ef4cu: goto label_44ef4c;
        case 0x44ef50u: goto label_44ef50;
        case 0x44ef54u: goto label_44ef54;
        case 0x44ef58u: goto label_44ef58;
        case 0x44ef5cu: goto label_44ef5c;
        case 0x44ef60u: goto label_44ef60;
        case 0x44ef64u: goto label_44ef64;
        case 0x44ef68u: goto label_44ef68;
        case 0x44ef6cu: goto label_44ef6c;
        case 0x44ef70u: goto label_44ef70;
        case 0x44ef74u: goto label_44ef74;
        case 0x44ef78u: goto label_44ef78;
        case 0x44ef7cu: goto label_44ef7c;
        case 0x44ef80u: goto label_44ef80;
        case 0x44ef84u: goto label_44ef84;
        case 0x44ef88u: goto label_44ef88;
        case 0x44ef8cu: goto label_44ef8c;
        case 0x44ef90u: goto label_44ef90;
        case 0x44ef94u: goto label_44ef94;
        case 0x44ef98u: goto label_44ef98;
        case 0x44ef9cu: goto label_44ef9c;
        case 0x44efa0u: goto label_44efa0;
        case 0x44efa4u: goto label_44efa4;
        case 0x44efa8u: goto label_44efa8;
        case 0x44efacu: goto label_44efac;
        case 0x44efb0u: goto label_44efb0;
        case 0x44efb4u: goto label_44efb4;
        case 0x44efb8u: goto label_44efb8;
        case 0x44efbcu: goto label_44efbc;
        case 0x44efc0u: goto label_44efc0;
        case 0x44efc4u: goto label_44efc4;
        case 0x44efc8u: goto label_44efc8;
        case 0x44efccu: goto label_44efcc;
        case 0x44efd0u: goto label_44efd0;
        case 0x44efd4u: goto label_44efd4;
        case 0x44efd8u: goto label_44efd8;
        case 0x44efdcu: goto label_44efdc;
        case 0x44efe0u: goto label_44efe0;
        case 0x44efe4u: goto label_44efe4;
        case 0x44efe8u: goto label_44efe8;
        case 0x44efecu: goto label_44efec;
        case 0x44eff0u: goto label_44eff0;
        case 0x44eff4u: goto label_44eff4;
        case 0x44eff8u: goto label_44eff8;
        case 0x44effcu: goto label_44effc;
        case 0x44f000u: goto label_44f000;
        case 0x44f004u: goto label_44f004;
        case 0x44f008u: goto label_44f008;
        case 0x44f00cu: goto label_44f00c;
        case 0x44f010u: goto label_44f010;
        case 0x44f014u: goto label_44f014;
        case 0x44f018u: goto label_44f018;
        case 0x44f01cu: goto label_44f01c;
        case 0x44f020u: goto label_44f020;
        case 0x44f024u: goto label_44f024;
        case 0x44f028u: goto label_44f028;
        case 0x44f02cu: goto label_44f02c;
        case 0x44f030u: goto label_44f030;
        case 0x44f034u: goto label_44f034;
        case 0x44f038u: goto label_44f038;
        case 0x44f03cu: goto label_44f03c;
        case 0x44f040u: goto label_44f040;
        case 0x44f044u: goto label_44f044;
        case 0x44f048u: goto label_44f048;
        case 0x44f04cu: goto label_44f04c;
        case 0x44f050u: goto label_44f050;
        case 0x44f054u: goto label_44f054;
        case 0x44f058u: goto label_44f058;
        case 0x44f05cu: goto label_44f05c;
        case 0x44f060u: goto label_44f060;
        case 0x44f064u: goto label_44f064;
        case 0x44f068u: goto label_44f068;
        case 0x44f06cu: goto label_44f06c;
        case 0x44f070u: goto label_44f070;
        case 0x44f074u: goto label_44f074;
        case 0x44f078u: goto label_44f078;
        case 0x44f07cu: goto label_44f07c;
        case 0x44f080u: goto label_44f080;
        case 0x44f084u: goto label_44f084;
        case 0x44f088u: goto label_44f088;
        case 0x44f08cu: goto label_44f08c;
        case 0x44f090u: goto label_44f090;
        case 0x44f094u: goto label_44f094;
        case 0x44f098u: goto label_44f098;
        case 0x44f09cu: goto label_44f09c;
        case 0x44f0a0u: goto label_44f0a0;
        case 0x44f0a4u: goto label_44f0a4;
        case 0x44f0a8u: goto label_44f0a8;
        case 0x44f0acu: goto label_44f0ac;
        case 0x44f0b0u: goto label_44f0b0;
        case 0x44f0b4u: goto label_44f0b4;
        case 0x44f0b8u: goto label_44f0b8;
        case 0x44f0bcu: goto label_44f0bc;
        case 0x44f0c0u: goto label_44f0c0;
        case 0x44f0c4u: goto label_44f0c4;
        case 0x44f0c8u: goto label_44f0c8;
        case 0x44f0ccu: goto label_44f0cc;
        case 0x44f0d0u: goto label_44f0d0;
        case 0x44f0d4u: goto label_44f0d4;
        case 0x44f0d8u: goto label_44f0d8;
        case 0x44f0dcu: goto label_44f0dc;
        case 0x44f0e0u: goto label_44f0e0;
        case 0x44f0e4u: goto label_44f0e4;
        case 0x44f0e8u: goto label_44f0e8;
        case 0x44f0ecu: goto label_44f0ec;
        case 0x44f0f0u: goto label_44f0f0;
        case 0x44f0f4u: goto label_44f0f4;
        case 0x44f0f8u: goto label_44f0f8;
        case 0x44f0fcu: goto label_44f0fc;
        case 0x44f100u: goto label_44f100;
        case 0x44f104u: goto label_44f104;
        case 0x44f108u: goto label_44f108;
        case 0x44f10cu: goto label_44f10c;
        case 0x44f110u: goto label_44f110;
        case 0x44f114u: goto label_44f114;
        case 0x44f118u: goto label_44f118;
        case 0x44f11cu: goto label_44f11c;
        case 0x44f120u: goto label_44f120;
        case 0x44f124u: goto label_44f124;
        case 0x44f128u: goto label_44f128;
        case 0x44f12cu: goto label_44f12c;
        case 0x44f130u: goto label_44f130;
        case 0x44f134u: goto label_44f134;
        case 0x44f138u: goto label_44f138;
        case 0x44f13cu: goto label_44f13c;
        case 0x44f140u: goto label_44f140;
        case 0x44f144u: goto label_44f144;
        case 0x44f148u: goto label_44f148;
        case 0x44f14cu: goto label_44f14c;
        case 0x44f150u: goto label_44f150;
        case 0x44f154u: goto label_44f154;
        case 0x44f158u: goto label_44f158;
        case 0x44f15cu: goto label_44f15c;
        case 0x44f160u: goto label_44f160;
        case 0x44f164u: goto label_44f164;
        case 0x44f168u: goto label_44f168;
        case 0x44f16cu: goto label_44f16c;
        case 0x44f170u: goto label_44f170;
        case 0x44f174u: goto label_44f174;
        case 0x44f178u: goto label_44f178;
        case 0x44f17cu: goto label_44f17c;
        case 0x44f180u: goto label_44f180;
        case 0x44f184u: goto label_44f184;
        case 0x44f188u: goto label_44f188;
        case 0x44f18cu: goto label_44f18c;
        case 0x44f190u: goto label_44f190;
        case 0x44f194u: goto label_44f194;
        case 0x44f198u: goto label_44f198;
        case 0x44f19cu: goto label_44f19c;
        case 0x44f1a0u: goto label_44f1a0;
        case 0x44f1a4u: goto label_44f1a4;
        case 0x44f1a8u: goto label_44f1a8;
        case 0x44f1acu: goto label_44f1ac;
        case 0x44f1b0u: goto label_44f1b0;
        case 0x44f1b4u: goto label_44f1b4;
        case 0x44f1b8u: goto label_44f1b8;
        case 0x44f1bcu: goto label_44f1bc;
        case 0x44f1c0u: goto label_44f1c0;
        case 0x44f1c4u: goto label_44f1c4;
        case 0x44f1c8u: goto label_44f1c8;
        case 0x44f1ccu: goto label_44f1cc;
        case 0x44f1d0u: goto label_44f1d0;
        case 0x44f1d4u: goto label_44f1d4;
        case 0x44f1d8u: goto label_44f1d8;
        case 0x44f1dcu: goto label_44f1dc;
        case 0x44f1e0u: goto label_44f1e0;
        case 0x44f1e4u: goto label_44f1e4;
        case 0x44f1e8u: goto label_44f1e8;
        case 0x44f1ecu: goto label_44f1ec;
        case 0x44f1f0u: goto label_44f1f0;
        case 0x44f1f4u: goto label_44f1f4;
        case 0x44f1f8u: goto label_44f1f8;
        case 0x44f1fcu: goto label_44f1fc;
        case 0x44f200u: goto label_44f200;
        case 0x44f204u: goto label_44f204;
        case 0x44f208u: goto label_44f208;
        case 0x44f20cu: goto label_44f20c;
        case 0x44f210u: goto label_44f210;
        case 0x44f214u: goto label_44f214;
        case 0x44f218u: goto label_44f218;
        case 0x44f21cu: goto label_44f21c;
        case 0x44f220u: goto label_44f220;
        case 0x44f224u: goto label_44f224;
        case 0x44f228u: goto label_44f228;
        case 0x44f22cu: goto label_44f22c;
        case 0x44f230u: goto label_44f230;
        case 0x44f234u: goto label_44f234;
        case 0x44f238u: goto label_44f238;
        case 0x44f23cu: goto label_44f23c;
        case 0x44f240u: goto label_44f240;
        case 0x44f244u: goto label_44f244;
        case 0x44f248u: goto label_44f248;
        case 0x44f24cu: goto label_44f24c;
        case 0x44f250u: goto label_44f250;
        case 0x44f254u: goto label_44f254;
        case 0x44f258u: goto label_44f258;
        case 0x44f25cu: goto label_44f25c;
        case 0x44f260u: goto label_44f260;
        case 0x44f264u: goto label_44f264;
        case 0x44f268u: goto label_44f268;
        case 0x44f26cu: goto label_44f26c;
        case 0x44f270u: goto label_44f270;
        case 0x44f274u: goto label_44f274;
        case 0x44f278u: goto label_44f278;
        case 0x44f27cu: goto label_44f27c;
        case 0x44f280u: goto label_44f280;
        case 0x44f284u: goto label_44f284;
        case 0x44f288u: goto label_44f288;
        case 0x44f28cu: goto label_44f28c;
        case 0x44f290u: goto label_44f290;
        case 0x44f294u: goto label_44f294;
        case 0x44f298u: goto label_44f298;
        case 0x44f29cu: goto label_44f29c;
        case 0x44f2a0u: goto label_44f2a0;
        case 0x44f2a4u: goto label_44f2a4;
        case 0x44f2a8u: goto label_44f2a8;
        case 0x44f2acu: goto label_44f2ac;
        case 0x44f2b0u: goto label_44f2b0;
        case 0x44f2b4u: goto label_44f2b4;
        case 0x44f2b8u: goto label_44f2b8;
        case 0x44f2bcu: goto label_44f2bc;
        case 0x44f2c0u: goto label_44f2c0;
        case 0x44f2c4u: goto label_44f2c4;
        case 0x44f2c8u: goto label_44f2c8;
        case 0x44f2ccu: goto label_44f2cc;
        case 0x44f2d0u: goto label_44f2d0;
        case 0x44f2d4u: goto label_44f2d4;
        case 0x44f2d8u: goto label_44f2d8;
        case 0x44f2dcu: goto label_44f2dc;
        case 0x44f2e0u: goto label_44f2e0;
        case 0x44f2e4u: goto label_44f2e4;
        case 0x44f2e8u: goto label_44f2e8;
        case 0x44f2ecu: goto label_44f2ec;
        case 0x44f2f0u: goto label_44f2f0;
        case 0x44f2f4u: goto label_44f2f4;
        case 0x44f2f8u: goto label_44f2f8;
        case 0x44f2fcu: goto label_44f2fc;
        case 0x44f300u: goto label_44f300;
        case 0x44f304u: goto label_44f304;
        case 0x44f308u: goto label_44f308;
        case 0x44f30cu: goto label_44f30c;
        case 0x44f310u: goto label_44f310;
        case 0x44f314u: goto label_44f314;
        case 0x44f318u: goto label_44f318;
        case 0x44f31cu: goto label_44f31c;
        case 0x44f320u: goto label_44f320;
        case 0x44f324u: goto label_44f324;
        case 0x44f328u: goto label_44f328;
        case 0x44f32cu: goto label_44f32c;
        case 0x44f330u: goto label_44f330;
        case 0x44f334u: goto label_44f334;
        case 0x44f338u: goto label_44f338;
        case 0x44f33cu: goto label_44f33c;
        case 0x44f340u: goto label_44f340;
        case 0x44f344u: goto label_44f344;
        case 0x44f348u: goto label_44f348;
        case 0x44f34cu: goto label_44f34c;
        case 0x44f350u: goto label_44f350;
        case 0x44f354u: goto label_44f354;
        case 0x44f358u: goto label_44f358;
        case 0x44f35cu: goto label_44f35c;
        case 0x44f360u: goto label_44f360;
        case 0x44f364u: goto label_44f364;
        case 0x44f368u: goto label_44f368;
        case 0x44f36cu: goto label_44f36c;
        case 0x44f370u: goto label_44f370;
        case 0x44f374u: goto label_44f374;
        case 0x44f378u: goto label_44f378;
        case 0x44f37cu: goto label_44f37c;
        case 0x44f380u: goto label_44f380;
        case 0x44f384u: goto label_44f384;
        case 0x44f388u: goto label_44f388;
        case 0x44f38cu: goto label_44f38c;
        case 0x44f390u: goto label_44f390;
        case 0x44f394u: goto label_44f394;
        case 0x44f398u: goto label_44f398;
        case 0x44f39cu: goto label_44f39c;
        case 0x44f3a0u: goto label_44f3a0;
        case 0x44f3a4u: goto label_44f3a4;
        case 0x44f3a8u: goto label_44f3a8;
        case 0x44f3acu: goto label_44f3ac;
        case 0x44f3b0u: goto label_44f3b0;
        case 0x44f3b4u: goto label_44f3b4;
        case 0x44f3b8u: goto label_44f3b8;
        case 0x44f3bcu: goto label_44f3bc;
        case 0x44f3c0u: goto label_44f3c0;
        case 0x44f3c4u: goto label_44f3c4;
        case 0x44f3c8u: goto label_44f3c8;
        case 0x44f3ccu: goto label_44f3cc;
        case 0x44f3d0u: goto label_44f3d0;
        case 0x44f3d4u: goto label_44f3d4;
        case 0x44f3d8u: goto label_44f3d8;
        case 0x44f3dcu: goto label_44f3dc;
        case 0x44f3e0u: goto label_44f3e0;
        case 0x44f3e4u: goto label_44f3e4;
        case 0x44f3e8u: goto label_44f3e8;
        case 0x44f3ecu: goto label_44f3ec;
        case 0x44f3f0u: goto label_44f3f0;
        case 0x44f3f4u: goto label_44f3f4;
        case 0x44f3f8u: goto label_44f3f8;
        case 0x44f3fcu: goto label_44f3fc;
        case 0x44f400u: goto label_44f400;
        case 0x44f404u: goto label_44f404;
        case 0x44f408u: goto label_44f408;
        case 0x44f40cu: goto label_44f40c;
        case 0x44f410u: goto label_44f410;
        case 0x44f414u: goto label_44f414;
        case 0x44f418u: goto label_44f418;
        case 0x44f41cu: goto label_44f41c;
        case 0x44f420u: goto label_44f420;
        case 0x44f424u: goto label_44f424;
        case 0x44f428u: goto label_44f428;
        case 0x44f42cu: goto label_44f42c;
        case 0x44f430u: goto label_44f430;
        case 0x44f434u: goto label_44f434;
        case 0x44f438u: goto label_44f438;
        case 0x44f43cu: goto label_44f43c;
        case 0x44f440u: goto label_44f440;
        case 0x44f444u: goto label_44f444;
        case 0x44f448u: goto label_44f448;
        case 0x44f44cu: goto label_44f44c;
        case 0x44f450u: goto label_44f450;
        case 0x44f454u: goto label_44f454;
        case 0x44f458u: goto label_44f458;
        case 0x44f45cu: goto label_44f45c;
        case 0x44f460u: goto label_44f460;
        case 0x44f464u: goto label_44f464;
        case 0x44f468u: goto label_44f468;
        case 0x44f46cu: goto label_44f46c;
        case 0x44f470u: goto label_44f470;
        case 0x44f474u: goto label_44f474;
        case 0x44f478u: goto label_44f478;
        case 0x44f47cu: goto label_44f47c;
        case 0x44f480u: goto label_44f480;
        case 0x44f484u: goto label_44f484;
        case 0x44f488u: goto label_44f488;
        case 0x44f48cu: goto label_44f48c;
        case 0x44f490u: goto label_44f490;
        case 0x44f494u: goto label_44f494;
        case 0x44f498u: goto label_44f498;
        case 0x44f49cu: goto label_44f49c;
        case 0x44f4a0u: goto label_44f4a0;
        case 0x44f4a4u: goto label_44f4a4;
        case 0x44f4a8u: goto label_44f4a8;
        case 0x44f4acu: goto label_44f4ac;
        case 0x44f4b0u: goto label_44f4b0;
        case 0x44f4b4u: goto label_44f4b4;
        case 0x44f4b8u: goto label_44f4b8;
        case 0x44f4bcu: goto label_44f4bc;
        case 0x44f4c0u: goto label_44f4c0;
        case 0x44f4c4u: goto label_44f4c4;
        case 0x44f4c8u: goto label_44f4c8;
        case 0x44f4ccu: goto label_44f4cc;
        case 0x44f4d0u: goto label_44f4d0;
        case 0x44f4d4u: goto label_44f4d4;
        case 0x44f4d8u: goto label_44f4d8;
        case 0x44f4dcu: goto label_44f4dc;
        case 0x44f4e0u: goto label_44f4e0;
        case 0x44f4e4u: goto label_44f4e4;
        case 0x44f4e8u: goto label_44f4e8;
        case 0x44f4ecu: goto label_44f4ec;
        case 0x44f4f0u: goto label_44f4f0;
        case 0x44f4f4u: goto label_44f4f4;
        case 0x44f4f8u: goto label_44f4f8;
        case 0x44f4fcu: goto label_44f4fc;
        case 0x44f500u: goto label_44f500;
        case 0x44f504u: goto label_44f504;
        case 0x44f508u: goto label_44f508;
        case 0x44f50cu: goto label_44f50c;
        case 0x44f510u: goto label_44f510;
        case 0x44f514u: goto label_44f514;
        case 0x44f518u: goto label_44f518;
        case 0x44f51cu: goto label_44f51c;
        case 0x44f520u: goto label_44f520;
        case 0x44f524u: goto label_44f524;
        case 0x44f528u: goto label_44f528;
        case 0x44f52cu: goto label_44f52c;
        case 0x44f530u: goto label_44f530;
        case 0x44f534u: goto label_44f534;
        case 0x44f538u: goto label_44f538;
        case 0x44f53cu: goto label_44f53c;
        case 0x44f540u: goto label_44f540;
        case 0x44f544u: goto label_44f544;
        case 0x44f548u: goto label_44f548;
        case 0x44f54cu: goto label_44f54c;
        case 0x44f550u: goto label_44f550;
        case 0x44f554u: goto label_44f554;
        case 0x44f558u: goto label_44f558;
        case 0x44f55cu: goto label_44f55c;
        case 0x44f560u: goto label_44f560;
        case 0x44f564u: goto label_44f564;
        case 0x44f568u: goto label_44f568;
        case 0x44f56cu: goto label_44f56c;
        case 0x44f570u: goto label_44f570;
        case 0x44f574u: goto label_44f574;
        case 0x44f578u: goto label_44f578;
        case 0x44f57cu: goto label_44f57c;
        case 0x44f580u: goto label_44f580;
        case 0x44f584u: goto label_44f584;
        case 0x44f588u: goto label_44f588;
        case 0x44f58cu: goto label_44f58c;
        case 0x44f590u: goto label_44f590;
        case 0x44f594u: goto label_44f594;
        case 0x44f598u: goto label_44f598;
        case 0x44f59cu: goto label_44f59c;
        case 0x44f5a0u: goto label_44f5a0;
        case 0x44f5a4u: goto label_44f5a4;
        case 0x44f5a8u: goto label_44f5a8;
        case 0x44f5acu: goto label_44f5ac;
        case 0x44f5b0u: goto label_44f5b0;
        case 0x44f5b4u: goto label_44f5b4;
        case 0x44f5b8u: goto label_44f5b8;
        case 0x44f5bcu: goto label_44f5bc;
        case 0x44f5c0u: goto label_44f5c0;
        case 0x44f5c4u: goto label_44f5c4;
        case 0x44f5c8u: goto label_44f5c8;
        case 0x44f5ccu: goto label_44f5cc;
        case 0x44f5d0u: goto label_44f5d0;
        case 0x44f5d4u: goto label_44f5d4;
        case 0x44f5d8u: goto label_44f5d8;
        case 0x44f5dcu: goto label_44f5dc;
        case 0x44f5e0u: goto label_44f5e0;
        case 0x44f5e4u: goto label_44f5e4;
        case 0x44f5e8u: goto label_44f5e8;
        case 0x44f5ecu: goto label_44f5ec;
        case 0x44f5f0u: goto label_44f5f0;
        case 0x44f5f4u: goto label_44f5f4;
        case 0x44f5f8u: goto label_44f5f8;
        case 0x44f5fcu: goto label_44f5fc;
        case 0x44f600u: goto label_44f600;
        case 0x44f604u: goto label_44f604;
        case 0x44f608u: goto label_44f608;
        case 0x44f60cu: goto label_44f60c;
        case 0x44f610u: goto label_44f610;
        case 0x44f614u: goto label_44f614;
        case 0x44f618u: goto label_44f618;
        case 0x44f61cu: goto label_44f61c;
        case 0x44f620u: goto label_44f620;
        case 0x44f624u: goto label_44f624;
        case 0x44f628u: goto label_44f628;
        case 0x44f62cu: goto label_44f62c;
        case 0x44f630u: goto label_44f630;
        case 0x44f634u: goto label_44f634;
        case 0x44f638u: goto label_44f638;
        case 0x44f63cu: goto label_44f63c;
        case 0x44f640u: goto label_44f640;
        case 0x44f644u: goto label_44f644;
        case 0x44f648u: goto label_44f648;
        case 0x44f64cu: goto label_44f64c;
        case 0x44f650u: goto label_44f650;
        case 0x44f654u: goto label_44f654;
        case 0x44f658u: goto label_44f658;
        case 0x44f65cu: goto label_44f65c;
        case 0x44f660u: goto label_44f660;
        case 0x44f664u: goto label_44f664;
        case 0x44f668u: goto label_44f668;
        case 0x44f66cu: goto label_44f66c;
        case 0x44f670u: goto label_44f670;
        case 0x44f674u: goto label_44f674;
        case 0x44f678u: goto label_44f678;
        case 0x44f67cu: goto label_44f67c;
        case 0x44f680u: goto label_44f680;
        case 0x44f684u: goto label_44f684;
        case 0x44f688u: goto label_44f688;
        case 0x44f68cu: goto label_44f68c;
        case 0x44f690u: goto label_44f690;
        case 0x44f694u: goto label_44f694;
        case 0x44f698u: goto label_44f698;
        case 0x44f69cu: goto label_44f69c;
        case 0x44f6a0u: goto label_44f6a0;
        case 0x44f6a4u: goto label_44f6a4;
        case 0x44f6a8u: goto label_44f6a8;
        case 0x44f6acu: goto label_44f6ac;
        case 0x44f6b0u: goto label_44f6b0;
        case 0x44f6b4u: goto label_44f6b4;
        case 0x44f6b8u: goto label_44f6b8;
        case 0x44f6bcu: goto label_44f6bc;
        case 0x44f6c0u: goto label_44f6c0;
        case 0x44f6c4u: goto label_44f6c4;
        case 0x44f6c8u: goto label_44f6c8;
        case 0x44f6ccu: goto label_44f6cc;
        case 0x44f6d0u: goto label_44f6d0;
        case 0x44f6d4u: goto label_44f6d4;
        case 0x44f6d8u: goto label_44f6d8;
        case 0x44f6dcu: goto label_44f6dc;
        case 0x44f6e0u: goto label_44f6e0;
        case 0x44f6e4u: goto label_44f6e4;
        case 0x44f6e8u: goto label_44f6e8;
        case 0x44f6ecu: goto label_44f6ec;
        case 0x44f6f0u: goto label_44f6f0;
        case 0x44f6f4u: goto label_44f6f4;
        case 0x44f6f8u: goto label_44f6f8;
        case 0x44f6fcu: goto label_44f6fc;
        case 0x44f700u: goto label_44f700;
        case 0x44f704u: goto label_44f704;
        case 0x44f708u: goto label_44f708;
        case 0x44f70cu: goto label_44f70c;
        case 0x44f710u: goto label_44f710;
        case 0x44f714u: goto label_44f714;
        case 0x44f718u: goto label_44f718;
        case 0x44f71cu: goto label_44f71c;
        case 0x44f720u: goto label_44f720;
        case 0x44f724u: goto label_44f724;
        case 0x44f728u: goto label_44f728;
        case 0x44f72cu: goto label_44f72c;
        case 0x44f730u: goto label_44f730;
        case 0x44f734u: goto label_44f734;
        case 0x44f738u: goto label_44f738;
        case 0x44f73cu: goto label_44f73c;
        case 0x44f740u: goto label_44f740;
        case 0x44f744u: goto label_44f744;
        case 0x44f748u: goto label_44f748;
        case 0x44f74cu: goto label_44f74c;
        case 0x44f750u: goto label_44f750;
        case 0x44f754u: goto label_44f754;
        case 0x44f758u: goto label_44f758;
        case 0x44f75cu: goto label_44f75c;
        case 0x44f760u: goto label_44f760;
        case 0x44f764u: goto label_44f764;
        case 0x44f768u: goto label_44f768;
        case 0x44f76cu: goto label_44f76c;
        case 0x44f770u: goto label_44f770;
        case 0x44f774u: goto label_44f774;
        case 0x44f778u: goto label_44f778;
        case 0x44f77cu: goto label_44f77c;
        case 0x44f780u: goto label_44f780;
        case 0x44f784u: goto label_44f784;
        case 0x44f788u: goto label_44f788;
        case 0x44f78cu: goto label_44f78c;
        case 0x44f790u: goto label_44f790;
        case 0x44f794u: goto label_44f794;
        case 0x44f798u: goto label_44f798;
        case 0x44f79cu: goto label_44f79c;
        case 0x44f7a0u: goto label_44f7a0;
        case 0x44f7a4u: goto label_44f7a4;
        case 0x44f7a8u: goto label_44f7a8;
        case 0x44f7acu: goto label_44f7ac;
        case 0x44f7b0u: goto label_44f7b0;
        case 0x44f7b4u: goto label_44f7b4;
        case 0x44f7b8u: goto label_44f7b8;
        case 0x44f7bcu: goto label_44f7bc;
        case 0x44f7c0u: goto label_44f7c0;
        case 0x44f7c4u: goto label_44f7c4;
        case 0x44f7c8u: goto label_44f7c8;
        case 0x44f7ccu: goto label_44f7cc;
        case 0x44f7d0u: goto label_44f7d0;
        case 0x44f7d4u: goto label_44f7d4;
        case 0x44f7d8u: goto label_44f7d8;
        case 0x44f7dcu: goto label_44f7dc;
        case 0x44f7e0u: goto label_44f7e0;
        case 0x44f7e4u: goto label_44f7e4;
        case 0x44f7e8u: goto label_44f7e8;
        case 0x44f7ecu: goto label_44f7ec;
        case 0x44f7f0u: goto label_44f7f0;
        case 0x44f7f4u: goto label_44f7f4;
        case 0x44f7f8u: goto label_44f7f8;
        case 0x44f7fcu: goto label_44f7fc;
        case 0x44f800u: goto label_44f800;
        case 0x44f804u: goto label_44f804;
        case 0x44f808u: goto label_44f808;
        case 0x44f80cu: goto label_44f80c;
        case 0x44f810u: goto label_44f810;
        case 0x44f814u: goto label_44f814;
        case 0x44f818u: goto label_44f818;
        case 0x44f81cu: goto label_44f81c;
        case 0x44f820u: goto label_44f820;
        case 0x44f824u: goto label_44f824;
        case 0x44f828u: goto label_44f828;
        case 0x44f82cu: goto label_44f82c;
        case 0x44f830u: goto label_44f830;
        case 0x44f834u: goto label_44f834;
        case 0x44f838u: goto label_44f838;
        case 0x44f83cu: goto label_44f83c;
        case 0x44f840u: goto label_44f840;
        case 0x44f844u: goto label_44f844;
        case 0x44f848u: goto label_44f848;
        case 0x44f84cu: goto label_44f84c;
        case 0x44f850u: goto label_44f850;
        case 0x44f854u: goto label_44f854;
        case 0x44f858u: goto label_44f858;
        case 0x44f85cu: goto label_44f85c;
        case 0x44f860u: goto label_44f860;
        case 0x44f864u: goto label_44f864;
        case 0x44f868u: goto label_44f868;
        case 0x44f86cu: goto label_44f86c;
        case 0x44f870u: goto label_44f870;
        case 0x44f874u: goto label_44f874;
        case 0x44f878u: goto label_44f878;
        case 0x44f87cu: goto label_44f87c;
        case 0x44f880u: goto label_44f880;
        case 0x44f884u: goto label_44f884;
        case 0x44f888u: goto label_44f888;
        case 0x44f88cu: goto label_44f88c;
        case 0x44f890u: goto label_44f890;
        case 0x44f894u: goto label_44f894;
        case 0x44f898u: goto label_44f898;
        case 0x44f89cu: goto label_44f89c;
        case 0x44f8a0u: goto label_44f8a0;
        case 0x44f8a4u: goto label_44f8a4;
        case 0x44f8a8u: goto label_44f8a8;
        case 0x44f8acu: goto label_44f8ac;
        case 0x44f8b0u: goto label_44f8b0;
        case 0x44f8b4u: goto label_44f8b4;
        case 0x44f8b8u: goto label_44f8b8;
        case 0x44f8bcu: goto label_44f8bc;
        case 0x44f8c0u: goto label_44f8c0;
        case 0x44f8c4u: goto label_44f8c4;
        case 0x44f8c8u: goto label_44f8c8;
        case 0x44f8ccu: goto label_44f8cc;
        case 0x44f8d0u: goto label_44f8d0;
        case 0x44f8d4u: goto label_44f8d4;
        case 0x44f8d8u: goto label_44f8d8;
        case 0x44f8dcu: goto label_44f8dc;
        case 0x44f8e0u: goto label_44f8e0;
        case 0x44f8e4u: goto label_44f8e4;
        case 0x44f8e8u: goto label_44f8e8;
        case 0x44f8ecu: goto label_44f8ec;
        case 0x44f8f0u: goto label_44f8f0;
        case 0x44f8f4u: goto label_44f8f4;
        case 0x44f8f8u: goto label_44f8f8;
        case 0x44f8fcu: goto label_44f8fc;
        case 0x44f900u: goto label_44f900;
        case 0x44f904u: goto label_44f904;
        case 0x44f908u: goto label_44f908;
        case 0x44f90cu: goto label_44f90c;
        case 0x44f910u: goto label_44f910;
        case 0x44f914u: goto label_44f914;
        case 0x44f918u: goto label_44f918;
        case 0x44f91cu: goto label_44f91c;
        case 0x44f920u: goto label_44f920;
        case 0x44f924u: goto label_44f924;
        case 0x44f928u: goto label_44f928;
        case 0x44f92cu: goto label_44f92c;
        case 0x44f930u: goto label_44f930;
        case 0x44f934u: goto label_44f934;
        case 0x44f938u: goto label_44f938;
        case 0x44f93cu: goto label_44f93c;
        case 0x44f940u: goto label_44f940;
        case 0x44f944u: goto label_44f944;
        case 0x44f948u: goto label_44f948;
        case 0x44f94cu: goto label_44f94c;
        case 0x44f950u: goto label_44f950;
        case 0x44f954u: goto label_44f954;
        case 0x44f958u: goto label_44f958;
        case 0x44f95cu: goto label_44f95c;
        case 0x44f960u: goto label_44f960;
        case 0x44f964u: goto label_44f964;
        case 0x44f968u: goto label_44f968;
        case 0x44f96cu: goto label_44f96c;
        case 0x44f970u: goto label_44f970;
        case 0x44f974u: goto label_44f974;
        case 0x44f978u: goto label_44f978;
        case 0x44f97cu: goto label_44f97c;
        case 0x44f980u: goto label_44f980;
        case 0x44f984u: goto label_44f984;
        case 0x44f988u: goto label_44f988;
        case 0x44f98cu: goto label_44f98c;
        case 0x44f990u: goto label_44f990;
        case 0x44f994u: goto label_44f994;
        case 0x44f998u: goto label_44f998;
        case 0x44f99cu: goto label_44f99c;
        case 0x44f9a0u: goto label_44f9a0;
        case 0x44f9a4u: goto label_44f9a4;
        case 0x44f9a8u: goto label_44f9a8;
        case 0x44f9acu: goto label_44f9ac;
        case 0x44f9b0u: goto label_44f9b0;
        case 0x44f9b4u: goto label_44f9b4;
        case 0x44f9b8u: goto label_44f9b8;
        case 0x44f9bcu: goto label_44f9bc;
        case 0x44f9c0u: goto label_44f9c0;
        case 0x44f9c4u: goto label_44f9c4;
        case 0x44f9c8u: goto label_44f9c8;
        case 0x44f9ccu: goto label_44f9cc;
        case 0x44f9d0u: goto label_44f9d0;
        case 0x44f9d4u: goto label_44f9d4;
        case 0x44f9d8u: goto label_44f9d8;
        case 0x44f9dcu: goto label_44f9dc;
        case 0x44f9e0u: goto label_44f9e0;
        case 0x44f9e4u: goto label_44f9e4;
        case 0x44f9e8u: goto label_44f9e8;
        case 0x44f9ecu: goto label_44f9ec;
        case 0x44f9f0u: goto label_44f9f0;
        case 0x44f9f4u: goto label_44f9f4;
        case 0x44f9f8u: goto label_44f9f8;
        case 0x44f9fcu: goto label_44f9fc;
        case 0x44fa00u: goto label_44fa00;
        case 0x44fa04u: goto label_44fa04;
        case 0x44fa08u: goto label_44fa08;
        case 0x44fa0cu: goto label_44fa0c;
        case 0x44fa10u: goto label_44fa10;
        case 0x44fa14u: goto label_44fa14;
        case 0x44fa18u: goto label_44fa18;
        case 0x44fa1cu: goto label_44fa1c;
        case 0x44fa20u: goto label_44fa20;
        case 0x44fa24u: goto label_44fa24;
        case 0x44fa28u: goto label_44fa28;
        case 0x44fa2cu: goto label_44fa2c;
        case 0x44fa30u: goto label_44fa30;
        case 0x44fa34u: goto label_44fa34;
        case 0x44fa38u: goto label_44fa38;
        case 0x44fa3cu: goto label_44fa3c;
        case 0x44fa40u: goto label_44fa40;
        case 0x44fa44u: goto label_44fa44;
        case 0x44fa48u: goto label_44fa48;
        case 0x44fa4cu: goto label_44fa4c;
        case 0x44fa50u: goto label_44fa50;
        case 0x44fa54u: goto label_44fa54;
        case 0x44fa58u: goto label_44fa58;
        case 0x44fa5cu: goto label_44fa5c;
        case 0x44fa60u: goto label_44fa60;
        case 0x44fa64u: goto label_44fa64;
        case 0x44fa68u: goto label_44fa68;
        case 0x44fa6cu: goto label_44fa6c;
        case 0x44fa70u: goto label_44fa70;
        case 0x44fa74u: goto label_44fa74;
        case 0x44fa78u: goto label_44fa78;
        case 0x44fa7cu: goto label_44fa7c;
        default: break;
    }

    ctx->pc = 0x44ee30u;

label_44ee30:
    // 0x44ee30: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x44ee30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_44ee34:
    // 0x44ee34: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x44ee34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944012)));
label_44ee38:
    // 0x44ee38: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_44ee3c:
    if (ctx->pc == 0x44EE3Cu) {
        ctx->pc = 0x44EE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EE38u;
        // 0x44ee3c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EE40u;
        goto label_44ee40;
    }
    ctx->pc = 0x44EE38u;
    {
        const bool branch_taken_0x44ee38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44EE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EE38u;
        // 0x44ee3c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44ee38) {
            ctx->pc = 0x44EE48u;
            goto label_44ee48;
        }
    }
    ctx->pc = 0x44EE40u;
label_44ee40:
    // 0x44ee40: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x44ee40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_44ee44:
    // 0x44ee44: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x44ee44u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_44ee48:
    // 0x44ee48: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x44ee48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_44ee4c:
    // 0x44ee4c: 0x3e00008  jr          $ra
label_44ee50:
    if (ctx->pc == 0x44EE50u) {
        ctx->pc = 0x44EE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EE4Cu;
        // 0x44ee50: 0x3100a  movz        $v0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EE54u;
        goto label_44ee54;
    }
    ctx->pc = 0x44EE4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44EE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EE4Cu;
        // 0x44ee50: 0x3100a  movz        $v0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44EE4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44EE54u;
label_44ee54:
    // 0x44ee54: 0x0  nop
    ctx->pc = 0x44ee54u;
    // NOP
label_44ee58:
    // 0x44ee58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44ee58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44ee5c:
    // 0x44ee5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x44ee5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44ee60:
    // 0x44ee60: 0x14a20016  bne         $a1, $v0, . + 4 + (0x16 << 2)
label_44ee64:
    if (ctx->pc == 0x44EE64u) {
        ctx->pc = 0x44EE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EE60u;
        // 0x44ee64: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EE68u;
        goto label_44ee68;
    }
    ctx->pc = 0x44EE60u;
    {
        const bool branch_taken_0x44ee60 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x44EE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EE60u;
        // 0x44ee64: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44ee60) {
            ctx->pc = 0x44EEBCu;
            goto label_44eebc;
        }
    }
    ctx->pc = 0x44EE68u;
label_44ee68:
    // 0x44ee68: 0xc120878  jal         func_4821E0
label_44ee6c:
    if (ctx->pc == 0x44EE6Cu) {
        ctx->pc = 0x44EE70u;
        goto label_44ee70;
    }
    ctx->pc = 0x44EE68u;
    SET_GPR_U32(ctx, 31, 0x44EE70u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x44EE68u, 0x44EE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EE70u;
label_44ee70:
    // 0x44ee70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44ee70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44ee74:
    // 0x44ee74: 0xc1eed72  jal         func_7BB5C8
label_44ee78:
    if (ctx->pc == 0x44EE78u) {
        ctx->pc = 0x44EE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EE74u;
        // 0x44ee78: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EE7Cu;
        goto label_44ee7c;
    }
    ctx->pc = 0x44EE74u;
    SET_GPR_U32(ctx, 31, 0x44EE7Cu);
    ctx->pc = 0x44EE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44EE74u;
    // 0x44ee78: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB5C8u, 0x44EE74u, 0x44EE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EE7Cu;
label_44ee7c:
    // 0x44ee7c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_44ee80:
    if (ctx->pc == 0x44EE80u) {
        ctx->pc = 0x44EE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EE7Cu;
        // 0x44ee80: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EE84u;
        goto label_44ee84;
    }
    ctx->pc = 0x44EE7Cu;
    {
        const bool branch_taken_0x44ee7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44EE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EE7Cu;
        // 0x44ee80: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44ee7c) {
            ctx->pc = 0x44EEC0u;
            goto label_44eec0;
        }
    }
    ctx->pc = 0x44EE84u;
label_44ee84:
    // 0x44ee84: 0xc120878  jal         func_4821E0
label_44ee88:
    if (ctx->pc == 0x44EE88u) {
        ctx->pc = 0x44EE8Cu;
        goto label_44ee8c;
    }
    ctx->pc = 0x44EE84u;
    SET_GPR_U32(ctx, 31, 0x44EE8Cu);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x44EE84u, 0x44EE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EE8Cu;
label_44ee8c:
    // 0x44ee8c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44ee8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44ee90:
    // 0x44ee90: 0xc1eed7c  jal         func_7BB5F0
label_44ee94:
    if (ctx->pc == 0x44EE94u) {
        ctx->pc = 0x44EE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EE90u;
        // 0x44ee94: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EE98u;
        goto label_44ee98;
    }
    ctx->pc = 0x44EE90u;
    SET_GPR_U32(ctx, 31, 0x44EE98u);
    ctx->pc = 0x44EE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44EE90u;
    // 0x44ee94: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB5F0u, 0x44EE90u, 0x44EE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EE98u;
label_44ee98:
    // 0x44ee98: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x44ee98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_44ee9c:
    // 0x44ee9c: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
label_44eea0:
    if (ctx->pc == 0x44EEA0u) {
        ctx->pc = 0x44EEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EE9Cu;
        // 0x44eea0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EEA4u;
        goto label_44eea4;
    }
    ctx->pc = 0x44EE9Cu;
    {
        const bool branch_taken_0x44ee9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x44EEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EE9Cu;
        // 0x44eea0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44ee9c) {
            ctx->pc = 0x44EEC0u;
            goto label_44eec0;
        }
    }
    ctx->pc = 0x44EEA4u;
label_44eea4:
    // 0x44eea4: 0xc194906  jal         func_652418
label_44eea8:
    if (ctx->pc == 0x44EEA8u) {
        ctx->pc = 0x44EEACu;
        goto label_44eeac;
    }
    ctx->pc = 0x44EEA4u;
    SET_GPR_U32(ctx, 31, 0x44EEACu);
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x44EEA4u, 0x44EEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EEACu;
label_44eeac:
    // 0x44eeac: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_44eeb0:
    if (ctx->pc == 0x44EEB0u) {
        ctx->pc = 0x44EEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EEACu;
        // 0x44eeb0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EEB4u;
        goto label_44eeb4;
    }
    ctx->pc = 0x44EEACu;
    {
        const bool branch_taken_0x44eeac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44EEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EEACu;
        // 0x44eeb0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44eeac) {
            ctx->pc = 0x44EEC0u;
            goto label_44eec0;
        }
    }
    ctx->pc = 0x44EEB4u;
label_44eeb4:
    // 0x44eeb4: 0xc114136  jal         func_4504D8
label_44eeb8:
    if (ctx->pc == 0x44EEB8u) {
        ctx->pc = 0x44EEBCu;
        goto label_44eebc;
    }
    ctx->pc = 0x44EEB4u;
    SET_GPR_U32(ctx, 31, 0x44EEBCu);
    ctx->pc = 0x4504D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4504D8u, 0x44EEB4u, 0x44EEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EEBCu;
label_44eebc:
    // 0x44eebc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44eebcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44eec0:
    // 0x44eec0: 0x3e00008  jr          $ra
label_44eec4:
    if (ctx->pc == 0x44EEC4u) {
        ctx->pc = 0x44EEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EEC0u;
        // 0x44eec4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EEC8u;
        goto label_44eec8;
    }
    ctx->pc = 0x44EEC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44EEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EEC0u;
        // 0x44eec4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44EEC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44EEC8u;
label_44eec8:
    // 0x44eec8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x44eec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_44eecc:
    // 0x44eecc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x44eeccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_44eed0:
    // 0x44eed0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44eed0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44eed4:
    // 0x44eed4: 0xc115ad6  jal         func_456B58
label_44eed8:
    if (ctx->pc == 0x44EED8u) {
        ctx->pc = 0x44EED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EED4u;
        // 0x44eed8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EEDCu;
        goto label_44eedc;
    }
    ctx->pc = 0x44EED4u;
    SET_GPR_U32(ctx, 31, 0x44EEDCu);
    ctx->pc = 0x44EED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44EED4u;
    // 0x44eed8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x44EED4u, 0x44EEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EEDCu;
label_44eedc:
    // 0x44eedc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x44eedcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_44eee0:
    // 0x44eee0: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x44eee0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_44eee4:
    // 0x44eee4: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x44eee4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_44eee8:
    // 0x44eee8: 0xa0f809  jalr        $a1
label_44eeec:
    if (ctx->pc == 0x44EEECu) {
        ctx->pc = 0x44EEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EEE8u;
        // 0x44eeec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EEF0u;
        goto label_44eef0;
    }
    ctx->pc = 0x44EEE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44EEF0u);
        ctx->pc = 0x44EEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EEE8u;
        // 0x44eeec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44EEE8u, 0x44EEF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44EEF0u;
label_44eef0:
    // 0x44eef0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x44eef0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44eef4:
    // 0x44eef4: 0x26050028  addiu       $a1, $s0, 0x28
    ctx->pc = 0x44eef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
label_44eef8:
    // 0x44eef8: 0x846400b8  lh          $a0, 0xB8($v1)
    ctx->pc = 0x44eef8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 184)));
label_44eefc:
    // 0x44eefc: 0x8c6600bc  lw          $a2, 0xBC($v1)
    ctx->pc = 0x44eefcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 188)));
label_44ef00:
    // 0x44ef00: 0xc0f809  jalr        $a2
label_44ef04:
    if (ctx->pc == 0x44EF04u) {
        ctx->pc = 0x44EF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EF00u;
        // 0x44ef04: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EF08u;
        goto label_44ef08;
    }
    ctx->pc = 0x44EF00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x44EF08u);
        ctx->pc = 0x44EF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EF00u;
        // 0x44ef04: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44EF00u, 0x44EF08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44EF08u;
label_44ef08:
    // 0x44ef08: 0xc1bd1f4  jal         func_6F47D0
label_44ef0c:
    if (ctx->pc == 0x44EF0Cu) {
        ctx->pc = 0x44EF10u;
        goto label_44ef10;
    }
    ctx->pc = 0x44EF08u;
    SET_GPR_U32(ctx, 31, 0x44EF10u);
    ctx->pc = 0x6F47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F47D0u, 0x44EF08u, 0x44EF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EF10u;
label_44ef10:
    // 0x44ef10: 0xc114d7c  jal         func_4535F0
label_44ef14:
    if (ctx->pc == 0x44EF14u) {
        ctx->pc = 0x44EF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EF10u;
        // 0x44ef14: 0x8f8419b0  lw          $a0, 0x19B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6576)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EF18u;
        goto label_44ef18;
    }
    ctx->pc = 0x44EF10u;
    SET_GPR_U32(ctx, 31, 0x44EF18u);
    ctx->pc = 0x44EF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44EF10u;
    // 0x44ef14: 0x8f8419b0  lw          $a0, 0x19B0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6576)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4535F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4535F0u, 0x44EF10u, 0x44EF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EF18u;
label_44ef18:
    // 0x44ef18: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x44ef18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_44ef1c:
    // 0x44ef1c: 0xc1c21e4  jal         func_708790
label_44ef20:
    if (ctx->pc == 0x44EF20u) {
        ctx->pc = 0x44EF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EF1Cu;
        // 0x44ef20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EF24u;
        goto label_44ef24;
    }
    ctx->pc = 0x44EF1Cu;
    SET_GPR_U32(ctx, 31, 0x44EF24u);
    ctx->pc = 0x44EF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44EF1Cu;
    // 0x44ef20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x44EF1Cu, 0x44EF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EF24u;
label_44ef24:
    // 0x44ef24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x44ef24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44ef28:
    // 0x44ef28: 0xc1c21e4  jal         func_708790
label_44ef2c:
    if (ctx->pc == 0x44EF2Cu) {
        ctx->pc = 0x44EF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EF28u;
        // 0x44ef2c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EF30u;
        goto label_44ef30;
    }
    ctx->pc = 0x44EF28u;
    SET_GPR_U32(ctx, 31, 0x44EF30u);
    ctx->pc = 0x44EF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44EF28u;
    // 0x44ef2c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x44EF28u, 0x44EF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EF30u;
label_44ef30:
    // 0x44ef30: 0xc1c425e  jal         func_710978
label_44ef34:
    if (ctx->pc == 0x44EF34u) {
        ctx->pc = 0x44EF38u;
        goto label_44ef38;
    }
    ctx->pc = 0x44EF30u;
    SET_GPR_U32(ctx, 31, 0x44EF38u);
    ctx->pc = 0x710978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710978u, 0x44EF30u, 0x44EF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EF38u;
label_44ef38:
    // 0x44ef38: 0xc1c4278  jal         func_7109E0
label_44ef3c:
    if (ctx->pc == 0x44EF3Cu) {
        ctx->pc = 0x44EF40u;
        goto label_44ef40;
    }
    ctx->pc = 0x44EF38u;
    SET_GPR_U32(ctx, 31, 0x44EF40u);
    ctx->pc = 0x7109E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7109E0u, 0x44EF38u, 0x44EF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EF40u;
label_44ef40:
    // 0x44ef40: 0xc1c4048  jal         func_710120
label_44ef44:
    if (ctx->pc == 0x44EF44u) {
        ctx->pc = 0x44EF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EF40u;
        // 0x44ef44: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EF48u;
        goto label_44ef48;
    }
    ctx->pc = 0x44EF40u;
    SET_GPR_U32(ctx, 31, 0x44EF48u);
    ctx->pc = 0x44EF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44EF40u;
    // 0x44ef44: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x710120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710120u, 0x44EF40u, 0x44EF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EF48u;
label_44ef48:
    // 0x44ef48: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44ef48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_44ef4c:
    // 0x44ef4c: 0x8c84f120  lw          $a0, -0xEE0($a0)
    ctx->pc = 0x44ef4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294963488)));
label_44ef50:
    // 0x44ef50: 0xc114e3e  jal         func_4538F8
label_44ef54:
    if (ctx->pc == 0x44EF54u) {
        ctx->pc = 0x44EF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EF50u;
        // 0x44ef54: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EF58u;
        goto label_44ef58;
    }
    ctx->pc = 0x44EF50u;
    SET_GPR_U32(ctx, 31, 0x44EF58u);
    ctx->pc = 0x44EF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44EF50u;
    // 0x44ef54: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4538F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4538F8u, 0x44EF50u, 0x44EF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EF58u;
label_44ef58:
    // 0x44ef58: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x44ef58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_44ef5c:
    // 0x44ef5c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x44ef5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_44ef60:
    // 0x44ef60: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x44ef60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_44ef64:
    // 0x44ef64: 0xc1c57b8  jal         func_715EE0
label_44ef68:
    if (ctx->pc == 0x44EF68u) {
        ctx->pc = 0x44EF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EF64u;
        // 0x44ef68: 0x304500fe  andi        $a1, $v0, 0xFE (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)254);
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EF6Cu;
        goto label_44ef6c;
    }
    ctx->pc = 0x44EF64u;
    SET_GPR_U32(ctx, 31, 0x44EF6Cu);
    ctx->pc = 0x44EF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44EF64u;
    // 0x44ef68: 0x304500fe  andi        $a1, $v0, 0xFE (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)254);
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EE0u, 0x44EF64u, 0x44EF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EF6Cu;
label_44ef6c:
    // 0x44ef6c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x44ef6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44ef70:
    // 0x44ef70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44ef70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44ef74:
    // 0x44ef74: 0x3e00008  jr          $ra
label_44ef78:
    if (ctx->pc == 0x44EF78u) {
        ctx->pc = 0x44EF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EF74u;
        // 0x44ef78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EF7Cu;
        goto label_44ef7c;
    }
    ctx->pc = 0x44EF74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44EF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EF74u;
        // 0x44ef78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44EF74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44EF7Cu;
label_44ef7c:
    // 0x44ef7c: 0x0  nop
    ctx->pc = 0x44ef7cu;
    // NOP
label_44ef80:
    // 0x44ef80: 0x3e00008  jr          $ra
label_44ef84:
    if (ctx->pc == 0x44EF84u) {
        ctx->pc = 0x44EF88u;
        goto label_44ef88;
    }
    ctx->pc = 0x44EF80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44EF80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44EF88u;
label_44ef88:
    // 0x44ef88: 0x3e00008  jr          $ra
label_44ef8c:
    if (ctx->pc == 0x44EF8Cu) {
        ctx->pc = 0x44EF90u;
        goto label_44ef90;
    }
    ctx->pc = 0x44EF88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44EF88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44EF90u;
label_44ef90:
    // 0x44ef90: 0x3e00008  jr          $ra
label_44ef94:
    if (ctx->pc == 0x44EF94u) {
        ctx->pc = 0x44EF98u;
        goto label_44ef98;
    }
    ctx->pc = 0x44EF90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44EF90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44EF98u;
label_44ef98:
    // 0x44ef98: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x44ef98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_44ef9c:
    // 0x44ef9c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x44ef9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_44efa0:
    // 0x44efa0: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x44efa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_44efa4:
    // 0x44efa4: 0x27b00008  addiu       $s0, $sp, 0x8
    ctx->pc = 0x44efa4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
label_44efa8:
    // 0x44efa8: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x44efa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_44efac:
    // 0x44efac: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x44efacu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44efb0:
    // 0x44efb0: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x44efb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_44efb4:
    // 0x44efb4: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x44efb4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_44efb8:
    // 0x44efb8: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x44efb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_44efbc:
    // 0x44efbc: 0x3a0982d  daddu       $s3, $sp, $zero
    ctx->pc = 0x44efbcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_44efc0:
    // 0x44efc0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x44efc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_44efc4:
    // 0x44efc4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x44efc4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_44efc8:
    // 0x44efc8: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x44efc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_44efcc:
    // 0x44efcc: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x44efccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_44efd0:
    // 0x44efd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x44efd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44efd4:
    // 0x44efd4: 0xc1139c4  jal         func_44E710
label_44efd8:
    if (ctx->pc == 0x44EFD8u) {
        ctx->pc = 0x44EFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EFD4u;
        // 0x44efd8: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EFDCu;
        goto label_44efdc;
    }
    ctx->pc = 0x44EFD4u;
    SET_GPR_U32(ctx, 31, 0x44EFDCu);
    ctx->pc = 0x44EFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44EFD4u;
    // 0x44efd8: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44E710u, 0x44EFD4u, 0x44EFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EFDCu;
label_44efdc:
    // 0x44efdc: 0x0  nop
    ctx->pc = 0x44efdcu;
    // NOP
label_44efe0:
    // 0x44efe0: 0x0  nop
    ctx->pc = 0x44efe0u;
    // NOP
label_44efe4:
    // 0x44efe4: 0x1632fffa  bne         $s1, $s2, . + 4 + (-0x6 << 2)
label_44efe8:
    if (ctx->pc == 0x44EFE8u) {
        ctx->pc = 0x44EFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EFE4u;
        // 0x44efe8: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EFECu;
        goto label_44efec;
    }
    ctx->pc = 0x44EFE4u;
    {
        const bool branch_taken_0x44efe4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        ctx->pc = 0x44EFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EFE4u;
        // 0x44efe8: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44efe4) {
            ctx->pc = 0x44EFD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_44efd0;
        }
    }
    ctx->pc = 0x44EFECu;
label_44efec:
    // 0x44efec: 0xc1139d6  jal         func_44E758
label_44eff0:
    if (ctx->pc == 0x44EFF0u) {
        ctx->pc = 0x44EFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44EFECu;
        // 0x44eff0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44EFF4u;
        goto label_44eff4;
    }
    ctx->pc = 0x44EFECu;
    SET_GPR_U32(ctx, 31, 0x44EFF4u);
    ctx->pc = 0x44EFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44EFECu;
    // 0x44eff0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44E758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44E758u, 0x44EFECu, 0x44EFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EFF4u;
label_44eff4:
    // 0x44eff4: 0xc115ad6  jal         func_456B58
label_44eff8:
    if (ctx->pc == 0x44EFF8u) {
        ctx->pc = 0x44EFFCu;
        goto label_44effc;
    }
    ctx->pc = 0x44EFF4u;
    SET_GPR_U32(ctx, 31, 0x44EFFCu);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x44EFF4u, 0x44EFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44EFFCu;
label_44effc:
    // 0x44effc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x44effcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_44f000:
    // 0x44f000: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x44f000u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_44f004:
    // 0x44f004: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x44f004u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_44f008:
    // 0x44f008: 0xa0f809  jalr        $a1
label_44f00c:
    if (ctx->pc == 0x44F00Cu) {
        ctx->pc = 0x44F00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F008u;
        // 0x44f00c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F010u;
        goto label_44f010;
    }
    ctx->pc = 0x44F008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44F010u);
        ctx->pc = 0x44F00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F008u;
        // 0x44f00c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F008u, 0x44F010u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F010u;
label_44f010:
    // 0x44f010: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x44f010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44f014:
    // 0x44f014: 0x24054e20  addiu       $a1, $zero, 0x4E20
    ctx->pc = 0x44f014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
label_44f018:
    // 0x44f018: 0x846400c8  lh          $a0, 0xC8($v1)
    ctx->pc = 0x44f018u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 200)));
label_44f01c:
    // 0x44f01c: 0x8c6600cc  lw          $a2, 0xCC($v1)
    ctx->pc = 0x44f01cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
label_44f020:
    // 0x44f020: 0xc0f809  jalr        $a2
label_44f024:
    if (ctx->pc == 0x44F024u) {
        ctx->pc = 0x44F024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F020u;
        // 0x44f024: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F028u;
        goto label_44f028;
    }
    ctx->pc = 0x44F020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x44F028u);
        ctx->pc = 0x44F024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F020u;
        // 0x44f024: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F020u, 0x44F028u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F028u;
label_44f028:
    // 0x44f028: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44f028u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_44f02c:
    // 0x44f02c: 0x8c84ebdc  lw          $a0, -0x1424($a0)
    ctx->pc = 0x44f02cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294962140)));
label_44f030:
    // 0x44f030: 0x8c8300b4  lw          $v1, 0xB4($a0)
    ctx->pc = 0x44f030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 180)));
label_44f034:
    // 0x44f034: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x44f034u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
label_44f038:
    // 0x44f038: 0x8c8200b8  lw          $v0, 0xB8($a0)
    ctx->pc = 0x44f038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 184)));
label_44f03c:
    // 0x44f03c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x44f03cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_44f040:
    // 0x44f040: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x44f040u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_44f044:
    // 0x44f044: 0xc115ad6  jal         func_456B58
label_44f048:
    if (ctx->pc == 0x44F048u) {
        ctx->pc = 0x44F048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F044u;
        // 0x44f048: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F04Cu;
        goto label_44f04c;
    }
    ctx->pc = 0x44F044u;
    SET_GPR_U32(ctx, 31, 0x44F04Cu);
    ctx->pc = 0x44F048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F044u;
    // 0x44f048: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x44F044u, 0x44F04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F04Cu;
label_44f04c:
    // 0x44f04c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x44f04cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_44f050:
    // 0x44f050: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x44f050u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_44f054:
    // 0x44f054: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x44f054u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_44f058:
    // 0x44f058: 0xa0f809  jalr        $a1
label_44f05c:
    if (ctx->pc == 0x44F05Cu) {
        ctx->pc = 0x44F05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F058u;
        // 0x44f05c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F060u;
        goto label_44f060;
    }
    ctx->pc = 0x44F058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44F060u);
        ctx->pc = 0x44F05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F058u;
        // 0x44f05c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F058u, 0x44F060u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F060u;
label_44f060:
    // 0x44f060: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x44f060u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44f064:
    // 0x44f064: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44f064u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44f068:
    // 0x44f068: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x44f068u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_44f06c:
    // 0x44f06c: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x44f06cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_44f070:
    // 0x44f070: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x44f070u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_44f074:
    // 0x44f074: 0x8cc60104  lw          $a2, 0x104($a2)
    ctx->pc = 0x44f074u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 260)));
label_44f078:
    // 0x44f078: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44f078u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44f07c:
    // 0x44f07c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x44f07cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44f080:
    // 0x44f080: 0x40f809  jalr        $v0
label_44f084:
    if (ctx->pc == 0x44F084u) {
        ctx->pc = 0x44F084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F080u;
        // 0x44f084: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F088u;
        goto label_44f088;
    }
    ctx->pc = 0x44F080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44F088u);
        ctx->pc = 0x44F084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F080u;
        // 0x44f084: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F080u, 0x44F088u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F088u;
label_44f088:
    // 0x44f088: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x44f088u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44f08c:
    // 0x44f08c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x44f08cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_44f090:
    // 0x44f090: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x44f090u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_44f094:
    // 0x44f094: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x44f094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_44f098:
    // 0x44f098: 0x40f809  jalr        $v0
label_44f09c:
    if (ctx->pc == 0x44F09Cu) {
        ctx->pc = 0x44F09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F098u;
        // 0x44f09c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F0A0u;
        goto label_44f0a0;
    }
    ctx->pc = 0x44F098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44F0A0u);
        ctx->pc = 0x44F09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F098u;
        // 0x44f09c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F098u, 0x44F0A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F0A0u;
label_44f0a0:
    // 0x44f0a0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x44f0a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44f0a4:
    // 0x44f0a4: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x44f0a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_44f0a8:
    // 0x44f0a8: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_44f0ac:
    if (ctx->pc == 0x44F0ACu) {
        ctx->pc = 0x44F0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F0A8u;
        // 0x44f0ac: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F0B0u;
        goto label_44f0b0;
    }
    ctx->pc = 0x44F0A8u;
    {
        const bool branch_taken_0x44f0a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44F0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F0A8u;
        // 0x44f0ac: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44f0a8) {
            ctx->pc = 0x44F0FCu;
            goto label_44f0fc;
        }
    }
    ctx->pc = 0x44F0B0u;
label_44f0b0:
    // 0x44f0b0: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44f0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44f0b4:
    // 0x44f0b4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x44f0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_44f0b8:
    // 0x44f0b8: 0x24421810  addiu       $v0, $v0, 0x1810
    ctx->pc = 0x44f0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6160));
label_44f0bc:
    // 0x44f0bc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x44f0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_44f0c0:
    // 0x44f0c0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x44f0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_44f0c4:
    // 0x44f0c4: 0x800008  jr          $a0
label_44f0c8:
    if (ctx->pc == 0x44F0C8u) {
        ctx->pc = 0x44F0CCu;
        goto label_44f0cc;
    }
    ctx->pc = 0x44F0C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x44F0CCu: goto label_44f0cc;
            case 0x44F0DCu: goto label_44f0dc;
            case 0x44F0ECu: goto label_44f0ec;
            case 0x44F0FCu: goto label_44f0fc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F0C4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x44F0CCu;
label_44f0cc:
    // 0x44f0cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x44f0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44f0d0:
    // 0x44f0d0: 0xae800004  sw          $zero, 0x4($s4)
    ctx->pc = 0x44f0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 0));
label_44f0d4:
    // 0x44f0d4: 0x1000000b  b           . + 4 + (0xB << 2)
label_44f0d8:
    if (ctx->pc == 0x44F0D8u) {
        ctx->pc = 0x44F0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F0D4u;
        // 0x44f0d8: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F0DCu;
        goto label_44f0dc;
    }
    ctx->pc = 0x44F0D4u;
    {
        const bool branch_taken_0x44f0d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44F0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F0D4u;
        // 0x44f0d8: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44f0d4) {
            ctx->pc = 0x44F104u;
            goto label_44f104;
        }
    }
    ctx->pc = 0x44F0DCu;
label_44f0dc:
    // 0x44f0dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x44f0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44f0e0:
    // 0x44f0e0: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x44f0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
label_44f0e4:
    // 0x44f0e4: 0x10000007  b           . + 4 + (0x7 << 2)
label_44f0e8:
    if (ctx->pc == 0x44F0E8u) {
        ctx->pc = 0x44F0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F0E4u;
        // 0x44f0e8: 0xae820004  sw          $v0, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F0ECu;
        goto label_44f0ec;
    }
    ctx->pc = 0x44F0E4u;
    {
        const bool branch_taken_0x44f0e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44F0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F0E4u;
        // 0x44f0e8: 0xae820004  sw          $v0, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44f0e4) {
            ctx->pc = 0x44F104u;
            goto label_44f104;
        }
    }
    ctx->pc = 0x44F0ECu;
label_44f0ec:
    // 0x44f0ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x44f0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44f0f0:
    // 0x44f0f0: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x44f0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
label_44f0f4:
    // 0x44f0f4: 0x10000003  b           . + 4 + (0x3 << 2)
label_44f0f8:
    if (ctx->pc == 0x44F0F8u) {
        ctx->pc = 0x44F0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F0F4u;
        // 0x44f0f8: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F0FCu;
        goto label_44f0fc;
    }
    ctx->pc = 0x44F0F4u;
    {
        const bool branch_taken_0x44f0f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44F0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F0F4u;
        // 0x44f0f8: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44f0f4) {
            ctx->pc = 0x44F104u;
            goto label_44f104;
        }
    }
    ctx->pc = 0x44F0FCu;
label_44f0fc:
    // 0x44f0fc: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x44f0fcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
label_44f100:
    // 0x44f100: 0xae800004  sw          $zero, 0x4($s4)
    ctx->pc = 0x44f100u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 0));
label_44f104:
    // 0x44f104: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x44f104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_44f108:
    // 0x44f108: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_44f10c:
    if (ctx->pc == 0x44F10Cu) {
        ctx->pc = 0x44F10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F108u;
        // 0x44f10c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F110u;
        goto label_44f110;
    }
    ctx->pc = 0x44F108u;
    {
        const bool branch_taken_0x44f108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x44F10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F108u;
        // 0x44f10c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44f108) {
            ctx->pc = 0x44F120u;
            goto label_44f120;
        }
    }
    ctx->pc = 0x44F110u;
label_44f110:
    // 0x44f110: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44f110u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_44f114:
    // 0x44f114: 0x8c84a50c  lw          $a0, -0x5AF4($a0)
    ctx->pc = 0x44f114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294944012)));
label_44f118:
    // 0x44f118: 0xc1d1d30  jal         func_7474C0
label_44f11c:
    if (ctx->pc == 0x44F11Cu) {
        ctx->pc = 0x44F11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F118u;
        // 0x44f11c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F120u;
        goto label_44f120;
    }
    ctx->pc = 0x44F118u;
    SET_GPR_U32(ctx, 31, 0x44F120u);
    ctx->pc = 0x44F11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F118u;
    // 0x44f11c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7474C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7474C0u, 0x44F118u, 0x44F120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F120u;
label_44f120:
    // 0x44f120: 0xc115ad6  jal         func_456B58
label_44f124:
    if (ctx->pc == 0x44F124u) {
        ctx->pc = 0x44F128u;
        goto label_44f128;
    }
    ctx->pc = 0x44F120u;
    SET_GPR_U32(ctx, 31, 0x44F128u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x44F120u, 0x44F128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F128u;
label_44f128:
    // 0x44f128: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x44f128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_44f12c:
    // 0x44f12c: 0x846400c8  lh          $a0, 0xC8($v1)
    ctx->pc = 0x44f12cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 200)));
label_44f130:
    // 0x44f130: 0x8c6500cc  lw          $a1, 0xCC($v1)
    ctx->pc = 0x44f130u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
label_44f134:
    // 0x44f134: 0xa0f809  jalr        $a1
label_44f138:
    if (ctx->pc == 0x44F138u) {
        ctx->pc = 0x44F138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F134u;
        // 0x44f138: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F13Cu;
        goto label_44f13c;
    }
    ctx->pc = 0x44F134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44F13Cu);
        ctx->pc = 0x44F138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F134u;
        // 0x44f138: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F134u, 0x44F13Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F13Cu;
label_44f13c:
    // 0x44f13c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x44f13cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44f140:
    // 0x44f140: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x44f140u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_44f144:
    // 0x44f144: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x44f144u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_44f148:
    // 0x44f148: 0xa0f809  jalr        $a1
label_44f14c:
    if (ctx->pc == 0x44F14Cu) {
        ctx->pc = 0x44F14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F148u;
        // 0x44f14c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F150u;
        goto label_44f150;
    }
    ctx->pc = 0x44F148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44F150u);
        ctx->pc = 0x44F14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F148u;
        // 0x44f14c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F148u, 0x44F150u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F150u;
label_44f150:
    // 0x44f150: 0x24500008  addiu       $s0, $v0, 0x8
    ctx->pc = 0x44f150u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_44f154:
    // 0x44f154: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x44f154u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44f158:
    // 0x44f158: 0xc116efa  jal         func_45BBE8
label_44f15c:
    if (ctx->pc == 0x44F15Cu) {
        ctx->pc = 0x44F15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F158u;
        // 0x44f15c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F160u;
        goto label_44f160;
    }
    ctx->pc = 0x44F158u;
    SET_GPR_U32(ctx, 31, 0x44F160u);
    ctx->pc = 0x44F15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F158u;
    // 0x44f15c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x44F158u, 0x44F160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F160u;
label_44f160:
    // 0x44f160: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x44f160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44f164:
    // 0x44f164: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x44f164u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_44f168:
    // 0x44f168: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x44f168u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_44f16c:
    // 0x44f16c: 0xa0f809  jalr        $a1
label_44f170:
    if (ctx->pc == 0x44F170u) {
        ctx->pc = 0x44F170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F16Cu;
        // 0x44f170: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F174u;
        goto label_44f174;
    }
    ctx->pc = 0x44F16Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44F174u);
        ctx->pc = 0x44F170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F16Cu;
        // 0x44f170: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F16Cu, 0x44F174u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F174u;
label_44f174:
    // 0x44f174: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_44f178:
    if (ctx->pc == 0x44F178u) {
        ctx->pc = 0x44F178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F174u;
        // 0x44f178: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F17Cu;
        goto label_44f17c;
    }
    ctx->pc = 0x44F174u;
    {
        const bool branch_taken_0x44f174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44F178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F174u;
        // 0x44f178: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44f174) {
            ctx->pc = 0x44F1A4u;
            goto label_44f1a4;
        }
    }
    ctx->pc = 0x44F17Cu;
label_44f17c:
    // 0x44f17c: 0xc116efa  jal         func_45BBE8
label_44f180:
    if (ctx->pc == 0x44F180u) {
        ctx->pc = 0x44F180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F17Cu;
        // 0x44f180: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F184u;
        goto label_44f184;
    }
    ctx->pc = 0x44F17Cu;
    SET_GPR_U32(ctx, 31, 0x44F184u);
    ctx->pc = 0x44F180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F17Cu;
    // 0x44f180: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x44F17Cu, 0x44F184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F184u;
label_44f184:
    // 0x44f184: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x44f184u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44f188:
    // 0x44f188: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x44f188u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_44f18c:
    // 0x44f18c: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x44f18cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_44f190:
    // 0x44f190: 0xa0f809  jalr        $a1
label_44f194:
    if (ctx->pc == 0x44F194u) {
        ctx->pc = 0x44F194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F190u;
        // 0x44f194: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F198u;
        goto label_44f198;
    }
    ctx->pc = 0x44F190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44F198u);
        ctx->pc = 0x44F194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F190u;
        // 0x44f194: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F190u, 0x44F198u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F198u;
label_44f198:
    // 0x44f198: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x44f198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44f19c:
    // 0x44f19c: 0x1000000b  b           . + 4 + (0xB << 2)
label_44f1a0:
    if (ctx->pc == 0x44F1A0u) {
        ctx->pc = 0x44F1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F19Cu;
        // 0x44f1a0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F1A4u;
        goto label_44f1a4;
    }
    ctx->pc = 0x44F19Cu;
    {
        const bool branch_taken_0x44f19c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44F1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F19Cu;
        // 0x44f1a0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44f19c) {
            ctx->pc = 0x44F1CCu;
            goto label_44f1cc;
        }
    }
    ctx->pc = 0x44F1A4u;
label_44f1a4:
    // 0x44f1a4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x44f1a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44f1a8:
    // 0x44f1a8: 0xc116efa  jal         func_45BBE8
label_44f1ac:
    if (ctx->pc == 0x44F1ACu) {
        ctx->pc = 0x44F1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F1A8u;
        // 0x44f1ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F1B0u;
        goto label_44f1b0;
    }
    ctx->pc = 0x44F1A8u;
    SET_GPR_U32(ctx, 31, 0x44F1B0u);
    ctx->pc = 0x44F1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F1A8u;
    // 0x44f1ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x44F1A8u, 0x44F1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F1B0u;
label_44f1b0:
    // 0x44f1b0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x44f1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44f1b4:
    // 0x44f1b4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x44f1b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_44f1b8:
    // 0x44f1b8: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x44f1b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_44f1bc:
    // 0x44f1bc: 0xa0f809  jalr        $a1
label_44f1c0:
    if (ctx->pc == 0x44F1C0u) {
        ctx->pc = 0x44F1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F1BCu;
        // 0x44f1c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F1C4u;
        goto label_44f1c4;
    }
    ctx->pc = 0x44F1BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44F1C4u);
        ctx->pc = 0x44F1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F1BCu;
        // 0x44f1c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F1BCu, 0x44F1C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F1C4u;
label_44f1c4:
    // 0x44f1c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x44f1c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44f1c8:
    // 0x44f1c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x44f1c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44f1cc:
    // 0x44f1cc: 0xc116efa  jal         func_45BBE8
label_44f1d0:
    if (ctx->pc == 0x44F1D0u) {
        ctx->pc = 0x44F1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F1CCu;
        // 0x44f1d0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F1D4u;
        goto label_44f1d4;
    }
    ctx->pc = 0x44F1CCu;
    SET_GPR_U32(ctx, 31, 0x44F1D4u);
    ctx->pc = 0x44F1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F1CCu;
    // 0x44f1d0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x44F1CCu, 0x44F1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F1D4u;
label_44f1d4:
    // 0x44f1d4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x44f1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44f1d8:
    // 0x44f1d8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x44f1d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_44f1dc:
    // 0x44f1dc: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x44f1dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_44f1e0:
    // 0x44f1e0: 0xa0f809  jalr        $a1
label_44f1e4:
    if (ctx->pc == 0x44F1E4u) {
        ctx->pc = 0x44F1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F1E0u;
        // 0x44f1e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F1E8u;
        goto label_44f1e8;
    }
    ctx->pc = 0x44F1E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44F1E8u);
        ctx->pc = 0x44F1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F1E0u;
        // 0x44f1e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F1E0u, 0x44F1E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F1E8u;
label_44f1e8:
    // 0x44f1e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44f1e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44f1ec:
    // 0x44f1ec: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44f1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44f1f0:
    // 0x44f1f0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x44f1f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_44f1f4:
    // 0x44f1f4: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x44f1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_44f1f8:
    // 0x44f1f8: 0x40f809  jalr        $v0
label_44f1fc:
    if (ctx->pc == 0x44F1FCu) {
        ctx->pc = 0x44F1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F1F8u;
        // 0x44f1fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F200u;
        goto label_44f200;
    }
    ctx->pc = 0x44F1F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44F200u);
        ctx->pc = 0x44F1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F1F8u;
        // 0x44f1fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F1F8u, 0x44F200u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F200u;
label_44f200:
    // 0x44f200: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x44f200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44f204:
    // 0x44f204: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x44f204u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44f208:
    // 0x44f208: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44f208u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44f20c:
    // 0x44f20c: 0x8ca5e828  lw          $a1, -0x17D8($a1)
    ctx->pc = 0x44f20cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294961192)));
label_44f210:
    // 0x44f210: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x44f210u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_44f214:
    // 0x44f214: 0x8c670014  lw          $a3, 0x14($v1)
    ctx->pc = 0x44f214u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_44f218:
    // 0x44f218: 0xe0f809  jalr        $a3
label_44f21c:
    if (ctx->pc == 0x44F21Cu) {
        ctx->pc = 0x44F21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F218u;
        // 0x44f21c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F220u;
        goto label_44f220;
    }
    ctx->pc = 0x44F218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x44F220u);
        ctx->pc = 0x44F21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F218u;
        // 0x44f21c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F218u, 0x44F220u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F220u;
label_44f220:
    // 0x44f220: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x44f220u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_44f224:
    // 0x44f224: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44f224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44f228:
    // 0x44f228: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x44f228u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_44f22c:
    // 0x44f22c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x44f22cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_44f230:
    // 0x44f230: 0x40f809  jalr        $v0
label_44f234:
    if (ctx->pc == 0x44F234u) {
        ctx->pc = 0x44F234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F230u;
        // 0x44f234: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F238u;
        goto label_44f238;
    }
    ctx->pc = 0x44F230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44F238u);
        ctx->pc = 0x44F234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F230u;
        // 0x44f234: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F230u, 0x44F238u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F238u;
label_44f238:
    // 0x44f238: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x44f238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44f23c:
    // 0x44f23c: 0x2406003b  addiu       $a2, $zero, 0x3B
    ctx->pc = 0x44f23cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
label_44f240:
    // 0x44f240: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44f240u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44f244:
    // 0x44f244: 0x8ca5e82c  lw          $a1, -0x17D4($a1)
    ctx->pc = 0x44f244u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294961196)));
label_44f248:
    // 0x44f248: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x44f248u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_44f24c:
    // 0x44f24c: 0x8c670014  lw          $a3, 0x14($v1)
    ctx->pc = 0x44f24cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_44f250:
    // 0x44f250: 0xe0f809  jalr        $a3
label_44f254:
    if (ctx->pc == 0x44F254u) {
        ctx->pc = 0x44F254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F250u;
        // 0x44f254: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F258u;
        goto label_44f258;
    }
    ctx->pc = 0x44F250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x44F258u);
        ctx->pc = 0x44F254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F250u;
        // 0x44f254: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F250u, 0x44F258u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F258u;
label_44f258:
    // 0x44f258: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44f258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44f25c:
    // 0x44f25c: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x44f25cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
label_44f260:
    // 0x44f260: 0x2402003b  addiu       $v0, $zero, 0x3B
    ctx->pc = 0x44f260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
label_44f264:
    // 0x44f264: 0x14820008  bne         $a0, $v0, . + 4 + (0x8 << 2)
label_44f268:
    if (ctx->pc == 0x44F268u) {
        ctx->pc = 0x44F268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F264u;
        // 0x44f268: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F26Cu;
        goto label_44f26c;
    }
    ctx->pc = 0x44F264u;
    {
        const bool branch_taken_0x44f264 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x44F268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F264u;
        // 0x44f268: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44f264) {
            ctx->pc = 0x44F288u;
            goto label_44f288;
        }
    }
    ctx->pc = 0x44F26Cu;
label_44f26c:
    // 0x44f26c: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x44f26cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_44f270:
    // 0x44f270: 0x24a51728  addiu       $a1, $a1, 0x1728
    ctx->pc = 0x44f270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5928));
label_44f274:
    // 0x44f274: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x44f274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44f278:
    // 0x44f278: 0xc1ff91c  jal         func_7FE470
label_44f27c:
    if (ctx->pc == 0x44F27Cu) {
        ctx->pc = 0x44F27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F278u;
        // 0x44f27c: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F280u;
        goto label_44f280;
    }
    ctx->pc = 0x44F278u;
    SET_GPR_U32(ctx, 31, 0x44F280u);
    ctx->pc = 0x44F27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F278u;
    // 0x44f27c: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x44F278u, 0x44F280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F280u;
label_44f280:
    // 0x44f280: 0x10000005  b           . + 4 + (0x5 << 2)
label_44f284:
    if (ctx->pc == 0x44F284u) {
        ctx->pc = 0x44F284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F280u;
        // 0x44f284: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F288u;
        goto label_44f288;
    }
    ctx->pc = 0x44F280u;
    {
        const bool branch_taken_0x44f280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44F284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F280u;
        // 0x44f284: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44f280) {
            ctx->pc = 0x44F298u;
            goto label_44f298;
        }
    }
    ctx->pc = 0x44F288u;
label_44f288:
    // 0x44f288: 0xc1bd404  jal         func_6F5010
label_44f28c:
    if (ctx->pc == 0x44F28Cu) {
        ctx->pc = 0x44F28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F288u;
        // 0x44f28c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F290u;
        goto label_44f290;
    }
    ctx->pc = 0x44F288u;
    SET_GPR_U32(ctx, 31, 0x44F290u);
    ctx->pc = 0x44F28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F288u;
    // 0x44f28c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5010u, 0x44F288u, 0x44F290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F290u;
label_44f290:
    // 0x44f290: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x44f290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
label_44f294:
    // 0x44f294: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x44f294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_44f298:
    // 0x44f298: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x44f298u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
label_44f29c:
    // 0x44f29c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44f29cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44f2a0:
    // 0x44f2a0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x44f2a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_44f2a4:
    // 0x44f2a4: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x44f2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_44f2a8:
    // 0x44f2a8: 0x40f809  jalr        $v0
label_44f2ac:
    if (ctx->pc == 0x44F2ACu) {
        ctx->pc = 0x44F2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F2A8u;
        // 0x44f2ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F2B0u;
        goto label_44f2b0;
    }
    ctx->pc = 0x44F2A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44F2B0u);
        ctx->pc = 0x44F2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F2A8u;
        // 0x44f2ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F2A8u, 0x44F2B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F2B0u;
label_44f2b0:
    // 0x44f2b0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x44f2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44f2b4:
    // 0x44f2b4: 0x2406003b  addiu       $a2, $zero, 0x3B
    ctx->pc = 0x44f2b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
label_44f2b8:
    // 0x44f2b8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44f2b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44f2bc:
    // 0x44f2bc: 0x8ca5e830  lw          $a1, -0x17D0($a1)
    ctx->pc = 0x44f2bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294961200)));
label_44f2c0:
    // 0x44f2c0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x44f2c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_44f2c4:
    // 0x44f2c4: 0x8c670014  lw          $a3, 0x14($v1)
    ctx->pc = 0x44f2c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_44f2c8:
    // 0x44f2c8: 0xe0f809  jalr        $a3
label_44f2cc:
    if (ctx->pc == 0x44F2CCu) {
        ctx->pc = 0x44F2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F2C8u;
        // 0x44f2cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F2D0u;
        goto label_44f2d0;
    }
    ctx->pc = 0x44F2C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x44F2D0u);
        ctx->pc = 0x44F2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F2C8u;
        // 0x44f2cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F2C8u, 0x44F2D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F2D0u;
label_44f2d0:
    // 0x44f2d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44f2d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44f2d4:
    // 0x44f2d4: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x44f2d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
label_44f2d8:
    // 0x44f2d8: 0x2402003b  addiu       $v0, $zero, 0x3B
    ctx->pc = 0x44f2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
label_44f2dc:
    // 0x44f2dc: 0x14820008  bne         $a0, $v0, . + 4 + (0x8 << 2)
label_44f2e0:
    if (ctx->pc == 0x44F2E0u) {
        ctx->pc = 0x44F2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F2DCu;
        // 0x44f2e0: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F2E4u;
        goto label_44f2e4;
    }
    ctx->pc = 0x44F2DCu;
    {
        const bool branch_taken_0x44f2dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x44F2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F2DCu;
        // 0x44f2e0: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44f2dc) {
            ctx->pc = 0x44F300u;
            goto label_44f300;
        }
    }
    ctx->pc = 0x44F2E4u;
label_44f2e4:
    // 0x44f2e4: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x44f2e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_44f2e8:
    // 0x44f2e8: 0x24a51760  addiu       $a1, $a1, 0x1760
    ctx->pc = 0x44f2e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5984));
label_44f2ec:
    // 0x44f2ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x44f2ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44f2f0:
    // 0x44f2f0: 0xc1ff91c  jal         func_7FE470
label_44f2f4:
    if (ctx->pc == 0x44F2F4u) {
        ctx->pc = 0x44F2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F2F0u;
        // 0x44f2f4: 0x27a60034  addiu       $a2, $sp, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F2F8u;
        goto label_44f2f8;
    }
    ctx->pc = 0x44F2F0u;
    SET_GPR_U32(ctx, 31, 0x44F2F8u);
    ctx->pc = 0x44F2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F2F0u;
    // 0x44f2f4: 0x27a60034  addiu       $a2, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x44F2F0u, 0x44F2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F2F8u;
label_44f2f8:
    // 0x44f2f8: 0x10000005  b           . + 4 + (0x5 << 2)
label_44f2fc:
    if (ctx->pc == 0x44F2FCu) {
        ctx->pc = 0x44F2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F2F8u;
        // 0x44f2fc: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F300u;
        goto label_44f300;
    }
    ctx->pc = 0x44F2F8u;
    {
        const bool branch_taken_0x44f2f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44F2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F2F8u;
        // 0x44f2fc: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44f2f8) {
            ctx->pc = 0x44F310u;
            goto label_44f310;
        }
    }
    ctx->pc = 0x44F300u;
label_44f300:
    // 0x44f300: 0xc1bd404  jal         func_6F5010
label_44f304:
    if (ctx->pc == 0x44F304u) {
        ctx->pc = 0x44F304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F300u;
        // 0x44f304: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F308u;
        goto label_44f308;
    }
    ctx->pc = 0x44F300u;
    SET_GPR_U32(ctx, 31, 0x44F308u);
    ctx->pc = 0x44F304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F300u;
    // 0x44f304: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5010u, 0x44F300u, 0x44F308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F308u;
label_44f308:
    // 0x44f308: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x44f308u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
label_44f30c:
    // 0x44f30c: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x44f30cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_44f310:
    // 0x44f310: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x44f310u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_44f314:
    // 0x44f314: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44f314u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44f318:
    // 0x44f318: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x44f318u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_44f31c:
    // 0x44f31c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x44f31cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_44f320:
    // 0x44f320: 0x40f809  jalr        $v0
label_44f324:
    if (ctx->pc == 0x44F324u) {
        ctx->pc = 0x44F324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F320u;
        // 0x44f324: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F328u;
        goto label_44f328;
    }
    ctx->pc = 0x44F320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44F328u);
        ctx->pc = 0x44F324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F320u;
        // 0x44f324: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F320u, 0x44F328u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F328u;
label_44f328:
    // 0x44f328: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x44f328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44f32c:
    // 0x44f32c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x44f32cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44f330:
    // 0x44f330: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44f330u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44f334:
    // 0x44f334: 0x8ca5e834  lw          $a1, -0x17CC($a1)
    ctx->pc = 0x44f334u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294961204)));
label_44f338:
    // 0x44f338: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x44f338u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_44f33c:
    // 0x44f33c: 0x8c670014  lw          $a3, 0x14($v1)
    ctx->pc = 0x44f33cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_44f340:
    // 0x44f340: 0xe0f809  jalr        $a3
label_44f344:
    if (ctx->pc == 0x44F344u) {
        ctx->pc = 0x44F344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F340u;
        // 0x44f344: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F348u;
        goto label_44f348;
    }
    ctx->pc = 0x44F340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x44F348u);
        ctx->pc = 0x44F344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F340u;
        // 0x44f344: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F340u, 0x44F348u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F348u;
label_44f348:
    // 0x44f348: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x44f348u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_44f34c:
    // 0x44f34c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x44f34cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_44f350:
    // 0x44f350: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x44f350u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_44f354:
    // 0x44f354: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x44f354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_44f358:
    // 0x44f358: 0x40f809  jalr        $v0
label_44f35c:
    if (ctx->pc == 0x44F35Cu) {
        ctx->pc = 0x44F35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F358u;
        // 0x44f35c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F360u;
        goto label_44f360;
    }
    ctx->pc = 0x44F358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44F360u);
        ctx->pc = 0x44F35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F358u;
        // 0x44f35c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F358u, 0x44F360u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F360u;
label_44f360:
    // 0x44f360: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x44f360u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44f364:
    // 0x44f364: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x44f364u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44f368:
    // 0x44f368: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44f368u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44f36c:
    // 0x44f36c: 0x8ca5e828  lw          $a1, -0x17D8($a1)
    ctx->pc = 0x44f36cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294961192)));
label_44f370:
    // 0x44f370: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x44f370u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_44f374:
    // 0x44f374: 0x8c670014  lw          $a3, 0x14($v1)
    ctx->pc = 0x44f374u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_44f378:
    // 0x44f378: 0xe0f809  jalr        $a3
label_44f37c:
    if (ctx->pc == 0x44F37Cu) {
        ctx->pc = 0x44F37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F378u;
        // 0x44f37c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F380u;
        goto label_44f380;
    }
    ctx->pc = 0x44F378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x44F380u);
        ctx->pc = 0x44F37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F378u;
        // 0x44f37c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F378u, 0x44F380u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F380u;
label_44f380:
    // 0x44f380: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x44f380u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_44f384:
    // 0x44f384: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x44f384u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_44f388:
    // 0x44f388: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x44f388u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_44f38c:
    // 0x44f38c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x44f38cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_44f390:
    // 0x44f390: 0x40f809  jalr        $v0
label_44f394:
    if (ctx->pc == 0x44F394u) {
        ctx->pc = 0x44F394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F390u;
        // 0x44f394: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F398u;
        goto label_44f398;
    }
    ctx->pc = 0x44F390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44F398u);
        ctx->pc = 0x44F394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F390u;
        // 0x44f394: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F390u, 0x44F398u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F398u;
label_44f398:
    // 0x44f398: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x44f398u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44f39c:
    // 0x44f39c: 0x2406003b  addiu       $a2, $zero, 0x3B
    ctx->pc = 0x44f39cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
label_44f3a0:
    // 0x44f3a0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44f3a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44f3a4:
    // 0x44f3a4: 0x8ca5e82c  lw          $a1, -0x17D4($a1)
    ctx->pc = 0x44f3a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294961196)));
label_44f3a8:
    // 0x44f3a8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x44f3a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_44f3ac:
    // 0x44f3ac: 0x8c670014  lw          $a3, 0x14($v1)
    ctx->pc = 0x44f3acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_44f3b0:
    // 0x44f3b0: 0xe0f809  jalr        $a3
label_44f3b4:
    if (ctx->pc == 0x44F3B4u) {
        ctx->pc = 0x44F3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F3B0u;
        // 0x44f3b4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F3B8u;
        goto label_44f3b8;
    }
    ctx->pc = 0x44F3B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x44F3B8u);
        ctx->pc = 0x44F3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F3B0u;
        // 0x44f3b4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F3B0u, 0x44F3B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F3B8u;
label_44f3b8:
    // 0x44f3b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44f3b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44f3bc:
    // 0x44f3bc: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x44f3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
label_44f3c0:
    // 0x44f3c0: 0x2402003b  addiu       $v0, $zero, 0x3B
    ctx->pc = 0x44f3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
label_44f3c4:
    // 0x44f3c4: 0x14820008  bne         $a0, $v0, . + 4 + (0x8 << 2)
label_44f3c8:
    if (ctx->pc == 0x44F3C8u) {
        ctx->pc = 0x44F3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F3C4u;
        // 0x44f3c8: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F3CCu;
        goto label_44f3cc;
    }
    ctx->pc = 0x44F3C4u;
    {
        const bool branch_taken_0x44f3c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x44F3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F3C4u;
        // 0x44f3c8: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44f3c4) {
            ctx->pc = 0x44F3E8u;
            goto label_44f3e8;
        }
    }
    ctx->pc = 0x44F3CCu;
label_44f3cc:
    // 0x44f3cc: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x44f3ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_44f3d0:
    // 0x44f3d0: 0x24a51728  addiu       $a1, $a1, 0x1728
    ctx->pc = 0x44f3d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5928));
label_44f3d4:
    // 0x44f3d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x44f3d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44f3d8:
    // 0x44f3d8: 0xc1ff91c  jal         func_7FE470
label_44f3dc:
    if (ctx->pc == 0x44F3DCu) {
        ctx->pc = 0x44F3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F3D8u;
        // 0x44f3dc: 0x27a60038  addiu       $a2, $sp, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F3E0u;
        goto label_44f3e0;
    }
    ctx->pc = 0x44F3D8u;
    SET_GPR_U32(ctx, 31, 0x44F3E0u);
    ctx->pc = 0x44F3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F3D8u;
    // 0x44f3dc: 0x27a60038  addiu       $a2, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x44F3D8u, 0x44F3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F3E0u;
label_44f3e0:
    // 0x44f3e0: 0x10000005  b           . + 4 + (0x5 << 2)
label_44f3e4:
    if (ctx->pc == 0x44F3E4u) {
        ctx->pc = 0x44F3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F3E0u;
        // 0x44f3e4: 0x8fa20038  lw          $v0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F3E8u;
        goto label_44f3e8;
    }
    ctx->pc = 0x44F3E0u;
    {
        const bool branch_taken_0x44f3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44F3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F3E0u;
        // 0x44f3e4: 0x8fa20038  lw          $v0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44f3e0) {
            ctx->pc = 0x44F3F8u;
            goto label_44f3f8;
        }
    }
    ctx->pc = 0x44F3E8u;
label_44f3e8:
    // 0x44f3e8: 0xc1bd404  jal         func_6F5010
label_44f3ec:
    if (ctx->pc == 0x44F3ECu) {
        ctx->pc = 0x44F3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F3E8u;
        // 0x44f3ec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F3F0u;
        goto label_44f3f0;
    }
    ctx->pc = 0x44F3E8u;
    SET_GPR_U32(ctx, 31, 0x44F3F0u);
    ctx->pc = 0x44F3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F3E8u;
    // 0x44f3ec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5010u, 0x44F3E8u, 0x44F3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F3F0u;
label_44f3f0:
    // 0x44f3f0: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x44f3f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
label_44f3f4:
    // 0x44f3f4: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x44f3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_44f3f8:
    // 0x44f3f8: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x44f3f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
label_44f3fc:
    // 0x44f3fc: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x44f3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_44f400:
    // 0x44f400: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x44f400u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_44f404:
    // 0x44f404: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x44f404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_44f408:
    // 0x44f408: 0x40f809  jalr        $v0
label_44f40c:
    if (ctx->pc == 0x44F40Cu) {
        ctx->pc = 0x44F40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F408u;
        // 0x44f40c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F410u;
        goto label_44f410;
    }
    ctx->pc = 0x44F408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44F410u);
        ctx->pc = 0x44F40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F408u;
        // 0x44f40c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F408u, 0x44F410u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F410u;
label_44f410:
    // 0x44f410: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x44f410u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44f414:
    // 0x44f414: 0x2406003b  addiu       $a2, $zero, 0x3B
    ctx->pc = 0x44f414u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
label_44f418:
    // 0x44f418: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44f418u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44f41c:
    // 0x44f41c: 0x8ca5e830  lw          $a1, -0x17D0($a1)
    ctx->pc = 0x44f41cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294961200)));
label_44f420:
    // 0x44f420: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x44f420u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_44f424:
    // 0x44f424: 0x8c670014  lw          $a3, 0x14($v1)
    ctx->pc = 0x44f424u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_44f428:
    // 0x44f428: 0xe0f809  jalr        $a3
label_44f42c:
    if (ctx->pc == 0x44F42Cu) {
        ctx->pc = 0x44F42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F428u;
        // 0x44f42c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F430u;
        goto label_44f430;
    }
    ctx->pc = 0x44F428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x44F430u);
        ctx->pc = 0x44F42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F428u;
        // 0x44f42c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F428u, 0x44F430u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F430u;
label_44f430:
    // 0x44f430: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44f430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44f434:
    // 0x44f434: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x44f434u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
label_44f438:
    // 0x44f438: 0x2402003b  addiu       $v0, $zero, 0x3B
    ctx->pc = 0x44f438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
label_44f43c:
    // 0x44f43c: 0x14820008  bne         $a0, $v0, . + 4 + (0x8 << 2)
label_44f440:
    if (ctx->pc == 0x44F440u) {
        ctx->pc = 0x44F440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F43Cu;
        // 0x44f440: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F444u;
        goto label_44f444;
    }
    ctx->pc = 0x44F43Cu;
    {
        const bool branch_taken_0x44f43c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x44F440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F43Cu;
        // 0x44f440: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44f43c) {
            ctx->pc = 0x44F460u;
            goto label_44f460;
        }
    }
    ctx->pc = 0x44F444u;
label_44f444:
    // 0x44f444: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x44f444u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_44f448:
    // 0x44f448: 0x24a51760  addiu       $a1, $a1, 0x1760
    ctx->pc = 0x44f448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5984));
label_44f44c:
    // 0x44f44c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x44f44cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44f450:
    // 0x44f450: 0xc1ff91c  jal         func_7FE470
label_44f454:
    if (ctx->pc == 0x44F454u) {
        ctx->pc = 0x44F454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F450u;
        // 0x44f454: 0x27a6003c  addiu       $a2, $sp, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F458u;
        goto label_44f458;
    }
    ctx->pc = 0x44F450u;
    SET_GPR_U32(ctx, 31, 0x44F458u);
    ctx->pc = 0x44F454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F450u;
    // 0x44f454: 0x27a6003c  addiu       $a2, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x44F450u, 0x44F458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F458u;
label_44f458:
    // 0x44f458: 0x10000005  b           . + 4 + (0x5 << 2)
label_44f45c:
    if (ctx->pc == 0x44F45Cu) {
        ctx->pc = 0x44F45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F458u;
        // 0x44f45c: 0x8fa2003c  lw          $v0, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F460u;
        goto label_44f460;
    }
    ctx->pc = 0x44F458u;
    {
        const bool branch_taken_0x44f458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44F45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F458u;
        // 0x44f45c: 0x8fa2003c  lw          $v0, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44f458) {
            ctx->pc = 0x44F470u;
            goto label_44f470;
        }
    }
    ctx->pc = 0x44F460u;
label_44f460:
    // 0x44f460: 0xc1bd404  jal         func_6F5010
label_44f464:
    if (ctx->pc == 0x44F464u) {
        ctx->pc = 0x44F464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F460u;
        // 0x44f464: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F468u;
        goto label_44f468;
    }
    ctx->pc = 0x44F460u;
    SET_GPR_U32(ctx, 31, 0x44F468u);
    ctx->pc = 0x44F464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F460u;
    // 0x44f464: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5010u, 0x44F460u, 0x44F468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F468u;
label_44f468:
    // 0x44f468: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x44f468u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
label_44f46c:
    // 0x44f46c: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x44f46cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_44f470:
    // 0x44f470: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x44f470u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_44f474:
    // 0x44f474: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x44f474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_44f478:
    // 0x44f478: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x44f478u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_44f47c:
    // 0x44f47c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x44f47cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_44f480:
    // 0x44f480: 0x40f809  jalr        $v0
label_44f484:
    if (ctx->pc == 0x44F484u) {
        ctx->pc = 0x44F484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F480u;
        // 0x44f484: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F488u;
        goto label_44f488;
    }
    ctx->pc = 0x44F480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44F488u);
        ctx->pc = 0x44F484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F480u;
        // 0x44f484: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F480u, 0x44F488u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F488u;
label_44f488:
    // 0x44f488: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x44f488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44f48c:
    // 0x44f48c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x44f48cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44f490:
    // 0x44f490: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44f490u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44f494:
    // 0x44f494: 0x8ca5e834  lw          $a1, -0x17CC($a1)
    ctx->pc = 0x44f494u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294961204)));
label_44f498:
    // 0x44f498: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x44f498u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_44f49c:
    // 0x44f49c: 0x8c670014  lw          $a3, 0x14($v1)
    ctx->pc = 0x44f49cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_44f4a0:
    // 0x44f4a0: 0xe0f809  jalr        $a3
label_44f4a4:
    if (ctx->pc == 0x44F4A4u) {
        ctx->pc = 0x44F4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F4A0u;
        // 0x44f4a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F4A8u;
        goto label_44f4a8;
    }
    ctx->pc = 0x44F4A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x44F4A8u);
        ctx->pc = 0x44F4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F4A0u;
        // 0x44f4a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F4A0u, 0x44F4A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F4A8u;
label_44f4a8:
    // 0x44f4a8: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x44f4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_44f4ac:
    // 0x44f4ac: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x44f4acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_44f4b0:
    // 0x44f4b0: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x44f4b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
label_44f4b4:
    // 0x44f4b4: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x44f4b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_44f4b8:
    // 0x44f4b8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_44f4bc:
    if (ctx->pc == 0x44F4BCu) {
        ctx->pc = 0x44F4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F4B8u;
        // 0x44f4bc: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F4C0u;
        goto label_44f4c0;
    }
    ctx->pc = 0x44F4B8u;
    {
        const bool branch_taken_0x44f4b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44F4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F4B8u;
        // 0x44f4bc: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44f4b8) {
            ctx->pc = 0x44F4E8u;
            goto label_44f4e8;
        }
    }
    ctx->pc = 0x44F4C0u;
label_44f4c0:
    // 0x44f4c0: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44f4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_44f4c4:
    // 0x44f4c4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x44f4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_44f4c8:
    // 0x44f4c8: 0x24421830  addiu       $v0, $v0, 0x1830
    ctx->pc = 0x44f4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6192));
label_44f4cc:
    // 0x44f4cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x44f4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_44f4d0:
    // 0x44f4d0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x44f4d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_44f4d4:
    // 0x44f4d4: 0x800008  jr          $a0
label_44f4d8:
    if (ctx->pc == 0x44F4D8u) {
        ctx->pc = 0x44F4DCu;
        goto label_44f4dc;
    }
    ctx->pc = 0x44F4D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x44F4DCu: goto label_44f4dc;
            case 0x44F4E4u: goto label_44f4e4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F4D4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x44F4DCu;
label_44f4dc:
    // 0x44f4dc: 0x10000002  b           . + 4 + (0x2 << 2)
label_44f4e0:
    if (ctx->pc == 0x44F4E0u) {
        ctx->pc = 0x44F4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F4DCu;
        // 0x44f4e0: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F4E4u;
        goto label_44f4e4;
    }
    ctx->pc = 0x44F4DCu;
    {
        const bool branch_taken_0x44f4dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44F4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F4DCu;
        // 0x44f4e0: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44f4dc) {
            ctx->pc = 0x44F4E8u;
            goto label_44f4e8;
        }
    }
    ctx->pc = 0x44F4E4u;
label_44f4e4:
    // 0x44f4e4: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x44f4e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_44f4e8:
    // 0x44f4e8: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x44f4e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_44f4ec:
    // 0x44f4ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x44f4ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44f4f0:
    // 0x44f4f0: 0xc1ff91c  jal         func_7FE470
label_44f4f4:
    if (ctx->pc == 0x44F4F4u) {
        ctx->pc = 0x44F4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F4F0u;
        // 0x44f4f4: 0x24a51798  addiu       $a1, $a1, 0x1798 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6040));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F4F8u;
        goto label_44f4f8;
    }
    ctx->pc = 0x44F4F0u;
    SET_GPR_U32(ctx, 31, 0x44F4F8u);
    ctx->pc = 0x44F4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F4F0u;
    // 0x44f4f4: 0x24a51798  addiu       $a1, $a1, 0x1798 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x44F4F0u, 0x44F4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F4F8u;
label_44f4f8:
    // 0x44f4f8: 0xc1a0e20  jal         func_683880
label_44f4fc:
    if (ctx->pc == 0x44F4FCu) {
        ctx->pc = 0x44F500u;
        goto label_44f500;
    }
    ctx->pc = 0x44F4F8u;
    SET_GPR_U32(ctx, 31, 0x44F500u);
    ctx->pc = 0x683880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683880u, 0x44F4F8u, 0x44F500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F500u;
label_44f500:
    // 0x44f500: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x44f500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_44f504:
    // 0x44f504: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x44f504u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_44f508:
    // 0x44f508: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x44f508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_44f50c:
    // 0x44f50c: 0x40f809  jalr        $v0
label_44f510:
    if (ctx->pc == 0x44F510u) {
        ctx->pc = 0x44F510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F50Cu;
        // 0x44f510: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F514u;
        goto label_44f514;
    }
    ctx->pc = 0x44F50Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44F514u);
        ctx->pc = 0x44F510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F50Cu;
        // 0x44f510: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F50Cu, 0x44F514u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F514u;
label_44f514:
    // 0x44f514: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44f514u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44f518:
    // 0x44f518: 0x8ca50104  lw          $a1, 0x104($a1)
    ctx->pc = 0x44f518u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 260)));
label_44f51c:
    // 0x44f51c: 0xc1eb932  jal         func_7AE4C8
label_44f520:
    if (ctx->pc == 0x44F520u) {
        ctx->pc = 0x44F520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F51Cu;
        // 0x44f520: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F524u;
        goto label_44f524;
    }
    ctx->pc = 0x44F51Cu;
    SET_GPR_U32(ctx, 31, 0x44F524u);
    ctx->pc = 0x44F520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F51Cu;
    // 0x44f520: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x44F51Cu, 0x44F524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F524u;
label_44f524:
    // 0x44f524: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
label_44f528:
    if (ctx->pc == 0x44F528u) {
        ctx->pc = 0x44F528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F524u;
        // 0x44f528: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F52Cu;
        goto label_44f52c;
    }
    ctx->pc = 0x44F524u;
    {
        const bool branch_taken_0x44f524 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x44F528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F524u;
        // 0x44f528: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44f524) {
            ctx->pc = 0x44F5E4u;
            goto label_44f5e4;
        }
    }
    ctx->pc = 0x44F52Cu;
label_44f52c:
    // 0x44f52c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44f52cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44f530:
    // 0x44f530: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x44f530u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_44f534:
    // 0x44f534: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44f534u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44f538:
    // 0x44f538: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x44f538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44f53c:
    // 0x44f53c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x44f53cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_44f540:
    // 0x44f540: 0x8cc6e7e4  lw          $a2, -0x181C($a2)
    ctx->pc = 0x44f540u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294961124)));
label_44f544:
    // 0x44f544: 0x40f809  jalr        $v0
label_44f548:
    if (ctx->pc == 0x44F548u) {
        ctx->pc = 0x44F548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F544u;
        // 0x44f548: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F54Cu;
        goto label_44f54c;
    }
    ctx->pc = 0x44F544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44F54Cu);
        ctx->pc = 0x44F548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F544u;
        // 0x44f548: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F544u, 0x44F54Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F54Cu;
label_44f54c:
    // 0x44f54c: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x44f54cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_44f550:
    // 0x44f550: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x44f550u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44f554:
    // 0x44f554: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44f554u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44f558:
    // 0x44f558: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x44f558u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_44f55c:
    // 0x44f55c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44f55cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44f560:
    // 0x44f560: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x44f560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44f564:
    // 0x44f564: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x44f564u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_44f568:
    // 0x44f568: 0x8cc6e7ec  lw          $a2, -0x1814($a2)
    ctx->pc = 0x44f568u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294961132)));
label_44f56c:
    // 0x44f56c: 0x40f809  jalr        $v0
label_44f570:
    if (ctx->pc == 0x44F570u) {
        ctx->pc = 0x44F570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F56Cu;
        // 0x44f570: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F574u;
        goto label_44f574;
    }
    ctx->pc = 0x44F56Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44F574u);
        ctx->pc = 0x44F570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F56Cu;
        // 0x44f570: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F56Cu, 0x44F574u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F574u;
label_44f574:
    // 0x44f574: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x44f574u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_44f578:
    // 0x44f578: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x44f578u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44f57c:
    // 0x44f57c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44f57cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44f580:
    // 0x44f580: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x44f580u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_44f584:
    // 0x44f584: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44f584u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44f588:
    // 0x44f588: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x44f588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44f58c:
    // 0x44f58c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x44f58cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_44f590:
    // 0x44f590: 0x8cc6e7f4  lw          $a2, -0x180C($a2)
    ctx->pc = 0x44f590u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294961140)));
label_44f594:
    // 0x44f594: 0x40f809  jalr        $v0
label_44f598:
    if (ctx->pc == 0x44F598u) {
        ctx->pc = 0x44F598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F594u;
        // 0x44f598: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F59Cu;
        goto label_44f59c;
    }
    ctx->pc = 0x44F594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44F59Cu);
        ctx->pc = 0x44F598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F594u;
        // 0x44f598: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F594u, 0x44F59Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F59Cu;
label_44f59c:
    // 0x44f59c: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x44f59cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_44f5a0:
    // 0x44f5a0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x44f5a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44f5a4:
    // 0x44f5a4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44f5a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44f5a8:
    // 0x44f5a8: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x44f5a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_44f5ac:
    // 0x44f5ac: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44f5acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44f5b0:
    // 0x44f5b0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x44f5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44f5b4:
    // 0x44f5b4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x44f5b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_44f5b8:
    // 0x44f5b8: 0x8cc6e7fc  lw          $a2, -0x1804($a2)
    ctx->pc = 0x44f5b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294961148)));
label_44f5bc:
    // 0x44f5bc: 0x40f809  jalr        $v0
label_44f5c0:
    if (ctx->pc == 0x44F5C0u) {
        ctx->pc = 0x44F5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F5BCu;
        // 0x44f5c0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F5C4u;
        goto label_44f5c4;
    }
    ctx->pc = 0x44F5BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44F5C4u);
        ctx->pc = 0x44F5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F5BCu;
        // 0x44f5c0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F5BCu, 0x44F5C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F5C4u;
label_44f5c4:
    // 0x44f5c4: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x44f5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_44f5c8:
    // 0x44f5c8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44f5c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44f5cc:
    // 0x44f5cc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44f5ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44f5d0:
    // 0x44f5d0: 0x8ca500fc  lw          $a1, 0xFC($a1)
    ctx->pc = 0x44f5d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 252)));
label_44f5d4:
    // 0x44f5d4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44f5d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44f5d8:
    // 0x44f5d8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x44f5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44f5dc:
    // 0x44f5dc: 0x1000002f  b           . + 4 + (0x2F << 2)
label_44f5e0:
    if (ctx->pc == 0x44F5E0u) {
        ctx->pc = 0x44F5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F5DCu;
        // 0x44f5e0: 0x8f861094  lw          $a2, 0x1094($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F5E4u;
        goto label_44f5e4;
    }
    ctx->pc = 0x44F5DCu;
    {
        const bool branch_taken_0x44f5dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44F5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F5DCu;
        // 0x44f5e0: 0x8f861094  lw          $a2, 0x1094($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44f5dc) {
            ctx->pc = 0x44F69Cu;
            goto label_44f69c;
        }
    }
    ctx->pc = 0x44F5E4u;
label_44f5e4:
    // 0x44f5e4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44f5e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44f5e8:
    // 0x44f5e8: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x44f5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_44f5ec:
    // 0x44f5ec: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44f5ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44f5f0:
    // 0x44f5f0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x44f5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44f5f4:
    // 0x44f5f4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x44f5f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_44f5f8:
    // 0x44f5f8: 0x8cc6ea80  lw          $a2, -0x1580($a2)
    ctx->pc = 0x44f5f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294961792)));
label_44f5fc:
    // 0x44f5fc: 0x40f809  jalr        $v0
label_44f600:
    if (ctx->pc == 0x44F600u) {
        ctx->pc = 0x44F600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F5FCu;
        // 0x44f600: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F604u;
        goto label_44f604;
    }
    ctx->pc = 0x44F5FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44F604u);
        ctx->pc = 0x44F600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F5FCu;
        // 0x44f600: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F5FCu, 0x44F604u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F604u;
label_44f604:
    // 0x44f604: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x44f604u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_44f608:
    // 0x44f608: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x44f608u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44f60c:
    // 0x44f60c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44f60cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44f610:
    // 0x44f610: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x44f610u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_44f614:
    // 0x44f614: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44f614u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44f618:
    // 0x44f618: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x44f618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44f61c:
    // 0x44f61c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x44f61cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_44f620:
    // 0x44f620: 0x8cc6ea94  lw          $a2, -0x156C($a2)
    ctx->pc = 0x44f620u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294961812)));
label_44f624:
    // 0x44f624: 0x40f809  jalr        $v0
label_44f628:
    if (ctx->pc == 0x44F628u) {
        ctx->pc = 0x44F628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F624u;
        // 0x44f628: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F62Cu;
        goto label_44f62c;
    }
    ctx->pc = 0x44F624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44F62Cu);
        ctx->pc = 0x44F628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F624u;
        // 0x44f628: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F624u, 0x44F62Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F62Cu;
label_44f62c:
    // 0x44f62c: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x44f62cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_44f630:
    // 0x44f630: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x44f630u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44f634:
    // 0x44f634: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44f634u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44f638:
    // 0x44f638: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x44f638u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_44f63c:
    // 0x44f63c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44f63cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44f640:
    // 0x44f640: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x44f640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44f644:
    // 0x44f644: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x44f644u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_44f648:
    // 0x44f648: 0x8cc6ea98  lw          $a2, -0x1568($a2)
    ctx->pc = 0x44f648u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294961816)));
label_44f64c:
    // 0x44f64c: 0x40f809  jalr        $v0
label_44f650:
    if (ctx->pc == 0x44F650u) {
        ctx->pc = 0x44F650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F64Cu;
        // 0x44f650: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F654u;
        goto label_44f654;
    }
    ctx->pc = 0x44F64Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44F654u);
        ctx->pc = 0x44F650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F64Cu;
        // 0x44f650: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F64Cu, 0x44F654u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F654u;
label_44f654:
    // 0x44f654: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x44f654u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_44f658:
    // 0x44f658: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x44f658u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44f65c:
    // 0x44f65c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44f65cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44f660:
    // 0x44f660: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x44f660u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_44f664:
    // 0x44f664: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44f664u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44f668:
    // 0x44f668: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x44f668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44f66c:
    // 0x44f66c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x44f66cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_44f670:
    // 0x44f670: 0x8cc6ea9c  lw          $a2, -0x1564($a2)
    ctx->pc = 0x44f670u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294961820)));
label_44f674:
    // 0x44f674: 0x40f809  jalr        $v0
label_44f678:
    if (ctx->pc == 0x44F678u) {
        ctx->pc = 0x44F678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F674u;
        // 0x44f678: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F67Cu;
        goto label_44f67c;
    }
    ctx->pc = 0x44F674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44F67Cu);
        ctx->pc = 0x44F678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F674u;
        // 0x44f678: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F674u, 0x44F67Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F67Cu;
label_44f67c:
    // 0x44f67c: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x44f67cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_44f680:
    // 0x44f680: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x44f680u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44f684:
    // 0x44f684: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44f684u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44f688:
    // 0x44f688: 0x8ca50138  lw          $a1, 0x138($a1)
    ctx->pc = 0x44f688u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 312)));
label_44f68c:
    // 0x44f68c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44f68cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44f690:
    // 0x44f690: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x44f690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44f694:
    // 0x44f694: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x44f694u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_44f698:
    // 0x44f698: 0x8cc6eab8  lw          $a2, -0x1548($a2)
    ctx->pc = 0x44f698u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294961848)));
label_44f69c:
    // 0x44f69c: 0x40f809  jalr        $v0
label_44f6a0:
    if (ctx->pc == 0x44F6A0u) {
        ctx->pc = 0x44F6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F69Cu;
        // 0x44f6a0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F6A4u;
        goto label_44f6a4;
    }
    ctx->pc = 0x44F69Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44F6A4u);
        ctx->pc = 0x44F6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F69Cu;
        // 0x44f6a0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F69Cu, 0x44F6A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F6A4u;
label_44f6a4:
    // 0x44f6a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x44f6a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44f6a8:
    // 0x44f6a8: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x44f6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_44f6ac:
    // 0x44f6ac: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x44f6acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_44f6b0:
    // 0x44f6b0: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x44f6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_44f6b4:
    // 0x44f6b4: 0x40f809  jalr        $v0
label_44f6b8:
    if (ctx->pc == 0x44F6B8u) {
        ctx->pc = 0x44F6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F6B4u;
        // 0x44f6b8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F6BCu;
        goto label_44f6bc;
    }
    ctx->pc = 0x44F6B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44F6BCu);
        ctx->pc = 0x44F6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F6B4u;
        // 0x44f6b8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F6B4u, 0x44F6BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F6BCu;
label_44f6bc:
    // 0x44f6bc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x44f6bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44f6c0:
    // 0x44f6c0: 0xc1bd132  jal         func_6F44C8
label_44f6c4:
    if (ctx->pc == 0x44F6C4u) {
        ctx->pc = 0x44F6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F6C0u;
        // 0x44f6c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F6C8u;
        goto label_44f6c8;
    }
    ctx->pc = 0x44F6C0u;
    SET_GPR_U32(ctx, 31, 0x44F6C8u);
    ctx->pc = 0x44F6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F6C0u;
    // 0x44f6c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x44F6C0u, 0x44F6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F6C8u;
label_44f6c8:
    // 0x44f6c8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x44f6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_44f6cc:
    // 0x44f6cc: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x44f6ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_44f6d0:
    // 0x44f6d0: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x44f6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_44f6d4:
    // 0x44f6d4: 0x40f809  jalr        $v0
label_44f6d8:
    if (ctx->pc == 0x44F6D8u) {
        ctx->pc = 0x44F6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F6D4u;
        // 0x44f6d8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F6DCu;
        goto label_44f6dc;
    }
    ctx->pc = 0x44F6D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44F6DCu);
        ctx->pc = 0x44F6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F6D4u;
        // 0x44f6d8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F6D4u, 0x44F6DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F6DCu;
label_44f6dc:
    // 0x44f6dc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x44f6dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44f6e0:
    // 0x44f6e0: 0xc1bd132  jal         func_6F44C8
label_44f6e4:
    if (ctx->pc == 0x44F6E4u) {
        ctx->pc = 0x44F6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F6E0u;
        // 0x44f6e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F6E8u;
        goto label_44f6e8;
    }
    ctx->pc = 0x44F6E0u;
    SET_GPR_U32(ctx, 31, 0x44F6E8u);
    ctx->pc = 0x44F6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F6E0u;
    // 0x44f6e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x44F6E0u, 0x44F6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F6E8u;
label_44f6e8:
    // 0x44f6e8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44f6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44f6ec:
    // 0x44f6ec: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x44f6ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_44f6f0:
    // 0x44f6f0: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x44f6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_44f6f4:
    // 0x44f6f4: 0x40f809  jalr        $v0
label_44f6f8:
    if (ctx->pc == 0x44F6F8u) {
        ctx->pc = 0x44F6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F6F4u;
        // 0x44f6f8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F6FCu;
        goto label_44f6fc;
    }
    ctx->pc = 0x44F6F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44F6FCu);
        ctx->pc = 0x44F6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F6F4u;
        // 0x44f6f8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F6F4u, 0x44F6FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F6FCu;
label_44f6fc:
    // 0x44f6fc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x44f6fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44f700:
    // 0x44f700: 0xc1bd132  jal         func_6F44C8
label_44f704:
    if (ctx->pc == 0x44F704u) {
        ctx->pc = 0x44F704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F700u;
        // 0x44f704: 0x24040085  addiu       $a0, $zero, 0x85 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F708u;
        goto label_44f708;
    }
    ctx->pc = 0x44F700u;
    SET_GPR_U32(ctx, 31, 0x44F708u);
    ctx->pc = 0x44F704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F700u;
    // 0x44f704: 0x24040085  addiu       $a0, $zero, 0x85 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x44F700u, 0x44F708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F708u;
label_44f708:
    // 0x44f708: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x44f708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_44f70c:
    // 0x44f70c: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x44f70cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_44f710:
    // 0x44f710: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x44f710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_44f714:
    // 0x44f714: 0x40f809  jalr        $v0
label_44f718:
    if (ctx->pc == 0x44F718u) {
        ctx->pc = 0x44F718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F714u;
        // 0x44f718: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F71Cu;
        goto label_44f71c;
    }
    ctx->pc = 0x44F714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44F71Cu);
        ctx->pc = 0x44F718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F714u;
        // 0x44f718: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F714u, 0x44F71Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F71Cu;
label_44f71c:
    // 0x44f71c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x44f71cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44f720:
    // 0x44f720: 0xc1bd132  jal         func_6F44C8
label_44f724:
    if (ctx->pc == 0x44F724u) {
        ctx->pc = 0x44F724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F720u;
        // 0x44f724: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F728u;
        goto label_44f728;
    }
    ctx->pc = 0x44F720u;
    SET_GPR_U32(ctx, 31, 0x44F728u);
    ctx->pc = 0x44F724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F720u;
    // 0x44f724: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x44F720u, 0x44F728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F728u;
label_44f728:
    // 0x44f728: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x44f728u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_44f72c:
    // 0x44f72c: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x44f72cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_44f730:
    // 0x44f730: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x44f730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_44f734:
    // 0x44f734: 0x40f809  jalr        $v0
label_44f738:
    if (ctx->pc == 0x44F738u) {
        ctx->pc = 0x44F738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F734u;
        // 0x44f738: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F73Cu;
        goto label_44f73c;
    }
    ctx->pc = 0x44F734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44F73Cu);
        ctx->pc = 0x44F738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F734u;
        // 0x44f738: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F734u, 0x44F73Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F73Cu;
label_44f73c:
    // 0x44f73c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x44f73cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44f740:
    // 0x44f740: 0xc1bd132  jal         func_6F44C8
label_44f744:
    if (ctx->pc == 0x44F744u) {
        ctx->pc = 0x44F744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F740u;
        // 0x44f744: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F748u;
        goto label_44f748;
    }
    ctx->pc = 0x44F740u;
    SET_GPR_U32(ctx, 31, 0x44F748u);
    ctx->pc = 0x44F744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F740u;
    // 0x44f744: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x44F740u, 0x44F748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F748u;
label_44f748:
    // 0x44f748: 0xc11423e  jal         func_4508F8
label_44f74c:
    if (ctx->pc == 0x44F74Cu) {
        ctx->pc = 0x44F750u;
        goto label_44f750;
    }
    ctx->pc = 0x44F748u;
    SET_GPR_U32(ctx, 31, 0x44F750u);
    ctx->pc = 0x4508F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4508F8u, 0x44F748u, 0x44F750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F750u;
label_44f750:
    // 0x44f750: 0xc18ddd6  jal         func_637758
label_44f754:
    if (ctx->pc == 0x44F754u) {
        ctx->pc = 0x44F758u;
        goto label_44f758;
    }
    ctx->pc = 0x44F750u;
    SET_GPR_U32(ctx, 31, 0x44F758u);
    ctx->pc = 0x637758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637758u, 0x44F750u, 0x44F758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F758u;
label_44f758:
    // 0x44f758: 0xc1a3464  jal         func_68D190
label_44f75c:
    if (ctx->pc == 0x44F75Cu) {
        ctx->pc = 0x44F760u;
        goto label_44f760;
    }
    ctx->pc = 0x44F758u;
    SET_GPR_U32(ctx, 31, 0x44F760u);
    ctx->pc = 0x68D190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68D190u, 0x44F758u, 0x44F760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F760u;
label_44f760:
    // 0x44f760: 0xc1a1b4a  jal         func_686D28
label_44f764:
    if (ctx->pc == 0x44F764u) {
        ctx->pc = 0x44F768u;
        goto label_44f768;
    }
    ctx->pc = 0x44F760u;
    SET_GPR_U32(ctx, 31, 0x44F768u);
    ctx->pc = 0x686D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x686D28u, 0x44F760u, 0x44F768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F768u;
label_44f768:
    // 0x44f768: 0xc1a310e  jal         func_68C438
label_44f76c:
    if (ctx->pc == 0x44F76Cu) {
        ctx->pc = 0x44F76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F768u;
        // 0x44f76c: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F770u;
        goto label_44f770;
    }
    ctx->pc = 0x44F768u;
    SET_GPR_U32(ctx, 31, 0x44F770u);
    ctx->pc = 0x44F76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F768u;
    // 0x44f76c: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68C438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C438u, 0x44F768u, 0x44F770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F770u;
label_44f770:
    // 0x44f770: 0xc1a34ea  jal         func_68D3A8
label_44f774:
    if (ctx->pc == 0x44F774u) {
        ctx->pc = 0x44F774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F770u;
        // 0x44f774: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F778u;
        goto label_44f778;
    }
    ctx->pc = 0x44F770u;
    SET_GPR_U32(ctx, 31, 0x44F778u);
    ctx->pc = 0x44F774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F770u;
    // 0x44f774: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68D3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68D3A8u, 0x44F770u, 0x44F778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F778u;
label_44f778:
    // 0x44f778: 0xc1a351c  jal         func_68D470
label_44f77c:
    if (ctx->pc == 0x44F77Cu) {
        ctx->pc = 0x44F780u;
        goto label_44f780;
    }
    ctx->pc = 0x44F778u;
    SET_GPR_U32(ctx, 31, 0x44F780u);
    ctx->pc = 0x68D470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68D470u, 0x44F778u, 0x44F780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F780u;
label_44f780:
    // 0x44f780: 0xc1a1eaa  jal         func_687AA8
label_44f784:
    if (ctx->pc == 0x44F784u) {
        ctx->pc = 0x44F788u;
        goto label_44f788;
    }
    ctx->pc = 0x44F780u;
    SET_GPR_U32(ctx, 31, 0x44F788u);
    ctx->pc = 0x687AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687AA8u, 0x44F780u, 0x44F788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F788u;
label_44f788:
    // 0x44f788: 0xc1a1c26  jal         func_687098
label_44f78c:
    if (ctx->pc == 0x44F78Cu) {
        ctx->pc = 0x44F78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F788u;
        // 0x44f78c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F790u;
        goto label_44f790;
    }
    ctx->pc = 0x44F788u;
    SET_GPR_U32(ctx, 31, 0x44F790u);
    ctx->pc = 0x44F78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F788u;
    // 0x44f78c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687098u, 0x44F788u, 0x44F790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F790u;
label_44f790:
    // 0x44f790: 0xc1a1954  jal         func_686550
label_44f794:
    if (ctx->pc == 0x44F794u) {
        ctx->pc = 0x44F798u;
        goto label_44f798;
    }
    ctx->pc = 0x44F790u;
    SET_GPR_U32(ctx, 31, 0x44F798u);
    ctx->pc = 0x686550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x686550u, 0x44F790u, 0x44F798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F798u;
label_44f798:
    // 0x44f798: 0xc1a310e  jal         func_68C438
label_44f79c:
    if (ctx->pc == 0x44F79Cu) {
        ctx->pc = 0x44F79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F798u;
        // 0x44f79c: 0x8fa40018  lw          $a0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F7A0u;
        goto label_44f7a0;
    }
    ctx->pc = 0x44F798u;
    SET_GPR_U32(ctx, 31, 0x44F7A0u);
    ctx->pc = 0x44F79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F798u;
    // 0x44f79c: 0x8fa40018  lw          $a0, 0x18($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68C438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C438u, 0x44F798u, 0x44F7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F7A0u;
label_44f7a0:
    // 0x44f7a0: 0xc1a34da  jal         func_68D368
label_44f7a4:
    if (ctx->pc == 0x44F7A4u) {
        ctx->pc = 0x44F7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F7A0u;
        // 0x44f7a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F7A8u;
        goto label_44f7a8;
    }
    ctx->pc = 0x44F7A0u;
    SET_GPR_U32(ctx, 31, 0x44F7A8u);
    ctx->pc = 0x44F7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F7A0u;
    // 0x44f7a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68D368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68D368u, 0x44F7A0u, 0x44F7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F7A8u;
label_44f7a8:
    // 0x44f7a8: 0xc1a351c  jal         func_68D470
label_44f7ac:
    if (ctx->pc == 0x44F7ACu) {
        ctx->pc = 0x44F7B0u;
        goto label_44f7b0;
    }
    ctx->pc = 0x44F7A8u;
    SET_GPR_U32(ctx, 31, 0x44F7B0u);
    ctx->pc = 0x68D470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68D470u, 0x44F7A8u, 0x44F7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F7B0u;
label_44f7b0:
    // 0x44f7b0: 0xc1a1e96  jal         func_687A58
label_44f7b4:
    if (ctx->pc == 0x44F7B4u) {
        ctx->pc = 0x44F7B8u;
        goto label_44f7b8;
    }
    ctx->pc = 0x44F7B0u;
    SET_GPR_U32(ctx, 31, 0x44F7B8u);
    ctx->pc = 0x687A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687A58u, 0x44F7B0u, 0x44F7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F7B8u;
label_44f7b8:
    // 0x44f7b8: 0xc1a1c26  jal         func_687098
label_44f7bc:
    if (ctx->pc == 0x44F7BCu) {
        ctx->pc = 0x44F7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F7B8u;
        // 0x44f7bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F7C0u;
        goto label_44f7c0;
    }
    ctx->pc = 0x44F7B8u;
    SET_GPR_U32(ctx, 31, 0x44F7C0u);
    ctx->pc = 0x44F7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F7B8u;
    // 0x44f7bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687098u, 0x44F7B8u, 0x44F7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F7C0u;
label_44f7c0:
    // 0x44f7c0: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x44f7c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_44f7c4:
    // 0x44f7c4: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x44f7c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_44f7c8:
    // 0x44f7c8: 0x8fa8001c  lw          $t0, 0x1C($sp)
    ctx->pc = 0x44f7c8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_44f7cc:
    // 0x44f7cc: 0x24a517b8  addiu       $a1, $a1, 0x17B8
    ctx->pc = 0x44f7ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6072));
label_44f7d0:
    // 0x44f7d0: 0x8fa90020  lw          $t1, 0x20($sp)
    ctx->pc = 0x44f7d0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_44f7d4:
    // 0x44f7d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x44f7d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44f7d8:
    // 0x44f7d8: 0xc1ff91c  jal         func_7FE470
label_44f7dc:
    if (ctx->pc == 0x44F7DCu) {
        ctx->pc = 0x44F7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F7D8u;
        // 0x44f7dc: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F7E0u;
        goto label_44f7e0;
    }
    ctx->pc = 0x44F7D8u;
    SET_GPR_U32(ctx, 31, 0x44F7E0u);
    ctx->pc = 0x44F7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F7D8u;
    // 0x44f7dc: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x44F7D8u, 0x44F7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F7E0u;
label_44f7e0:
    // 0x44f7e0: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x44f7e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_44f7e4:
    // 0x44f7e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x44f7e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44f7e8:
    // 0x44f7e8: 0xc1a1cf2  jal         func_6873C8
label_44f7ec:
    if (ctx->pc == 0x44F7ECu) {
        ctx->pc = 0x44F7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F7E8u;
        // 0x44f7ec: 0x8fa60010  lw          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F7F0u;
        goto label_44f7f0;
    }
    ctx->pc = 0x44F7E8u;
    SET_GPR_U32(ctx, 31, 0x44F7F0u);
    ctx->pc = 0x44F7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F7E8u;
    // 0x44f7ec: 0x8fa60010  lw          $a2, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6873C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6873C8u, 0x44F7E8u, 0x44F7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F7F0u;
label_44f7f0:
    // 0x44f7f0: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x44f7f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_44f7f4:
    // 0x44f7f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x44f7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44f7f8:
    // 0x44f7f8: 0xc1a1cf2  jal         func_6873C8
label_44f7fc:
    if (ctx->pc == 0x44F7FCu) {
        ctx->pc = 0x44F7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F7F8u;
        // 0x44f7fc: 0x8fa60020  lw          $a2, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F800u;
        goto label_44f800;
    }
    ctx->pc = 0x44F7F8u;
    SET_GPR_U32(ctx, 31, 0x44F800u);
    ctx->pc = 0x44F7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F7F8u;
    // 0x44f7fc: 0x8fa60020  lw          $a2, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6873C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6873C8u, 0x44F7F8u, 0x44F800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F800u;
label_44f800:
    // 0x44f800: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x44f800u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_44f804:
    // 0x44f804: 0xc18ddb8  jal         func_6376E0
label_44f808:
    if (ctx->pc == 0x44F808u) {
        ctx->pc = 0x44F808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F804u;
        // 0x44f808: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F80Cu;
        goto label_44f80c;
    }
    ctx->pc = 0x44F804u;
    SET_GPR_U32(ctx, 31, 0x44F80Cu);
    ctx->pc = 0x44F808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F804u;
    // 0x44f808: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6376E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6376E0u, 0x44F804u, 0x44F80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F80Cu;
label_44f80c:
    // 0x44f80c: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x44f80cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_44f810:
    // 0x44f810: 0xc18ddb8  jal         func_6376E0
label_44f814:
    if (ctx->pc == 0x44F814u) {
        ctx->pc = 0x44F814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F810u;
        // 0x44f814: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F818u;
        goto label_44f818;
    }
    ctx->pc = 0x44F810u;
    SET_GPR_U32(ctx, 31, 0x44F818u);
    ctx->pc = 0x44F814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F810u;
    // 0x44f814: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6376E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6376E0u, 0x44F810u, 0x44F818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F818u;
label_44f818:
    // 0x44f818: 0x8e90000c  lw          $s0, 0xC($s4)
    ctx->pc = 0x44f818u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_44f81c:
    // 0x44f81c: 0xc1b67ec  jal         func_6D9FB0
label_44f820:
    if (ctx->pc == 0x44F820u) {
        ctx->pc = 0x44F820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F81Cu;
        // 0x44f820: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F824u;
        goto label_44f824;
    }
    ctx->pc = 0x44F81Cu;
    SET_GPR_U32(ctx, 31, 0x44F824u);
    ctx->pc = 0x44F820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F81Cu;
    // 0x44f820: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x44F81Cu, 0x44F824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F824u;
label_44f824:
    // 0x44f824: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x44f824u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44f828:
    // 0x44f828: 0xc1a2794  jal         func_689E50
label_44f82c:
    if (ctx->pc == 0x44F82Cu) {
        ctx->pc = 0x44F82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F828u;
        // 0x44f82c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F830u;
        goto label_44f830;
    }
    ctx->pc = 0x44F828u;
    SET_GPR_U32(ctx, 31, 0x44F830u);
    ctx->pc = 0x44F82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F828u;
    // 0x44f82c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x689E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x689E50u, 0x44F828u, 0x44F830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F830u;
label_44f830:
    // 0x44f830: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x44f830u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_44f834:
    // 0x44f834: 0xc1a2478  jal         func_6891E0
label_44f838:
    if (ctx->pc == 0x44F838u) {
        ctx->pc = 0x44F838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F834u;
        // 0x44f838: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F83Cu;
        goto label_44f83c;
    }
    ctx->pc = 0x44F834u;
    SET_GPR_U32(ctx, 31, 0x44F83Cu);
    ctx->pc = 0x44F838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F834u;
    // 0x44f838: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6891E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6891E0u, 0x44F834u, 0x44F83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F83Cu;
label_44f83c:
    // 0x44f83c: 0xc164ce0  jal         func_593380
label_44f840:
    if (ctx->pc == 0x44F840u) {
        ctx->pc = 0x44F844u;
        goto label_44f844;
    }
    ctx->pc = 0x44F83Cu;
    SET_GPR_U32(ctx, 31, 0x44F844u);
    ctx->pc = 0x593380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x593380u, 0x44F83Cu, 0x44F844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F844u;
label_44f844:
    // 0x44f844: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x44f844u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_44f848:
    // 0x44f848: 0xc164d24  jal         func_593490
label_44f84c:
    if (ctx->pc == 0x44F84Cu) {
        ctx->pc = 0x44F84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F848u;
        // 0x44f84c: 0x8fa50024  lw          $a1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F850u;
        goto label_44f850;
    }
    ctx->pc = 0x44F848u;
    SET_GPR_U32(ctx, 31, 0x44F850u);
    ctx->pc = 0x44F84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F848u;
    // 0x44f84c: 0x8fa50024  lw          $a1, 0x24($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x593490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x593490u, 0x44F848u, 0x44F850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F850u;
label_44f850:
    // 0x44f850: 0x8f841438  lw          $a0, 0x1438($gp)
    ctx->pc = 0x44f850u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
label_44f854:
    // 0x44f854: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x44f854u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_44f858:
    // 0x44f858: 0xc1139e4  jal         func_44E790
label_44f85c:
    if (ctx->pc == 0x44F85Cu) {
        ctx->pc = 0x44F85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F858u;
        // 0x44f85c: 0x248402fc  addiu       $a0, $a0, 0x2FC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 764));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F860u;
        goto label_44f860;
    }
    ctx->pc = 0x44F858u;
    SET_GPR_U32(ctx, 31, 0x44F860u);
    ctx->pc = 0x44F85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F858u;
    // 0x44f85c: 0x248402fc  addiu       $a0, $a0, 0x2FC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44E790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44E790u, 0x44F858u, 0x44F860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F860u;
label_44f860:
    // 0x44f860: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x44f860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_44f864:
    // 0x44f864: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44f864u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44f868:
    // 0x44f868: 0x8ca5ffe8  lw          $a1, -0x18($a1)
    ctx->pc = 0x44f868u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967272)));
label_44f86c:
    // 0x44f86c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44f86cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44f870:
    // 0x44f870: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x44f870u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_44f874:
    // 0x44f874: 0x8cc6001c  lw          $a2, 0x1C($a2)
    ctx->pc = 0x44f874u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
label_44f878:
    // 0x44f878: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x44f878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44f87c:
    // 0x44f87c: 0x40f809  jalr        $v0
label_44f880:
    if (ctx->pc == 0x44F880u) {
        ctx->pc = 0x44F880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F87Cu;
        // 0x44f880: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F884u;
        goto label_44f884;
    }
    ctx->pc = 0x44F87Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44F884u);
        ctx->pc = 0x44F880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F87Cu;
        // 0x44f880: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F87Cu, 0x44F884u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F884u;
label_44f884:
    // 0x44f884: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x44f884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44f888:
    // 0x44f888: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x44f888u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_44f88c:
    // 0x44f88c: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x44f88cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_44f890:
    // 0x44f890: 0xa0f809  jalr        $a1
label_44f894:
    if (ctx->pc == 0x44F894u) {
        ctx->pc = 0x44F894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F890u;
        // 0x44f894: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F898u;
        goto label_44f898;
    }
    ctx->pc = 0x44F890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44F898u);
        ctx->pc = 0x44F894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F890u;
        // 0x44f894: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F890u, 0x44F898u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44F898u;
label_44f898:
    // 0x44f898: 0xc114c6c  jal         func_4531B0
label_44f89c:
    if (ctx->pc == 0x44F89Cu) {
        ctx->pc = 0x44F89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F898u;
        // 0x44f89c: 0x2202b  sltu        $a0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F8A0u;
        goto label_44f8a0;
    }
    ctx->pc = 0x44F898u;
    SET_GPR_U32(ctx, 31, 0x44F8A0u);
    ctx->pc = 0x44F89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F898u;
    // 0x44f89c: 0x2202b  sltu        $a0, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4531B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4531B0u, 0x44F898u, 0x44F8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F8A0u;
label_44f8a0:
    // 0x44f8a0: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x44f8a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_44f8a4:
    // 0x44f8a4: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x44f8a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_44f8a8:
    // 0x44f8a8: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x44f8a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_44f8ac:
    // 0x44f8ac: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x44f8acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_44f8b0:
    // 0x44f8b0: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x44f8b0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_44f8b4:
    // 0x44f8b4: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x44f8b4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_44f8b8:
    // 0x44f8b8: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x44f8b8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_44f8bc:
    // 0x44f8bc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x44f8bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_44f8c0:
    // 0x44f8c0: 0x3e00008  jr          $ra
label_44f8c4:
    if (ctx->pc == 0x44F8C4u) {
        ctx->pc = 0x44F8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F8C0u;
        // 0x44f8c4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F8C8u;
        goto label_44f8c8;
    }
    ctx->pc = 0x44F8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44F8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F8C0u;
        // 0x44f8c4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F8C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44F8C8u;
label_44f8c8:
    // 0x44f8c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44f8c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44f8cc:
    // 0x44f8cc: 0x4a0000d  bltz        $a1, . + 4 + (0xD << 2)
label_44f8d0:
    if (ctx->pc == 0x44F8D0u) {
        ctx->pc = 0x44F8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F8CCu;
        // 0x44f8d0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F8D4u;
        goto label_44f8d4;
    }
    ctx->pc = 0x44F8CCu;
    {
        const bool branch_taken_0x44f8cc = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x44F8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F8CCu;
        // 0x44f8d0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44f8cc) {
            ctx->pc = 0x44F904u;
            goto label_44f904;
        }
    }
    ctx->pc = 0x44F8D4u;
label_44f8d4:
    // 0x44f8d4: 0x28a20003  slti        $v0, $a1, 0x3
    ctx->pc = 0x44f8d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
label_44f8d8:
    // 0x44f8d8: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_44f8dc:
    if (ctx->pc == 0x44F8DCu) {
        ctx->pc = 0x44F8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F8D8u;
        // 0x44f8dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F8E0u;
        goto label_44f8e0;
    }
    ctx->pc = 0x44F8D8u;
    {
        const bool branch_taken_0x44f8d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x44F8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F8D8u;
        // 0x44f8dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44f8d8) {
            ctx->pc = 0x44F908u;
            goto label_44f908;
        }
    }
    ctx->pc = 0x44F8E0u;
label_44f8e0:
    // 0x44f8e0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x44f8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_44f8e4:
    // 0x44f8e4: 0x14a20008  bne         $a1, $v0, . + 4 + (0x8 << 2)
label_44f8e8:
    if (ctx->pc == 0x44F8E8u) {
        ctx->pc = 0x44F8ECu;
        goto label_44f8ec;
    }
    ctx->pc = 0x44F8E4u;
    {
        const bool branch_taken_0x44f8e4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x44f8e4) {
            ctx->pc = 0x44F908u;
            goto label_44f908;
        }
    }
    ctx->pc = 0x44F8ECu;
label_44f8ec:
    // 0x44f8ec: 0xc1d0dc0  jal         func_743700
label_44f8f0:
    if (ctx->pc == 0x44F8F0u) {
        ctx->pc = 0x44F8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F8ECu;
        // 0x44f8f0: 0x8f84cd88  lw          $a0, -0x3278($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954376)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F8F4u;
        goto label_44f8f4;
    }
    ctx->pc = 0x44F8ECu;
    SET_GPR_U32(ctx, 31, 0x44F8F4u);
    ctx->pc = 0x44F8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F8ECu;
    // 0x44f8f0: 0x8f84cd88  lw          $a0, -0x3278($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954376)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x743700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743700u, 0x44F8ECu, 0x44F8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F8F4u;
label_44f8f4:
    // 0x44f8f4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44f8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_44f8f8:
    // 0x44f8f8: 0x8c84a4f8  lw          $a0, -0x5B08($a0)
    ctx->pc = 0x44f8f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294943992)));
label_44f8fc:
    // 0x44f8fc: 0xc1d13e4  jal         func_744F90
label_44f900:
    if (ctx->pc == 0x44F900u) {
        ctx->pc = 0x44F900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F8FCu;
        // 0x44f900: 0x24840dcc  addiu       $a0, $a0, 0xDCC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3532));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F904u;
        goto label_44f904;
    }
    ctx->pc = 0x44F8FCu;
    SET_GPR_U32(ctx, 31, 0x44F904u);
    ctx->pc = 0x44F900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F8FCu;
    // 0x44f900: 0x24840dcc  addiu       $a0, $a0, 0xDCC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3532));
    ctx->in_delay_slot = false;
    ctx->pc = 0x744F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x744F90u, 0x44F8FCu, 0x44F904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F904u;
label_44f904:
    // 0x44f904: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44f904u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44f908:
    // 0x44f908: 0x3e00008  jr          $ra
label_44f90c:
    if (ctx->pc == 0x44F90Cu) {
        ctx->pc = 0x44F90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F908u;
        // 0x44f90c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F910u;
        goto label_44f910;
    }
    ctx->pc = 0x44F908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44F90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F908u;
        // 0x44f90c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44F910u;
label_44f910:
    // 0x44f910: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x44f910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_44f914:
    // 0x44f914: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x44f914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_44f918:
    // 0x44f918: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x44f918u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_44f91c:
    // 0x44f91c: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
label_44f920:
    if (ctx->pc == 0x44F920u) {
        ctx->pc = 0x44F920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F91Cu;
        // 0x44f920: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F924u;
        goto label_44f924;
    }
    ctx->pc = 0x44F91Cu;
    {
        const bool branch_taken_0x44f91c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x44F920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F91Cu;
        // 0x44f920: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44f91c) {
            ctx->pc = 0x44F92Cu;
            goto label_44f92c;
        }
    }
    ctx->pc = 0x44F924u;
label_44f924:
    // 0x44f924: 0xc1d3fcc  jal         func_74FF30
label_44f928:
    if (ctx->pc == 0x44F928u) {
        ctx->pc = 0x44F92Cu;
        goto label_44f92c;
    }
    ctx->pc = 0x44F924u;
    SET_GPR_U32(ctx, 31, 0x44F92Cu);
    ctx->pc = 0x74FF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FF30u, 0x44F924u, 0x44F92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F92Cu;
label_44f92c:
    // 0x44f92c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x44f92cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44f930:
    // 0x44f930: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44f930u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44f934:
    // 0x44f934: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x44f934u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44f938:
    // 0x44f938: 0x3e00008  jr          $ra
label_44f93c:
    if (ctx->pc == 0x44F93Cu) {
        ctx->pc = 0x44F93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F938u;
        // 0x44f93c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F940u;
        goto label_44f940;
    }
    ctx->pc = 0x44F938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44F93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F938u;
        // 0x44f93c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44F938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44F940u;
label_44f940:
    // 0x44f940: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x44f940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_44f944:
    // 0x44f944: 0x8f831438  lw          $v1, 0x1438($gp)
    ctx->pc = 0x44f944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
label_44f948:
    // 0x44f948: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x44f948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_44f94c:
    // 0x44f94c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x44f94cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_44f950:
    // 0x44f950: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x44f950u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44f954:
    // 0x44f954: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44f954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44f958:
    // 0x44f958: 0x24110008  addiu       $s1, $zero, 0x8
    ctx->pc = 0x44f958u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_44f95c:
    // 0x44f95c: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x44f95cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_44f960:
    // 0x44f960: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x44f960u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_44f964:
    // 0x44f964: 0x2112021  addu        $a0, $s0, $s1
    ctx->pc = 0x44f964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_44f968:
    // 0x44f968: 0xc1a1f28  jal         func_687CA0
label_44f96c:
    if (ctx->pc == 0x44F96Cu) {
        ctx->pc = 0x44F96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F968u;
        // 0x44f96c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F970u;
        goto label_44f970;
    }
    ctx->pc = 0x44F968u;
    SET_GPR_U32(ctx, 31, 0x44F970u);
    ctx->pc = 0x44F96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F968u;
    // 0x44f96c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687CA0u, 0x44F968u, 0x44F970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F970u;
label_44f970:
    // 0x44f970: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x44f970u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_44f974:
    // 0x44f974: 0x2e020008  sltiu       $v0, $s0, 0x8
    ctx->pc = 0x44f974u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_44f978:
    // 0x44f978: 0x0  nop
    ctx->pc = 0x44f978u;
    // NOP
label_44f97c:
    // 0x44f97c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_44f980:
    if (ctx->pc == 0x44F980u) {
        ctx->pc = 0x44F980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F97Cu;
        // 0x44f980: 0x2112021  addu        $a0, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F984u;
        goto label_44f984;
    }
    ctx->pc = 0x44F97Cu;
    {
        const bool branch_taken_0x44f97c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x44F980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F97Cu;
        // 0x44f980: 0x2112021  addu        $a0, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44f97c) {
            ctx->pc = 0x44F968u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_44f968;
        }
    }
    ctx->pc = 0x44F984u;
label_44f984:
    // 0x44f984: 0xc15709a  jal         func_55C268
label_44f988:
    if (ctx->pc == 0x44F988u) {
        ctx->pc = 0x44F98Cu;
        goto label_44f98c;
    }
    ctx->pc = 0x44F984u;
    SET_GPR_U32(ctx, 31, 0x44F98Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x44F984u, 0x44F98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F98Cu;
label_44f98c:
    // 0x44f98c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x44f98cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_44f990:
    // 0x44f990: 0x10430016  beq         $v0, $v1, . + 4 + (0x16 << 2)
label_44f994:
    if (ctx->pc == 0x44F994u) {
        ctx->pc = 0x44F998u;
        goto label_44f998;
    }
    ctx->pc = 0x44F990u;
    {
        const bool branch_taken_0x44f990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x44f990) {
            ctx->pc = 0x44F9ECu;
            goto label_44f9ec;
        }
    }
    ctx->pc = 0x44F998u;
label_44f998:
    // 0x44f998: 0xc15709a  jal         func_55C268
label_44f99c:
    if (ctx->pc == 0x44F99Cu) {
        ctx->pc = 0x44F9A0u;
        goto label_44f9a0;
    }
    ctx->pc = 0x44F998u;
    SET_GPR_U32(ctx, 31, 0x44F9A0u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x44F998u, 0x44F9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F9A0u;
label_44f9a0:
    // 0x44f9a0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x44f9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_44f9a4:
    // 0x44f9a4: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
label_44f9a8:
    if (ctx->pc == 0x44F9A8u) {
        ctx->pc = 0x44F9ACu;
        goto label_44f9ac;
    }
    ctx->pc = 0x44F9A4u;
    {
        const bool branch_taken_0x44f9a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x44f9a4) {
            ctx->pc = 0x44F9D4u;
            goto label_44f9d4;
        }
    }
    ctx->pc = 0x44F9ACu;
label_44f9ac:
    // 0x44f9ac: 0xc15709a  jal         func_55C268
label_44f9b0:
    if (ctx->pc == 0x44F9B0u) {
        ctx->pc = 0x44F9B4u;
        goto label_44f9b4;
    }
    ctx->pc = 0x44F9ACu;
    SET_GPR_U32(ctx, 31, 0x44F9B4u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x44F9ACu, 0x44F9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F9B4u;
label_44f9b4:
    // 0x44f9b4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x44f9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_44f9b8:
    // 0x44f9b8: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
label_44f9bc:
    if (ctx->pc == 0x44F9BCu) {
        ctx->pc = 0x44F9C0u;
        goto label_44f9c0;
    }
    ctx->pc = 0x44F9B8u;
    {
        const bool branch_taken_0x44f9b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x44f9b8) {
            ctx->pc = 0x44F9D4u;
            goto label_44f9d4;
        }
    }
    ctx->pc = 0x44F9C0u;
label_44f9c0:
    // 0x44f9c0: 0xc15709a  jal         func_55C268
label_44f9c4:
    if (ctx->pc == 0x44F9C4u) {
        ctx->pc = 0x44F9C8u;
        goto label_44f9c8;
    }
    ctx->pc = 0x44F9C0u;
    SET_GPR_U32(ctx, 31, 0x44F9C8u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x44F9C0u, 0x44F9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F9C8u;
label_44f9c8:
    // 0x44f9c8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x44f9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_44f9cc:
    // 0x44f9cc: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_44f9d0:
    if (ctx->pc == 0x44F9D0u) {
        ctx->pc = 0x44F9D4u;
        goto label_44f9d4;
    }
    ctx->pc = 0x44F9CCu;
    {
        const bool branch_taken_0x44f9cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x44f9cc) {
            ctx->pc = 0x44F9DCu;
            goto label_44f9dc;
        }
    }
    ctx->pc = 0x44F9D4u;
label_44f9d4:
    // 0x44f9d4: 0xc1bac44  jal         func_6EB110
label_44f9d8:
    if (ctx->pc == 0x44F9D8u) {
        ctx->pc = 0x44F9DCu;
        goto label_44f9dc;
    }
    ctx->pc = 0x44F9D4u;
    SET_GPR_U32(ctx, 31, 0x44F9DCu);
    ctx->pc = 0x6EB110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB110u, 0x44F9D4u, 0x44F9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F9DCu;
label_44f9dc:
    // 0x44f9dc: 0xc151f72  jal         func_547DC8
label_44f9e0:
    if (ctx->pc == 0x44F9E0u) {
        ctx->pc = 0x44F9E4u;
        goto label_44f9e4;
    }
    ctx->pc = 0x44F9DCu;
    SET_GPR_U32(ctx, 31, 0x44F9E4u);
    ctx->pc = 0x547DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547DC8u, 0x44F9DCu, 0x44F9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F9E4u;
label_44f9e4:
    // 0x44f9e4: 0xc1a54a2  jal         func_695288
label_44f9e8:
    if (ctx->pc == 0x44F9E8u) {
        ctx->pc = 0x44F9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F9E4u;
        // 0x44f9e8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F9ECu;
        goto label_44f9ec;
    }
    ctx->pc = 0x44F9E4u;
    SET_GPR_U32(ctx, 31, 0x44F9ECu);
    ctx->pc = 0x44F9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F9E4u;
    // 0x44f9e8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695288u, 0x44F9E4u, 0x44F9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F9ECu;
label_44f9ec:
    // 0x44f9ec: 0xc164d0a  jal         func_593428
label_44f9f0:
    if (ctx->pc == 0x44F9F0u) {
        ctx->pc = 0x44F9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F9ECu;
        // 0x44f9f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F9F4u;
        goto label_44f9f4;
    }
    ctx->pc = 0x44F9ECu;
    SET_GPR_U32(ctx, 31, 0x44F9F4u);
    ctx->pc = 0x44F9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F9ECu;
    // 0x44f9f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x593428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x593428u, 0x44F9ECu, 0x44F9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F9F4u;
label_44f9f4:
    // 0x44f9f4: 0xc113a30  jal         func_44E8C0
label_44f9f8:
    if (ctx->pc == 0x44F9F8u) {
        ctx->pc = 0x44F9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F9F4u;
        // 0x44f9f8: 0x8f841438  lw          $a0, 0x1438($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44F9FCu;
        goto label_44f9fc;
    }
    ctx->pc = 0x44F9F4u;
    SET_GPR_U32(ctx, 31, 0x44F9FCu);
    ctx->pc = 0x44F9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F9F4u;
    // 0x44f9f8: 0x8f841438  lw          $a0, 0x1438($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44E8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44E8C0u, 0x44F9F4u, 0x44F9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44F9FCu;
label_44f9fc:
    // 0x44f9fc: 0xc1f597a  jal         func_7D65E8
label_44fa00:
    if (ctx->pc == 0x44FA00u) {
        ctx->pc = 0x44FA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44F9FCu;
        // 0x44fa00: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FA04u;
        goto label_44fa04;
    }
    ctx->pc = 0x44F9FCu;
    SET_GPR_U32(ctx, 31, 0x44FA04u);
    ctx->pc = 0x44FA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44F9FCu;
    // 0x44fa00: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D65E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D65E8u, 0x44F9FCu, 0x44FA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FA04u;
label_44fa04:
    // 0x44fa04: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x44fa04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_44fa08:
    // 0x44fa08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x44fa08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44fa0c:
    // 0x44fa0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44fa0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44fa10:
    // 0x44fa10: 0x3e00008  jr          $ra
label_44fa14:
    if (ctx->pc == 0x44FA14u) {
        ctx->pc = 0x44FA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FA10u;
        // 0x44fa14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FA18u;
        goto label_44fa18;
    }
    ctx->pc = 0x44FA10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44FA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FA10u;
        // 0x44fa14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44FA10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44FA18u;
label_44fa18:
    // 0x44fa18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44fa18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44fa1c:
    // 0x44fa1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44fa1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44fa20:
    // 0x44fa20: 0xc1f597a  jal         func_7D65E8
label_44fa24:
    if (ctx->pc == 0x44FA24u) {
        ctx->pc = 0x44FA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FA20u;
        // 0x44fa24: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FA28u;
        goto label_44fa28;
    }
    ctx->pc = 0x44FA20u;
    SET_GPR_U32(ctx, 31, 0x44FA28u);
    ctx->pc = 0x44FA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FA20u;
    // 0x44fa24: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D65E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D65E8u, 0x44FA20u, 0x44FA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FA28u;
label_44fa28:
    // 0x44fa28: 0x8f851424  lw          $a1, 0x1424($gp)
    ctx->pc = 0x44fa28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5156)));
label_44fa2c:
    // 0x44fa2c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x44fa2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_44fa30:
    // 0x44fa30: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x44fa30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_44fa34:
    // 0x44fa34: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x44fa34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_44fa38:
    // 0x44fa38: 0x60f809  jalr        $v1
label_44fa3c:
    if (ctx->pc == 0x44FA3Cu) {
        ctx->pc = 0x44FA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FA38u;
        // 0x44fa3c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FA40u;
        goto label_44fa40;
    }
    ctx->pc = 0x44FA38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44FA40u);
        ctx->pc = 0x44FA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FA38u;
        // 0x44fa3c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44FA38u, 0x44FA40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44FA40u;
label_44fa40:
    // 0x44fa40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44fa40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44fa44:
    // 0x44fa44: 0x3e00008  jr          $ra
label_44fa48:
    if (ctx->pc == 0x44FA48u) {
        ctx->pc = 0x44FA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FA44u;
        // 0x44fa48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FA4Cu;
        goto label_44fa4c;
    }
    ctx->pc = 0x44FA44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44FA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FA44u;
        // 0x44fa48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44FA44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44FA4Cu;
label_44fa4c:
    // 0x44fa4c: 0x0  nop
    ctx->pc = 0x44fa4cu;
    // NOP
label_44fa50:
    // 0x44fa50: 0x3e00008  jr          $ra
label_44fa54:
    if (ctx->pc == 0x44FA54u) {
        ctx->pc = 0x44FA58u;
        goto label_44fa58;
    }
    ctx->pc = 0x44FA50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44FA50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44FA58u;
label_44fa58:
    // 0x44fa58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44fa58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44fa5c:
    // 0x44fa5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44fa5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44fa60:
    // 0x44fa60: 0xc0b4f8e  jal         func_2D3E38
label_44fa64:
    if (ctx->pc == 0x44FA64u) {
        ctx->pc = 0x44FA68u;
        goto label_44fa68;
    }
    ctx->pc = 0x44FA60u;
    SET_GPR_U32(ctx, 31, 0x44FA68u);
    ctx->pc = 0x2D3E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3E38u, 0x44FA60u, 0x44FA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FA68u;
label_44fa68:
    // 0x44fa68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44fa68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44fa6c:
    // 0x44fa6c: 0x3e00008  jr          $ra
label_44fa70:
    if (ctx->pc == 0x44FA70u) {
        ctx->pc = 0x44FA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FA6Cu;
        // 0x44fa70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44FA74u;
        goto label_44fa74;
    }
    ctx->pc = 0x44FA6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44FA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FA6Cu;
        // 0x44fa70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44FA6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44FA74u;
label_44fa74:
    // 0x44fa74: 0x0  nop
    ctx->pc = 0x44fa74u;
    // NOP
label_44fa78:
    // 0x44fa78: 0x3e00008  jr          $ra
label_44fa7c:
    if (ctx->pc == 0x44FA7Cu) {
        ctx->pc = 0x44FA80u;
        goto label_fallthrough_0x44fa78;
    }
    ctx->pc = 0x44FA78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44FA78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x44fa78:
    ctx->pc = 0x44FA80u;
}
