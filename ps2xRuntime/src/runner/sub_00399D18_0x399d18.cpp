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

// Function: sub_00399D18
// Address: 0x399d18 - 0x39a5b0
void sub_00399D18_0x399d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00399D18_0x399d18");
#endif

    switch (ctx->pc) {
        case 0x399d18u: goto label_399d18;
        case 0x399d1cu: goto label_399d1c;
        case 0x399d20u: goto label_399d20;
        case 0x399d24u: goto label_399d24;
        case 0x399d28u: goto label_399d28;
        case 0x399d2cu: goto label_399d2c;
        case 0x399d30u: goto label_399d30;
        case 0x399d34u: goto label_399d34;
        case 0x399d38u: goto label_399d38;
        case 0x399d3cu: goto label_399d3c;
        case 0x399d40u: goto label_399d40;
        case 0x399d44u: goto label_399d44;
        case 0x399d48u: goto label_399d48;
        case 0x399d4cu: goto label_399d4c;
        case 0x399d50u: goto label_399d50;
        case 0x399d54u: goto label_399d54;
        case 0x399d58u: goto label_399d58;
        case 0x399d5cu: goto label_399d5c;
        case 0x399d60u: goto label_399d60;
        case 0x399d64u: goto label_399d64;
        case 0x399d68u: goto label_399d68;
        case 0x399d6cu: goto label_399d6c;
        case 0x399d70u: goto label_399d70;
        case 0x399d74u: goto label_399d74;
        case 0x399d78u: goto label_399d78;
        case 0x399d7cu: goto label_399d7c;
        case 0x399d80u: goto label_399d80;
        case 0x399d84u: goto label_399d84;
        case 0x399d88u: goto label_399d88;
        case 0x399d8cu: goto label_399d8c;
        case 0x399d90u: goto label_399d90;
        case 0x399d94u: goto label_399d94;
        case 0x399d98u: goto label_399d98;
        case 0x399d9cu: goto label_399d9c;
        case 0x399da0u: goto label_399da0;
        case 0x399da4u: goto label_399da4;
        case 0x399da8u: goto label_399da8;
        case 0x399dacu: goto label_399dac;
        case 0x399db0u: goto label_399db0;
        case 0x399db4u: goto label_399db4;
        case 0x399db8u: goto label_399db8;
        case 0x399dbcu: goto label_399dbc;
        case 0x399dc0u: goto label_399dc0;
        case 0x399dc4u: goto label_399dc4;
        case 0x399dc8u: goto label_399dc8;
        case 0x399dccu: goto label_399dcc;
        case 0x399dd0u: goto label_399dd0;
        case 0x399dd4u: goto label_399dd4;
        case 0x399dd8u: goto label_399dd8;
        case 0x399ddcu: goto label_399ddc;
        case 0x399de0u: goto label_399de0;
        case 0x399de4u: goto label_399de4;
        case 0x399de8u: goto label_399de8;
        case 0x399decu: goto label_399dec;
        case 0x399df0u: goto label_399df0;
        case 0x399df4u: goto label_399df4;
        case 0x399df8u: goto label_399df8;
        case 0x399dfcu: goto label_399dfc;
        case 0x399e00u: goto label_399e00;
        case 0x399e04u: goto label_399e04;
        case 0x399e08u: goto label_399e08;
        case 0x399e0cu: goto label_399e0c;
        case 0x399e10u: goto label_399e10;
        case 0x399e14u: goto label_399e14;
        case 0x399e18u: goto label_399e18;
        case 0x399e1cu: goto label_399e1c;
        case 0x399e20u: goto label_399e20;
        case 0x399e24u: goto label_399e24;
        case 0x399e28u: goto label_399e28;
        case 0x399e2cu: goto label_399e2c;
        case 0x399e30u: goto label_399e30;
        case 0x399e34u: goto label_399e34;
        case 0x399e38u: goto label_399e38;
        case 0x399e3cu: goto label_399e3c;
        case 0x399e40u: goto label_399e40;
        case 0x399e44u: goto label_399e44;
        case 0x399e48u: goto label_399e48;
        case 0x399e4cu: goto label_399e4c;
        case 0x399e50u: goto label_399e50;
        case 0x399e54u: goto label_399e54;
        case 0x399e58u: goto label_399e58;
        case 0x399e5cu: goto label_399e5c;
        case 0x399e60u: goto label_399e60;
        case 0x399e64u: goto label_399e64;
        case 0x399e68u: goto label_399e68;
        case 0x399e6cu: goto label_399e6c;
        case 0x399e70u: goto label_399e70;
        case 0x399e74u: goto label_399e74;
        case 0x399e78u: goto label_399e78;
        case 0x399e7cu: goto label_399e7c;
        case 0x399e80u: goto label_399e80;
        case 0x399e84u: goto label_399e84;
        case 0x399e88u: goto label_399e88;
        case 0x399e8cu: goto label_399e8c;
        case 0x399e90u: goto label_399e90;
        case 0x399e94u: goto label_399e94;
        case 0x399e98u: goto label_399e98;
        case 0x399e9cu: goto label_399e9c;
        case 0x399ea0u: goto label_399ea0;
        case 0x399ea4u: goto label_399ea4;
        case 0x399ea8u: goto label_399ea8;
        case 0x399eacu: goto label_399eac;
        case 0x399eb0u: goto label_399eb0;
        case 0x399eb4u: goto label_399eb4;
        case 0x399eb8u: goto label_399eb8;
        case 0x399ebcu: goto label_399ebc;
        case 0x399ec0u: goto label_399ec0;
        case 0x399ec4u: goto label_399ec4;
        case 0x399ec8u: goto label_399ec8;
        case 0x399eccu: goto label_399ecc;
        case 0x399ed0u: goto label_399ed0;
        case 0x399ed4u: goto label_399ed4;
        case 0x399ed8u: goto label_399ed8;
        case 0x399edcu: goto label_399edc;
        case 0x399ee0u: goto label_399ee0;
        case 0x399ee4u: goto label_399ee4;
        case 0x399ee8u: goto label_399ee8;
        case 0x399eecu: goto label_399eec;
        case 0x399ef0u: goto label_399ef0;
        case 0x399ef4u: goto label_399ef4;
        case 0x399ef8u: goto label_399ef8;
        case 0x399efcu: goto label_399efc;
        case 0x399f00u: goto label_399f00;
        case 0x399f04u: goto label_399f04;
        case 0x399f08u: goto label_399f08;
        case 0x399f0cu: goto label_399f0c;
        case 0x399f10u: goto label_399f10;
        case 0x399f14u: goto label_399f14;
        case 0x399f18u: goto label_399f18;
        case 0x399f1cu: goto label_399f1c;
        case 0x399f20u: goto label_399f20;
        case 0x399f24u: goto label_399f24;
        case 0x399f28u: goto label_399f28;
        case 0x399f2cu: goto label_399f2c;
        case 0x399f30u: goto label_399f30;
        case 0x399f34u: goto label_399f34;
        case 0x399f38u: goto label_399f38;
        case 0x399f3cu: goto label_399f3c;
        case 0x399f40u: goto label_399f40;
        case 0x399f44u: goto label_399f44;
        case 0x399f48u: goto label_399f48;
        case 0x399f4cu: goto label_399f4c;
        case 0x399f50u: goto label_399f50;
        case 0x399f54u: goto label_399f54;
        case 0x399f58u: goto label_399f58;
        case 0x399f5cu: goto label_399f5c;
        case 0x399f60u: goto label_399f60;
        case 0x399f64u: goto label_399f64;
        case 0x399f68u: goto label_399f68;
        case 0x399f6cu: goto label_399f6c;
        case 0x399f70u: goto label_399f70;
        case 0x399f74u: goto label_399f74;
        case 0x399f78u: goto label_399f78;
        case 0x399f7cu: goto label_399f7c;
        case 0x399f80u: goto label_399f80;
        case 0x399f84u: goto label_399f84;
        case 0x399f88u: goto label_399f88;
        case 0x399f8cu: goto label_399f8c;
        case 0x399f90u: goto label_399f90;
        case 0x399f94u: goto label_399f94;
        case 0x399f98u: goto label_399f98;
        case 0x399f9cu: goto label_399f9c;
        case 0x399fa0u: goto label_399fa0;
        case 0x399fa4u: goto label_399fa4;
        case 0x399fa8u: goto label_399fa8;
        case 0x399facu: goto label_399fac;
        case 0x399fb0u: goto label_399fb0;
        case 0x399fb4u: goto label_399fb4;
        case 0x399fb8u: goto label_399fb8;
        case 0x399fbcu: goto label_399fbc;
        case 0x399fc0u: goto label_399fc0;
        case 0x399fc4u: goto label_399fc4;
        case 0x399fc8u: goto label_399fc8;
        case 0x399fccu: goto label_399fcc;
        case 0x399fd0u: goto label_399fd0;
        case 0x399fd4u: goto label_399fd4;
        case 0x399fd8u: goto label_399fd8;
        case 0x399fdcu: goto label_399fdc;
        case 0x399fe0u: goto label_399fe0;
        case 0x399fe4u: goto label_399fe4;
        case 0x399fe8u: goto label_399fe8;
        case 0x399fecu: goto label_399fec;
        case 0x399ff0u: goto label_399ff0;
        case 0x399ff4u: goto label_399ff4;
        case 0x399ff8u: goto label_399ff8;
        case 0x399ffcu: goto label_399ffc;
        case 0x39a000u: goto label_39a000;
        case 0x39a004u: goto label_39a004;
        case 0x39a008u: goto label_39a008;
        case 0x39a00cu: goto label_39a00c;
        case 0x39a010u: goto label_39a010;
        case 0x39a014u: goto label_39a014;
        case 0x39a018u: goto label_39a018;
        case 0x39a01cu: goto label_39a01c;
        case 0x39a020u: goto label_39a020;
        case 0x39a024u: goto label_39a024;
        case 0x39a028u: goto label_39a028;
        case 0x39a02cu: goto label_39a02c;
        case 0x39a030u: goto label_39a030;
        case 0x39a034u: goto label_39a034;
        case 0x39a038u: goto label_39a038;
        case 0x39a03cu: goto label_39a03c;
        case 0x39a040u: goto label_39a040;
        case 0x39a044u: goto label_39a044;
        case 0x39a048u: goto label_39a048;
        case 0x39a04cu: goto label_39a04c;
        case 0x39a050u: goto label_39a050;
        case 0x39a054u: goto label_39a054;
        case 0x39a058u: goto label_39a058;
        case 0x39a05cu: goto label_39a05c;
        case 0x39a060u: goto label_39a060;
        case 0x39a064u: goto label_39a064;
        case 0x39a068u: goto label_39a068;
        case 0x39a06cu: goto label_39a06c;
        case 0x39a070u: goto label_39a070;
        case 0x39a074u: goto label_39a074;
        case 0x39a078u: goto label_39a078;
        case 0x39a07cu: goto label_39a07c;
        case 0x39a080u: goto label_39a080;
        case 0x39a084u: goto label_39a084;
        case 0x39a088u: goto label_39a088;
        case 0x39a08cu: goto label_39a08c;
        case 0x39a090u: goto label_39a090;
        case 0x39a094u: goto label_39a094;
        case 0x39a098u: goto label_39a098;
        case 0x39a09cu: goto label_39a09c;
        case 0x39a0a0u: goto label_39a0a0;
        case 0x39a0a4u: goto label_39a0a4;
        case 0x39a0a8u: goto label_39a0a8;
        case 0x39a0acu: goto label_39a0ac;
        case 0x39a0b0u: goto label_39a0b0;
        case 0x39a0b4u: goto label_39a0b4;
        case 0x39a0b8u: goto label_39a0b8;
        case 0x39a0bcu: goto label_39a0bc;
        case 0x39a0c0u: goto label_39a0c0;
        case 0x39a0c4u: goto label_39a0c4;
        case 0x39a0c8u: goto label_39a0c8;
        case 0x39a0ccu: goto label_39a0cc;
        case 0x39a0d0u: goto label_39a0d0;
        case 0x39a0d4u: goto label_39a0d4;
        case 0x39a0d8u: goto label_39a0d8;
        case 0x39a0dcu: goto label_39a0dc;
        case 0x39a0e0u: goto label_39a0e0;
        case 0x39a0e4u: goto label_39a0e4;
        case 0x39a0e8u: goto label_39a0e8;
        case 0x39a0ecu: goto label_39a0ec;
        case 0x39a0f0u: goto label_39a0f0;
        case 0x39a0f4u: goto label_39a0f4;
        case 0x39a0f8u: goto label_39a0f8;
        case 0x39a0fcu: goto label_39a0fc;
        case 0x39a100u: goto label_39a100;
        case 0x39a104u: goto label_39a104;
        case 0x39a108u: goto label_39a108;
        case 0x39a10cu: goto label_39a10c;
        case 0x39a110u: goto label_39a110;
        case 0x39a114u: goto label_39a114;
        case 0x39a118u: goto label_39a118;
        case 0x39a11cu: goto label_39a11c;
        case 0x39a120u: goto label_39a120;
        case 0x39a124u: goto label_39a124;
        case 0x39a128u: goto label_39a128;
        case 0x39a12cu: goto label_39a12c;
        case 0x39a130u: goto label_39a130;
        case 0x39a134u: goto label_39a134;
        case 0x39a138u: goto label_39a138;
        case 0x39a13cu: goto label_39a13c;
        case 0x39a140u: goto label_39a140;
        case 0x39a144u: goto label_39a144;
        case 0x39a148u: goto label_39a148;
        case 0x39a14cu: goto label_39a14c;
        case 0x39a150u: goto label_39a150;
        case 0x39a154u: goto label_39a154;
        case 0x39a158u: goto label_39a158;
        case 0x39a15cu: goto label_39a15c;
        case 0x39a160u: goto label_39a160;
        case 0x39a164u: goto label_39a164;
        case 0x39a168u: goto label_39a168;
        case 0x39a16cu: goto label_39a16c;
        case 0x39a170u: goto label_39a170;
        case 0x39a174u: goto label_39a174;
        case 0x39a178u: goto label_39a178;
        case 0x39a17cu: goto label_39a17c;
        case 0x39a180u: goto label_39a180;
        case 0x39a184u: goto label_39a184;
        case 0x39a188u: goto label_39a188;
        case 0x39a18cu: goto label_39a18c;
        case 0x39a190u: goto label_39a190;
        case 0x39a194u: goto label_39a194;
        case 0x39a198u: goto label_39a198;
        case 0x39a19cu: goto label_39a19c;
        case 0x39a1a0u: goto label_39a1a0;
        case 0x39a1a4u: goto label_39a1a4;
        case 0x39a1a8u: goto label_39a1a8;
        case 0x39a1acu: goto label_39a1ac;
        case 0x39a1b0u: goto label_39a1b0;
        case 0x39a1b4u: goto label_39a1b4;
        case 0x39a1b8u: goto label_39a1b8;
        case 0x39a1bcu: goto label_39a1bc;
        case 0x39a1c0u: goto label_39a1c0;
        case 0x39a1c4u: goto label_39a1c4;
        case 0x39a1c8u: goto label_39a1c8;
        case 0x39a1ccu: goto label_39a1cc;
        case 0x39a1d0u: goto label_39a1d0;
        case 0x39a1d4u: goto label_39a1d4;
        case 0x39a1d8u: goto label_39a1d8;
        case 0x39a1dcu: goto label_39a1dc;
        case 0x39a1e0u: goto label_39a1e0;
        case 0x39a1e4u: goto label_39a1e4;
        case 0x39a1e8u: goto label_39a1e8;
        case 0x39a1ecu: goto label_39a1ec;
        case 0x39a1f0u: goto label_39a1f0;
        case 0x39a1f4u: goto label_39a1f4;
        case 0x39a1f8u: goto label_39a1f8;
        case 0x39a1fcu: goto label_39a1fc;
        case 0x39a200u: goto label_39a200;
        case 0x39a204u: goto label_39a204;
        case 0x39a208u: goto label_39a208;
        case 0x39a20cu: goto label_39a20c;
        case 0x39a210u: goto label_39a210;
        case 0x39a214u: goto label_39a214;
        case 0x39a218u: goto label_39a218;
        case 0x39a21cu: goto label_39a21c;
        case 0x39a220u: goto label_39a220;
        case 0x39a224u: goto label_39a224;
        case 0x39a228u: goto label_39a228;
        case 0x39a22cu: goto label_39a22c;
        case 0x39a230u: goto label_39a230;
        case 0x39a234u: goto label_39a234;
        case 0x39a238u: goto label_39a238;
        case 0x39a23cu: goto label_39a23c;
        case 0x39a240u: goto label_39a240;
        case 0x39a244u: goto label_39a244;
        case 0x39a248u: goto label_39a248;
        case 0x39a24cu: goto label_39a24c;
        case 0x39a250u: goto label_39a250;
        case 0x39a254u: goto label_39a254;
        case 0x39a258u: goto label_39a258;
        case 0x39a25cu: goto label_39a25c;
        case 0x39a260u: goto label_39a260;
        case 0x39a264u: goto label_39a264;
        case 0x39a268u: goto label_39a268;
        case 0x39a26cu: goto label_39a26c;
        case 0x39a270u: goto label_39a270;
        case 0x39a274u: goto label_39a274;
        case 0x39a278u: goto label_39a278;
        case 0x39a27cu: goto label_39a27c;
        case 0x39a280u: goto label_39a280;
        case 0x39a284u: goto label_39a284;
        case 0x39a288u: goto label_39a288;
        case 0x39a28cu: goto label_39a28c;
        case 0x39a290u: goto label_39a290;
        case 0x39a294u: goto label_39a294;
        case 0x39a298u: goto label_39a298;
        case 0x39a29cu: goto label_39a29c;
        case 0x39a2a0u: goto label_39a2a0;
        case 0x39a2a4u: goto label_39a2a4;
        case 0x39a2a8u: goto label_39a2a8;
        case 0x39a2acu: goto label_39a2ac;
        case 0x39a2b0u: goto label_39a2b0;
        case 0x39a2b4u: goto label_39a2b4;
        case 0x39a2b8u: goto label_39a2b8;
        case 0x39a2bcu: goto label_39a2bc;
        case 0x39a2c0u: goto label_39a2c0;
        case 0x39a2c4u: goto label_39a2c4;
        case 0x39a2c8u: goto label_39a2c8;
        case 0x39a2ccu: goto label_39a2cc;
        case 0x39a2d0u: goto label_39a2d0;
        case 0x39a2d4u: goto label_39a2d4;
        case 0x39a2d8u: goto label_39a2d8;
        case 0x39a2dcu: goto label_39a2dc;
        case 0x39a2e0u: goto label_39a2e0;
        case 0x39a2e4u: goto label_39a2e4;
        case 0x39a2e8u: goto label_39a2e8;
        case 0x39a2ecu: goto label_39a2ec;
        case 0x39a2f0u: goto label_39a2f0;
        case 0x39a2f4u: goto label_39a2f4;
        case 0x39a2f8u: goto label_39a2f8;
        case 0x39a2fcu: goto label_39a2fc;
        case 0x39a300u: goto label_39a300;
        case 0x39a304u: goto label_39a304;
        case 0x39a308u: goto label_39a308;
        case 0x39a30cu: goto label_39a30c;
        case 0x39a310u: goto label_39a310;
        case 0x39a314u: goto label_39a314;
        case 0x39a318u: goto label_39a318;
        case 0x39a31cu: goto label_39a31c;
        case 0x39a320u: goto label_39a320;
        case 0x39a324u: goto label_39a324;
        case 0x39a328u: goto label_39a328;
        case 0x39a32cu: goto label_39a32c;
        case 0x39a330u: goto label_39a330;
        case 0x39a334u: goto label_39a334;
        case 0x39a338u: goto label_39a338;
        case 0x39a33cu: goto label_39a33c;
        case 0x39a340u: goto label_39a340;
        case 0x39a344u: goto label_39a344;
        case 0x39a348u: goto label_39a348;
        case 0x39a34cu: goto label_39a34c;
        case 0x39a350u: goto label_39a350;
        case 0x39a354u: goto label_39a354;
        case 0x39a358u: goto label_39a358;
        case 0x39a35cu: goto label_39a35c;
        case 0x39a360u: goto label_39a360;
        case 0x39a364u: goto label_39a364;
        case 0x39a368u: goto label_39a368;
        case 0x39a36cu: goto label_39a36c;
        case 0x39a370u: goto label_39a370;
        case 0x39a374u: goto label_39a374;
        case 0x39a378u: goto label_39a378;
        case 0x39a37cu: goto label_39a37c;
        case 0x39a380u: goto label_39a380;
        case 0x39a384u: goto label_39a384;
        case 0x39a388u: goto label_39a388;
        case 0x39a38cu: goto label_39a38c;
        case 0x39a390u: goto label_39a390;
        case 0x39a394u: goto label_39a394;
        case 0x39a398u: goto label_39a398;
        case 0x39a39cu: goto label_39a39c;
        case 0x39a3a0u: goto label_39a3a0;
        case 0x39a3a4u: goto label_39a3a4;
        case 0x39a3a8u: goto label_39a3a8;
        case 0x39a3acu: goto label_39a3ac;
        case 0x39a3b0u: goto label_39a3b0;
        case 0x39a3b4u: goto label_39a3b4;
        case 0x39a3b8u: goto label_39a3b8;
        case 0x39a3bcu: goto label_39a3bc;
        case 0x39a3c0u: goto label_39a3c0;
        case 0x39a3c4u: goto label_39a3c4;
        case 0x39a3c8u: goto label_39a3c8;
        case 0x39a3ccu: goto label_39a3cc;
        case 0x39a3d0u: goto label_39a3d0;
        case 0x39a3d4u: goto label_39a3d4;
        case 0x39a3d8u: goto label_39a3d8;
        case 0x39a3dcu: goto label_39a3dc;
        case 0x39a3e0u: goto label_39a3e0;
        case 0x39a3e4u: goto label_39a3e4;
        case 0x39a3e8u: goto label_39a3e8;
        case 0x39a3ecu: goto label_39a3ec;
        case 0x39a3f0u: goto label_39a3f0;
        case 0x39a3f4u: goto label_39a3f4;
        case 0x39a3f8u: goto label_39a3f8;
        case 0x39a3fcu: goto label_39a3fc;
        case 0x39a400u: goto label_39a400;
        case 0x39a404u: goto label_39a404;
        case 0x39a408u: goto label_39a408;
        case 0x39a40cu: goto label_39a40c;
        case 0x39a410u: goto label_39a410;
        case 0x39a414u: goto label_39a414;
        case 0x39a418u: goto label_39a418;
        case 0x39a41cu: goto label_39a41c;
        case 0x39a420u: goto label_39a420;
        case 0x39a424u: goto label_39a424;
        case 0x39a428u: goto label_39a428;
        case 0x39a42cu: goto label_39a42c;
        case 0x39a430u: goto label_39a430;
        case 0x39a434u: goto label_39a434;
        case 0x39a438u: goto label_39a438;
        case 0x39a43cu: goto label_39a43c;
        case 0x39a440u: goto label_39a440;
        case 0x39a444u: goto label_39a444;
        case 0x39a448u: goto label_39a448;
        case 0x39a44cu: goto label_39a44c;
        case 0x39a450u: goto label_39a450;
        case 0x39a454u: goto label_39a454;
        case 0x39a458u: goto label_39a458;
        case 0x39a45cu: goto label_39a45c;
        case 0x39a460u: goto label_39a460;
        case 0x39a464u: goto label_39a464;
        case 0x39a468u: goto label_39a468;
        case 0x39a46cu: goto label_39a46c;
        case 0x39a470u: goto label_39a470;
        case 0x39a474u: goto label_39a474;
        case 0x39a478u: goto label_39a478;
        case 0x39a47cu: goto label_39a47c;
        case 0x39a480u: goto label_39a480;
        case 0x39a484u: goto label_39a484;
        case 0x39a488u: goto label_39a488;
        case 0x39a48cu: goto label_39a48c;
        case 0x39a490u: goto label_39a490;
        case 0x39a494u: goto label_39a494;
        case 0x39a498u: goto label_39a498;
        case 0x39a49cu: goto label_39a49c;
        case 0x39a4a0u: goto label_39a4a0;
        case 0x39a4a4u: goto label_39a4a4;
        case 0x39a4a8u: goto label_39a4a8;
        case 0x39a4acu: goto label_39a4ac;
        case 0x39a4b0u: goto label_39a4b0;
        case 0x39a4b4u: goto label_39a4b4;
        case 0x39a4b8u: goto label_39a4b8;
        case 0x39a4bcu: goto label_39a4bc;
        case 0x39a4c0u: goto label_39a4c0;
        case 0x39a4c4u: goto label_39a4c4;
        case 0x39a4c8u: goto label_39a4c8;
        case 0x39a4ccu: goto label_39a4cc;
        case 0x39a4d0u: goto label_39a4d0;
        case 0x39a4d4u: goto label_39a4d4;
        case 0x39a4d8u: goto label_39a4d8;
        case 0x39a4dcu: goto label_39a4dc;
        case 0x39a4e0u: goto label_39a4e0;
        case 0x39a4e4u: goto label_39a4e4;
        case 0x39a4e8u: goto label_39a4e8;
        case 0x39a4ecu: goto label_39a4ec;
        case 0x39a4f0u: goto label_39a4f0;
        case 0x39a4f4u: goto label_39a4f4;
        case 0x39a4f8u: goto label_39a4f8;
        case 0x39a4fcu: goto label_39a4fc;
        case 0x39a500u: goto label_39a500;
        case 0x39a504u: goto label_39a504;
        case 0x39a508u: goto label_39a508;
        case 0x39a50cu: goto label_39a50c;
        case 0x39a510u: goto label_39a510;
        case 0x39a514u: goto label_39a514;
        case 0x39a518u: goto label_39a518;
        case 0x39a51cu: goto label_39a51c;
        case 0x39a520u: goto label_39a520;
        case 0x39a524u: goto label_39a524;
        case 0x39a528u: goto label_39a528;
        case 0x39a52cu: goto label_39a52c;
        case 0x39a530u: goto label_39a530;
        case 0x39a534u: goto label_39a534;
        case 0x39a538u: goto label_39a538;
        case 0x39a53cu: goto label_39a53c;
        case 0x39a540u: goto label_39a540;
        case 0x39a544u: goto label_39a544;
        case 0x39a548u: goto label_39a548;
        case 0x39a54cu: goto label_39a54c;
        case 0x39a550u: goto label_39a550;
        case 0x39a554u: goto label_39a554;
        case 0x39a558u: goto label_39a558;
        case 0x39a55cu: goto label_39a55c;
        case 0x39a560u: goto label_39a560;
        case 0x39a564u: goto label_39a564;
        case 0x39a568u: goto label_39a568;
        case 0x39a56cu: goto label_39a56c;
        case 0x39a570u: goto label_39a570;
        case 0x39a574u: goto label_39a574;
        case 0x39a578u: goto label_39a578;
        case 0x39a57cu: goto label_39a57c;
        case 0x39a580u: goto label_39a580;
        case 0x39a584u: goto label_39a584;
        case 0x39a588u: goto label_39a588;
        case 0x39a58cu: goto label_39a58c;
        case 0x39a590u: goto label_39a590;
        case 0x39a594u: goto label_39a594;
        case 0x39a598u: goto label_39a598;
        case 0x39a59cu: goto label_39a59c;
        case 0x39a5a0u: goto label_39a5a0;
        case 0x39a5a4u: goto label_39a5a4;
        case 0x39a5a8u: goto label_39a5a8;
        case 0x39a5acu: goto label_39a5ac;
        default: break;
    }

    ctx->pc = 0x399d18u;

label_399d18:
    // 0x399d18: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x399d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_399d1c:
    // 0x399d1c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x399d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_399d20:
    // 0x399d20: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x399d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_399d24:
    // 0x399d24: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x399d24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_399d28:
    // 0x399d28: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x399d28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_399d2c:
    // 0x399d2c: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x399d2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_399d30:
    // 0x399d30: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x399d30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_399d34:
    // 0x399d34: 0x6883000f  ldl         $v1, 0xF($a0)
    ctx->pc = 0x399d34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_399d38:
    // 0x399d38: 0x6c830008  ldr         $v1, 0x8($a0)
    ctx->pc = 0x399d38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_399d3c:
    // 0x399d3c: 0x68850017  ldl         $a1, 0x17($a0)
    ctx->pc = 0x399d3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_399d40:
    // 0x399d40: 0x6c850010  ldr         $a1, 0x10($a0)
    ctx->pc = 0x399d40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_399d44:
    // 0x399d44: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x399d44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_399d48:
    // 0x399d48: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x399d48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_399d4c:
    // 0x399d4c: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x399d4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_399d50:
    // 0x399d50: 0xb3a3000f  sdl         $v1, 0xF($sp)
    ctx->pc = 0x399d50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_399d54:
    // 0x399d54: 0xb7a30008  sdr         $v1, 0x8($sp)
    ctx->pc = 0x399d54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_399d58:
    // 0x399d58: 0xb3a50017  sdl         $a1, 0x17($sp)
    ctx->pc = 0x399d58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_399d5c:
    // 0x399d5c: 0xb7a50010  sdr         $a1, 0x10($sp)
    ctx->pc = 0x399d5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_399d60:
    // 0x399d60: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x399d60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
label_399d64:
    // 0x399d64: 0xc0ca8d8  jal         func_32A360
label_399d68:
    if (ctx->pc == 0x399D68u) {
        ctx->pc = 0x399D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399D64u;
        // 0x399d68: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399D6Cu;
        goto label_399d6c;
    }
    ctx->pc = 0x399D64u;
    SET_GPR_U32(ctx, 31, 0x399D6Cu);
    ctx->pc = 0x399D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399D64u;
    // 0x399d68: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A360u, 0x399D64u, 0x399D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399D6Cu;
label_399d6c:
    // 0x399d6c: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x399d6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_399d70:
    // 0x399d70: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x399d70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_399d74:
    // 0x399d74: 0xc0c9d28  jal         func_3274A0
label_399d78:
    if (ctx->pc == 0x399D78u) {
        ctx->pc = 0x399D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399D74u;
        // 0x399d78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399D7Cu;
        goto label_399d7c;
    }
    ctx->pc = 0x399D74u;
    SET_GPR_U32(ctx, 31, 0x399D7Cu);
    ctx->pc = 0x399D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399D74u;
    // 0x399d78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274A0u, 0x399D74u, 0x399D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399D7Cu;
label_399d7c:
    // 0x399d7c: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x399d7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_399d80:
    // 0x399d80: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x399d80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_399d84:
    // 0x399d84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x399d84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_399d88:
    // 0x399d88: 0xc0c9d30  jal         func_3274C0
label_399d8c:
    if (ctx->pc == 0x399D8Cu) {
        ctx->pc = 0x399D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399D88u;
        // 0x399d8c: 0x24a50f00  addiu       $a1, $a1, 0xF00 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3840));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399D90u;
        goto label_399d90;
    }
    ctx->pc = 0x399D88u;
    SET_GPR_U32(ctx, 31, 0x399D90u);
    ctx->pc = 0x399D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399D88u;
    // 0x399d8c: 0x24a50f00  addiu       $a1, $a1, 0xF00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3840));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x399D88u, 0x399D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399D90u;
label_399d90:
    // 0x399d90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x399d90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_399d94:
    // 0x399d94: 0xc0c9d5e  jal         func_327578
label_399d98:
    if (ctx->pc == 0x399D98u) {
        ctx->pc = 0x399D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399D94u;
        // 0x399d98: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399D9Cu;
        goto label_399d9c;
    }
    ctx->pc = 0x399D94u;
    SET_GPR_U32(ctx, 31, 0x399D9Cu);
    ctx->pc = 0x399D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399D94u;
    // 0x399d98: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x399D94u, 0x399D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399D9Cu;
label_399d9c:
    // 0x399d9c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x399d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_399da0:
    // 0x399da0: 0xc0c9d42  jal         func_327508
label_399da4:
    if (ctx->pc == 0x399DA4u) {
        ctx->pc = 0x399DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399DA0u;
        // 0x399da4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399DA8u;
        goto label_399da8;
    }
    ctx->pc = 0x399DA0u;
    SET_GPR_U32(ctx, 31, 0x399DA8u);
    ctx->pc = 0x399DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399DA0u;
    // 0x399da4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x399DA0u, 0x399DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399DA8u;
label_399da8:
    // 0x399da8: 0xc0e9506  jal         func_3A5418
label_399dac:
    if (ctx->pc == 0x399DACu) {
        ctx->pc = 0x399DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399DA8u;
        // 0x399dac: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399DB0u;
        goto label_399db0;
    }
    ctx->pc = 0x399DA8u;
    SET_GPR_U32(ctx, 31, 0x399DB0u);
    ctx->pc = 0x399DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399DA8u;
    // 0x399dac: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x399DA8u, 0x399DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399DB0u;
label_399db0:
    // 0x399db0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x399db0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_399db4:
    // 0x399db4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x399db4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_399db8:
    // 0x399db8: 0xc0ca932  jal         func_32A4C8
label_399dbc:
    if (ctx->pc == 0x399DBCu) {
        ctx->pc = 0x399DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399DB8u;
        // 0x399dbc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399DC0u;
        goto label_399dc0;
    }
    ctx->pc = 0x399DB8u;
    SET_GPR_U32(ctx, 31, 0x399DC0u);
    ctx->pc = 0x399DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399DB8u;
    // 0x399dbc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x399DB8u, 0x399DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399DC0u;
label_399dc0:
    // 0x399dc0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x399dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_399dc4:
    // 0x399dc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x399dc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_399dc8:
    // 0x399dc8: 0xc0c9d30  jal         func_3274C0
label_399dcc:
    if (ctx->pc == 0x399DCCu) {
        ctx->pc = 0x399DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399DC8u;
        // 0x399dcc: 0x24a50f08  addiu       $a1, $a1, 0xF08 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3848));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399DD0u;
        goto label_399dd0;
    }
    ctx->pc = 0x399DC8u;
    SET_GPR_U32(ctx, 31, 0x399DD0u);
    ctx->pc = 0x399DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399DC8u;
    // 0x399dcc: 0x24a50f08  addiu       $a1, $a1, 0xF08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x399DC8u, 0x399DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399DD0u;
label_399dd0:
    // 0x399dd0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x399dd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_399dd4:
    // 0x399dd4: 0xc0c9d5e  jal         func_327578
label_399dd8:
    if (ctx->pc == 0x399DD8u) {
        ctx->pc = 0x399DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399DD4u;
        // 0x399dd8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399DDCu;
        goto label_399ddc;
    }
    ctx->pc = 0x399DD4u;
    SET_GPR_U32(ctx, 31, 0x399DDCu);
    ctx->pc = 0x399DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399DD4u;
    // 0x399dd8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x399DD4u, 0x399DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399DDCu;
label_399ddc:
    // 0x399ddc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x399ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_399de0:
    // 0x399de0: 0xc0c9d42  jal         func_327508
label_399de4:
    if (ctx->pc == 0x399DE4u) {
        ctx->pc = 0x399DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399DE0u;
        // 0x399de4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399DE8u;
        goto label_399de8;
    }
    ctx->pc = 0x399DE0u;
    SET_GPR_U32(ctx, 31, 0x399DE8u);
    ctx->pc = 0x399DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399DE0u;
    // 0x399de4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x399DE0u, 0x399DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399DE8u;
label_399de8:
    // 0x399de8: 0xc0e9506  jal         func_3A5418
label_399dec:
    if (ctx->pc == 0x399DECu) {
        ctx->pc = 0x399DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399DE8u;
        // 0x399dec: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399DF0u;
        goto label_399df0;
    }
    ctx->pc = 0x399DE8u;
    SET_GPR_U32(ctx, 31, 0x399DF0u);
    ctx->pc = 0x399DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399DE8u;
    // 0x399dec: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x399DE8u, 0x399DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399DF0u;
label_399df0:
    // 0x399df0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x399df0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_399df4:
    // 0x399df4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x399df4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_399df8:
    // 0x399df8: 0xc0ca932  jal         func_32A4C8
label_399dfc:
    if (ctx->pc == 0x399DFCu) {
        ctx->pc = 0x399DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399DF8u;
        // 0x399dfc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399E00u;
        goto label_399e00;
    }
    ctx->pc = 0x399DF8u;
    SET_GPR_U32(ctx, 31, 0x399E00u);
    ctx->pc = 0x399DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399DF8u;
    // 0x399dfc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x399DF8u, 0x399E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399E00u;
label_399e00:
    // 0x399e00: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x399e00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_399e04:
    // 0x399e04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x399e04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_399e08:
    // 0x399e08: 0xc0c9d30  jal         func_3274C0
label_399e0c:
    if (ctx->pc == 0x399E0Cu) {
        ctx->pc = 0x399E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399E08u;
        // 0x399e0c: 0x24a50f10  addiu       $a1, $a1, 0xF10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3856));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399E10u;
        goto label_399e10;
    }
    ctx->pc = 0x399E08u;
    SET_GPR_U32(ctx, 31, 0x399E10u);
    ctx->pc = 0x399E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399E08u;
    // 0x399e0c: 0x24a50f10  addiu       $a1, $a1, 0xF10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x399E08u, 0x399E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399E10u;
label_399e10:
    // 0x399e10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x399e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_399e14:
    // 0x399e14: 0xc0c9d5e  jal         func_327578
label_399e18:
    if (ctx->pc == 0x399E18u) {
        ctx->pc = 0x399E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399E14u;
        // 0x399e18: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399E1Cu;
        goto label_399e1c;
    }
    ctx->pc = 0x399E14u;
    SET_GPR_U32(ctx, 31, 0x399E1Cu);
    ctx->pc = 0x399E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399E14u;
    // 0x399e18: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x399E14u, 0x399E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399E1Cu;
label_399e1c:
    // 0x399e1c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x399e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_399e20:
    // 0x399e20: 0xc0c9d42  jal         func_327508
label_399e24:
    if (ctx->pc == 0x399E24u) {
        ctx->pc = 0x399E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399E20u;
        // 0x399e24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399E28u;
        goto label_399e28;
    }
    ctx->pc = 0x399E20u;
    SET_GPR_U32(ctx, 31, 0x399E28u);
    ctx->pc = 0x399E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399E20u;
    // 0x399e24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x399E20u, 0x399E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399E28u;
label_399e28:
    // 0x399e28: 0xc0e9506  jal         func_3A5418
label_399e2c:
    if (ctx->pc == 0x399E2Cu) {
        ctx->pc = 0x399E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399E28u;
        // 0x399e2c: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399E30u;
        goto label_399e30;
    }
    ctx->pc = 0x399E28u;
    SET_GPR_U32(ctx, 31, 0x399E30u);
    ctx->pc = 0x399E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399E28u;
    // 0x399e2c: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x399E28u, 0x399E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399E30u;
label_399e30:
    // 0x399e30: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x399e30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_399e34:
    // 0x399e34: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x399e34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_399e38:
    // 0x399e38: 0xc0ca932  jal         func_32A4C8
label_399e3c:
    if (ctx->pc == 0x399E3Cu) {
        ctx->pc = 0x399E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399E38u;
        // 0x399e3c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399E40u;
        goto label_399e40;
    }
    ctx->pc = 0x399E38u;
    SET_GPR_U32(ctx, 31, 0x399E40u);
    ctx->pc = 0x399E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399E38u;
    // 0x399e3c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x399E38u, 0x399E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399E40u;
label_399e40:
    // 0x399e40: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x399e40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_399e44:
    // 0x399e44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x399e44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_399e48:
    // 0x399e48: 0xc0c9d30  jal         func_3274C0
label_399e4c:
    if (ctx->pc == 0x399E4Cu) {
        ctx->pc = 0x399E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399E48u;
        // 0x399e4c: 0x24a50f18  addiu       $a1, $a1, 0xF18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3864));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399E50u;
        goto label_399e50;
    }
    ctx->pc = 0x399E48u;
    SET_GPR_U32(ctx, 31, 0x399E50u);
    ctx->pc = 0x399E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399E48u;
    // 0x399e4c: 0x24a50f18  addiu       $a1, $a1, 0xF18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x399E48u, 0x399E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399E50u;
label_399e50:
    // 0x399e50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x399e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_399e54:
    // 0x399e54: 0xc0c9d5e  jal         func_327578
label_399e58:
    if (ctx->pc == 0x399E58u) {
        ctx->pc = 0x399E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399E54u;
        // 0x399e58: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399E5Cu;
        goto label_399e5c;
    }
    ctx->pc = 0x399E54u;
    SET_GPR_U32(ctx, 31, 0x399E5Cu);
    ctx->pc = 0x399E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399E54u;
    // 0x399e58: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x399E54u, 0x399E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399E5Cu;
label_399e5c:
    // 0x399e5c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x399e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_399e60:
    // 0x399e60: 0xc0c9d42  jal         func_327508
label_399e64:
    if (ctx->pc == 0x399E64u) {
        ctx->pc = 0x399E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399E60u;
        // 0x399e64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399E68u;
        goto label_399e68;
    }
    ctx->pc = 0x399E60u;
    SET_GPR_U32(ctx, 31, 0x399E68u);
    ctx->pc = 0x399E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399E60u;
    // 0x399e64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x399E60u, 0x399E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399E68u;
label_399e68:
    // 0x399e68: 0xc0e9506  jal         func_3A5418
label_399e6c:
    if (ctx->pc == 0x399E6Cu) {
        ctx->pc = 0x399E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399E68u;
        // 0x399e6c: 0x8fa4000c  lw          $a0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399E70u;
        goto label_399e70;
    }
    ctx->pc = 0x399E68u;
    SET_GPR_U32(ctx, 31, 0x399E70u);
    ctx->pc = 0x399E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399E68u;
    // 0x399e6c: 0x8fa4000c  lw          $a0, 0xC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x399E68u, 0x399E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399E70u;
label_399e70:
    // 0x399e70: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x399e70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_399e74:
    // 0x399e74: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x399e74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_399e78:
    // 0x399e78: 0xc0ca932  jal         func_32A4C8
label_399e7c:
    if (ctx->pc == 0x399E7Cu) {
        ctx->pc = 0x399E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399E78u;
        // 0x399e7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399E80u;
        goto label_399e80;
    }
    ctx->pc = 0x399E78u;
    SET_GPR_U32(ctx, 31, 0x399E80u);
    ctx->pc = 0x399E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399E78u;
    // 0x399e7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x399E78u, 0x399E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399E80u;
label_399e80:
    // 0x399e80: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x399e80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_399e84:
    // 0x399e84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x399e84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_399e88:
    // 0x399e88: 0xc0c9d30  jal         func_3274C0
label_399e8c:
    if (ctx->pc == 0x399E8Cu) {
        ctx->pc = 0x399E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399E88u;
        // 0x399e8c: 0x24a50f20  addiu       $a1, $a1, 0xF20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3872));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399E90u;
        goto label_399e90;
    }
    ctx->pc = 0x399E88u;
    SET_GPR_U32(ctx, 31, 0x399E90u);
    ctx->pc = 0x399E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399E88u;
    // 0x399e8c: 0x24a50f20  addiu       $a1, $a1, 0xF20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x399E88u, 0x399E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399E90u;
label_399e90:
    // 0x399e90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x399e90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_399e94:
    // 0x399e94: 0xc0c9d5e  jal         func_327578
label_399e98:
    if (ctx->pc == 0x399E98u) {
        ctx->pc = 0x399E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399E94u;
        // 0x399e98: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399E9Cu;
        goto label_399e9c;
    }
    ctx->pc = 0x399E94u;
    SET_GPR_U32(ctx, 31, 0x399E9Cu);
    ctx->pc = 0x399E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399E94u;
    // 0x399e98: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x399E94u, 0x399E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399E9Cu;
label_399e9c:
    // 0x399e9c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x399e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_399ea0:
    // 0x399ea0: 0xc0c9d42  jal         func_327508
label_399ea4:
    if (ctx->pc == 0x399EA4u) {
        ctx->pc = 0x399EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399EA0u;
        // 0x399ea4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399EA8u;
        goto label_399ea8;
    }
    ctx->pc = 0x399EA0u;
    SET_GPR_U32(ctx, 31, 0x399EA8u);
    ctx->pc = 0x399EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399EA0u;
    // 0x399ea4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x399EA0u, 0x399EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399EA8u;
label_399ea8:
    // 0x399ea8: 0xc0e9506  jal         func_3A5418
label_399eac:
    if (ctx->pc == 0x399EACu) {
        ctx->pc = 0x399EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399EA8u;
        // 0x399eac: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399EB0u;
        goto label_399eb0;
    }
    ctx->pc = 0x399EA8u;
    SET_GPR_U32(ctx, 31, 0x399EB0u);
    ctx->pc = 0x399EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399EA8u;
    // 0x399eac: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x399EA8u, 0x399EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399EB0u;
label_399eb0:
    // 0x399eb0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x399eb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_399eb4:
    // 0x399eb4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x399eb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_399eb8:
    // 0x399eb8: 0xc0ca932  jal         func_32A4C8
label_399ebc:
    if (ctx->pc == 0x399EBCu) {
        ctx->pc = 0x399EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399EB8u;
        // 0x399ebc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399EC0u;
        goto label_399ec0;
    }
    ctx->pc = 0x399EB8u;
    SET_GPR_U32(ctx, 31, 0x399EC0u);
    ctx->pc = 0x399EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399EB8u;
    // 0x399ebc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x399EB8u, 0x399EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399EC0u;
label_399ec0:
    // 0x399ec0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x399ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_399ec4:
    // 0x399ec4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x399ec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_399ec8:
    // 0x399ec8: 0xc0c9d30  jal         func_3274C0
label_399ecc:
    if (ctx->pc == 0x399ECCu) {
        ctx->pc = 0x399ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399EC8u;
        // 0x399ecc: 0x24a50f28  addiu       $a1, $a1, 0xF28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3880));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399ED0u;
        goto label_399ed0;
    }
    ctx->pc = 0x399EC8u;
    SET_GPR_U32(ctx, 31, 0x399ED0u);
    ctx->pc = 0x399ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399EC8u;
    // 0x399ecc: 0x24a50f28  addiu       $a1, $a1, 0xF28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x399EC8u, 0x399ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399ED0u;
label_399ed0:
    // 0x399ed0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x399ed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_399ed4:
    // 0x399ed4: 0xc0c9d5e  jal         func_327578
label_399ed8:
    if (ctx->pc == 0x399ED8u) {
        ctx->pc = 0x399ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399ED4u;
        // 0x399ed8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399EDCu;
        goto label_399edc;
    }
    ctx->pc = 0x399ED4u;
    SET_GPR_U32(ctx, 31, 0x399EDCu);
    ctx->pc = 0x399ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399ED4u;
    // 0x399ed8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x399ED4u, 0x399EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399EDCu;
label_399edc:
    // 0x399edc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x399edcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_399ee0:
    // 0x399ee0: 0xc0c9d42  jal         func_327508
label_399ee4:
    if (ctx->pc == 0x399EE4u) {
        ctx->pc = 0x399EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399EE0u;
        // 0x399ee4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399EE8u;
        goto label_399ee8;
    }
    ctx->pc = 0x399EE0u;
    SET_GPR_U32(ctx, 31, 0x399EE8u);
    ctx->pc = 0x399EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399EE0u;
    // 0x399ee4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x399EE0u, 0x399EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399EE8u;
label_399ee8:
    // 0x399ee8: 0xc0e9506  jal         func_3A5418
label_399eec:
    if (ctx->pc == 0x399EECu) {
        ctx->pc = 0x399EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399EE8u;
        // 0x399eec: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399EF0u;
        goto label_399ef0;
    }
    ctx->pc = 0x399EE8u;
    SET_GPR_U32(ctx, 31, 0x399EF0u);
    ctx->pc = 0x399EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399EE8u;
    // 0x399eec: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x399EE8u, 0x399EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399EF0u;
label_399ef0:
    // 0x399ef0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x399ef0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_399ef4:
    // 0x399ef4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x399ef4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_399ef8:
    // 0x399ef8: 0xc0ca932  jal         func_32A4C8
label_399efc:
    if (ctx->pc == 0x399EFCu) {
        ctx->pc = 0x399EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399EF8u;
        // 0x399efc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399F00u;
        goto label_399f00;
    }
    ctx->pc = 0x399EF8u;
    SET_GPR_U32(ctx, 31, 0x399F00u);
    ctx->pc = 0x399EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399EF8u;
    // 0x399efc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x399EF8u, 0x399F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399F00u;
label_399f00:
    // 0x399f00: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x399f00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_399f04:
    // 0x399f04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x399f04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_399f08:
    // 0x399f08: 0xc0c9d30  jal         func_3274C0
label_399f0c:
    if (ctx->pc == 0x399F0Cu) {
        ctx->pc = 0x399F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399F08u;
        // 0x399f0c: 0x24a50f30  addiu       $a1, $a1, 0xF30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3888));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399F10u;
        goto label_399f10;
    }
    ctx->pc = 0x399F08u;
    SET_GPR_U32(ctx, 31, 0x399F10u);
    ctx->pc = 0x399F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399F08u;
    // 0x399f0c: 0x24a50f30  addiu       $a1, $a1, 0xF30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x399F08u, 0x399F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399F10u;
label_399f10:
    // 0x399f10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x399f10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_399f14:
    // 0x399f14: 0xc0c9d5e  jal         func_327578
label_399f18:
    if (ctx->pc == 0x399F18u) {
        ctx->pc = 0x399F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399F14u;
        // 0x399f18: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399F1Cu;
        goto label_399f1c;
    }
    ctx->pc = 0x399F14u;
    SET_GPR_U32(ctx, 31, 0x399F1Cu);
    ctx->pc = 0x399F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399F14u;
    // 0x399f18: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x399F14u, 0x399F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399F1Cu;
label_399f1c:
    // 0x399f1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x399f1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_399f20:
    // 0x399f20: 0xc0c9d42  jal         func_327508
label_399f24:
    if (ctx->pc == 0x399F24u) {
        ctx->pc = 0x399F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399F20u;
        // 0x399f24: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399F28u;
        goto label_399f28;
    }
    ctx->pc = 0x399F20u;
    SET_GPR_U32(ctx, 31, 0x399F28u);
    ctx->pc = 0x399F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399F20u;
    // 0x399f24: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x399F20u, 0x399F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399F28u;
label_399f28:
    // 0x399f28: 0xc0e9506  jal         func_3A5418
label_399f2c:
    if (ctx->pc == 0x399F2Cu) {
        ctx->pc = 0x399F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399F28u;
        // 0x399f2c: 0x8fa40018  lw          $a0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399F30u;
        goto label_399f30;
    }
    ctx->pc = 0x399F28u;
    SET_GPR_U32(ctx, 31, 0x399F30u);
    ctx->pc = 0x399F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399F28u;
    // 0x399f2c: 0x8fa40018  lw          $a0, 0x18($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x399F28u, 0x399F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399F30u;
label_399f30:
    // 0x399f30: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x399f30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_399f34:
    // 0x399f34: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x399f34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_399f38:
    // 0x399f38: 0xc0ca932  jal         func_32A4C8
label_399f3c:
    if (ctx->pc == 0x399F3Cu) {
        ctx->pc = 0x399F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399F38u;
        // 0x399f3c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399F40u;
        goto label_399f40;
    }
    ctx->pc = 0x399F38u;
    SET_GPR_U32(ctx, 31, 0x399F40u);
    ctx->pc = 0x399F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399F38u;
    // 0x399f3c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x399F38u, 0x399F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399F40u;
label_399f40:
    // 0x399f40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x399f40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_399f44:
    // 0x399f44: 0xc0c9d42  jal         func_327508
label_399f48:
    if (ctx->pc == 0x399F48u) {
        ctx->pc = 0x399F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399F44u;
        // 0x399f48: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399F4Cu;
        goto label_399f4c;
    }
    ctx->pc = 0x399F44u;
    SET_GPR_U32(ctx, 31, 0x399F4Cu);
    ctx->pc = 0x399F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399F44u;
    // 0x399f48: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x399F44u, 0x399F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399F4Cu;
label_399f4c:
    // 0x399f4c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x399f4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_399f50:
    // 0x399f50: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x399f50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_399f54:
    // 0x399f54: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x399f54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_399f58:
    // 0x399f58: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x399f58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_399f5c:
    // 0x399f5c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x399f5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_399f60:
    // 0x399f60: 0x3e00008  jr          $ra
label_399f64:
    if (ctx->pc == 0x399F64u) {
        ctx->pc = 0x399F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399F60u;
        // 0x399f64: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399F68u;
        goto label_399f68;
    }
    ctx->pc = 0x399F60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399F60u;
        // 0x399f64: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399F60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x399F68u;
label_399f68:
    // 0x399f68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x399f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_399f6c:
    // 0x399f6c: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x399f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_399f70:
    // 0x399f70: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x399f70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_399f74:
    // 0x399f74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x399f74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_399f78:
    // 0x399f78: 0xaf823788  sw          $v0, 0x3788($gp)
    ctx->pc = 0x399f78u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 14216), GPR_U32(ctx, 2));
label_399f7c:
    // 0x399f7c: 0xc0e9538  jal         func_3A54E0
label_399f80:
    if (ctx->pc == 0x399F80u) {
        ctx->pc = 0x399F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399F7Cu;
        // 0x399f80: 0x24a52800  addiu       $a1, $a1, 0x2800 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399F84u;
        goto label_399f84;
    }
    ctx->pc = 0x399F7Cu;
    SET_GPR_U32(ctx, 31, 0x399F84u);
    ctx->pc = 0x399F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399F7Cu;
    // 0x399f80: 0x24a52800  addiu       $a1, $a1, 0x2800 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x399F7Cu, 0x399F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399F84u;
label_399f84:
    // 0x399f84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x399f84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_399f88:
    // 0x399f88: 0x3e00008  jr          $ra
label_399f8c:
    if (ctx->pc == 0x399F8Cu) {
        ctx->pc = 0x399F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399F88u;
        // 0x399f8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399F90u;
        goto label_399f90;
    }
    ctx->pc = 0x399F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399F88u;
        // 0x399f8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399F88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x399F90u;
label_399f90:
    // 0x399f90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x399f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_399f94:
    // 0x399f94: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x399f94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_399f98:
    // 0x399f98: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x399f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_399f9c:
    // 0x399f9c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x399f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_399fa0:
    // 0x399fa0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x399fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_399fa4:
    // 0x399fa4: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_399fa8:
    if (ctx->pc == 0x399FA8u) {
        ctx->pc = 0x399FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399FA4u;
        // 0x399fa8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399FACu;
        goto label_399fac;
    }
    ctx->pc = 0x399FA4u;
    {
        const bool branch_taken_0x399fa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x399FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399FA4u;
        // 0x399fa8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399fa4) {
            ctx->pc = 0x39A004u;
            goto label_39a004;
        }
    }
    ctx->pc = 0x399FACu;
label_399fac:
    // 0x399fac: 0xc0e94d2  jal         func_3A5348
label_399fb0:
    if (ctx->pc == 0x399FB0u) {
        ctx->pc = 0x399FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399FACu;
        // 0x399fb0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399FB4u;
        goto label_399fb4;
    }
    ctx->pc = 0x399FACu;
    SET_GPR_U32(ctx, 31, 0x399FB4u);
    ctx->pc = 0x399FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399FACu;
    // 0x399fb0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x399FACu, 0x399FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399FB4u;
label_399fb4:
    // 0x399fb4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x399fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_399fb8:
    // 0x399fb8: 0xc0e94d2  jal         func_3A5348
label_399fbc:
    if (ctx->pc == 0x399FBCu) {
        ctx->pc = 0x399FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399FB8u;
        // 0x399fbc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399FC0u;
        goto label_399fc0;
    }
    ctx->pc = 0x399FB8u;
    SET_GPR_U32(ctx, 31, 0x399FC0u);
    ctx->pc = 0x399FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399FB8u;
    // 0x399fbc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x399FB8u, 0x399FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399FC0u;
label_399fc0:
    // 0x399fc0: 0x8f913788  lw          $s1, 0x3788($gp)
    ctx->pc = 0x399fc0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14216)));
label_399fc4:
    // 0x399fc4: 0xc117170  jal         func_45C5C0
label_399fc8:
    if (ctx->pc == 0x399FC8u) {
        ctx->pc = 0x399FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399FC4u;
        // 0x399fc8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399FCCu;
        goto label_399fcc;
    }
    ctx->pc = 0x399FC4u;
    SET_GPR_U32(ctx, 31, 0x399FCCu);
    ctx->pc = 0x399FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399FC4u;
    // 0x399fc8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x399FC4u, 0x399FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399FCCu;
label_399fcc:
    // 0x399fcc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x399fccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_399fd0:
    // 0x399fd0: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x399fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_399fd4:
    // 0x399fd4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x399fd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_399fd8:
    // 0x399fd8: 0xc115ce6  jal         func_457398
label_399fdc:
    if (ctx->pc == 0x399FDCu) {
        ctx->pc = 0x399FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399FD8u;
        // 0x399fdc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399FE0u;
        goto label_399fe0;
    }
    ctx->pc = 0x399FD8u;
    SET_GPR_U32(ctx, 31, 0x399FE0u);
    ctx->pc = 0x399FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399FD8u;
    // 0x399fdc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x399FD8u, 0x399FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399FE0u;
label_399fe0:
    // 0x399fe0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x399fe0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_399fe4:
    // 0x399fe4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x399fe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_399fe8:
    // 0x399fe8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x399fe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_399fec:
    // 0x399fec: 0xc0e0efc  jal         func_383BF0
label_399ff0:
    if (ctx->pc == 0x399FF0u) {
        ctx->pc = 0x399FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399FECu;
        // 0x399ff0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399FF4u;
        goto label_399ff4;
    }
    ctx->pc = 0x399FECu;
    SET_GPR_U32(ctx, 31, 0x399FF4u);
    ctx->pc = 0x399FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399FECu;
    // 0x399ff0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x383BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x383BF0u, 0x399FECu, 0x399FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399FF4u;
label_399ff4:
    // 0x399ff4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x399ff4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_399ff8:
    // 0x399ff8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x399ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_399ffc:
    // 0x399ffc: 0xc0e3d10  jal         func_38F440
label_39a000:
    if (ctx->pc == 0x39A000u) {
        ctx->pc = 0x39A000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399FFCu;
        // 0x39a000: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A004u;
        goto label_39a004;
    }
    ctx->pc = 0x399FFCu;
    SET_GPR_U32(ctx, 31, 0x39A004u);
    ctx->pc = 0x39A000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399FFCu;
    // 0x39a000: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x399FFCu, 0x39A004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A004u;
label_39a004:
    // 0x39a004: 0xc0e94f0  jal         func_3A53C0
label_39a008:
    if (ctx->pc == 0x39A008u) {
        ctx->pc = 0x39A00Cu;
        goto label_39a00c;
    }
    ctx->pc = 0x39A004u;
    SET_GPR_U32(ctx, 31, 0x39A00Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A004u, 0x39A00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A00Cu;
label_39a00c:
    // 0x39a00c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x39a00cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_39a010:
    // 0x39a010: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x39a010u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39a014:
    // 0x39a014: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x39a014u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39a018:
    // 0x39a018: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39a018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39a01c:
    // 0x39a01c: 0x3e00008  jr          $ra
label_39a020:
    if (ctx->pc == 0x39A020u) {
        ctx->pc = 0x39A020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A01Cu;
        // 0x39a020: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A024u;
        goto label_39a024;
    }
    ctx->pc = 0x39A01Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A01Cu;
        // 0x39a020: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A01Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39A024u;
label_39a024:
    // 0x39a024: 0x0  nop
    ctx->pc = 0x39a024u;
    // NOP
label_39a028:
    // 0x39a028: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39a028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39a02c:
    // 0x39a02c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a02cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39a030:
    // 0x39a030: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_39a034:
    if (ctx->pc == 0x39A034u) {
        ctx->pc = 0x39A034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A030u;
        // 0x39a034: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A038u;
        goto label_39a038;
    }
    ctx->pc = 0x39A030u;
    {
        const bool branch_taken_0x39a030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A030u;
        // 0x39a034: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a030) {
            ctx->pc = 0x39A040u;
            goto label_39a040;
        }
    }
    ctx->pc = 0x39A038u;
label_39a038:
    // 0x39a038: 0xc0e6732  jal         func_399CC8
label_39a03c:
    if (ctx->pc == 0x39A03Cu) {
        ctx->pc = 0x39A03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A038u;
        // 0x39a03c: 0x8f843788  lw          $a0, 0x3788($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14216)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A040u;
        goto label_39a040;
    }
    ctx->pc = 0x39A038u;
    SET_GPR_U32(ctx, 31, 0x39A040u);
    ctx->pc = 0x39A03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A038u;
    // 0x39a03c: 0x8f843788  lw          $a0, 0x3788($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x399CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x399CC8u, 0x39A038u, 0x39A040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A040u;
label_39a040:
    // 0x39a040: 0xc0e94f0  jal         func_3A53C0
label_39a044:
    if (ctx->pc == 0x39A044u) {
        ctx->pc = 0x39A048u;
        goto label_39a048;
    }
    ctx->pc = 0x39A040u;
    SET_GPR_U32(ctx, 31, 0x39A048u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A040u, 0x39A048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A048u;
label_39a048:
    // 0x39a048: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39a048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39a04c:
    // 0x39a04c: 0x3e00008  jr          $ra
label_39a050:
    if (ctx->pc == 0x39A050u) {
        ctx->pc = 0x39A050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A04Cu;
        // 0x39a050: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A054u;
        goto label_39a054;
    }
    ctx->pc = 0x39A04Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A04Cu;
        // 0x39a050: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A04Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39A054u;
label_39a054:
    // 0x39a054: 0x0  nop
    ctx->pc = 0x39a054u;
    // NOP
label_39a058:
    // 0x39a058: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39a058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39a05c:
    // 0x39a05c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a05cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39a060:
    // 0x39a060: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_39a064:
    if (ctx->pc == 0x39A064u) {
        ctx->pc = 0x39A064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A060u;
        // 0x39a064: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A068u;
        goto label_39a068;
    }
    ctx->pc = 0x39A060u;
    {
        const bool branch_taken_0x39a060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A060u;
        // 0x39a064: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a060) {
            ctx->pc = 0x39A098u;
            goto label_39a098;
        }
    }
    ctx->pc = 0x39A068u;
label_39a068:
    // 0x39a068: 0x8f823788  lw          $v0, 0x3788($gp)
    ctx->pc = 0x39a068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14216)));
label_39a06c:
    // 0x39a06c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x39a06cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_39a070:
    // 0x39a070: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x39a070u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_39a074:
    // 0x39a074: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x39a074u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39a078:
    // 0x39a078: 0x84a40048  lh          $a0, 0x48($a1)
    ctx->pc = 0x39a078u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 72)));
label_39a07c:
    // 0x39a07c: 0x8ca2004c  lw          $v0, 0x4C($a1)
    ctx->pc = 0x39a07cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 76)));
label_39a080:
    // 0x39a080: 0x40f809  jalr        $v0
label_39a084:
    if (ctx->pc == 0x39A084u) {
        ctx->pc = 0x39A084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A080u;
        // 0x39a084: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A088u;
        goto label_39a088;
    }
    ctx->pc = 0x39A080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39A088u);
        ctx->pc = 0x39A084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A080u;
        // 0x39a084: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A080u, 0x39A088u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39A088u;
label_39a088:
    // 0x39a088: 0xc0e9506  jal         func_3A5418
label_39a08c:
    if (ctx->pc == 0x39A08Cu) {
        ctx->pc = 0x39A08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A088u;
        // 0x39a08c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A090u;
        goto label_39a090;
    }
    ctx->pc = 0x39A088u;
    SET_GPR_U32(ctx, 31, 0x39A090u);
    ctx->pc = 0x39A08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A088u;
    // 0x39a08c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39A088u, 0x39A090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A090u;
label_39a090:
    // 0x39a090: 0x10000004  b           . + 4 + (0x4 << 2)
label_39a094:
    if (ctx->pc == 0x39A094u) {
        ctx->pc = 0x39A094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A090u;
        // 0x39a094: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A098u;
        goto label_39a098;
    }
    ctx->pc = 0x39A090u;
    {
        const bool branch_taken_0x39a090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A090u;
        // 0x39a094: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a090) {
            ctx->pc = 0x39A0A4u;
            goto label_39a0a4;
        }
    }
    ctx->pc = 0x39A098u;
label_39a098:
    // 0x39a098: 0xc0e94f0  jal         func_3A53C0
label_39a09c:
    if (ctx->pc == 0x39A09Cu) {
        ctx->pc = 0x39A0A0u;
        goto label_39a0a0;
    }
    ctx->pc = 0x39A098u;
    SET_GPR_U32(ctx, 31, 0x39A0A0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A098u, 0x39A0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A0A0u;
label_39a0a0:
    // 0x39a0a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39a0a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39a0a4:
    // 0x39a0a4: 0x3e00008  jr          $ra
label_39a0a8:
    if (ctx->pc == 0x39A0A8u) {
        ctx->pc = 0x39A0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A0A4u;
        // 0x39a0a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A0ACu;
        goto label_39a0ac;
    }
    ctx->pc = 0x39A0A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A0A4u;
        // 0x39a0a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A0A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39A0ACu;
label_39a0ac:
    // 0x39a0ac: 0x0  nop
    ctx->pc = 0x39a0acu;
    // NOP
label_39a0b0:
    // 0x39a0b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39a0b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39a0b4:
    // 0x39a0b4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39a0b8:
    // 0x39a0b8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_39a0bc:
    if (ctx->pc == 0x39A0BCu) {
        ctx->pc = 0x39A0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A0B8u;
        // 0x39a0bc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A0C0u;
        goto label_39a0c0;
    }
    ctx->pc = 0x39A0B8u;
    {
        const bool branch_taken_0x39a0b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A0B8u;
        // 0x39a0bc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a0b8) {
            ctx->pc = 0x39A0F0u;
            goto label_39a0f0;
        }
    }
    ctx->pc = 0x39A0C0u;
label_39a0c0:
    // 0x39a0c0: 0x8f823788  lw          $v0, 0x3788($gp)
    ctx->pc = 0x39a0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14216)));
label_39a0c4:
    // 0x39a0c4: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x39a0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_39a0c8:
    // 0x39a0c8: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x39a0c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_39a0cc:
    // 0x39a0cc: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x39a0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39a0d0:
    // 0x39a0d0: 0x84a40050  lh          $a0, 0x50($a1)
    ctx->pc = 0x39a0d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 80)));
label_39a0d4:
    // 0x39a0d4: 0x8ca20054  lw          $v0, 0x54($a1)
    ctx->pc = 0x39a0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 84)));
label_39a0d8:
    // 0x39a0d8: 0x40f809  jalr        $v0
label_39a0dc:
    if (ctx->pc == 0x39A0DCu) {
        ctx->pc = 0x39A0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A0D8u;
        // 0x39a0dc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A0E0u;
        goto label_39a0e0;
    }
    ctx->pc = 0x39A0D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39A0E0u);
        ctx->pc = 0x39A0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A0D8u;
        // 0x39a0dc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A0D8u, 0x39A0E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39A0E0u;
label_39a0e0:
    // 0x39a0e0: 0xc0e9506  jal         func_3A5418
label_39a0e4:
    if (ctx->pc == 0x39A0E4u) {
        ctx->pc = 0x39A0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A0E0u;
        // 0x39a0e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A0E8u;
        goto label_39a0e8;
    }
    ctx->pc = 0x39A0E0u;
    SET_GPR_U32(ctx, 31, 0x39A0E8u);
    ctx->pc = 0x39A0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A0E0u;
    // 0x39a0e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39A0E0u, 0x39A0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A0E8u;
label_39a0e8:
    // 0x39a0e8: 0x10000004  b           . + 4 + (0x4 << 2)
label_39a0ec:
    if (ctx->pc == 0x39A0ECu) {
        ctx->pc = 0x39A0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A0E8u;
        // 0x39a0ec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A0F0u;
        goto label_39a0f0;
    }
    ctx->pc = 0x39A0E8u;
    {
        const bool branch_taken_0x39a0e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A0E8u;
        // 0x39a0ec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a0e8) {
            ctx->pc = 0x39A0FCu;
            goto label_39a0fc;
        }
    }
    ctx->pc = 0x39A0F0u;
label_39a0f0:
    // 0x39a0f0: 0xc0e94f0  jal         func_3A53C0
label_39a0f4:
    if (ctx->pc == 0x39A0F4u) {
        ctx->pc = 0x39A0F8u;
        goto label_39a0f8;
    }
    ctx->pc = 0x39A0F0u;
    SET_GPR_U32(ctx, 31, 0x39A0F8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A0F0u, 0x39A0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A0F8u;
label_39a0f8:
    // 0x39a0f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39a0f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39a0fc:
    // 0x39a0fc: 0x3e00008  jr          $ra
label_39a100:
    if (ctx->pc == 0x39A100u) {
        ctx->pc = 0x39A100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A0FCu;
        // 0x39a100: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A104u;
        goto label_39a104;
    }
    ctx->pc = 0x39A0FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A0FCu;
        // 0x39a100: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A0FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39A104u;
label_39a104:
    // 0x39a104: 0x0  nop
    ctx->pc = 0x39a104u;
    // NOP
label_39a108:
    // 0x39a108: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39a108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39a10c:
    // 0x39a10c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a10cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39a110:
    // 0x39a110: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_39a114:
    if (ctx->pc == 0x39A114u) {
        ctx->pc = 0x39A114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A110u;
        // 0x39a114: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A118u;
        goto label_39a118;
    }
    ctx->pc = 0x39A110u;
    {
        const bool branch_taken_0x39a110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A110u;
        // 0x39a114: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a110) {
            ctx->pc = 0x39A148u;
            goto label_39a148;
        }
    }
    ctx->pc = 0x39A118u;
label_39a118:
    // 0x39a118: 0x8f823788  lw          $v0, 0x3788($gp)
    ctx->pc = 0x39a118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14216)));
label_39a11c:
    // 0x39a11c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x39a11cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_39a120:
    // 0x39a120: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x39a120u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_39a124:
    // 0x39a124: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x39a124u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39a128:
    // 0x39a128: 0x84a40020  lh          $a0, 0x20($a1)
    ctx->pc = 0x39a128u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 32)));
label_39a12c:
    // 0x39a12c: 0x8ca20024  lw          $v0, 0x24($a1)
    ctx->pc = 0x39a12cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
label_39a130:
    // 0x39a130: 0x40f809  jalr        $v0
label_39a134:
    if (ctx->pc == 0x39A134u) {
        ctx->pc = 0x39A134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A130u;
        // 0x39a134: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A138u;
        goto label_39a138;
    }
    ctx->pc = 0x39A130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39A138u);
        ctx->pc = 0x39A134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A130u;
        // 0x39a134: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A130u, 0x39A138u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39A138u;
label_39a138:
    // 0x39a138: 0xc0e9506  jal         func_3A5418
label_39a13c:
    if (ctx->pc == 0x39A13Cu) {
        ctx->pc = 0x39A13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A138u;
        // 0x39a13c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A140u;
        goto label_39a140;
    }
    ctx->pc = 0x39A138u;
    SET_GPR_U32(ctx, 31, 0x39A140u);
    ctx->pc = 0x39A13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A138u;
    // 0x39a13c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39A138u, 0x39A140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A140u;
label_39a140:
    // 0x39a140: 0x10000004  b           . + 4 + (0x4 << 2)
label_39a144:
    if (ctx->pc == 0x39A144u) {
        ctx->pc = 0x39A144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A140u;
        // 0x39a144: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A148u;
        goto label_39a148;
    }
    ctx->pc = 0x39A140u;
    {
        const bool branch_taken_0x39a140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A140u;
        // 0x39a144: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a140) {
            ctx->pc = 0x39A154u;
            goto label_39a154;
        }
    }
    ctx->pc = 0x39A148u;
label_39a148:
    // 0x39a148: 0xc0e94f0  jal         func_3A53C0
label_39a14c:
    if (ctx->pc == 0x39A14Cu) {
        ctx->pc = 0x39A150u;
        goto label_39a150;
    }
    ctx->pc = 0x39A148u;
    SET_GPR_U32(ctx, 31, 0x39A150u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A148u, 0x39A150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A150u;
label_39a150:
    // 0x39a150: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39a150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39a154:
    // 0x39a154: 0x3e00008  jr          $ra
label_39a158:
    if (ctx->pc == 0x39A158u) {
        ctx->pc = 0x39A158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A154u;
        // 0x39a158: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A15Cu;
        goto label_39a15c;
    }
    ctx->pc = 0x39A154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A154u;
        // 0x39a158: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39A15Cu;
label_39a15c:
    // 0x39a15c: 0x0  nop
    ctx->pc = 0x39a15cu;
    // NOP
label_39a160:
    // 0x39a160: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39a160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39a164:
    // 0x39a164: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39a168:
    // 0x39a168: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_39a16c:
    if (ctx->pc == 0x39A16Cu) {
        ctx->pc = 0x39A16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A168u;
        // 0x39a16c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A170u;
        goto label_39a170;
    }
    ctx->pc = 0x39A168u;
    {
        const bool branch_taken_0x39a168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A168u;
        // 0x39a16c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a168) {
            ctx->pc = 0x39A1A0u;
            goto label_39a1a0;
        }
    }
    ctx->pc = 0x39A170u;
label_39a170:
    // 0x39a170: 0x8f823788  lw          $v0, 0x3788($gp)
    ctx->pc = 0x39a170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14216)));
label_39a174:
    // 0x39a174: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x39a174u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_39a178:
    // 0x39a178: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x39a178u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_39a17c:
    // 0x39a17c: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x39a17cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39a180:
    // 0x39a180: 0x84a40028  lh          $a0, 0x28($a1)
    ctx->pc = 0x39a180u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 40)));
label_39a184:
    // 0x39a184: 0x8ca2002c  lw          $v0, 0x2C($a1)
    ctx->pc = 0x39a184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
label_39a188:
    // 0x39a188: 0x40f809  jalr        $v0
label_39a18c:
    if (ctx->pc == 0x39A18Cu) {
        ctx->pc = 0x39A18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A188u;
        // 0x39a18c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A190u;
        goto label_39a190;
    }
    ctx->pc = 0x39A188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39A190u);
        ctx->pc = 0x39A18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A188u;
        // 0x39a18c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A188u, 0x39A190u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39A190u;
label_39a190:
    // 0x39a190: 0xc0e9506  jal         func_3A5418
label_39a194:
    if (ctx->pc == 0x39A194u) {
        ctx->pc = 0x39A194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A190u;
        // 0x39a194: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A198u;
        goto label_39a198;
    }
    ctx->pc = 0x39A190u;
    SET_GPR_U32(ctx, 31, 0x39A198u);
    ctx->pc = 0x39A194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A190u;
    // 0x39a194: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39A190u, 0x39A198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A198u;
label_39a198:
    // 0x39a198: 0x10000004  b           . + 4 + (0x4 << 2)
label_39a19c:
    if (ctx->pc == 0x39A19Cu) {
        ctx->pc = 0x39A19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A198u;
        // 0x39a19c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A1A0u;
        goto label_39a1a0;
    }
    ctx->pc = 0x39A198u;
    {
        const bool branch_taken_0x39a198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A198u;
        // 0x39a19c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a198) {
            ctx->pc = 0x39A1ACu;
            goto label_39a1ac;
        }
    }
    ctx->pc = 0x39A1A0u;
label_39a1a0:
    // 0x39a1a0: 0xc0e94f0  jal         func_3A53C0
label_39a1a4:
    if (ctx->pc == 0x39A1A4u) {
        ctx->pc = 0x39A1A8u;
        goto label_39a1a8;
    }
    ctx->pc = 0x39A1A0u;
    SET_GPR_U32(ctx, 31, 0x39A1A8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A1A0u, 0x39A1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A1A8u;
label_39a1a8:
    // 0x39a1a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39a1a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39a1ac:
    // 0x39a1ac: 0x3e00008  jr          $ra
label_39a1b0:
    if (ctx->pc == 0x39A1B0u) {
        ctx->pc = 0x39A1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A1ACu;
        // 0x39a1b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A1B4u;
        goto label_39a1b4;
    }
    ctx->pc = 0x39A1ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A1ACu;
        // 0x39a1b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A1ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39A1B4u;
label_39a1b4:
    // 0x39a1b4: 0x0  nop
    ctx->pc = 0x39a1b4u;
    // NOP
label_39a1b8:
    // 0x39a1b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39a1b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39a1bc:
    // 0x39a1bc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39a1c0:
    // 0x39a1c0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_39a1c4:
    if (ctx->pc == 0x39A1C4u) {
        ctx->pc = 0x39A1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A1C0u;
        // 0x39a1c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A1C8u;
        goto label_39a1c8;
    }
    ctx->pc = 0x39A1C0u;
    {
        const bool branch_taken_0x39a1c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A1C0u;
        // 0x39a1c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a1c0) {
            ctx->pc = 0x39A1F8u;
            goto label_39a1f8;
        }
    }
    ctx->pc = 0x39A1C8u;
label_39a1c8:
    // 0x39a1c8: 0x8f823788  lw          $v0, 0x3788($gp)
    ctx->pc = 0x39a1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14216)));
label_39a1cc:
    // 0x39a1cc: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x39a1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_39a1d0:
    // 0x39a1d0: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x39a1d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_39a1d4:
    // 0x39a1d4: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x39a1d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39a1d8:
    // 0x39a1d8: 0x84a40058  lh          $a0, 0x58($a1)
    ctx->pc = 0x39a1d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 88)));
label_39a1dc:
    // 0x39a1dc: 0x8ca2005c  lw          $v0, 0x5C($a1)
    ctx->pc = 0x39a1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 92)));
label_39a1e0:
    // 0x39a1e0: 0x40f809  jalr        $v0
label_39a1e4:
    if (ctx->pc == 0x39A1E4u) {
        ctx->pc = 0x39A1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A1E0u;
        // 0x39a1e4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A1E8u;
        goto label_39a1e8;
    }
    ctx->pc = 0x39A1E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39A1E8u);
        ctx->pc = 0x39A1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A1E0u;
        // 0x39a1e4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A1E0u, 0x39A1E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39A1E8u;
label_39a1e8:
    // 0x39a1e8: 0xc0e9506  jal         func_3A5418
label_39a1ec:
    if (ctx->pc == 0x39A1ECu) {
        ctx->pc = 0x39A1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A1E8u;
        // 0x39a1ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A1F0u;
        goto label_39a1f0;
    }
    ctx->pc = 0x39A1E8u;
    SET_GPR_U32(ctx, 31, 0x39A1F0u);
    ctx->pc = 0x39A1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A1E8u;
    // 0x39a1ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39A1E8u, 0x39A1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A1F0u;
label_39a1f0:
    // 0x39a1f0: 0x10000004  b           . + 4 + (0x4 << 2)
label_39a1f4:
    if (ctx->pc == 0x39A1F4u) {
        ctx->pc = 0x39A1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A1F0u;
        // 0x39a1f4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A1F8u;
        goto label_39a1f8;
    }
    ctx->pc = 0x39A1F0u;
    {
        const bool branch_taken_0x39a1f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A1F0u;
        // 0x39a1f4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a1f0) {
            ctx->pc = 0x39A204u;
            goto label_39a204;
        }
    }
    ctx->pc = 0x39A1F8u;
label_39a1f8:
    // 0x39a1f8: 0xc0e94f0  jal         func_3A53C0
label_39a1fc:
    if (ctx->pc == 0x39A1FCu) {
        ctx->pc = 0x39A200u;
        goto label_39a200;
    }
    ctx->pc = 0x39A1F8u;
    SET_GPR_U32(ctx, 31, 0x39A200u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A1F8u, 0x39A200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A200u;
label_39a200:
    // 0x39a200: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39a200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39a204:
    // 0x39a204: 0x3e00008  jr          $ra
label_39a208:
    if (ctx->pc == 0x39A208u) {
        ctx->pc = 0x39A208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A204u;
        // 0x39a208: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A20Cu;
        goto label_39a20c;
    }
    ctx->pc = 0x39A204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A204u;
        // 0x39a208: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39A20Cu;
label_39a20c:
    // 0x39a20c: 0x0  nop
    ctx->pc = 0x39a20cu;
    // NOP
label_39a210:
    // 0x39a210: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39a210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39a214:
    // 0x39a214: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39a218:
    // 0x39a218: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_39a21c:
    if (ctx->pc == 0x39A21Cu) {
        ctx->pc = 0x39A21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A218u;
        // 0x39a21c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A220u;
        goto label_39a220;
    }
    ctx->pc = 0x39A218u;
    {
        const bool branch_taken_0x39a218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A218u;
        // 0x39a21c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a218) {
            ctx->pc = 0x39A234u;
            goto label_39a234;
        }
    }
    ctx->pc = 0x39A220u;
label_39a220:
    // 0x39a220: 0x8f853788  lw          $a1, 0x3788($gp)
    ctx->pc = 0x39a220u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14216)));
label_39a224:
    // 0x39a224: 0xc0e983e  jal         func_3A60F8
label_39a228:
    if (ctx->pc == 0x39A228u) {
        ctx->pc = 0x39A228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A224u;
        // 0x39a228: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A22Cu;
        goto label_39a22c;
    }
    ctx->pc = 0x39A224u;
    SET_GPR_U32(ctx, 31, 0x39A22Cu);
    ctx->pc = 0x39A228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A224u;
    // 0x39a228: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A60F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A60F8u, 0x39A224u, 0x39A22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A22Cu;
label_39a22c:
    // 0x39a22c: 0x10000003  b           . + 4 + (0x3 << 2)
label_39a230:
    if (ctx->pc == 0x39A230u) {
        ctx->pc = 0x39A230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A22Cu;
        // 0x39a230: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A234u;
        goto label_39a234;
    }
    ctx->pc = 0x39A22Cu;
    {
        const bool branch_taken_0x39a22c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A22Cu;
        // 0x39a230: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a22c) {
            ctx->pc = 0x39A23Cu;
            goto label_39a23c;
        }
    }
    ctx->pc = 0x39A234u;
label_39a234:
    // 0x39a234: 0xc0e94f0  jal         func_3A53C0
label_39a238:
    if (ctx->pc == 0x39A238u) {
        ctx->pc = 0x39A23Cu;
        goto label_39a23c;
    }
    ctx->pc = 0x39A234u;
    SET_GPR_U32(ctx, 31, 0x39A23Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A234u, 0x39A23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A23Cu;
label_39a23c:
    // 0x39a23c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39a23cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_39a240:
    // 0x39a240: 0x3e00008  jr          $ra
label_39a244:
    if (ctx->pc == 0x39A244u) {
        ctx->pc = 0x39A244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A240u;
        // 0x39a244: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A248u;
        goto label_39a248;
    }
    ctx->pc = 0x39A240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A240u;
        // 0x39a244: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39A248u;
label_39a248:
    // 0x39a248: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39a248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39a24c:
    // 0x39a24c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a24cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39a250:
    // 0x39a250: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39a250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39a254:
    // 0x39a254: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_39a258:
    if (ctx->pc == 0x39A258u) {
        ctx->pc = 0x39A258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A254u;
        // 0x39a258: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A25Cu;
        goto label_39a25c;
    }
    ctx->pc = 0x39A254u;
    {
        const bool branch_taken_0x39a254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A254u;
        // 0x39a258: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a254) {
            ctx->pc = 0x39A2A8u;
            goto label_39a2a8;
        }
    }
    ctx->pc = 0x39A25Cu;
label_39a25c:
    // 0x39a25c: 0xc0e94b8  jal         func_3A52E0
label_39a260:
    if (ctx->pc == 0x39A260u) {
        ctx->pc = 0x39A260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A25Cu;
        // 0x39a260: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A264u;
        goto label_39a264;
    }
    ctx->pc = 0x39A25Cu;
    SET_GPR_U32(ctx, 31, 0x39A264u);
    ctx->pc = 0x39A260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A25Cu;
    // 0x39a260: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39A25Cu, 0x39A264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A264u;
label_39a264:
    // 0x39a264: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x39a264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_39a268:
    // 0x39a268: 0xc0e94b8  jal         func_3A52E0
label_39a26c:
    if (ctx->pc == 0x39A26Cu) {
        ctx->pc = 0x39A26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A268u;
        // 0x39a26c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A270u;
        goto label_39a270;
    }
    ctx->pc = 0x39A268u;
    SET_GPR_U32(ctx, 31, 0x39A270u);
    ctx->pc = 0x39A26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A268u;
    // 0x39a26c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39A268u, 0x39A270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A270u;
label_39a270:
    // 0x39a270: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x39a270u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39a274:
    // 0x39a274: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39a274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39a278:
    // 0x39a278: 0x8f823788  lw          $v0, 0x3788($gp)
    ctx->pc = 0x39a278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14216)));
label_39a27c:
    // 0x39a27c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x39a27cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_39a280:
    // 0x39a280: 0x8c68001c  lw          $t0, 0x1C($v1)
    ctx->pc = 0x39a280u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_39a284:
    // 0x39a284: 0x8d070004  lw          $a3, 0x4($t0)
    ctx->pc = 0x39a284u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_39a288:
    // 0x39a288: 0x84e40010  lh          $a0, 0x10($a3)
    ctx->pc = 0x39a288u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 16)));
label_39a28c:
    // 0x39a28c: 0x8ce20014  lw          $v0, 0x14($a3)
    ctx->pc = 0x39a28cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
label_39a290:
    // 0x39a290: 0x40f809  jalr        $v0
label_39a294:
    if (ctx->pc == 0x39A294u) {
        ctx->pc = 0x39A294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A290u;
        // 0x39a294: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A298u;
        goto label_39a298;
    }
    ctx->pc = 0x39A290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39A298u);
        ctx->pc = 0x39A294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A290u;
        // 0x39a294: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A290u, 0x39A298u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39A298u;
label_39a298:
    // 0x39a298: 0xc0e9520  jal         func_3A5480
label_39a29c:
    if (ctx->pc == 0x39A29Cu) {
        ctx->pc = 0x39A29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A298u;
        // 0x39a29c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A2A0u;
        goto label_39a2a0;
    }
    ctx->pc = 0x39A298u;
    SET_GPR_U32(ctx, 31, 0x39A2A0u);
    ctx->pc = 0x39A29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A298u;
    // 0x39a29c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39A298u, 0x39A2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A2A0u;
label_39a2a0:
    // 0x39a2a0: 0x10000004  b           . + 4 + (0x4 << 2)
label_39a2a4:
    if (ctx->pc == 0x39A2A4u) {
        ctx->pc = 0x39A2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A2A0u;
        // 0x39a2a4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A2A8u;
        goto label_39a2a8;
    }
    ctx->pc = 0x39A2A0u;
    {
        const bool branch_taken_0x39a2a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A2A0u;
        // 0x39a2a4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a2a0) {
            ctx->pc = 0x39A2B4u;
            goto label_39a2b4;
        }
    }
    ctx->pc = 0x39A2A8u;
label_39a2a8:
    // 0x39a2a8: 0xc0e94f0  jal         func_3A53C0
label_39a2ac:
    if (ctx->pc == 0x39A2ACu) {
        ctx->pc = 0x39A2B0u;
        goto label_39a2b0;
    }
    ctx->pc = 0x39A2A8u;
    SET_GPR_U32(ctx, 31, 0x39A2B0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A2A8u, 0x39A2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A2B0u;
label_39a2b0:
    // 0x39a2b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39a2b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39a2b4:
    // 0x39a2b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39a2b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39a2b8:
    // 0x39a2b8: 0x3e00008  jr          $ra
label_39a2bc:
    if (ctx->pc == 0x39A2BCu) {
        ctx->pc = 0x39A2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A2B8u;
        // 0x39a2bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A2C0u;
        goto label_39a2c0;
    }
    ctx->pc = 0x39A2B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A2B8u;
        // 0x39a2bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A2B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39A2C0u;
label_39a2c0:
    // 0x39a2c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39a2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39a2c4:
    // 0x39a2c4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39a2c8:
    // 0x39a2c8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_39a2cc:
    if (ctx->pc == 0x39A2CCu) {
        ctx->pc = 0x39A2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A2C8u;
        // 0x39a2cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A2D0u;
        goto label_39a2d0;
    }
    ctx->pc = 0x39A2C8u;
    {
        const bool branch_taken_0x39a2c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A2C8u;
        // 0x39a2cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a2c8) {
            ctx->pc = 0x39A300u;
            goto label_39a300;
        }
    }
    ctx->pc = 0x39A2D0u;
label_39a2d0:
    // 0x39a2d0: 0x8f823788  lw          $v0, 0x3788($gp)
    ctx->pc = 0x39a2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14216)));
label_39a2d4:
    // 0x39a2d4: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x39a2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_39a2d8:
    // 0x39a2d8: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x39a2d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_39a2dc:
    // 0x39a2dc: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x39a2dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39a2e0:
    // 0x39a2e0: 0x84a40060  lh          $a0, 0x60($a1)
    ctx->pc = 0x39a2e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 96)));
label_39a2e4:
    // 0x39a2e4: 0x8ca20064  lw          $v0, 0x64($a1)
    ctx->pc = 0x39a2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 100)));
label_39a2e8:
    // 0x39a2e8: 0x40f809  jalr        $v0
label_39a2ec:
    if (ctx->pc == 0x39A2ECu) {
        ctx->pc = 0x39A2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A2E8u;
        // 0x39a2ec: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A2F0u;
        goto label_39a2f0;
    }
    ctx->pc = 0x39A2E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39A2F0u);
        ctx->pc = 0x39A2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A2E8u;
        // 0x39a2ec: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A2E8u, 0x39A2F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39A2F0u;
label_39a2f0:
    // 0x39a2f0: 0xc0e9506  jal         func_3A5418
label_39a2f4:
    if (ctx->pc == 0x39A2F4u) {
        ctx->pc = 0x39A2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A2F0u;
        // 0x39a2f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A2F8u;
        goto label_39a2f8;
    }
    ctx->pc = 0x39A2F0u;
    SET_GPR_U32(ctx, 31, 0x39A2F8u);
    ctx->pc = 0x39A2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A2F0u;
    // 0x39a2f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39A2F0u, 0x39A2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A2F8u;
label_39a2f8:
    // 0x39a2f8: 0x10000004  b           . + 4 + (0x4 << 2)
label_39a2fc:
    if (ctx->pc == 0x39A2FCu) {
        ctx->pc = 0x39A2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A2F8u;
        // 0x39a2fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A300u;
        goto label_39a300;
    }
    ctx->pc = 0x39A2F8u;
    {
        const bool branch_taken_0x39a2f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A2F8u;
        // 0x39a2fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a2f8) {
            ctx->pc = 0x39A30Cu;
            goto label_39a30c;
        }
    }
    ctx->pc = 0x39A300u;
label_39a300:
    // 0x39a300: 0xc0e94f0  jal         func_3A53C0
label_39a304:
    if (ctx->pc == 0x39A304u) {
        ctx->pc = 0x39A308u;
        goto label_39a308;
    }
    ctx->pc = 0x39A300u;
    SET_GPR_U32(ctx, 31, 0x39A308u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A300u, 0x39A308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A308u;
label_39a308:
    // 0x39a308: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39a308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39a30c:
    // 0x39a30c: 0x3e00008  jr          $ra
label_39a310:
    if (ctx->pc == 0x39A310u) {
        ctx->pc = 0x39A310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A30Cu;
        // 0x39a310: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A314u;
        goto label_39a314;
    }
    ctx->pc = 0x39A30Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A30Cu;
        // 0x39a310: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A30Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39A314u;
label_39a314:
    // 0x39a314: 0x0  nop
    ctx->pc = 0x39a314u;
    // NOP
label_39a318:
    // 0x39a318: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39a318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39a31c:
    // 0x39a31c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a31cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39a320:
    // 0x39a320: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_39a324:
    if (ctx->pc == 0x39A324u) {
        ctx->pc = 0x39A324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A320u;
        // 0x39a324: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A328u;
        goto label_39a328;
    }
    ctx->pc = 0x39A320u;
    {
        const bool branch_taken_0x39a320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A320u;
        // 0x39a324: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a320) {
            ctx->pc = 0x39A358u;
            goto label_39a358;
        }
    }
    ctx->pc = 0x39A328u;
label_39a328:
    // 0x39a328: 0x8f823788  lw          $v0, 0x3788($gp)
    ctx->pc = 0x39a328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14216)));
label_39a32c:
    // 0x39a32c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x39a32cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_39a330:
    // 0x39a330: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x39a330u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_39a334:
    // 0x39a334: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x39a334u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39a338:
    // 0x39a338: 0x84a40068  lh          $a0, 0x68($a1)
    ctx->pc = 0x39a338u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 104)));
label_39a33c:
    // 0x39a33c: 0x8ca2006c  lw          $v0, 0x6C($a1)
    ctx->pc = 0x39a33cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 108)));
label_39a340:
    // 0x39a340: 0x40f809  jalr        $v0
label_39a344:
    if (ctx->pc == 0x39A344u) {
        ctx->pc = 0x39A344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A340u;
        // 0x39a344: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A348u;
        goto label_39a348;
    }
    ctx->pc = 0x39A340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39A348u);
        ctx->pc = 0x39A344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A340u;
        // 0x39a344: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A340u, 0x39A348u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39A348u;
label_39a348:
    // 0x39a348: 0xc0e950e  jal         func_3A5438
label_39a34c:
    if (ctx->pc == 0x39A34Cu) {
        ctx->pc = 0x39A34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A348u;
        // 0x39a34c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A350u;
        goto label_39a350;
    }
    ctx->pc = 0x39A348u;
    SET_GPR_U32(ctx, 31, 0x39A350u);
    ctx->pc = 0x39A34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A348u;
    // 0x39a34c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x39A348u, 0x39A350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A350u;
label_39a350:
    // 0x39a350: 0x10000004  b           . + 4 + (0x4 << 2)
label_39a354:
    if (ctx->pc == 0x39A354u) {
        ctx->pc = 0x39A354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A350u;
        // 0x39a354: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A358u;
        goto label_39a358;
    }
    ctx->pc = 0x39A350u;
    {
        const bool branch_taken_0x39a350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A350u;
        // 0x39a354: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a350) {
            ctx->pc = 0x39A364u;
            goto label_39a364;
        }
    }
    ctx->pc = 0x39A358u;
label_39a358:
    // 0x39a358: 0xc0e94f0  jal         func_3A53C0
label_39a35c:
    if (ctx->pc == 0x39A35Cu) {
        ctx->pc = 0x39A360u;
        goto label_39a360;
    }
    ctx->pc = 0x39A358u;
    SET_GPR_U32(ctx, 31, 0x39A360u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A358u, 0x39A360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A360u;
label_39a360:
    // 0x39a360: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39a360u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39a364:
    // 0x39a364: 0x3e00008  jr          $ra
label_39a368:
    if (ctx->pc == 0x39A368u) {
        ctx->pc = 0x39A368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A364u;
        // 0x39a368: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A36Cu;
        goto label_39a36c;
    }
    ctx->pc = 0x39A364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A364u;
        // 0x39a368: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A364u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39A36Cu;
label_39a36c:
    // 0x39a36c: 0x0  nop
    ctx->pc = 0x39a36cu;
    // NOP
label_39a370:
    // 0x39a370: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x39a370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_39a374:
    // 0x39a374: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39a378:
    // 0x39a378: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x39a378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_39a37c:
    // 0x39a37c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_39a380:
    if (ctx->pc == 0x39A380u) {
        ctx->pc = 0x39A380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A37Cu;
        // 0x39a380: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A384u;
        goto label_39a384;
    }
    ctx->pc = 0x39A37Cu;
    {
        const bool branch_taken_0x39a37c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A37Cu;
        // 0x39a380: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a37c) {
            ctx->pc = 0x39A3C4u;
            goto label_39a3c4;
        }
    }
    ctx->pc = 0x39A384u;
label_39a384:
    // 0x39a384: 0x8f903788  lw          $s0, 0x3788($gp)
    ctx->pc = 0x39a384u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14216)));
label_39a388:
    // 0x39a388: 0xc0e94b8  jal         func_3A52E0
label_39a38c:
    if (ctx->pc == 0x39A38Cu) {
        ctx->pc = 0x39A38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A388u;
        // 0x39a38c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A390u;
        goto label_39a390;
    }
    ctx->pc = 0x39A388u;
    SET_GPR_U32(ctx, 31, 0x39A390u);
    ctx->pc = 0x39A38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A388u;
    // 0x39a38c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39A388u, 0x39A390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A390u;
label_39a390:
    // 0x39a390: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x39a390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_39a394:
    // 0x39a394: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x39a394u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39a398:
    // 0x39a398: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x39a398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_39a39c:
    // 0x39a39c: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x39a39cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_39a3a0:
    // 0x39a3a0: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x39a3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_39a3a4:
    // 0x39a3a4: 0x84450070  lh          $a1, 0x70($v0)
    ctx->pc = 0x39a3a4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_39a3a8:
    // 0x39a3a8: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x39a3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_39a3ac:
    // 0x39a3ac: 0x60f809  jalr        $v1
label_39a3b0:
    if (ctx->pc == 0x39A3B0u) {
        ctx->pc = 0x39A3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A3ACu;
        // 0x39a3b0: 0xe52821  addu        $a1, $a3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A3B4u;
        goto label_39a3b4;
    }
    ctx->pc = 0x39A3ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x39A3B4u);
        ctx->pc = 0x39A3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A3ACu;
        // 0x39a3b0: 0xe52821  addu        $a1, $a3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A3ACu, 0x39A3B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39A3B4u;
label_39a3b4:
    // 0x39a3b4: 0xc0e6746  jal         func_399D18
label_39a3b8:
    if (ctx->pc == 0x39A3B8u) {
        ctx->pc = 0x39A3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A3B4u;
        // 0x39a3b8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A3BCu;
        goto label_39a3bc;
    }
    ctx->pc = 0x39A3B4u;
    SET_GPR_U32(ctx, 31, 0x39A3BCu);
    ctx->pc = 0x39A3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A3B4u;
    // 0x39a3b8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x399D18u;
    goto label_399d18;
    ctx->pc = 0x39A3BCu;
label_39a3bc:
    // 0x39a3bc: 0x10000004  b           . + 4 + (0x4 << 2)
label_39a3c0:
    if (ctx->pc == 0x39A3C0u) {
        ctx->pc = 0x39A3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A3BCu;
        // 0x39a3c0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A3C4u;
        goto label_39a3c4;
    }
    ctx->pc = 0x39A3BCu;
    {
        const bool branch_taken_0x39a3bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A3BCu;
        // 0x39a3c0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a3bc) {
            ctx->pc = 0x39A3D0u;
            goto label_39a3d0;
        }
    }
    ctx->pc = 0x39A3C4u;
label_39a3c4:
    // 0x39a3c4: 0xc0e94f0  jal         func_3A53C0
label_39a3c8:
    if (ctx->pc == 0x39A3C8u) {
        ctx->pc = 0x39A3CCu;
        goto label_39a3cc;
    }
    ctx->pc = 0x39A3C4u;
    SET_GPR_U32(ctx, 31, 0x39A3CCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A3C4u, 0x39A3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A3CCu;
label_39a3cc:
    // 0x39a3cc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x39a3ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_39a3d0:
    // 0x39a3d0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x39a3d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_39a3d4:
    // 0x39a3d4: 0x3e00008  jr          $ra
label_39a3d8:
    if (ctx->pc == 0x39A3D8u) {
        ctx->pc = 0x39A3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A3D4u;
        // 0x39a3d8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A3DCu;
        goto label_39a3dc;
    }
    ctx->pc = 0x39A3D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A3D4u;
        // 0x39a3d8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A3D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39A3DCu;
label_39a3dc:
    // 0x39a3dc: 0x0  nop
    ctx->pc = 0x39a3dcu;
    // NOP
label_39a3e0:
    // 0x39a3e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39a3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39a3e4:
    // 0x39a3e4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39a3e8:
    // 0x39a3e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39a3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39a3ec:
    // 0x39a3ec: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_39a3f0:
    if (ctx->pc == 0x39A3F0u) {
        ctx->pc = 0x39A3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A3ECu;
        // 0x39a3f0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A3F4u;
        goto label_39a3f4;
    }
    ctx->pc = 0x39A3ECu;
    {
        const bool branch_taken_0x39a3ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A3ECu;
        // 0x39a3f0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a3ec) {
            ctx->pc = 0x39A440u;
            goto label_39a440;
        }
    }
    ctx->pc = 0x39A3F4u;
label_39a3f4:
    // 0x39a3f4: 0xc0e94b8  jal         func_3A52E0
label_39a3f8:
    if (ctx->pc == 0x39A3F8u) {
        ctx->pc = 0x39A3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A3F4u;
        // 0x39a3f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A3FCu;
        goto label_39a3fc;
    }
    ctx->pc = 0x39A3F4u;
    SET_GPR_U32(ctx, 31, 0x39A3FCu);
    ctx->pc = 0x39A3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A3F4u;
    // 0x39a3f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39A3F4u, 0x39A3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A3FCu;
label_39a3fc:
    // 0x39a3fc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x39a3fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_39a400:
    // 0x39a400: 0xc0e94b8  jal         func_3A52E0
label_39a404:
    if (ctx->pc == 0x39A404u) {
        ctx->pc = 0x39A404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A400u;
        // 0x39a404: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A408u;
        goto label_39a408;
    }
    ctx->pc = 0x39A400u;
    SET_GPR_U32(ctx, 31, 0x39A408u);
    ctx->pc = 0x39A404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A400u;
    // 0x39a404: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39A400u, 0x39A408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A408u;
label_39a408:
    // 0x39a408: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x39a408u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39a40c:
    // 0x39a40c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39a40cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39a410:
    // 0x39a410: 0x8f823788  lw          $v0, 0x3788($gp)
    ctx->pc = 0x39a410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14216)));
label_39a414:
    // 0x39a414: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x39a414u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_39a418:
    // 0x39a418: 0x8c68001c  lw          $t0, 0x1C($v1)
    ctx->pc = 0x39a418u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_39a41c:
    // 0x39a41c: 0x8d070004  lw          $a3, 0x4($t0)
    ctx->pc = 0x39a41cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_39a420:
    // 0x39a420: 0x84e40078  lh          $a0, 0x78($a3)
    ctx->pc = 0x39a420u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 120)));
label_39a424:
    // 0x39a424: 0x8ce2007c  lw          $v0, 0x7C($a3)
    ctx->pc = 0x39a424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 124)));
label_39a428:
    // 0x39a428: 0x40f809  jalr        $v0
label_39a42c:
    if (ctx->pc == 0x39A42Cu) {
        ctx->pc = 0x39A42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A428u;
        // 0x39a42c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A430u;
        goto label_39a430;
    }
    ctx->pc = 0x39A428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39A430u);
        ctx->pc = 0x39A42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A428u;
        // 0x39a42c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A428u, 0x39A430u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39A430u;
label_39a430:
    // 0x39a430: 0xc0e9520  jal         func_3A5480
label_39a434:
    if (ctx->pc == 0x39A434u) {
        ctx->pc = 0x39A434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A430u;
        // 0x39a434: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A438u;
        goto label_39a438;
    }
    ctx->pc = 0x39A430u;
    SET_GPR_U32(ctx, 31, 0x39A438u);
    ctx->pc = 0x39A434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A430u;
    // 0x39a434: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39A430u, 0x39A438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A438u;
label_39a438:
    // 0x39a438: 0x10000004  b           . + 4 + (0x4 << 2)
label_39a43c:
    if (ctx->pc == 0x39A43Cu) {
        ctx->pc = 0x39A43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A438u;
        // 0x39a43c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A440u;
        goto label_39a440;
    }
    ctx->pc = 0x39A438u;
    {
        const bool branch_taken_0x39a438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A438u;
        // 0x39a43c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a438) {
            ctx->pc = 0x39A44Cu;
            goto label_39a44c;
        }
    }
    ctx->pc = 0x39A440u;
label_39a440:
    // 0x39a440: 0xc0e94f0  jal         func_3A53C0
label_39a444:
    if (ctx->pc == 0x39A444u) {
        ctx->pc = 0x39A448u;
        goto label_39a448;
    }
    ctx->pc = 0x39A440u;
    SET_GPR_U32(ctx, 31, 0x39A448u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A440u, 0x39A448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A448u;
label_39a448:
    // 0x39a448: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39a448u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39a44c:
    // 0x39a44c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39a44cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39a450:
    // 0x39a450: 0x3e00008  jr          $ra
label_39a454:
    if (ctx->pc == 0x39A454u) {
        ctx->pc = 0x39A454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A450u;
        // 0x39a454: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A458u;
        goto label_39a458;
    }
    ctx->pc = 0x39A450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A450u;
        // 0x39a454: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39A458u;
label_39a458:
    // 0x39a458: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39a458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39a45c:
    // 0x39a45c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a45cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39a460:
    // 0x39a460: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_39a464:
    if (ctx->pc == 0x39A464u) {
        ctx->pc = 0x39A464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A460u;
        // 0x39a464: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A468u;
        goto label_39a468;
    }
    ctx->pc = 0x39A460u;
    {
        const bool branch_taken_0x39a460 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39A464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A460u;
        // 0x39a464: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a460) {
            ctx->pc = 0x39A478u;
            goto label_39a478;
        }
    }
    ctx->pc = 0x39A468u;
label_39a468:
    // 0x39a468: 0xc0e94f0  jal         func_3A53C0
label_39a46c:
    if (ctx->pc == 0x39A46Cu) {
        ctx->pc = 0x39A470u;
        goto label_39a470;
    }
    ctx->pc = 0x39A468u;
    SET_GPR_U32(ctx, 31, 0x39A470u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A468u, 0x39A470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A470u;
label_39a470:
    // 0x39a470: 0x10000010  b           . + 4 + (0x10 << 2)
label_39a474:
    if (ctx->pc == 0x39A474u) {
        ctx->pc = 0x39A474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A470u;
        // 0x39a474: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A478u;
        goto label_39a478;
    }
    ctx->pc = 0x39A470u;
    {
        const bool branch_taken_0x39a470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A470u;
        // 0x39a474: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a470) {
            ctx->pc = 0x39A4B4u;
            goto label_39a4b4;
        }
    }
    ctx->pc = 0x39A478u;
label_39a478:
    // 0x39a478: 0x8f823788  lw          $v0, 0x3788($gp)
    ctx->pc = 0x39a478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14216)));
label_39a47c:
    // 0x39a47c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x39a47cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_39a480:
    // 0x39a480: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x39a480u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_39a484:
    // 0x39a484: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x39a484u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39a488:
    // 0x39a488: 0x84a40088  lh          $a0, 0x88($a1)
    ctx->pc = 0x39a488u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 136)));
label_39a48c:
    // 0x39a48c: 0x8ca2008c  lw          $v0, 0x8C($a1)
    ctx->pc = 0x39a48cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 140)));
label_39a490:
    // 0x39a490: 0x40f809  jalr        $v0
label_39a494:
    if (ctx->pc == 0x39A494u) {
        ctx->pc = 0x39A494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A490u;
        // 0x39a494: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A498u;
        goto label_39a498;
    }
    ctx->pc = 0x39A490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39A498u);
        ctx->pc = 0x39A494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A490u;
        // 0x39a494: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A490u, 0x39A498u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39A498u;
label_39a498:
    // 0x39a498: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_39a49c:
    if (ctx->pc == 0x39A49Cu) {
        ctx->pc = 0x39A4A0u;
        goto label_39a4a0;
    }
    ctx->pc = 0x39A498u;
    {
        const bool branch_taken_0x39a498 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x39a498) {
            ctx->pc = 0x39A4A8u;
            goto label_39a4a8;
        }
    }
    ctx->pc = 0x39A4A0u;
label_39a4a0:
    // 0x39a4a0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x39a4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_39a4a4:
    // 0x39a4a4: 0x24420ef0  addiu       $v0, $v0, 0xEF0
    ctx->pc = 0x39a4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3824));
label_39a4a8:
    // 0x39a4a8: 0xc0e9520  jal         func_3A5480
label_39a4ac:
    if (ctx->pc == 0x39A4ACu) {
        ctx->pc = 0x39A4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A4A8u;
        // 0x39a4ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A4B0u;
        goto label_39a4b0;
    }
    ctx->pc = 0x39A4A8u;
    SET_GPR_U32(ctx, 31, 0x39A4B0u);
    ctx->pc = 0x39A4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A4A8u;
    // 0x39a4ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39A4A8u, 0x39A4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A4B0u;
label_39a4b0:
    // 0x39a4b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39a4b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39a4b4:
    // 0x39a4b4: 0x3e00008  jr          $ra
label_39a4b8:
    if (ctx->pc == 0x39A4B8u) {
        ctx->pc = 0x39A4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A4B4u;
        // 0x39a4b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A4BCu;
        goto label_39a4bc;
    }
    ctx->pc = 0x39A4B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A4B4u;
        // 0x39a4b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A4B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39A4BCu;
label_39a4bc:
    // 0x39a4bc: 0x0  nop
    ctx->pc = 0x39a4bcu;
    // NOP
label_39a4c0:
    // 0x39a4c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39a4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39a4c4:
    // 0x39a4c4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39a4c8:
    // 0x39a4c8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_39a4cc:
    if (ctx->pc == 0x39A4CCu) {
        ctx->pc = 0x39A4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A4C8u;
        // 0x39a4cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A4D0u;
        goto label_39a4d0;
    }
    ctx->pc = 0x39A4C8u;
    {
        const bool branch_taken_0x39a4c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A4C8u;
        // 0x39a4cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a4c8) {
            ctx->pc = 0x39A500u;
            goto label_39a500;
        }
    }
    ctx->pc = 0x39A4D0u;
label_39a4d0:
    // 0x39a4d0: 0x8f823788  lw          $v0, 0x3788($gp)
    ctx->pc = 0x39a4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14216)));
label_39a4d4:
    // 0x39a4d4: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x39a4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_39a4d8:
    // 0x39a4d8: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x39a4d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_39a4dc:
    // 0x39a4dc: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x39a4dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39a4e0:
    // 0x39a4e0: 0x84a40090  lh          $a0, 0x90($a1)
    ctx->pc = 0x39a4e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 144)));
label_39a4e4:
    // 0x39a4e4: 0x8ca20094  lw          $v0, 0x94($a1)
    ctx->pc = 0x39a4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 148)));
label_39a4e8:
    // 0x39a4e8: 0x40f809  jalr        $v0
label_39a4ec:
    if (ctx->pc == 0x39A4ECu) {
        ctx->pc = 0x39A4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A4E8u;
        // 0x39a4ec: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A4F0u;
        goto label_39a4f0;
    }
    ctx->pc = 0x39A4E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39A4F0u);
        ctx->pc = 0x39A4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A4E8u;
        // 0x39a4ec: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A4E8u, 0x39A4F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39A4F0u;
label_39a4f0:
    // 0x39a4f0: 0xc0e9516  jal         func_3A5458
label_39a4f4:
    if (ctx->pc == 0x39A4F4u) {
        ctx->pc = 0x39A4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A4F0u;
        // 0x39a4f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A4F8u;
        goto label_39a4f8;
    }
    ctx->pc = 0x39A4F0u;
    SET_GPR_U32(ctx, 31, 0x39A4F8u);
    ctx->pc = 0x39A4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A4F0u;
    // 0x39a4f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39A4F0u, 0x39A4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A4F8u;
label_39a4f8:
    // 0x39a4f8: 0x10000004  b           . + 4 + (0x4 << 2)
label_39a4fc:
    if (ctx->pc == 0x39A4FCu) {
        ctx->pc = 0x39A4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A4F8u;
        // 0x39a4fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A500u;
        goto label_39a500;
    }
    ctx->pc = 0x39A4F8u;
    {
        const bool branch_taken_0x39a4f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A4F8u;
        // 0x39a4fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a4f8) {
            ctx->pc = 0x39A50Cu;
            goto label_39a50c;
        }
    }
    ctx->pc = 0x39A500u;
label_39a500:
    // 0x39a500: 0xc0e94f0  jal         func_3A53C0
label_39a504:
    if (ctx->pc == 0x39A504u) {
        ctx->pc = 0x39A508u;
        goto label_39a508;
    }
    ctx->pc = 0x39A500u;
    SET_GPR_U32(ctx, 31, 0x39A508u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A500u, 0x39A508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A508u;
label_39a508:
    // 0x39a508: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39a508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39a50c:
    // 0x39a50c: 0x3e00008  jr          $ra
label_39a510:
    if (ctx->pc == 0x39A510u) {
        ctx->pc = 0x39A510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A50Cu;
        // 0x39a510: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A514u;
        goto label_39a514;
    }
    ctx->pc = 0x39A50Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A50Cu;
        // 0x39a510: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A50Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39A514u;
label_39a514:
    // 0x39a514: 0x0  nop
    ctx->pc = 0x39a514u;
    // NOP
label_39a518:
    // 0x39a518: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39a518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39a51c:
    // 0x39a51c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a51cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39a520:
    // 0x39a520: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_39a524:
    if (ctx->pc == 0x39A524u) {
        ctx->pc = 0x39A524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A520u;
        // 0x39a524: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A528u;
        goto label_39a528;
    }
    ctx->pc = 0x39A520u;
    {
        const bool branch_taken_0x39a520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A520u;
        // 0x39a524: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a520) {
            ctx->pc = 0x39A558u;
            goto label_39a558;
        }
    }
    ctx->pc = 0x39A528u;
label_39a528:
    // 0x39a528: 0x8f823788  lw          $v0, 0x3788($gp)
    ctx->pc = 0x39a528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14216)));
label_39a52c:
    // 0x39a52c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x39a52cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_39a530:
    // 0x39a530: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x39a530u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_39a534:
    // 0x39a534: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x39a534u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39a538:
    // 0x39a538: 0x84a40098  lh          $a0, 0x98($a1)
    ctx->pc = 0x39a538u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 152)));
label_39a53c:
    // 0x39a53c: 0x8ca2009c  lw          $v0, 0x9C($a1)
    ctx->pc = 0x39a53cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 156)));
label_39a540:
    // 0x39a540: 0x40f809  jalr        $v0
label_39a544:
    if (ctx->pc == 0x39A544u) {
        ctx->pc = 0x39A544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A540u;
        // 0x39a544: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A548u;
        goto label_39a548;
    }
    ctx->pc = 0x39A540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39A548u);
        ctx->pc = 0x39A544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A540u;
        // 0x39a544: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A540u, 0x39A548u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39A548u;
label_39a548:
    // 0x39a548: 0xc0e9516  jal         func_3A5458
label_39a54c:
    if (ctx->pc == 0x39A54Cu) {
        ctx->pc = 0x39A54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A548u;
        // 0x39a54c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A550u;
        goto label_39a550;
    }
    ctx->pc = 0x39A548u;
    SET_GPR_U32(ctx, 31, 0x39A550u);
    ctx->pc = 0x39A54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A548u;
    // 0x39a54c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39A548u, 0x39A550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A550u;
label_39a550:
    // 0x39a550: 0x10000004  b           . + 4 + (0x4 << 2)
label_39a554:
    if (ctx->pc == 0x39A554u) {
        ctx->pc = 0x39A554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A550u;
        // 0x39a554: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A558u;
        goto label_39a558;
    }
    ctx->pc = 0x39A550u;
    {
        const bool branch_taken_0x39a550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A550u;
        // 0x39a554: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a550) {
            ctx->pc = 0x39A564u;
            goto label_39a564;
        }
    }
    ctx->pc = 0x39A558u;
label_39a558:
    // 0x39a558: 0xc0e94f0  jal         func_3A53C0
label_39a55c:
    if (ctx->pc == 0x39A55Cu) {
        ctx->pc = 0x39A560u;
        goto label_39a560;
    }
    ctx->pc = 0x39A558u;
    SET_GPR_U32(ctx, 31, 0x39A560u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A558u, 0x39A560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A560u;
label_39a560:
    // 0x39a560: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39a560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39a564:
    // 0x39a564: 0x3e00008  jr          $ra
label_39a568:
    if (ctx->pc == 0x39A568u) {
        ctx->pc = 0x39A568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A564u;
        // 0x39a568: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A56Cu;
        goto label_39a56c;
    }
    ctx->pc = 0x39A564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A564u;
        // 0x39a568: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39A56Cu;
label_39a56c:
    // 0x39a56c: 0x0  nop
    ctx->pc = 0x39a56cu;
    // NOP
label_39a570:
    // 0x39a570: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39a570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39a574:
    // 0x39a574: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39a578:
    // 0x39a578: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_39a57c:
    if (ctx->pc == 0x39A57Cu) {
        ctx->pc = 0x39A57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A578u;
        // 0x39a57c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A580u;
        goto label_39a580;
    }
    ctx->pc = 0x39A578u;
    {
        const bool branch_taken_0x39a578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A578u;
        // 0x39a57c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a578) {
            ctx->pc = 0x39A598u;
            goto label_39a598;
        }
    }
    ctx->pc = 0x39A580u;
label_39a580:
    // 0x39a580: 0xc0e94d2  jal         func_3A5348
label_39a584:
    if (ctx->pc == 0x39A584u) {
        ctx->pc = 0x39A584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A580u;
        // 0x39a584: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A588u;
        goto label_39a588;
    }
    ctx->pc = 0x39A580u;
    SET_GPR_U32(ctx, 31, 0x39A588u);
    ctx->pc = 0x39A584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A580u;
    // 0x39a584: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39A580u, 0x39A588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A588u;
label_39a588:
    // 0x39a588: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39a588u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39a58c:
    // 0x39a58c: 0x8f823788  lw          $v0, 0x3788($gp)
    ctx->pc = 0x39a58cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14216)));
label_39a590:
    // 0x39a590: 0xc0e0f68  jal         func_383DA0
label_39a594:
    if (ctx->pc == 0x39A594u) {
        ctx->pc = 0x39A594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A590u;
        // 0x39a594: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A598u;
        goto label_39a598;
    }
    ctx->pc = 0x39A590u;
    SET_GPR_U32(ctx, 31, 0x39A598u);
    ctx->pc = 0x39A594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A590u;
    // 0x39a594: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x383DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x383DA0u, 0x39A590u, 0x39A598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A598u;
label_39a598:
    // 0x39a598: 0xc0e94f0  jal         func_3A53C0
label_39a59c:
    if (ctx->pc == 0x39A59Cu) {
        ctx->pc = 0x39A5A0u;
        goto label_39a5a0;
    }
    ctx->pc = 0x39A598u;
    SET_GPR_U32(ctx, 31, 0x39A5A0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A598u, 0x39A5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A5A0u;
label_39a5a0:
    // 0x39a5a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39a5a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39a5a4:
    // 0x39a5a4: 0x3e00008  jr          $ra
label_39a5a8:
    if (ctx->pc == 0x39A5A8u) {
        ctx->pc = 0x39A5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A5A4u;
        // 0x39a5a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A5ACu;
        goto label_39a5ac;
    }
    ctx->pc = 0x39A5A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A5A4u;
        // 0x39a5a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A5A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39A5ACu;
label_39a5ac:
    // 0x39a5ac: 0x0  nop
    ctx->pc = 0x39a5acu;
    // NOP
}
