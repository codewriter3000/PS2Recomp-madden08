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

// Function: sub_00739C68
// Address: 0x739c68 - 0x73a7e8
void sub_00739C68_0x739c68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00739C68_0x739c68");
#endif

    switch (ctx->pc) {
        case 0x739c68u: goto label_739c68;
        case 0x739c6cu: goto label_739c6c;
        case 0x739c70u: goto label_739c70;
        case 0x739c74u: goto label_739c74;
        case 0x739c78u: goto label_739c78;
        case 0x739c7cu: goto label_739c7c;
        case 0x739c80u: goto label_739c80;
        case 0x739c84u: goto label_739c84;
        case 0x739c88u: goto label_739c88;
        case 0x739c8cu: goto label_739c8c;
        case 0x739c90u: goto label_739c90;
        case 0x739c94u: goto label_739c94;
        case 0x739c98u: goto label_739c98;
        case 0x739c9cu: goto label_739c9c;
        case 0x739ca0u: goto label_739ca0;
        case 0x739ca4u: goto label_739ca4;
        case 0x739ca8u: goto label_739ca8;
        case 0x739cacu: goto label_739cac;
        case 0x739cb0u: goto label_739cb0;
        case 0x739cb4u: goto label_739cb4;
        case 0x739cb8u: goto label_739cb8;
        case 0x739cbcu: goto label_739cbc;
        case 0x739cc0u: goto label_739cc0;
        case 0x739cc4u: goto label_739cc4;
        case 0x739cc8u: goto label_739cc8;
        case 0x739cccu: goto label_739ccc;
        case 0x739cd0u: goto label_739cd0;
        case 0x739cd4u: goto label_739cd4;
        case 0x739cd8u: goto label_739cd8;
        case 0x739cdcu: goto label_739cdc;
        case 0x739ce0u: goto label_739ce0;
        case 0x739ce4u: goto label_739ce4;
        case 0x739ce8u: goto label_739ce8;
        case 0x739cecu: goto label_739cec;
        case 0x739cf0u: goto label_739cf0;
        case 0x739cf4u: goto label_739cf4;
        case 0x739cf8u: goto label_739cf8;
        case 0x739cfcu: goto label_739cfc;
        case 0x739d00u: goto label_739d00;
        case 0x739d04u: goto label_739d04;
        case 0x739d08u: goto label_739d08;
        case 0x739d0cu: goto label_739d0c;
        case 0x739d10u: goto label_739d10;
        case 0x739d14u: goto label_739d14;
        case 0x739d18u: goto label_739d18;
        case 0x739d1cu: goto label_739d1c;
        case 0x739d20u: goto label_739d20;
        case 0x739d24u: goto label_739d24;
        case 0x739d28u: goto label_739d28;
        case 0x739d2cu: goto label_739d2c;
        case 0x739d30u: goto label_739d30;
        case 0x739d34u: goto label_739d34;
        case 0x739d38u: goto label_739d38;
        case 0x739d3cu: goto label_739d3c;
        case 0x739d40u: goto label_739d40;
        case 0x739d44u: goto label_739d44;
        case 0x739d48u: goto label_739d48;
        case 0x739d4cu: goto label_739d4c;
        case 0x739d50u: goto label_739d50;
        case 0x739d54u: goto label_739d54;
        case 0x739d58u: goto label_739d58;
        case 0x739d5cu: goto label_739d5c;
        case 0x739d60u: goto label_739d60;
        case 0x739d64u: goto label_739d64;
        case 0x739d68u: goto label_739d68;
        case 0x739d6cu: goto label_739d6c;
        case 0x739d70u: goto label_739d70;
        case 0x739d74u: goto label_739d74;
        case 0x739d78u: goto label_739d78;
        case 0x739d7cu: goto label_739d7c;
        case 0x739d80u: goto label_739d80;
        case 0x739d84u: goto label_739d84;
        case 0x739d88u: goto label_739d88;
        case 0x739d8cu: goto label_739d8c;
        case 0x739d90u: goto label_739d90;
        case 0x739d94u: goto label_739d94;
        case 0x739d98u: goto label_739d98;
        case 0x739d9cu: goto label_739d9c;
        case 0x739da0u: goto label_739da0;
        case 0x739da4u: goto label_739da4;
        case 0x739da8u: goto label_739da8;
        case 0x739dacu: goto label_739dac;
        case 0x739db0u: goto label_739db0;
        case 0x739db4u: goto label_739db4;
        case 0x739db8u: goto label_739db8;
        case 0x739dbcu: goto label_739dbc;
        case 0x739dc0u: goto label_739dc0;
        case 0x739dc4u: goto label_739dc4;
        case 0x739dc8u: goto label_739dc8;
        case 0x739dccu: goto label_739dcc;
        case 0x739dd0u: goto label_739dd0;
        case 0x739dd4u: goto label_739dd4;
        case 0x739dd8u: goto label_739dd8;
        case 0x739ddcu: goto label_739ddc;
        case 0x739de0u: goto label_739de0;
        case 0x739de4u: goto label_739de4;
        case 0x739de8u: goto label_739de8;
        case 0x739decu: goto label_739dec;
        case 0x739df0u: goto label_739df0;
        case 0x739df4u: goto label_739df4;
        case 0x739df8u: goto label_739df8;
        case 0x739dfcu: goto label_739dfc;
        case 0x739e00u: goto label_739e00;
        case 0x739e04u: goto label_739e04;
        case 0x739e08u: goto label_739e08;
        case 0x739e0cu: goto label_739e0c;
        case 0x739e10u: goto label_739e10;
        case 0x739e14u: goto label_739e14;
        case 0x739e18u: goto label_739e18;
        case 0x739e1cu: goto label_739e1c;
        case 0x739e20u: goto label_739e20;
        case 0x739e24u: goto label_739e24;
        case 0x739e28u: goto label_739e28;
        case 0x739e2cu: goto label_739e2c;
        case 0x739e30u: goto label_739e30;
        case 0x739e34u: goto label_739e34;
        case 0x739e38u: goto label_739e38;
        case 0x739e3cu: goto label_739e3c;
        case 0x739e40u: goto label_739e40;
        case 0x739e44u: goto label_739e44;
        case 0x739e48u: goto label_739e48;
        case 0x739e4cu: goto label_739e4c;
        case 0x739e50u: goto label_739e50;
        case 0x739e54u: goto label_739e54;
        case 0x739e58u: goto label_739e58;
        case 0x739e5cu: goto label_739e5c;
        case 0x739e60u: goto label_739e60;
        case 0x739e64u: goto label_739e64;
        case 0x739e68u: goto label_739e68;
        case 0x739e6cu: goto label_739e6c;
        case 0x739e70u: goto label_739e70;
        case 0x739e74u: goto label_739e74;
        case 0x739e78u: goto label_739e78;
        case 0x739e7cu: goto label_739e7c;
        case 0x739e80u: goto label_739e80;
        case 0x739e84u: goto label_739e84;
        case 0x739e88u: goto label_739e88;
        case 0x739e8cu: goto label_739e8c;
        case 0x739e90u: goto label_739e90;
        case 0x739e94u: goto label_739e94;
        case 0x739e98u: goto label_739e98;
        case 0x739e9cu: goto label_739e9c;
        case 0x739ea0u: goto label_739ea0;
        case 0x739ea4u: goto label_739ea4;
        case 0x739ea8u: goto label_739ea8;
        case 0x739eacu: goto label_739eac;
        case 0x739eb0u: goto label_739eb0;
        case 0x739eb4u: goto label_739eb4;
        case 0x739eb8u: goto label_739eb8;
        case 0x739ebcu: goto label_739ebc;
        case 0x739ec0u: goto label_739ec0;
        case 0x739ec4u: goto label_739ec4;
        case 0x739ec8u: goto label_739ec8;
        case 0x739eccu: goto label_739ecc;
        case 0x739ed0u: goto label_739ed0;
        case 0x739ed4u: goto label_739ed4;
        case 0x739ed8u: goto label_739ed8;
        case 0x739edcu: goto label_739edc;
        case 0x739ee0u: goto label_739ee0;
        case 0x739ee4u: goto label_739ee4;
        case 0x739ee8u: goto label_739ee8;
        case 0x739eecu: goto label_739eec;
        case 0x739ef0u: goto label_739ef0;
        case 0x739ef4u: goto label_739ef4;
        case 0x739ef8u: goto label_739ef8;
        case 0x739efcu: goto label_739efc;
        case 0x739f00u: goto label_739f00;
        case 0x739f04u: goto label_739f04;
        case 0x739f08u: goto label_739f08;
        case 0x739f0cu: goto label_739f0c;
        case 0x739f10u: goto label_739f10;
        case 0x739f14u: goto label_739f14;
        case 0x739f18u: goto label_739f18;
        case 0x739f1cu: goto label_739f1c;
        case 0x739f20u: goto label_739f20;
        case 0x739f24u: goto label_739f24;
        case 0x739f28u: goto label_739f28;
        case 0x739f2cu: goto label_739f2c;
        case 0x739f30u: goto label_739f30;
        case 0x739f34u: goto label_739f34;
        case 0x739f38u: goto label_739f38;
        case 0x739f3cu: goto label_739f3c;
        case 0x739f40u: goto label_739f40;
        case 0x739f44u: goto label_739f44;
        case 0x739f48u: goto label_739f48;
        case 0x739f4cu: goto label_739f4c;
        case 0x739f50u: goto label_739f50;
        case 0x739f54u: goto label_739f54;
        case 0x739f58u: goto label_739f58;
        case 0x739f5cu: goto label_739f5c;
        case 0x739f60u: goto label_739f60;
        case 0x739f64u: goto label_739f64;
        case 0x739f68u: goto label_739f68;
        case 0x739f6cu: goto label_739f6c;
        case 0x739f70u: goto label_739f70;
        case 0x739f74u: goto label_739f74;
        case 0x739f78u: goto label_739f78;
        case 0x739f7cu: goto label_739f7c;
        case 0x739f80u: goto label_739f80;
        case 0x739f84u: goto label_739f84;
        case 0x739f88u: goto label_739f88;
        case 0x739f8cu: goto label_739f8c;
        case 0x739f90u: goto label_739f90;
        case 0x739f94u: goto label_739f94;
        case 0x739f98u: goto label_739f98;
        case 0x739f9cu: goto label_739f9c;
        case 0x739fa0u: goto label_739fa0;
        case 0x739fa4u: goto label_739fa4;
        case 0x739fa8u: goto label_739fa8;
        case 0x739facu: goto label_739fac;
        case 0x739fb0u: goto label_739fb0;
        case 0x739fb4u: goto label_739fb4;
        case 0x739fb8u: goto label_739fb8;
        case 0x739fbcu: goto label_739fbc;
        case 0x739fc0u: goto label_739fc0;
        case 0x739fc4u: goto label_739fc4;
        case 0x739fc8u: goto label_739fc8;
        case 0x739fccu: goto label_739fcc;
        case 0x739fd0u: goto label_739fd0;
        case 0x739fd4u: goto label_739fd4;
        case 0x739fd8u: goto label_739fd8;
        case 0x739fdcu: goto label_739fdc;
        case 0x739fe0u: goto label_739fe0;
        case 0x739fe4u: goto label_739fe4;
        case 0x739fe8u: goto label_739fe8;
        case 0x739fecu: goto label_739fec;
        case 0x739ff0u: goto label_739ff0;
        case 0x739ff4u: goto label_739ff4;
        case 0x739ff8u: goto label_739ff8;
        case 0x739ffcu: goto label_739ffc;
        case 0x73a000u: goto label_73a000;
        case 0x73a004u: goto label_73a004;
        case 0x73a008u: goto label_73a008;
        case 0x73a00cu: goto label_73a00c;
        case 0x73a010u: goto label_73a010;
        case 0x73a014u: goto label_73a014;
        case 0x73a018u: goto label_73a018;
        case 0x73a01cu: goto label_73a01c;
        case 0x73a020u: goto label_73a020;
        case 0x73a024u: goto label_73a024;
        case 0x73a028u: goto label_73a028;
        case 0x73a02cu: goto label_73a02c;
        case 0x73a030u: goto label_73a030;
        case 0x73a034u: goto label_73a034;
        case 0x73a038u: goto label_73a038;
        case 0x73a03cu: goto label_73a03c;
        case 0x73a040u: goto label_73a040;
        case 0x73a044u: goto label_73a044;
        case 0x73a048u: goto label_73a048;
        case 0x73a04cu: goto label_73a04c;
        case 0x73a050u: goto label_73a050;
        case 0x73a054u: goto label_73a054;
        case 0x73a058u: goto label_73a058;
        case 0x73a05cu: goto label_73a05c;
        case 0x73a060u: goto label_73a060;
        case 0x73a064u: goto label_73a064;
        case 0x73a068u: goto label_73a068;
        case 0x73a06cu: goto label_73a06c;
        case 0x73a070u: goto label_73a070;
        case 0x73a074u: goto label_73a074;
        case 0x73a078u: goto label_73a078;
        case 0x73a07cu: goto label_73a07c;
        case 0x73a080u: goto label_73a080;
        case 0x73a084u: goto label_73a084;
        case 0x73a088u: goto label_73a088;
        case 0x73a08cu: goto label_73a08c;
        case 0x73a090u: goto label_73a090;
        case 0x73a094u: goto label_73a094;
        case 0x73a098u: goto label_73a098;
        case 0x73a09cu: goto label_73a09c;
        case 0x73a0a0u: goto label_73a0a0;
        case 0x73a0a4u: goto label_73a0a4;
        case 0x73a0a8u: goto label_73a0a8;
        case 0x73a0acu: goto label_73a0ac;
        case 0x73a0b0u: goto label_73a0b0;
        case 0x73a0b4u: goto label_73a0b4;
        case 0x73a0b8u: goto label_73a0b8;
        case 0x73a0bcu: goto label_73a0bc;
        case 0x73a0c0u: goto label_73a0c0;
        case 0x73a0c4u: goto label_73a0c4;
        case 0x73a0c8u: goto label_73a0c8;
        case 0x73a0ccu: goto label_73a0cc;
        case 0x73a0d0u: goto label_73a0d0;
        case 0x73a0d4u: goto label_73a0d4;
        case 0x73a0d8u: goto label_73a0d8;
        case 0x73a0dcu: goto label_73a0dc;
        case 0x73a0e0u: goto label_73a0e0;
        case 0x73a0e4u: goto label_73a0e4;
        case 0x73a0e8u: goto label_73a0e8;
        case 0x73a0ecu: goto label_73a0ec;
        case 0x73a0f0u: goto label_73a0f0;
        case 0x73a0f4u: goto label_73a0f4;
        case 0x73a0f8u: goto label_73a0f8;
        case 0x73a0fcu: goto label_73a0fc;
        case 0x73a100u: goto label_73a100;
        case 0x73a104u: goto label_73a104;
        case 0x73a108u: goto label_73a108;
        case 0x73a10cu: goto label_73a10c;
        case 0x73a110u: goto label_73a110;
        case 0x73a114u: goto label_73a114;
        case 0x73a118u: goto label_73a118;
        case 0x73a11cu: goto label_73a11c;
        case 0x73a120u: goto label_73a120;
        case 0x73a124u: goto label_73a124;
        case 0x73a128u: goto label_73a128;
        case 0x73a12cu: goto label_73a12c;
        case 0x73a130u: goto label_73a130;
        case 0x73a134u: goto label_73a134;
        case 0x73a138u: goto label_73a138;
        case 0x73a13cu: goto label_73a13c;
        case 0x73a140u: goto label_73a140;
        case 0x73a144u: goto label_73a144;
        case 0x73a148u: goto label_73a148;
        case 0x73a14cu: goto label_73a14c;
        case 0x73a150u: goto label_73a150;
        case 0x73a154u: goto label_73a154;
        case 0x73a158u: goto label_73a158;
        case 0x73a15cu: goto label_73a15c;
        case 0x73a160u: goto label_73a160;
        case 0x73a164u: goto label_73a164;
        case 0x73a168u: goto label_73a168;
        case 0x73a16cu: goto label_73a16c;
        case 0x73a170u: goto label_73a170;
        case 0x73a174u: goto label_73a174;
        case 0x73a178u: goto label_73a178;
        case 0x73a17cu: goto label_73a17c;
        case 0x73a180u: goto label_73a180;
        case 0x73a184u: goto label_73a184;
        case 0x73a188u: goto label_73a188;
        case 0x73a18cu: goto label_73a18c;
        case 0x73a190u: goto label_73a190;
        case 0x73a194u: goto label_73a194;
        case 0x73a198u: goto label_73a198;
        case 0x73a19cu: goto label_73a19c;
        case 0x73a1a0u: goto label_73a1a0;
        case 0x73a1a4u: goto label_73a1a4;
        case 0x73a1a8u: goto label_73a1a8;
        case 0x73a1acu: goto label_73a1ac;
        case 0x73a1b0u: goto label_73a1b0;
        case 0x73a1b4u: goto label_73a1b4;
        case 0x73a1b8u: goto label_73a1b8;
        case 0x73a1bcu: goto label_73a1bc;
        case 0x73a1c0u: goto label_73a1c0;
        case 0x73a1c4u: goto label_73a1c4;
        case 0x73a1c8u: goto label_73a1c8;
        case 0x73a1ccu: goto label_73a1cc;
        case 0x73a1d0u: goto label_73a1d0;
        case 0x73a1d4u: goto label_73a1d4;
        case 0x73a1d8u: goto label_73a1d8;
        case 0x73a1dcu: goto label_73a1dc;
        case 0x73a1e0u: goto label_73a1e0;
        case 0x73a1e4u: goto label_73a1e4;
        case 0x73a1e8u: goto label_73a1e8;
        case 0x73a1ecu: goto label_73a1ec;
        case 0x73a1f0u: goto label_73a1f0;
        case 0x73a1f4u: goto label_73a1f4;
        case 0x73a1f8u: goto label_73a1f8;
        case 0x73a1fcu: goto label_73a1fc;
        case 0x73a200u: goto label_73a200;
        case 0x73a204u: goto label_73a204;
        case 0x73a208u: goto label_73a208;
        case 0x73a20cu: goto label_73a20c;
        case 0x73a210u: goto label_73a210;
        case 0x73a214u: goto label_73a214;
        case 0x73a218u: goto label_73a218;
        case 0x73a21cu: goto label_73a21c;
        case 0x73a220u: goto label_73a220;
        case 0x73a224u: goto label_73a224;
        case 0x73a228u: goto label_73a228;
        case 0x73a22cu: goto label_73a22c;
        case 0x73a230u: goto label_73a230;
        case 0x73a234u: goto label_73a234;
        case 0x73a238u: goto label_73a238;
        case 0x73a23cu: goto label_73a23c;
        case 0x73a240u: goto label_73a240;
        case 0x73a244u: goto label_73a244;
        case 0x73a248u: goto label_73a248;
        case 0x73a24cu: goto label_73a24c;
        case 0x73a250u: goto label_73a250;
        case 0x73a254u: goto label_73a254;
        case 0x73a258u: goto label_73a258;
        case 0x73a25cu: goto label_73a25c;
        case 0x73a260u: goto label_73a260;
        case 0x73a264u: goto label_73a264;
        case 0x73a268u: goto label_73a268;
        case 0x73a26cu: goto label_73a26c;
        case 0x73a270u: goto label_73a270;
        case 0x73a274u: goto label_73a274;
        case 0x73a278u: goto label_73a278;
        case 0x73a27cu: goto label_73a27c;
        case 0x73a280u: goto label_73a280;
        case 0x73a284u: goto label_73a284;
        case 0x73a288u: goto label_73a288;
        case 0x73a28cu: goto label_73a28c;
        case 0x73a290u: goto label_73a290;
        case 0x73a294u: goto label_73a294;
        case 0x73a298u: goto label_73a298;
        case 0x73a29cu: goto label_73a29c;
        case 0x73a2a0u: goto label_73a2a0;
        case 0x73a2a4u: goto label_73a2a4;
        case 0x73a2a8u: goto label_73a2a8;
        case 0x73a2acu: goto label_73a2ac;
        case 0x73a2b0u: goto label_73a2b0;
        case 0x73a2b4u: goto label_73a2b4;
        case 0x73a2b8u: goto label_73a2b8;
        case 0x73a2bcu: goto label_73a2bc;
        case 0x73a2c0u: goto label_73a2c0;
        case 0x73a2c4u: goto label_73a2c4;
        case 0x73a2c8u: goto label_73a2c8;
        case 0x73a2ccu: goto label_73a2cc;
        case 0x73a2d0u: goto label_73a2d0;
        case 0x73a2d4u: goto label_73a2d4;
        case 0x73a2d8u: goto label_73a2d8;
        case 0x73a2dcu: goto label_73a2dc;
        case 0x73a2e0u: goto label_73a2e0;
        case 0x73a2e4u: goto label_73a2e4;
        case 0x73a2e8u: goto label_73a2e8;
        case 0x73a2ecu: goto label_73a2ec;
        case 0x73a2f0u: goto label_73a2f0;
        case 0x73a2f4u: goto label_73a2f4;
        case 0x73a2f8u: goto label_73a2f8;
        case 0x73a2fcu: goto label_73a2fc;
        case 0x73a300u: goto label_73a300;
        case 0x73a304u: goto label_73a304;
        case 0x73a308u: goto label_73a308;
        case 0x73a30cu: goto label_73a30c;
        case 0x73a310u: goto label_73a310;
        case 0x73a314u: goto label_73a314;
        case 0x73a318u: goto label_73a318;
        case 0x73a31cu: goto label_73a31c;
        case 0x73a320u: goto label_73a320;
        case 0x73a324u: goto label_73a324;
        case 0x73a328u: goto label_73a328;
        case 0x73a32cu: goto label_73a32c;
        case 0x73a330u: goto label_73a330;
        case 0x73a334u: goto label_73a334;
        case 0x73a338u: goto label_73a338;
        case 0x73a33cu: goto label_73a33c;
        case 0x73a340u: goto label_73a340;
        case 0x73a344u: goto label_73a344;
        case 0x73a348u: goto label_73a348;
        case 0x73a34cu: goto label_73a34c;
        case 0x73a350u: goto label_73a350;
        case 0x73a354u: goto label_73a354;
        case 0x73a358u: goto label_73a358;
        case 0x73a35cu: goto label_73a35c;
        case 0x73a360u: goto label_73a360;
        case 0x73a364u: goto label_73a364;
        case 0x73a368u: goto label_73a368;
        case 0x73a36cu: goto label_73a36c;
        case 0x73a370u: goto label_73a370;
        case 0x73a374u: goto label_73a374;
        case 0x73a378u: goto label_73a378;
        case 0x73a37cu: goto label_73a37c;
        case 0x73a380u: goto label_73a380;
        case 0x73a384u: goto label_73a384;
        case 0x73a388u: goto label_73a388;
        case 0x73a38cu: goto label_73a38c;
        case 0x73a390u: goto label_73a390;
        case 0x73a394u: goto label_73a394;
        case 0x73a398u: goto label_73a398;
        case 0x73a39cu: goto label_73a39c;
        case 0x73a3a0u: goto label_73a3a0;
        case 0x73a3a4u: goto label_73a3a4;
        case 0x73a3a8u: goto label_73a3a8;
        case 0x73a3acu: goto label_73a3ac;
        case 0x73a3b0u: goto label_73a3b0;
        case 0x73a3b4u: goto label_73a3b4;
        case 0x73a3b8u: goto label_73a3b8;
        case 0x73a3bcu: goto label_73a3bc;
        case 0x73a3c0u: goto label_73a3c0;
        case 0x73a3c4u: goto label_73a3c4;
        case 0x73a3c8u: goto label_73a3c8;
        case 0x73a3ccu: goto label_73a3cc;
        case 0x73a3d0u: goto label_73a3d0;
        case 0x73a3d4u: goto label_73a3d4;
        case 0x73a3d8u: goto label_73a3d8;
        case 0x73a3dcu: goto label_73a3dc;
        case 0x73a3e0u: goto label_73a3e0;
        case 0x73a3e4u: goto label_73a3e4;
        case 0x73a3e8u: goto label_73a3e8;
        case 0x73a3ecu: goto label_73a3ec;
        case 0x73a3f0u: goto label_73a3f0;
        case 0x73a3f4u: goto label_73a3f4;
        case 0x73a3f8u: goto label_73a3f8;
        case 0x73a3fcu: goto label_73a3fc;
        case 0x73a400u: goto label_73a400;
        case 0x73a404u: goto label_73a404;
        case 0x73a408u: goto label_73a408;
        case 0x73a40cu: goto label_73a40c;
        case 0x73a410u: goto label_73a410;
        case 0x73a414u: goto label_73a414;
        case 0x73a418u: goto label_73a418;
        case 0x73a41cu: goto label_73a41c;
        case 0x73a420u: goto label_73a420;
        case 0x73a424u: goto label_73a424;
        case 0x73a428u: goto label_73a428;
        case 0x73a42cu: goto label_73a42c;
        case 0x73a430u: goto label_73a430;
        case 0x73a434u: goto label_73a434;
        case 0x73a438u: goto label_73a438;
        case 0x73a43cu: goto label_73a43c;
        case 0x73a440u: goto label_73a440;
        case 0x73a444u: goto label_73a444;
        case 0x73a448u: goto label_73a448;
        case 0x73a44cu: goto label_73a44c;
        case 0x73a450u: goto label_73a450;
        case 0x73a454u: goto label_73a454;
        case 0x73a458u: goto label_73a458;
        case 0x73a45cu: goto label_73a45c;
        case 0x73a460u: goto label_73a460;
        case 0x73a464u: goto label_73a464;
        case 0x73a468u: goto label_73a468;
        case 0x73a46cu: goto label_73a46c;
        case 0x73a470u: goto label_73a470;
        case 0x73a474u: goto label_73a474;
        case 0x73a478u: goto label_73a478;
        case 0x73a47cu: goto label_73a47c;
        case 0x73a480u: goto label_73a480;
        case 0x73a484u: goto label_73a484;
        case 0x73a488u: goto label_73a488;
        case 0x73a48cu: goto label_73a48c;
        case 0x73a490u: goto label_73a490;
        case 0x73a494u: goto label_73a494;
        case 0x73a498u: goto label_73a498;
        case 0x73a49cu: goto label_73a49c;
        case 0x73a4a0u: goto label_73a4a0;
        case 0x73a4a4u: goto label_73a4a4;
        case 0x73a4a8u: goto label_73a4a8;
        case 0x73a4acu: goto label_73a4ac;
        case 0x73a4b0u: goto label_73a4b0;
        case 0x73a4b4u: goto label_73a4b4;
        case 0x73a4b8u: goto label_73a4b8;
        case 0x73a4bcu: goto label_73a4bc;
        case 0x73a4c0u: goto label_73a4c0;
        case 0x73a4c4u: goto label_73a4c4;
        case 0x73a4c8u: goto label_73a4c8;
        case 0x73a4ccu: goto label_73a4cc;
        case 0x73a4d0u: goto label_73a4d0;
        case 0x73a4d4u: goto label_73a4d4;
        case 0x73a4d8u: goto label_73a4d8;
        case 0x73a4dcu: goto label_73a4dc;
        case 0x73a4e0u: goto label_73a4e0;
        case 0x73a4e4u: goto label_73a4e4;
        case 0x73a4e8u: goto label_73a4e8;
        case 0x73a4ecu: goto label_73a4ec;
        case 0x73a4f0u: goto label_73a4f0;
        case 0x73a4f4u: goto label_73a4f4;
        case 0x73a4f8u: goto label_73a4f8;
        case 0x73a4fcu: goto label_73a4fc;
        case 0x73a500u: goto label_73a500;
        case 0x73a504u: goto label_73a504;
        case 0x73a508u: goto label_73a508;
        case 0x73a50cu: goto label_73a50c;
        case 0x73a510u: goto label_73a510;
        case 0x73a514u: goto label_73a514;
        case 0x73a518u: goto label_73a518;
        case 0x73a51cu: goto label_73a51c;
        case 0x73a520u: goto label_73a520;
        case 0x73a524u: goto label_73a524;
        case 0x73a528u: goto label_73a528;
        case 0x73a52cu: goto label_73a52c;
        case 0x73a530u: goto label_73a530;
        case 0x73a534u: goto label_73a534;
        case 0x73a538u: goto label_73a538;
        case 0x73a53cu: goto label_73a53c;
        case 0x73a540u: goto label_73a540;
        case 0x73a544u: goto label_73a544;
        case 0x73a548u: goto label_73a548;
        case 0x73a54cu: goto label_73a54c;
        case 0x73a550u: goto label_73a550;
        case 0x73a554u: goto label_73a554;
        case 0x73a558u: goto label_73a558;
        case 0x73a55cu: goto label_73a55c;
        case 0x73a560u: goto label_73a560;
        case 0x73a564u: goto label_73a564;
        case 0x73a568u: goto label_73a568;
        case 0x73a56cu: goto label_73a56c;
        case 0x73a570u: goto label_73a570;
        case 0x73a574u: goto label_73a574;
        case 0x73a578u: goto label_73a578;
        case 0x73a57cu: goto label_73a57c;
        case 0x73a580u: goto label_73a580;
        case 0x73a584u: goto label_73a584;
        case 0x73a588u: goto label_73a588;
        case 0x73a58cu: goto label_73a58c;
        case 0x73a590u: goto label_73a590;
        case 0x73a594u: goto label_73a594;
        case 0x73a598u: goto label_73a598;
        case 0x73a59cu: goto label_73a59c;
        case 0x73a5a0u: goto label_73a5a0;
        case 0x73a5a4u: goto label_73a5a4;
        case 0x73a5a8u: goto label_73a5a8;
        case 0x73a5acu: goto label_73a5ac;
        case 0x73a5b0u: goto label_73a5b0;
        case 0x73a5b4u: goto label_73a5b4;
        case 0x73a5b8u: goto label_73a5b8;
        case 0x73a5bcu: goto label_73a5bc;
        case 0x73a5c0u: goto label_73a5c0;
        case 0x73a5c4u: goto label_73a5c4;
        case 0x73a5c8u: goto label_73a5c8;
        case 0x73a5ccu: goto label_73a5cc;
        case 0x73a5d0u: goto label_73a5d0;
        case 0x73a5d4u: goto label_73a5d4;
        case 0x73a5d8u: goto label_73a5d8;
        case 0x73a5dcu: goto label_73a5dc;
        case 0x73a5e0u: goto label_73a5e0;
        case 0x73a5e4u: goto label_73a5e4;
        case 0x73a5e8u: goto label_73a5e8;
        case 0x73a5ecu: goto label_73a5ec;
        case 0x73a5f0u: goto label_73a5f0;
        case 0x73a5f4u: goto label_73a5f4;
        case 0x73a5f8u: goto label_73a5f8;
        case 0x73a5fcu: goto label_73a5fc;
        case 0x73a600u: goto label_73a600;
        case 0x73a604u: goto label_73a604;
        case 0x73a608u: goto label_73a608;
        case 0x73a60cu: goto label_73a60c;
        case 0x73a610u: goto label_73a610;
        case 0x73a614u: goto label_73a614;
        case 0x73a618u: goto label_73a618;
        case 0x73a61cu: goto label_73a61c;
        case 0x73a620u: goto label_73a620;
        case 0x73a624u: goto label_73a624;
        case 0x73a628u: goto label_73a628;
        case 0x73a62cu: goto label_73a62c;
        case 0x73a630u: goto label_73a630;
        case 0x73a634u: goto label_73a634;
        case 0x73a638u: goto label_73a638;
        case 0x73a63cu: goto label_73a63c;
        case 0x73a640u: goto label_73a640;
        case 0x73a644u: goto label_73a644;
        case 0x73a648u: goto label_73a648;
        case 0x73a64cu: goto label_73a64c;
        case 0x73a650u: goto label_73a650;
        case 0x73a654u: goto label_73a654;
        case 0x73a658u: goto label_73a658;
        case 0x73a65cu: goto label_73a65c;
        case 0x73a660u: goto label_73a660;
        case 0x73a664u: goto label_73a664;
        case 0x73a668u: goto label_73a668;
        case 0x73a66cu: goto label_73a66c;
        case 0x73a670u: goto label_73a670;
        case 0x73a674u: goto label_73a674;
        case 0x73a678u: goto label_73a678;
        case 0x73a67cu: goto label_73a67c;
        case 0x73a680u: goto label_73a680;
        case 0x73a684u: goto label_73a684;
        case 0x73a688u: goto label_73a688;
        case 0x73a68cu: goto label_73a68c;
        case 0x73a690u: goto label_73a690;
        case 0x73a694u: goto label_73a694;
        case 0x73a698u: goto label_73a698;
        case 0x73a69cu: goto label_73a69c;
        case 0x73a6a0u: goto label_73a6a0;
        case 0x73a6a4u: goto label_73a6a4;
        case 0x73a6a8u: goto label_73a6a8;
        case 0x73a6acu: goto label_73a6ac;
        case 0x73a6b0u: goto label_73a6b0;
        case 0x73a6b4u: goto label_73a6b4;
        case 0x73a6b8u: goto label_73a6b8;
        case 0x73a6bcu: goto label_73a6bc;
        case 0x73a6c0u: goto label_73a6c0;
        case 0x73a6c4u: goto label_73a6c4;
        case 0x73a6c8u: goto label_73a6c8;
        case 0x73a6ccu: goto label_73a6cc;
        case 0x73a6d0u: goto label_73a6d0;
        case 0x73a6d4u: goto label_73a6d4;
        case 0x73a6d8u: goto label_73a6d8;
        case 0x73a6dcu: goto label_73a6dc;
        case 0x73a6e0u: goto label_73a6e0;
        case 0x73a6e4u: goto label_73a6e4;
        case 0x73a6e8u: goto label_73a6e8;
        case 0x73a6ecu: goto label_73a6ec;
        case 0x73a6f0u: goto label_73a6f0;
        case 0x73a6f4u: goto label_73a6f4;
        case 0x73a6f8u: goto label_73a6f8;
        case 0x73a6fcu: goto label_73a6fc;
        case 0x73a700u: goto label_73a700;
        case 0x73a704u: goto label_73a704;
        case 0x73a708u: goto label_73a708;
        case 0x73a70cu: goto label_73a70c;
        case 0x73a710u: goto label_73a710;
        case 0x73a714u: goto label_73a714;
        case 0x73a718u: goto label_73a718;
        case 0x73a71cu: goto label_73a71c;
        case 0x73a720u: goto label_73a720;
        case 0x73a724u: goto label_73a724;
        case 0x73a728u: goto label_73a728;
        case 0x73a72cu: goto label_73a72c;
        case 0x73a730u: goto label_73a730;
        case 0x73a734u: goto label_73a734;
        case 0x73a738u: goto label_73a738;
        case 0x73a73cu: goto label_73a73c;
        case 0x73a740u: goto label_73a740;
        case 0x73a744u: goto label_73a744;
        case 0x73a748u: goto label_73a748;
        case 0x73a74cu: goto label_73a74c;
        case 0x73a750u: goto label_73a750;
        case 0x73a754u: goto label_73a754;
        case 0x73a758u: goto label_73a758;
        case 0x73a75cu: goto label_73a75c;
        case 0x73a760u: goto label_73a760;
        case 0x73a764u: goto label_73a764;
        case 0x73a768u: goto label_73a768;
        case 0x73a76cu: goto label_73a76c;
        case 0x73a770u: goto label_73a770;
        case 0x73a774u: goto label_73a774;
        case 0x73a778u: goto label_73a778;
        case 0x73a77cu: goto label_73a77c;
        case 0x73a780u: goto label_73a780;
        case 0x73a784u: goto label_73a784;
        case 0x73a788u: goto label_73a788;
        case 0x73a78cu: goto label_73a78c;
        case 0x73a790u: goto label_73a790;
        case 0x73a794u: goto label_73a794;
        case 0x73a798u: goto label_73a798;
        case 0x73a79cu: goto label_73a79c;
        case 0x73a7a0u: goto label_73a7a0;
        case 0x73a7a4u: goto label_73a7a4;
        case 0x73a7a8u: goto label_73a7a8;
        case 0x73a7acu: goto label_73a7ac;
        case 0x73a7b0u: goto label_73a7b0;
        case 0x73a7b4u: goto label_73a7b4;
        case 0x73a7b8u: goto label_73a7b8;
        case 0x73a7bcu: goto label_73a7bc;
        case 0x73a7c0u: goto label_73a7c0;
        case 0x73a7c4u: goto label_73a7c4;
        case 0x73a7c8u: goto label_73a7c8;
        case 0x73a7ccu: goto label_73a7cc;
        case 0x73a7d0u: goto label_73a7d0;
        case 0x73a7d4u: goto label_73a7d4;
        case 0x73a7d8u: goto label_73a7d8;
        case 0x73a7dcu: goto label_73a7dc;
        case 0x73a7e0u: goto label_73a7e0;
        case 0x73a7e4u: goto label_73a7e4;
        default: break;
    }

    ctx->pc = 0x739c68u;

label_739c68:
    // 0x739c68: 0x27bdfda0  addiu       $sp, $sp, -0x260
    ctx->pc = 0x739c68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966688));
label_739c6c:
    // 0x739c6c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x739c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_739c70:
    // 0x739c70: 0x7fb20220  sq          $s2, 0x220($sp)
    ctx->pc = 0x739c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 18));
label_739c74:
    // 0x739c74: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x739c74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_739c78:
    // 0x739c78: 0x7fb501f0  sq          $s5, 0x1F0($sp)
    ctx->pc = 0x739c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 21));
label_739c7c:
    // 0x739c7c: 0x7fb00240  sq          $s0, 0x240($sp)
    ctx->pc = 0x739c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 16));
label_739c80:
    // 0x739c80: 0x7fb10230  sq          $s1, 0x230($sp)
    ctx->pc = 0x739c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 17));
label_739c84:
    // 0x739c84: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x739c84u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_739c88:
    // 0x739c88: 0x7fb30210  sq          $s3, 0x210($sp)
    ctx->pc = 0x739c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 19));
label_739c8c:
    // 0x739c8c: 0x7fb40200  sq          $s4, 0x200($sp)
    ctx->pc = 0x739c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 20));
label_739c90:
    // 0x739c90: 0x7fb601e0  sq          $s6, 0x1E0($sp)
    ctx->pc = 0x739c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 22));
label_739c94:
    // 0x739c94: 0x7fb701d0  sq          $s7, 0x1D0($sp)
    ctx->pc = 0x739c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 23));
label_739c98:
    // 0x739c98: 0x7fbe01c0  sq          $fp, 0x1C0($sp)
    ctx->pc = 0x739c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 30));
label_739c9c:
    // 0x739c9c: 0xffbf01b0  sd          $ra, 0x1B0($sp)
    ctx->pc = 0x739c9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 432), GPR_U64(ctx, 31));
label_739ca0:
    // 0x739ca0: 0xe7b50258  swc1        $f21, 0x258($sp)
    ctx->pc = 0x739ca0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 600), bits); }
label_739ca4:
    // 0x739ca4: 0xe7b40250  swc1        $f20, 0x250($sp)
    ctx->pc = 0x739ca4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 592), bits); }
label_739ca8:
    // 0x739ca8: 0xafa20148  sw          $v0, 0x148($sp)
    ctx->pc = 0x739ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 2));
label_739cac:
    // 0x739cac: 0xc1cc1ec  jal         func_7307B0
label_739cb0:
    if (ctx->pc == 0x739CB0u) {
        ctx->pc = 0x739CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739CACu;
        // 0x739cb0: 0xafa001a4  sw          $zero, 0x1A4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739CB4u;
        goto label_739cb4;
    }
    ctx->pc = 0x739CACu;
    SET_GPR_U32(ctx, 31, 0x739CB4u);
    ctx->pc = 0x739CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739CACu;
    // 0x739cb0: 0xafa001a4  sw          $zero, 0x1A4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7307B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7307B0u, 0x739CACu, 0x739CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739CB4u;
label_739cb4:
    // 0x739cb4: 0x2403270f  addiu       $v1, $zero, 0x270F
    ctx->pc = 0x739cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
label_739cb8:
    // 0x739cb8: 0xafa20144  sw          $v0, 0x144($sp)
    ctx->pc = 0x739cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 2));
label_739cbc:
    // 0x739cbc: 0xafa30138  sw          $v1, 0x138($sp)
    ctx->pc = 0x739cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 3));
label_739cc0:
    // 0x739cc0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x739cc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_739cc4:
    // 0x739cc4: 0xafa00124  sw          $zero, 0x124($sp)
    ctx->pc = 0x739cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 0));
label_739cc8:
    // 0x739cc8: 0xafa00128  sw          $zero, 0x128($sp)
    ctx->pc = 0x739cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 0));
label_739ccc:
    // 0x739ccc: 0xafa00120  sw          $zero, 0x120($sp)
    ctx->pc = 0x739cccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 0));
label_739cd0:
    // 0x739cd0: 0xc1cdf50  jal         func_737D40
label_739cd4:
    if (ctx->pc == 0x739CD4u) {
        ctx->pc = 0x739CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739CD0u;
        // 0x739cd4: 0xafa00194  sw          $zero, 0x194($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739CD8u;
        goto label_739cd8;
    }
    ctx->pc = 0x739CD0u;
    SET_GPR_U32(ctx, 31, 0x739CD8u);
    ctx->pc = 0x739CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739CD0u;
    // 0x739cd4: 0xafa00194  sw          $zero, 0x194($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x737D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x737D40u, 0x739CD0u, 0x739CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739CD8u;
label_739cd8:
    // 0x739cd8: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x739cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_739cdc:
    // 0x739cdc: 0xafa2014c  sw          $v0, 0x14C($sp)
    ctx->pc = 0x739cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 2));
label_739ce0:
    // 0x739ce0: 0xafa40188  sw          $a0, 0x188($sp)
    ctx->pc = 0x739ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 4));
label_739ce4:
    // 0x739ce4: 0xc1cae8e  jal         func_72BA38
label_739ce8:
    if (ctx->pc == 0x739CE8u) {
        ctx->pc = 0x739CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739CE4u;
        // 0x739ce8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739CECu;
        goto label_739cec;
    }
    ctx->pc = 0x739CE4u;
    SET_GPR_U32(ctx, 31, 0x739CECu);
    ctx->pc = 0x739CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739CE4u;
    // 0x739ce8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BA38u, 0x739CE4u, 0x739CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739CECu;
label_739cec:
    // 0x739cec: 0xc1cbdc2  jal         func_72F708
label_739cf0:
    if (ctx->pc == 0x739CF0u) {
        ctx->pc = 0x739CF4u;
        goto label_739cf4;
    }
    ctx->pc = 0x739CECu;
    SET_GPR_U32(ctx, 31, 0x739CF4u);
    ctx->pc = 0x72F708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72F708u, 0x739CECu, 0x739CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739CF4u;
label_739cf4:
    // 0x739cf4: 0xafa00184  sw          $zero, 0x184($sp)
    ctx->pc = 0x739cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 0));
label_739cf8:
    // 0x739cf8: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x739cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
label_739cfc:
    // 0x739cfc: 0xc1cabe0  jal         func_72AF80
label_739d00:
    if (ctx->pc == 0x739D00u) {
        ctx->pc = 0x739D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739CFCu;
        // 0x739d00: 0xafa20150  sw          $v0, 0x150($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739D04u;
        goto label_739d04;
    }
    ctx->pc = 0x739CFCu;
    SET_GPR_U32(ctx, 31, 0x739D04u);
    ctx->pc = 0x739D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739CFCu;
    // 0x739d00: 0xafa20150  sw          $v0, 0x150($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AF80u, 0x739CFCu, 0x739D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739D04u;
label_739d04:
    // 0x739d04: 0xc1cc404  jal         func_731010
label_739d08:
    if (ctx->pc == 0x739D08u) {
        ctx->pc = 0x739D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739D04u;
        // 0x739d08: 0xafa001a0  sw          $zero, 0x1A0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739D0Cu;
        goto label_739d0c;
    }
    ctx->pc = 0x739D04u;
    SET_GPR_U32(ctx, 31, 0x739D0Cu);
    ctx->pc = 0x739D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739D04u;
    // 0x739d08: 0xafa001a0  sw          $zero, 0x1A0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x731010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x731010u, 0x739D04u, 0x739D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739D0Cu;
label_739d0c:
    // 0x739d0c: 0x2405270f  addiu       $a1, $zero, 0x270F
    ctx->pc = 0x739d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
label_739d10:
    // 0x739d10: 0xafa20154  sw          $v0, 0x154($sp)
    ctx->pc = 0x739d10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 2));
label_739d14:
    // 0x739d14: 0xafa50140  sw          $a1, 0x140($sp)
    ctx->pc = 0x739d14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 5));
label_739d18:
    // 0x739d18: 0xc1cbb88  jal         func_72EE20
label_739d1c:
    if (ctx->pc == 0x739D1Cu) {
        ctx->pc = 0x739D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739D18u;
        // 0x739d1c: 0xafa5013c  sw          $a1, 0x13C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739D20u;
        goto label_739d20;
    }
    ctx->pc = 0x739D18u;
    SET_GPR_U32(ctx, 31, 0x739D20u);
    ctx->pc = 0x739D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739D18u;
    // 0x739d1c: 0xafa5013c  sw          $a1, 0x13C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72EE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72EE20u, 0x739D18u, 0x739D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739D20u;
label_739d20:
    // 0x739d20: 0xc1c597c  jal         func_7165F0
label_739d24:
    if (ctx->pc == 0x739D24u) {
        ctx->pc = 0x739D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739D20u;
        // 0x739d24: 0xafa20158  sw          $v0, 0x158($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739D28u;
        goto label_739d28;
    }
    ctx->pc = 0x739D20u;
    SET_GPR_U32(ctx, 31, 0x739D28u);
    ctx->pc = 0x739D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739D20u;
    // 0x739d24: 0xafa20158  sw          $v0, 0x158($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x739D20u, 0x739D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739D28u;
label_739d28:
    // 0x739d28: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x739d28u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_739d2c:
    // 0x739d2c: 0x10600024  beqz        $v1, . + 4 + (0x24 << 2)
label_739d30:
    if (ctx->pc == 0x739D30u) {
        ctx->pc = 0x739D34u;
        goto label_739d34;
    }
    ctx->pc = 0x739D2Cu;
    {
        const bool branch_taken_0x739d2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x739d2c) {
            ctx->pc = 0x739DC0u;
            goto label_739dc0;
        }
    }
    ctx->pc = 0x739D34u;
label_739d34:
    // 0x739d34: 0xc1c597c  jal         func_7165F0
label_739d38:
    if (ctx->pc == 0x739D38u) {
        ctx->pc = 0x739D3Cu;
        goto label_739d3c;
    }
    ctx->pc = 0x739D34u;
    SET_GPR_U32(ctx, 31, 0x739D3Cu);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x739D34u, 0x739D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739D3Cu;
label_739d3c:
    // 0x739d3c: 0xc17819c  jal         func_5E0670
label_739d40:
    if (ctx->pc == 0x739D40u) {
        ctx->pc = 0x739D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739D3Cu;
        // 0x739d40: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739D44u;
        goto label_739d44;
    }
    ctx->pc = 0x739D3Cu;
    SET_GPR_U32(ctx, 31, 0x739D44u);
    ctx->pc = 0x739D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739D3Cu;
    // 0x739d40: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x739D3Cu, 0x739D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739D44u;
label_739d44:
    // 0x739d44: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x739d44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_739d48:
    // 0x739d48: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x739d48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_739d4c:
    // 0x739d4c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x739d4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_739d50:
    // 0x739d50: 0xafa30100  sw          $v1, 0x100($sp)
    ctx->pc = 0x739d50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 3));
label_739d54:
    // 0x739d54: 0xafa20104  sw          $v0, 0x104($sp)
    ctx->pc = 0x739d54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 2));
label_739d58:
    // 0x739d58: 0xc6000090  lwc1        $f0, 0x90($s0)
    ctx->pc = 0x739d58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_739d5c:
    // 0x739d5c: 0xc7a10104  lwc1        $f1, 0x104($sp)
    ctx->pc = 0x739d5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_739d60:
    // 0x739d60: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x739d60u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
label_739d64:
    // 0x739d64: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x739d64u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_739d68:
    // 0x739d68: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x739d68u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_739d6c:
    // 0x739d6c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x739d6cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_739d70:
    // 0x739d70: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x739d70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_739d74:
    // 0x739d74: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x739d74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_739d78:
    // 0x739d78: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x739d78u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
label_739d7c:
    // 0x739d7c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x739d7cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_739d80:
    // 0x739d80: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x739d80u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_739d84:
    // 0x739d84: 0x1860000e  blez        $v1, . + 4 + (0xE << 2)
label_739d88:
    if (ctx->pc == 0x739D88u) {
        ctx->pc = 0x739D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739D84u;
        // 0x739d88: 0x2462fffb  addiu       $v0, $v1, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739D8Cu;
        goto label_739d8c;
    }
    ctx->pc = 0x739D84u;
    {
        const bool branch_taken_0x739d84 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x739D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739D84u;
        // 0x739d88: 0x2462fffb  addiu       $v0, $v1, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739d84) {
            ctx->pc = 0x739DC0u;
            goto label_739dc0;
        }
    }
    ctx->pc = 0x739D8Cu;
label_739d8c:
    // 0x739d8c: 0x2c420007  sltiu       $v0, $v0, 0x7
    ctx->pc = 0x739d8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_739d90:
    // 0x739d90: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_739d94:
    if (ctx->pc == 0x739D94u) {
        ctx->pc = 0x739D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739D90u;
        // 0x739d94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739D98u;
        goto label_739d98;
    }
    ctx->pc = 0x739D90u;
    {
        const bool branch_taken_0x739d90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x739D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739D90u;
        // 0x739d94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739d90) {
            ctx->pc = 0x739DA0u;
            goto label_739da0;
        }
    }
    ctx->pc = 0x739D98u;
label_739d98:
    // 0x739d98: 0x10000009  b           . + 4 + (0x9 << 2)
label_739d9c:
    if (ctx->pc == 0x739D9Cu) {
        ctx->pc = 0x739D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739D98u;
        // 0x739d9c: 0xafa201a0  sw          $v0, 0x1A0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739DA0u;
        goto label_739da0;
    }
    ctx->pc = 0x739D98u;
    {
        const bool branch_taken_0x739d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x739D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739D98u;
        // 0x739d9c: 0xafa201a0  sw          $v0, 0x1A0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739d98) {
            ctx->pc = 0x739DC0u;
            goto label_739dc0;
        }
    }
    ctx->pc = 0x739DA0u;
label_739da0:
    // 0x739da0: 0x2462fff4  addiu       $v0, $v1, -0xC
    ctx->pc = 0x739da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967284));
label_739da4:
    // 0x739da4: 0x2c42000d  sltiu       $v0, $v0, 0xD
    ctx->pc = 0x739da4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
label_739da8:
    // 0x739da8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_739dac:
    if (ctx->pc == 0x739DACu) {
        ctx->pc = 0x739DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739DA8u;
        // 0x739dac: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739DB0u;
        goto label_739db0;
    }
    ctx->pc = 0x739DA8u;
    {
        const bool branch_taken_0x739da8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x739DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739DA8u;
        // 0x739dac: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739da8) {
            ctx->pc = 0x739DB8u;
            goto label_739db8;
        }
    }
    ctx->pc = 0x739DB0u;
label_739db0:
    // 0x739db0: 0x10000003  b           . + 4 + (0x3 << 2)
label_739db4:
    if (ctx->pc == 0x739DB4u) {
        ctx->pc = 0x739DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739DB0u;
        // 0x739db4: 0xafa301a0  sw          $v1, 0x1A0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739DB8u;
        goto label_739db8;
    }
    ctx->pc = 0x739DB0u;
    {
        const bool branch_taken_0x739db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x739DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739DB0u;
        // 0x739db4: 0xafa301a0  sw          $v1, 0x1A0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739db0) {
            ctx->pc = 0x739DC0u;
            goto label_739dc0;
        }
    }
    ctx->pc = 0x739DB8u;
label_739db8:
    // 0x739db8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x739db8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_739dbc:
    // 0x739dbc: 0xafa401a0  sw          $a0, 0x1A0($sp)
    ctx->pc = 0x739dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 4));
label_739dc0:
    // 0x739dc0: 0xc1d054a  jal         func_741528
label_739dc4:
    if (ctx->pc == 0x739DC4u) {
        ctx->pc = 0x739DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739DC0u;
        // 0x739dc4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739DC8u;
        goto label_739dc8;
    }
    ctx->pc = 0x739DC0u;
    SET_GPR_U32(ctx, 31, 0x739DC8u);
    ctx->pc = 0x739DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739DC0u;
    // 0x739dc4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741528u, 0x739DC0u, 0x739DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739DC8u;
label_739dc8:
    // 0x739dc8: 0x9383cd34  lbu         $v1, -0x32CC($gp)
    ctx->pc = 0x739dc8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954292)));
label_739dcc:
    // 0x739dcc: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_739dd0:
    if (ctx->pc == 0x739DD0u) {
        ctx->pc = 0x739DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739DCCu;
        // 0x739dd0: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739DD4u;
        goto label_739dd4;
    }
    ctx->pc = 0x739DCCu;
    {
        const bool branch_taken_0x739dcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x739DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739DCCu;
        // 0x739dd0: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739dcc) {
            ctx->pc = 0x739DE0u;
            goto label_739de0;
        }
    }
    ctx->pc = 0x739DD4u;
label_739dd4:
    // 0x739dd4: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x739dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_739dd8:
    // 0x739dd8: 0xa380cd34  sb          $zero, -0x32CC($gp)
    ctx->pc = 0x739dd8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954292), (uint8_t)GPR_U32(ctx, 0));
label_739ddc:
    // 0x739ddc: 0x3c2f025  or          $fp, $fp, $v0
    ctx->pc = 0x739ddcu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | GPR_U64(ctx, 2));
label_739de0:
    // 0x739de0: 0xafa00190  sw          $zero, 0x190($sp)
    ctx->pc = 0x739de0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 0));
label_739de4:
    // 0x739de4: 0xc1cc8ea  jal         func_7323A8
label_739de8:
    if (ctx->pc == 0x739DE8u) {
        ctx->pc = 0x739DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739DE4u;
        // 0x739de8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739DECu;
        goto label_739dec;
    }
    ctx->pc = 0x739DE4u;
    SET_GPR_U32(ctx, 31, 0x739DECu);
    ctx->pc = 0x739DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739DE4u;
    // 0x739de8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7323A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7323A8u, 0x739DE4u, 0x739DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739DECu;
label_739dec:
    // 0x739dec: 0xafa0019c  sw          $zero, 0x19C($sp)
    ctx->pc = 0x739decu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 412), GPR_U32(ctx, 0));
label_739df0:
    // 0x739df0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x739df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_739df4:
    // 0x739df4: 0xc1cb9dc  jal         func_72E770
label_739df8:
    if (ctx->pc == 0x739DF8u) {
        ctx->pc = 0x739DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739DF4u;
        // 0x739df8: 0xafa2015c  sw          $v0, 0x15C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 348), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739DFCu;
        goto label_739dfc;
    }
    ctx->pc = 0x739DF4u;
    SET_GPR_U32(ctx, 31, 0x739DFCu);
    ctx->pc = 0x739DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739DF4u;
    // 0x739df8: 0xafa2015c  sw          $v0, 0x15C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 348), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72E770u, 0x739DF4u, 0x739DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739DFCu;
label_739dfc:
    // 0x739dfc: 0xafa20160  sw          $v0, 0x160($sp)
    ctx->pc = 0x739dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 2));
label_739e00:
    // 0x739e00: 0xc1cca32  jal         func_7328C8
label_739e04:
    if (ctx->pc == 0x739E04u) {
        ctx->pc = 0x739E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739E00u;
        // 0x739e04: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739E08u;
        goto label_739e08;
    }
    ctx->pc = 0x739E00u;
    SET_GPR_U32(ctx, 31, 0x739E08u);
    ctx->pc = 0x739E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739E00u;
    // 0x739e04: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7328C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7328C8u, 0x739E00u, 0x739E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739E08u;
label_739e08:
    // 0x739e08: 0xc1cc428  jal         func_7310A0
label_739e0c:
    if (ctx->pc == 0x739E0Cu) {
        ctx->pc = 0x739E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739E08u;
        // 0x739e0c: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739E10u;
        goto label_739e10;
    }
    ctx->pc = 0x739E08u;
    SET_GPR_U32(ctx, 31, 0x739E10u);
    ctx->pc = 0x739E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739E08u;
    // 0x739e0c: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7310A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7310A0u, 0x739E08u, 0x739E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739E10u;
label_739e10:
    // 0x739e10: 0xafa20164  sw          $v0, 0x164($sp)
    ctx->pc = 0x739e10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 2));
label_739e14:
    // 0x739e14: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x739e14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_739e18:
    // 0x739e18: 0xc1cd1e8  jal         func_7347A0
label_739e1c:
    if (ctx->pc == 0x739E1Cu) {
        ctx->pc = 0x739E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739E18u;
        // 0x739e1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739E20u;
        goto label_739e20;
    }
    ctx->pc = 0x739E18u;
    SET_GPR_U32(ctx, 31, 0x739E20u);
    ctx->pc = 0x739E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739E18u;
    // 0x739e1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7347A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7347A0u, 0x739E18u, 0x739E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739E20u;
label_739e20:
    // 0x739e20: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x739e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_739e24:
    // 0x739e24: 0xc1cd100  jal         func_734400
label_739e28:
    if (ctx->pc == 0x739E28u) {
        ctx->pc = 0x739E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739E24u;
        // 0x739e28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739E2Cu;
        goto label_739e2c;
    }
    ctx->pc = 0x739E24u;
    SET_GPR_U32(ctx, 31, 0x739E2Cu);
    ctx->pc = 0x739E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739E24u;
    // 0x739e28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x734400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x734400u, 0x739E24u, 0x739E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739E2Cu;
label_739e2c:
    // 0x739e2c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x739e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_739e30:
    // 0x739e30: 0xc1ccd9e  jal         func_733678
label_739e34:
    if (ctx->pc == 0x739E34u) {
        ctx->pc = 0x739E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739E30u;
        // 0x739e34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739E38u;
        goto label_739e38;
    }
    ctx->pc = 0x739E30u;
    SET_GPR_U32(ctx, 31, 0x739E38u);
    ctx->pc = 0x739E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739E30u;
    // 0x739e34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x733678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x733678u, 0x739E30u, 0x739E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739E38u;
label_739e38:
    // 0x739e38: 0xc1cbb26  jal         func_72EC98
label_739e3c:
    if (ctx->pc == 0x739E3Cu) {
        ctx->pc = 0x739E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739E38u;
        // 0x739e3c: 0xafa20168  sw          $v0, 0x168($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739E40u;
        goto label_739e40;
    }
    ctx->pc = 0x739E38u;
    SET_GPR_U32(ctx, 31, 0x739E40u);
    ctx->pc = 0x739E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739E38u;
    // 0x739e3c: 0xafa20168  sw          $v0, 0x168($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72EC98u, 0x739E38u, 0x739E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739E40u;
label_739e40:
    // 0x739e40: 0xc1cbb76  jal         func_72EDD8
label_739e44:
    if (ctx->pc == 0x739E44u) {
        ctx->pc = 0x739E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739E40u;
        // 0x739e44: 0xafa2016c  sw          $v0, 0x16C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 364), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739E48u;
        goto label_739e48;
    }
    ctx->pc = 0x739E40u;
    SET_GPR_U32(ctx, 31, 0x739E48u);
    ctx->pc = 0x739E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739E40u;
    // 0x739e44: 0xafa2016c  sw          $v0, 0x16C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 364), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72EDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72EDD8u, 0x739E40u, 0x739E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739E48u;
label_739e48:
    // 0x739e48: 0xc1cbb88  jal         func_72EE20
label_739e4c:
    if (ctx->pc == 0x739E4Cu) {
        ctx->pc = 0x739E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739E48u;
        // 0x739e4c: 0xafa20170  sw          $v0, 0x170($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739E50u;
        goto label_739e50;
    }
    ctx->pc = 0x739E48u;
    SET_GPR_U32(ctx, 31, 0x739E50u);
    ctx->pc = 0x739E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739E48u;
    // 0x739e4c: 0xafa20170  sw          $v0, 0x170($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72EE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72EE20u, 0x739E48u, 0x739E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739E50u;
label_739e50:
    // 0x739e50: 0xc1cbba0  jal         func_72EE80
label_739e54:
    if (ctx->pc == 0x739E54u) {
        ctx->pc = 0x739E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739E50u;
        // 0x739e54: 0xafa20174  sw          $v0, 0x174($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 372), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739E58u;
        goto label_739e58;
    }
    ctx->pc = 0x739E50u;
    SET_GPR_U32(ctx, 31, 0x739E58u);
    ctx->pc = 0x739E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739E50u;
    // 0x739e54: 0xafa20174  sw          $v0, 0x174($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 372), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72EE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72EE80u, 0x739E50u, 0x739E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739E58u;
label_739e58:
    // 0x739e58: 0xafa20178  sw          $v0, 0x178($sp)
    ctx->pc = 0x739e58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 2));
label_739e5c:
    // 0x739e5c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x739e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_739e60:
    // 0x739e60: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x739e60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_739e64:
    // 0x739e64: 0x14440008  bne         $v0, $a0, . + 4 + (0x8 << 2)
label_739e68:
    if (ctx->pc == 0x739E68u) {
        ctx->pc = 0x739E6Cu;
        goto label_739e6c;
    }
    ctx->pc = 0x739E64u;
    {
        const bool branch_taken_0x739e64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x739e64) {
            ctx->pc = 0x739E88u;
            goto label_739e88;
        }
    }
    ctx->pc = 0x739E6Cu;
label_739e6c:
    // 0x739e6c: 0xc1cd3c4  jal         func_734F10
label_739e70:
    if (ctx->pc == 0x739E70u) {
        ctx->pc = 0x739E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739E6Cu;
        // 0x739e70: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739E74u;
        goto label_739e74;
    }
    ctx->pc = 0x739E6Cu;
    SET_GPR_U32(ctx, 31, 0x739E74u);
    ctx->pc = 0x739E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739E6Cu;
    // 0x739e70: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x734F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x734F10u, 0x739E6Cu, 0x739E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739E74u;
label_739e74:
    // 0x739e74: 0xafa20184  sw          $v0, 0x184($sp)
    ctx->pc = 0x739e74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 2));
label_739e78:
    // 0x739e78: 0xc1cd5b8  jal         func_7356E0
label_739e7c:
    if (ctx->pc == 0x739E7Cu) {
        ctx->pc = 0x739E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739E78u;
        // 0x739e7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739E80u;
        goto label_739e80;
    }
    ctx->pc = 0x739E78u;
    SET_GPR_U32(ctx, 31, 0x739E80u);
    ctx->pc = 0x739E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739E78u;
    // 0x739e7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7356E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7356E0u, 0x739E78u, 0x739E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739E80u;
label_739e80:
    // 0x739e80: 0x10000015  b           . + 4 + (0x15 << 2)
label_739e84:
    if (ctx->pc == 0x739E84u) {
        ctx->pc = 0x739E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739E80u;
        // 0x739e84: 0xafa20188  sw          $v0, 0x188($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739E88u;
        goto label_739e88;
    }
    ctx->pc = 0x739E80u;
    {
        const bool branch_taken_0x739e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x739E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739E80u;
        // 0x739e84: 0xafa20188  sw          $v0, 0x188($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739e80) {
            ctx->pc = 0x739ED8u;
            goto label_739ed8;
        }
    }
    ctx->pc = 0x739E88u;
label_739e88:
    // 0x739e88: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
label_739e8c:
    if (ctx->pc == 0x739E8Cu) {
        ctx->pc = 0x739E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739E88u;
        // 0x739e8c: 0x27b00114  addiu       $s0, $sp, 0x114 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739E90u;
        goto label_739e90;
    }
    ctx->pc = 0x739E88u;
    {
        const bool branch_taken_0x739e88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x739E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739E88u;
        // 0x739e8c: 0x27b00114  addiu       $s0, $sp, 0x114 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739e88) {
            ctx->pc = 0x739EDCu;
            goto label_739edc;
        }
    }
    ctx->pc = 0x739E90u;
label_739e90:
    // 0x739e90: 0x8e430078  lw          $v1, 0x78($s2)
    ctx->pc = 0x739e90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 120)));
label_739e94:
    // 0x739e94: 0x10640009  beq         $v1, $a0, . + 4 + (0x9 << 2)
label_739e98:
    if (ctx->pc == 0x739E98u) {
        ctx->pc = 0x739E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739E94u;
        // 0x739e98: 0xafa00184  sw          $zero, 0x184($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739E9Cu;
        goto label_739e9c;
    }
    ctx->pc = 0x739E94u;
    {
        const bool branch_taken_0x739e94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x739E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739E94u;
        // 0x739e98: 0xafa00184  sw          $zero, 0x184($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739e94) {
            ctx->pc = 0x739EBCu;
            goto label_739ebc;
        }
    }
    ctx->pc = 0x739E9Cu;
label_739e9c:
    // 0x739e9c: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
label_739ea0:
    if (ctx->pc == 0x739EA0u) {
        ctx->pc = 0x739EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739E9Cu;
        // 0x739ea0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739EA4u;
        goto label_739ea4;
    }
    ctx->pc = 0x739E9Cu;
    {
        const bool branch_taken_0x739e9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x739EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739E9Cu;
        // 0x739ea0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739e9c) {
            ctx->pc = 0x739EDCu;
            goto label_739edc;
        }
    }
    ctx->pc = 0x739EA4u;
label_739ea4:
    // 0x739ea4: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
label_739ea8:
    if (ctx->pc == 0x739EA8u) {
        ctx->pc = 0x739EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739EA4u;
        // 0x739ea8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739EACu;
        goto label_739eac;
    }
    ctx->pc = 0x739EA4u;
    {
        const bool branch_taken_0x739ea4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x739EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739EA4u;
        // 0x739ea8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739ea4) {
            ctx->pc = 0x739EC8u;
            goto label_739ec8;
        }
    }
    ctx->pc = 0x739EACu;
label_739eac:
    // 0x739eac: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_739eb0:
    if (ctx->pc == 0x739EB0u) {
        ctx->pc = 0x739EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739EACu;
        // 0x739eb0: 0x240e0039  addiu       $t6, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739EB4u;
        goto label_739eb4;
    }
    ctx->pc = 0x739EACu;
    {
        const bool branch_taken_0x739eac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x739EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739EACu;
        // 0x739eb0: 0x240e0039  addiu       $t6, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739eac) {
            ctx->pc = 0x739ED4u;
            goto label_739ed4;
        }
    }
    ctx->pc = 0x739EB4u;
label_739eb4:
    // 0x739eb4: 0x10000009  b           . + 4 + (0x9 << 2)
label_739eb8:
    if (ctx->pc == 0x739EB8u) {
        ctx->pc = 0x739EBCu;
        goto label_739ebc;
    }
    ctx->pc = 0x739EB4u;
    {
        const bool branch_taken_0x739eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x739eb4) {
            ctx->pc = 0x739EDCu;
            goto label_739edc;
        }
    }
    ctx->pc = 0x739EBCu;
label_739ebc:
    // 0x739ebc: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x739ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_739ec0:
    // 0x739ec0: 0x10000005  b           . + 4 + (0x5 << 2)
label_739ec4:
    if (ctx->pc == 0x739EC4u) {
        ctx->pc = 0x739EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739EC0u;
        // 0x739ec4: 0xafa50188  sw          $a1, 0x188($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739EC8u;
        goto label_739ec8;
    }
    ctx->pc = 0x739EC0u;
    {
        const bool branch_taken_0x739ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x739EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739EC0u;
        // 0x739ec4: 0xafa50188  sw          $a1, 0x188($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739ec0) {
            ctx->pc = 0x739ED8u;
            goto label_739ed8;
        }
    }
    ctx->pc = 0x739EC8u;
label_739ec8:
    // 0x739ec8: 0x240c003c  addiu       $t4, $zero, 0x3C
    ctx->pc = 0x739ec8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_739ecc:
    // 0x739ecc: 0x10000002  b           . + 4 + (0x2 << 2)
label_739ed0:
    if (ctx->pc == 0x739ED0u) {
        ctx->pc = 0x739ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739ECCu;
        // 0x739ed0: 0xafac0188  sw          $t4, 0x188($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739ED4u;
        goto label_739ed4;
    }
    ctx->pc = 0x739ECCu;
    {
        const bool branch_taken_0x739ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x739ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739ECCu;
        // 0x739ed0: 0xafac0188  sw          $t4, 0x188($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739ecc) {
            ctx->pc = 0x739ED8u;
            goto label_739ed8;
        }
    }
    ctx->pc = 0x739ED4u;
label_739ed4:
    // 0x739ed4: 0xafae0188  sw          $t6, 0x188($sp)
    ctx->pc = 0x739ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 14));
label_739ed8:
    // 0x739ed8: 0x27b00114  addiu       $s0, $sp, 0x114
    ctx->pc = 0x739ed8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
label_739edc:
    // 0x739edc: 0xc1782b0  jal         func_5E0AC0
label_739ee0:
    if (ctx->pc == 0x739EE0u) {
        ctx->pc = 0x739EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739EDCu;
        // 0x739ee0: 0xafa00134  sw          $zero, 0x134($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739EE4u;
        goto label_739ee4;
    }
    ctx->pc = 0x739EDCu;
    SET_GPR_U32(ctx, 31, 0x739EE4u);
    ctx->pc = 0x739EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739EDCu;
    // 0x739ee0: 0xafa00134  sw          $zero, 0x134($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x739EDCu, 0x739EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739EE4u;
label_739ee4:
    // 0x739ee4: 0xafa00130  sw          $zero, 0x130($sp)
    ctx->pc = 0x739ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 0));
label_739ee8:
    // 0x739ee8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x739ee8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_739eec:
    // 0x739eec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x739eecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_739ef0:
    // 0x739ef0: 0xc1ca930  jal         func_72A4C0
label_739ef4:
    if (ctx->pc == 0x739EF4u) {
        ctx->pc = 0x739EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739EF0u;
        // 0x739ef4: 0x8646000c  lh          $a2, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739EF8u;
        goto label_739ef8;
    }
    ctx->pc = 0x739EF0u;
    SET_GPR_U32(ctx, 31, 0x739EF8u);
    ctx->pc = 0x739EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739EF0u;
    // 0x739ef4: 0x8646000c  lh          $a2, 0xC($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4C0u, 0x739EF0u, 0x739EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739EF8u;
label_739ef8:
    // 0x739ef8: 0xc1ca928  jal         func_72A4A0
label_739efc:
    if (ctx->pc == 0x739EFCu) {
        ctx->pc = 0x739EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739EF8u;
        // 0x739efc: 0x27a40118  addiu       $a0, $sp, 0x118 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739F00u;
        goto label_739f00;
    }
    ctx->pc = 0x739EF8u;
    SET_GPR_U32(ctx, 31, 0x739F00u);
    ctx->pc = 0x739EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739EF8u;
    // 0x739efc: 0x27a40118  addiu       $a0, $sp, 0x118 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4A0u, 0x739EF8u, 0x739F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739F00u;
label_739f00:
    // 0x739f00: 0xc1cab5e  jal         func_72AD78
label_739f04:
    if (ctx->pc == 0x739F04u) {
        ctx->pc = 0x739F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739F00u;
        // 0x739f04: 0x27a4011c  addiu       $a0, $sp, 0x11C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739F08u;
        goto label_739f08;
    }
    ctx->pc = 0x739F00u;
    SET_GPR_U32(ctx, 31, 0x739F08u);
    ctx->pc = 0x739F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739F00u;
    // 0x739f04: 0x27a4011c  addiu       $a0, $sp, 0x11C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AD78u, 0x739F00u, 0x739F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739F08u;
label_739f08:
    // 0x739f08: 0xc1cae76  jal         func_72B9D8
label_739f0c:
    if (ctx->pc == 0x739F0Cu) {
        ctx->pc = 0x739F10u;
        goto label_739f10;
    }
    ctx->pc = 0x739F08u;
    SET_GPR_U32(ctx, 31, 0x739F10u);
    ctx->pc = 0x72B9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B9D8u, 0x739F08u, 0x739F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739F10u;
label_739f10:
    // 0x739f10: 0xc1caace  jal         func_72AB38
label_739f14:
    if (ctx->pc == 0x739F14u) {
        ctx->pc = 0x739F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739F10u;
        // 0x739f14: 0xafa2017c  sw          $v0, 0x17C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 380), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739F18u;
        goto label_739f18;
    }
    ctx->pc = 0x739F10u;
    SET_GPR_U32(ctx, 31, 0x739F18u);
    ctx->pc = 0x739F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739F10u;
    // 0x739f14: 0xafa2017c  sw          $v0, 0x17C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 380), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AB38u, 0x739F10u, 0x739F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739F18u;
label_739f18:
    // 0x739f18: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x739f18u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_739f1c:
    // 0x739f1c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x739f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_739f20:
    // 0x739f20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x739f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_739f24:
    // 0x739f24: 0x5462000f  bnel        $v1, $v0, . + 4 + (0xF << 2)
label_739f28:
    if (ctx->pc == 0x739F28u) {
        ctx->pc = 0x739F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739F24u;
        // 0x739f28: 0x8e420044  lw          $v0, 0x44($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739F2Cu;
        goto label_739f2c;
    }
    ctx->pc = 0x739F24u;
    {
        const bool branch_taken_0x739f24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x739f24) {
            ctx->pc = 0x739F28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x739F24u;
            // 0x739f28: 0x8e420044  lw          $v0, 0x44($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x739F64u;
            goto label_739f64;
        }
    }
    ctx->pc = 0x739F2Cu;
label_739f2c:
    // 0x739f2c: 0xc14df20  jal         func_537C80
label_739f30:
    if (ctx->pc == 0x739F30u) {
        ctx->pc = 0x739F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739F2Cu;
        // 0x739f30: 0x26440078  addiu       $a0, $s2, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739F34u;
        goto label_739f34;
    }
    ctx->pc = 0x739F2Cu;
    SET_GPR_U32(ctx, 31, 0x739F34u);
    ctx->pc = 0x739F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739F2Cu;
    // 0x739f30: 0x26440078  addiu       $a0, $s2, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x739F2Cu, 0x739F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739F34u;
label_739f34:
    // 0x739f34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x739f34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_739f38:
    // 0x739f38: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_739f3c:
    if (ctx->pc == 0x739F3Cu) {
        ctx->pc = 0x739F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739F38u;
        // 0x739f3c: 0x2402270f  addiu       $v0, $zero, 0x270F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739F40u;
        goto label_739f40;
    }
    ctx->pc = 0x739F38u;
    {
        const bool branch_taken_0x739f38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x739F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739F38u;
        // 0x739f3c: 0x2402270f  addiu       $v0, $zero, 0x270F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739f38) {
            ctx->pc = 0x739F5Cu;
            goto label_739f5c;
        }
    }
    ctx->pc = 0x739F40u;
label_739f40:
    // 0x739f40: 0xc1caf56  jal         func_72BD58
label_739f44:
    if (ctx->pc == 0x739F44u) {
        ctx->pc = 0x739F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739F40u;
        // 0x739f44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739F48u;
        goto label_739f48;
    }
    ctx->pc = 0x739F40u;
    SET_GPR_U32(ctx, 31, 0x739F48u);
    ctx->pc = 0x739F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739F40u;
    // 0x739f44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x739F40u, 0x739F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739F48u;
label_739f48:
    // 0x739f48: 0xafa20138  sw          $v0, 0x138($sp)
    ctx->pc = 0x739f48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 2));
label_739f4c:
    // 0x739f4c: 0xc1caf7a  jal         func_72BDE8
label_739f50:
    if (ctx->pc == 0x739F50u) {
        ctx->pc = 0x739F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739F4Cu;
        // 0x739f50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739F54u;
        goto label_739f54;
    }
    ctx->pc = 0x739F4Cu;
    SET_GPR_U32(ctx, 31, 0x739F54u);
    ctx->pc = 0x739F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x739F4Cu;
    // 0x739f50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BDE8u, 0x739F4Cu, 0x739F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739F54u;
label_739f54:
    // 0x739f54: 0x10000002  b           . + 4 + (0x2 << 2)
label_739f58:
    if (ctx->pc == 0x739F58u) {
        ctx->pc = 0x739F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739F54u;
        // 0x739f58: 0xafa2013c  sw          $v0, 0x13C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739F5Cu;
        goto label_739f5c;
    }
    ctx->pc = 0x739F54u;
    {
        const bool branch_taken_0x739f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x739F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739F54u;
        // 0x739f58: 0xafa2013c  sw          $v0, 0x13C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739f54) {
            ctx->pc = 0x739F60u;
            goto label_739f60;
        }
    }
    ctx->pc = 0x739F5Cu;
label_739f5c:
    // 0x739f5c: 0xafa20138  sw          $v0, 0x138($sp)
    ctx->pc = 0x739f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 2));
label_739f60:
    // 0x739f60: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x739f60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
label_739f64:
    // 0x739f64: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x739f64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_739f68:
    // 0x739f68: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_739f6c:
    if (ctx->pc == 0x739F6Cu) {
        ctx->pc = 0x739F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739F68u;
        // 0x739f6c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x739F70u;
        goto label_739f70;
    }
    ctx->pc = 0x739F68u;
    {
        const bool branch_taken_0x739f68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x739F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739F68u;
        // 0x739f6c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x739f68) {
            ctx->pc = 0x739F7Cu;
            goto label_739f7c;
        }
    }
    ctx->pc = 0x739F70u;
label_739f70:
    // 0x739f70: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x739f70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_739f74:
    // 0x739f74: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
label_739f78:
    if (ctx->pc == 0x739F78u) {
        ctx->pc = 0x739F7Cu;
        goto label_739f7c;
    }
    ctx->pc = 0x739F74u;
    {
        const bool branch_taken_0x739f74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x739f74) {
            ctx->pc = 0x739F98u;
            goto label_739f98;
        }
    }
    ctx->pc = 0x739F7Cu;
label_739f7c:
    // 0x739f7c: 0xc1c597c  jal         func_7165F0
label_739f80:
    if (ctx->pc == 0x739F80u) {
        ctx->pc = 0x739F84u;
        goto label_739f84;
    }
    ctx->pc = 0x739F7Cu;
    SET_GPR_U32(ctx, 31, 0x739F84u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x739F7Cu, 0x739F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739F84u;
label_739f84:
    // 0x739f84: 0xc4410088  lwc1        $f1, 0x88($v0)
    ctx->pc = 0x739f84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_739f88:
    // 0x739f88: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x739f88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
label_739f8c:
    // 0x739f8c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x739f8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_739f90:
    // 0x739f90: 0x1000000c  b           . + 4 + (0xC << 2)
label_739f94:
    if (ctx->pc == 0x739F94u) {
        ctx->pc = 0x739F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739F90u;
        // 0x739f94: 0x46010541  sub.s       $f21, $f0, $f1 (Delay Slot)
        ctx->f[21] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x739F98u;
        goto label_739f98;
    }
    ctx->pc = 0x739F90u;
    {
        const bool branch_taken_0x739f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x739F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739F90u;
        // 0x739f94: 0x46010541  sub.s       $f21, $f0, $f1 (Delay Slot)
        ctx->f[21] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x739f90) {
            ctx->pc = 0x739FC4u;
            goto label_739fc4;
        }
    }
    ctx->pc = 0x739F98u;
label_739f98:
    // 0x739f98: 0xc1781b0  jal         func_5E06C0
label_739f9c:
    if (ctx->pc == 0x739F9Cu) {
        ctx->pc = 0x739FA0u;
        goto label_739fa0;
    }
    ctx->pc = 0x739F98u;
    SET_GPR_U32(ctx, 31, 0x739FA0u);
    ctx->pc = 0x5E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E06C0u, 0x739F98u, 0x739FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739FA0u;
label_739fa0:
    // 0x739fa0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x739fa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_739fa4:
    // 0x739fa4: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x739fa4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
label_739fa8:
    // 0x739fa8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x739fa8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_739fac:
    // 0x739fac: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x739facu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_739fb0:
    // 0x739fb0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x739fb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_739fb4:
    // 0x739fb4: 0xafa30100  sw          $v1, 0x100($sp)
    ctx->pc = 0x739fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 3));
label_739fb8:
    // 0x739fb8: 0xafa20104  sw          $v0, 0x104($sp)
    ctx->pc = 0x739fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 2));
label_739fbc:
    // 0x739fbc: 0xc7a00104  lwc1        $f0, 0x104($sp)
    ctx->pc = 0x739fbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_739fc0:
    // 0x739fc0: 0x46000d41  sub.s       $f21, $f1, $f0
    ctx->pc = 0x739fc0u;
    ctx->f[21] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_739fc4:
    // 0x739fc4: 0xc1c597c  jal         func_7165F0
label_739fc8:
    if (ctx->pc == 0x739FC8u) {
        ctx->pc = 0x739FCCu;
        goto label_739fcc;
    }
    ctx->pc = 0x739FC4u;
    SET_GPR_U32(ctx, 31, 0x739FCCu);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x739FC4u, 0x739FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x739FCCu;
label_739fcc:
    // 0x739fcc: 0xc4410088  lwc1        $f1, 0x88($v0)
    ctx->pc = 0x739fccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_739fd0:
    // 0x739fd0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x739fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_739fd4:
    // 0x739fd4: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x739fd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
label_739fd8:
    // 0x739fd8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x739fd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_739fdc:
    // 0x739fdc: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x739fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_739fe0:
    // 0x739fe0: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
label_739fe4:
    if (ctx->pc == 0x739FE4u) {
        ctx->pc = 0x739FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739FE0u;
        // 0x739fe4: 0x46010501  sub.s       $f20, $f0, $f1 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x739FE8u;
        goto label_739fe8;
    }
    ctx->pc = 0x739FE0u;
    {
        const bool branch_taken_0x739fe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x739FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739FE0u;
        // 0x739fe4: 0x46010501  sub.s       $f20, $f0, $f1 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x739fe0) {
            ctx->pc = 0x73A010u;
            goto label_73a010;
        }
    }
    ctx->pc = 0x739FE8u;
label_739fe8:
    // 0x739fe8: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x739fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
label_739fec:
    // 0x739fec: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x739fecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
label_739ff0:
    // 0x739ff0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_739ff4:
    if (ctx->pc == 0x739FF4u) {
        ctx->pc = 0x739FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739FF0u;
        // 0x739ff4: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x739FF8u;
        goto label_739ff8;
    }
    ctx->pc = 0x739FF0u;
    {
        const bool branch_taken_0x739ff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x739FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x739FF0u;
        // 0x739ff4: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x739ff0) {
            ctx->pc = 0x73A014u;
            goto label_73a014;
        }
    }
    ctx->pc = 0x739FF8u;
label_739ff8:
    // 0x739ff8: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x739ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
label_739ffc:
    // 0x739ffc: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x739ffcu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
label_73a000:
    // 0x73a000: 0xc1ca988  jal         func_72A620
label_73a004:
    if (ctx->pc == 0x73A004u) {
        ctx->pc = 0x73A004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A000u;
        // 0x73a004: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A008u;
        goto label_73a008;
    }
    ctx->pc = 0x73A000u;
    SET_GPR_U32(ctx, 31, 0x73A008u);
    ctx->pc = 0x73A004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A000u;
    // 0x73a004: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A620u, 0x73A000u, 0x73A008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A008u;
label_73a008:
    // 0x73a008: 0x10000006  b           . + 4 + (0x6 << 2)
label_73a00c:
    if (ctx->pc == 0x73A00Cu) {
        ctx->pc = 0x73A010u;
        goto label_73a010;
    }
    ctx->pc = 0x73A008u;
    {
        const bool branch_taken_0x73a008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x73a008) {
            ctx->pc = 0x73A024u;
            goto label_73a024;
        }
    }
    ctx->pc = 0x73A010u;
label_73a010:
    // 0x73a010: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x73a010u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
label_73a014:
    // 0x73a014: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x73a014u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
label_73a018:
    // 0x73a018: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x73a018u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
label_73a01c:
    // 0x73a01c: 0xc1ca988  jal         func_72A620
label_73a020:
    if (ctx->pc == 0x73A020u) {
        ctx->pc = 0x73A020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A01Cu;
        // 0x73a020: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A024u;
        goto label_73a024;
    }
    ctx->pc = 0x73A01Cu;
    SET_GPR_U32(ctx, 31, 0x73A024u);
    ctx->pc = 0x73A020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A01Cu;
    // 0x73a020: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A620u, 0x73A01Cu, 0x73A024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A024u;
label_73a024:
    // 0x73a024: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x73a024u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
label_73a028:
    // 0x73a028: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x73a028u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_73a02c:
    // 0x73a02c: 0x0  nop
    ctx->pc = 0x73a02cu;
    // NOP
label_73a030:
    // 0x73a030: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x73a030u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_73a034:
    // 0x73a034: 0x0  nop
    ctx->pc = 0x73a034u;
    // NOP
label_73a038:
    // 0x73a038: 0x45000004  bc1f        . + 4 + (0x4 << 2)
label_73a03c:
    if (ctx->pc == 0x73A03Cu) {
        ctx->pc = 0x73A03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A038u;
        // 0x73a03c: 0xafa00198  sw          $zero, 0x198($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A040u;
        goto label_73a040;
    }
    ctx->pc = 0x73A038u;
    {
        const bool branch_taken_0x73a038 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x73A03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A038u;
        // 0x73a03c: 0xafa00198  sw          $zero, 0x198($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a038) {
            ctx->pc = 0x73A04Cu;
            goto label_73a04c;
        }
    }
    ctx->pc = 0x73A040u;
label_73a040:
    // 0x73a040: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x73a040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_73a044:
    // 0x73a044: 0x10000026  b           . + 4 + (0x26 << 2)
label_73a048:
    if (ctx->pc == 0x73A048u) {
        ctx->pc = 0x73A048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A044u;
        // 0x73a048: 0xafa30198  sw          $v1, 0x198($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A04Cu;
        goto label_73a04c;
    }
    ctx->pc = 0x73A044u;
    {
        const bool branch_taken_0x73a044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73A048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A044u;
        // 0x73a048: 0xafa30198  sw          $v1, 0x198($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a044) {
            ctx->pc = 0x73A0E0u;
            goto label_73a0e0;
        }
    }
    ctx->pc = 0x73A04Cu;
label_73a04c:
    // 0x73a04c: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x73a04cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_73a050:
    // 0x73a050: 0x0  nop
    ctx->pc = 0x73a050u;
    // NOP
label_73a054:
    // 0x73a054: 0x4500000a  bc1f        . + 4 + (0xA << 2)
label_73a058:
    if (ctx->pc == 0x73A058u) {
        ctx->pc = 0x73A05Cu;
        goto label_73a05c;
    }
    ctx->pc = 0x73A054u;
    {
        const bool branch_taken_0x73a054 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x73a054) {
            ctx->pc = 0x73A080u;
            goto label_73a080;
        }
    }
    ctx->pc = 0x73A05Cu;
label_73a05c:
    // 0x73a05c: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x73a05cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
label_73a060:
    // 0x73a060: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x73a060u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_73a064:
    // 0x73a064: 0x0  nop
    ctx->pc = 0x73a064u;
    // NOP
label_73a068:
    // 0x73a068: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x73a068u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_73a06c:
    // 0x73a06c: 0x0  nop
    ctx->pc = 0x73a06cu;
    // NOP
label_73a070:
    // 0x73a070: 0x45000005  bc1f        . + 4 + (0x5 << 2)
label_73a074:
    if (ctx->pc == 0x73A074u) {
        ctx->pc = 0x73A074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A070u;
        // 0x73a074: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A078u;
        goto label_73a078;
    }
    ctx->pc = 0x73A070u;
    {
        const bool branch_taken_0x73a070 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x73A074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A070u;
        // 0x73a074: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a070) {
            ctx->pc = 0x73A088u;
            goto label_73a088;
        }
    }
    ctx->pc = 0x73A078u;
label_73a078:
    // 0x73a078: 0x10000019  b           . + 4 + (0x19 << 2)
label_73a07c:
    if (ctx->pc == 0x73A07Cu) {
        ctx->pc = 0x73A07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A078u;
        // 0x73a07c: 0xafa40198  sw          $a0, 0x198($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A080u;
        goto label_73a080;
    }
    ctx->pc = 0x73A078u;
    {
        const bool branch_taken_0x73a078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73A07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A078u;
        // 0x73a07c: 0xafa40198  sw          $a0, 0x198($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a078) {
            ctx->pc = 0x73A0E0u;
            goto label_73a0e0;
        }
    }
    ctx->pc = 0x73A080u;
label_73a080:
    // 0x73a080: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x73a080u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
label_73a084:
    // 0x73a084: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x73a084u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_73a088:
    // 0x73a088: 0x0  nop
    ctx->pc = 0x73a088u;
    // NOP
label_73a08c:
    // 0x73a08c: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x73a08cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_73a090:
    // 0x73a090: 0x0  nop
    ctx->pc = 0x73a090u;
    // NOP
label_73a094:
    // 0x73a094: 0x4500000a  bc1f        . + 4 + (0xA << 2)
label_73a098:
    if (ctx->pc == 0x73A098u) {
        ctx->pc = 0x73A09Cu;
        goto label_73a09c;
    }
    ctx->pc = 0x73A094u;
    {
        const bool branch_taken_0x73a094 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x73a094) {
            ctx->pc = 0x73A0C0u;
            goto label_73a0c0;
        }
    }
    ctx->pc = 0x73A09Cu;
label_73a09c:
    // 0x73a09c: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x73a09cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
label_73a0a0:
    // 0x73a0a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x73a0a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_73a0a4:
    // 0x73a0a4: 0x0  nop
    ctx->pc = 0x73a0a4u;
    // NOP
label_73a0a8:
    // 0x73a0a8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x73a0a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_73a0ac:
    // 0x73a0ac: 0x0  nop
    ctx->pc = 0x73a0acu;
    // NOP
label_73a0b0:
    // 0x73a0b0: 0x45000005  bc1f        . + 4 + (0x5 << 2)
label_73a0b4:
    if (ctx->pc == 0x73A0B4u) {
        ctx->pc = 0x73A0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A0B0u;
        // 0x73a0b4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A0B8u;
        goto label_73a0b8;
    }
    ctx->pc = 0x73A0B0u;
    {
        const bool branch_taken_0x73a0b0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x73A0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A0B0u;
        // 0x73a0b4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a0b0) {
            ctx->pc = 0x73A0C8u;
            goto label_73a0c8;
        }
    }
    ctx->pc = 0x73A0B8u;
label_73a0b8:
    // 0x73a0b8: 0x10000009  b           . + 4 + (0x9 << 2)
label_73a0bc:
    if (ctx->pc == 0x73A0BCu) {
        ctx->pc = 0x73A0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A0B8u;
        // 0x73a0bc: 0xafa50198  sw          $a1, 0x198($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A0C0u;
        goto label_73a0c0;
    }
    ctx->pc = 0x73A0B8u;
    {
        const bool branch_taken_0x73a0b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73A0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A0B8u;
        // 0x73a0bc: 0xafa50198  sw          $a1, 0x198($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a0b8) {
            ctx->pc = 0x73A0E0u;
            goto label_73a0e0;
        }
    }
    ctx->pc = 0x73A0C0u;
label_73a0c0:
    // 0x73a0c0: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x73a0c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
label_73a0c4:
    // 0x73a0c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x73a0c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_73a0c8:
    // 0x73a0c8: 0x0  nop
    ctx->pc = 0x73a0c8u;
    // NOP
label_73a0cc:
    // 0x73a0cc: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x73a0ccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_73a0d0:
    // 0x73a0d0: 0x0  nop
    ctx->pc = 0x73a0d0u;
    // NOP
label_73a0d4:
    // 0x73a0d4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
label_73a0d8:
    if (ctx->pc == 0x73A0D8u) {
        ctx->pc = 0x73A0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A0D4u;
        // 0x73a0d8: 0x240c0002  addiu       $t4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A0DCu;
        goto label_73a0dc;
    }
    ctx->pc = 0x73A0D4u;
    {
        const bool branch_taken_0x73a0d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x73A0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A0D4u;
        // 0x73a0d8: 0x240c0002  addiu       $t4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a0d4) {
            ctx->pc = 0x73A0E0u;
            goto label_73a0e0;
        }
    }
    ctx->pc = 0x73A0DCu;
label_73a0dc:
    // 0x73a0dc: 0xafac0198  sw          $t4, 0x198($sp)
    ctx->pc = 0x73a0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 12));
label_73a0e0:
    // 0x73a0e0: 0xc1ccbc6  jal         func_732F18
label_73a0e4:
    if (ctx->pc == 0x73A0E4u) {
        ctx->pc = 0x73A0E8u;
        goto label_73a0e8;
    }
    ctx->pc = 0x73A0E0u;
    SET_GPR_U32(ctx, 31, 0x73A0E8u);
    ctx->pc = 0x732F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x732F18u, 0x73A0E0u, 0x73A0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A0E8u;
label_73a0e8:
    // 0x73a0e8: 0xafa20180  sw          $v0, 0x180($sp)
    ctx->pc = 0x73a0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 2));
label_73a0ec:
    // 0x73a0ec: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x73a0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_73a0f0:
    // 0x73a0f0: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_73a0f4:
    if (ctx->pc == 0x73A0F4u) {
        ctx->pc = 0x73A0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A0F0u;
        // 0x73a0f4: 0x21202  srl         $v0, $v0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A0F8u;
        goto label_73a0f8;
    }
    ctx->pc = 0x73A0F0u;
    {
        const bool branch_taken_0x73a0f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73A0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A0F0u;
        // 0x73a0f4: 0x21202  srl         $v0, $v0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a0f0) {
            ctx->pc = 0x73A14Cu;
            goto label_73a14c;
        }
    }
    ctx->pc = 0x73A0F8u;
label_73a0f8:
    // 0x73a0f8: 0x26440028  addiu       $a0, $s2, 0x28
    ctx->pc = 0x73a0f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 40));
label_73a0fc:
    // 0x73a0fc: 0xc14df20  jal         func_537C80
label_73a100:
    if (ctx->pc == 0x73A100u) {
        ctx->pc = 0x73A100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A0FCu;
        // 0x73a100: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A104u;
        goto label_73a104;
    }
    ctx->pc = 0x73A0FCu;
    SET_GPR_U32(ctx, 31, 0x73A104u);
    ctx->pc = 0x73A100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A0FCu;
    // 0x73a100: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x73A0FCu, 0x73A104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A104u;
label_73a104:
    // 0x73a104: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x73a104u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73a108:
    // 0x73a108: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x73a108u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_73a10c:
    // 0x73a10c: 0xc1cb3b6  jal         func_72CED8
label_73a110:
    if (ctx->pc == 0x73A110u) {
        ctx->pc = 0x73A110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A10Cu;
        // 0x73a110: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A114u;
        goto label_73a114;
    }
    ctx->pc = 0x73A10Cu;
    SET_GPR_U32(ctx, 31, 0x73A114u);
    ctx->pc = 0x73A110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A10Cu;
    // 0x73a110: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72CED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72CED8u, 0x73A10Cu, 0x73A114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A114u;
label_73a114:
    // 0x73a114: 0xafa20190  sw          $v0, 0x190($sp)
    ctx->pc = 0x73a114u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 2));
label_73a118:
    // 0x73a118: 0xc1caf56  jal         func_72BD58
label_73a11c:
    if (ctx->pc == 0x73A11Cu) {
        ctx->pc = 0x73A11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A118u;
        // 0x73a11c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A120u;
        goto label_73a120;
    }
    ctx->pc = 0x73A118u;
    SET_GPR_U32(ctx, 31, 0x73A120u);
    ctx->pc = 0x73A11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A118u;
    // 0x73a11c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x73A118u, 0x73A120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A120u;
label_73a120:
    // 0x73a120: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x73a120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_73a124:
    // 0x73a124: 0xc1caf7a  jal         func_72BDE8
label_73a128:
    if (ctx->pc == 0x73A128u) {
        ctx->pc = 0x73A128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A124u;
        // 0x73a128: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A12Cu;
        goto label_73a12c;
    }
    ctx->pc = 0x73A124u;
    SET_GPR_U32(ctx, 31, 0x73A12Cu);
    ctx->pc = 0x73A128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A124u;
    // 0x73a128: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BDE8u, 0x73A124u, 0x73A12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A12Cu;
label_73a12c:
    // 0x73a12c: 0xafa20140  sw          $v0, 0x140($sp)
    ctx->pc = 0x73a12cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 2));
label_73a130:
    // 0x73a130: 0xc1cbd90  jal         func_72F640
label_73a134:
    if (ctx->pc == 0x73A134u) {
        ctx->pc = 0x73A134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A130u;
        // 0x73a134: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A138u;
        goto label_73a138;
    }
    ctx->pc = 0x73A130u;
    SET_GPR_U32(ctx, 31, 0x73A138u);
    ctx->pc = 0x73A134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A130u;
    // 0x73a134: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72F640u, 0x73A130u, 0x73A138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A138u;
label_73a138:
    // 0x73a138: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
label_73a13c:
    if (ctx->pc == 0x73A13Cu) {
        ctx->pc = 0x73A13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A138u;
        // 0x73a13c: 0xafa2019c  sw          $v0, 0x19C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 412), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A140u;
        goto label_73a140;
    }
    ctx->pc = 0x73A138u;
    {
        const bool branch_taken_0x73a138 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x73A13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A138u;
        // 0x73a13c: 0xafa2019c  sw          $v0, 0x19C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 412), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a138) {
            ctx->pc = 0x73A154u;
            goto label_73a154;
        }
    }
    ctx->pc = 0x73A140u;
label_73a140:
    // 0x73a140: 0x96100b1e  lhu         $s0, 0xB1E($s0)
    ctx->pc = 0x73a140u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2846)));
label_73a144:
    // 0x73a144: 0x10000003  b           . + 4 + (0x3 << 2)
label_73a148:
    if (ctx->pc == 0x73A148u) {
        ctx->pc = 0x73A148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A144u;
        // 0x73a148: 0xafb00148  sw          $s0, 0x148($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A14Cu;
        goto label_73a14c;
    }
    ctx->pc = 0x73A144u;
    {
        const bool branch_taken_0x73a144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73A148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A144u;
        // 0x73a148: 0xafb00148  sw          $s0, 0x148($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a144) {
            ctx->pc = 0x73A154u;
            goto label_73a154;
        }
    }
    ctx->pc = 0x73A14Cu;
label_73a14c:
    // 0x73a14c: 0x925100bc  lbu         $s1, 0xBC($s2)
    ctx->pc = 0x73a14cu;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 188)));
label_73a150:
    // 0x73a150: 0x2414270f  addiu       $s4, $zero, 0x270F
    ctx->pc = 0x73a150u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
label_73a154:
    // 0x73a154: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x73a154u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_73a158:
    // 0x73a158: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x73a158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_73a15c:
    // 0x73a15c: 0xc1c8b24  jal         func_722C90
label_73a160:
    if (ctx->pc == 0x73A160u) {
        ctx->pc = 0x73A160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A15Cu;
        // 0x73a160: 0xafae018c  sw          $t6, 0x18C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 396), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A164u;
        goto label_73a164;
    }
    ctx->pc = 0x73A15Cu;
    SET_GPR_U32(ctx, 31, 0x73A164u);
    ctx->pc = 0x73A160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A15Cu;
    // 0x73a160: 0xafae018c  sw          $t6, 0x18C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 396), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x73A15Cu, 0x73A164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A164u;
label_73a164:
    // 0x73a164: 0xc1c8b2c  jal         func_722CB0
label_73a168:
    if (ctx->pc == 0x73A168u) {
        ctx->pc = 0x73A168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A164u;
        // 0x73a168: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A16Cu;
        goto label_73a16c;
    }
    ctx->pc = 0x73A164u;
    SET_GPR_U32(ctx, 31, 0x73A16Cu);
    ctx->pc = 0x73A168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A164u;
    // 0x73a168: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CB0u, 0x73A164u, 0x73A16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A16Cu;
label_73a16c:
    // 0x73a16c: 0xafa2012c  sw          $v0, 0x12C($sp)
    ctx->pc = 0x73a16cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 2));
label_73a170:
    // 0x73a170: 0xc1c3d60  jal         func_70F580
label_73a174:
    if (ctx->pc == 0x73A174u) {
        ctx->pc = 0x73A174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A170u;
        // 0x73a174: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A178u;
        goto label_73a178;
    }
    ctx->pc = 0x73A170u;
    SET_GPR_U32(ctx, 31, 0x73A178u);
    ctx->pc = 0x73A174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A170u;
    // 0x73a174: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F580u, 0x73A170u, 0x73A178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A178u;
label_73a178:
    // 0x73a178: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_73a17c:
    if (ctx->pc == 0x73A17Cu) {
        ctx->pc = 0x73A180u;
        goto label_73a180;
    }
    ctx->pc = 0x73A178u;
    {
        const bool branch_taken_0x73a178 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x73a178) {
            ctx->pc = 0x73A194u;
            goto label_73a194;
        }
    }
    ctx->pc = 0x73A180u;
label_73a180:
    // 0x73a180: 0xc1c3d60  jal         func_70F580
label_73a184:
    if (ctx->pc == 0x73A184u) {
        ctx->pc = 0x73A184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A180u;
        // 0x73a184: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A188u;
        goto label_73a188;
    }
    ctx->pc = 0x73A180u;
    SET_GPR_U32(ctx, 31, 0x73A188u);
    ctx->pc = 0x73A184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A180u;
    // 0x73a184: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F580u, 0x73A180u, 0x73A188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A188u;
label_73a188:
    // 0x73a188: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_73a18c:
    if (ctx->pc == 0x73A18Cu) {
        ctx->pc = 0x73A18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A188u;
        // 0x73a18c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A190u;
        goto label_73a190;
    }
    ctx->pc = 0x73A188u;
    {
        const bool branch_taken_0x73a188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73A18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A188u;
        // 0x73a18c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a188) {
            ctx->pc = 0x73A194u;
            goto label_73a194;
        }
    }
    ctx->pc = 0x73A190u;
label_73a190:
    // 0x73a190: 0xafa2018c  sw          $v0, 0x18C($sp)
    ctx->pc = 0x73a190u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 396), GPR_U32(ctx, 2));
label_73a194:
    // 0x73a194: 0xc1cd49e  jal         func_735278
label_73a198:
    if (ctx->pc == 0x73A198u) {
        ctx->pc = 0x73A198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A194u;
        // 0x73a198: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A19Cu;
        goto label_73a19c;
    }
    ctx->pc = 0x73A194u;
    SET_GPR_U32(ctx, 31, 0x73A19Cu);
    ctx->pc = 0x73A198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A194u;
    // 0x73a198: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x735278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x735278u, 0x73A194u, 0x73A19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A19Cu;
label_73a19c:
    // 0x73a19c: 0xc1cb40a  jal         func_72D028
label_73a1a0:
    if (ctx->pc == 0x73A1A0u) {
        ctx->pc = 0x73A1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A19Cu;
        // 0x73a1a0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A1A4u;
        goto label_73a1a4;
    }
    ctx->pc = 0x73A19Cu;
    SET_GPR_U32(ctx, 31, 0x73A1A4u);
    ctx->pc = 0x73A1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A19Cu;
    // 0x73a1a0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72D028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72D028u, 0x73A19Cu, 0x73A1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A1A4u;
label_73a1a4:
    // 0x73a1a4: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
label_73a1a8:
    if (ctx->pc == 0x73A1A8u) {
        ctx->pc = 0x73A1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A1A4u;
        // 0x73a1a8: 0x8fa3016c  lw          $v1, 0x16C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A1ACu;
        goto label_73a1ac;
    }
    ctx->pc = 0x73A1A4u;
    {
        const bool branch_taken_0x73a1a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73A1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A1A4u;
        // 0x73a1a8: 0x8fa3016c  lw          $v1, 0x16C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a1a4) {
            ctx->pc = 0x73A2C4u;
            goto label_73a2c4;
        }
    }
    ctx->pc = 0x73A1ACu;
label_73a1ac:
    // 0x73a1ac: 0x924200bc  lbu         $v0, 0xBC($s2)
    ctx->pc = 0x73a1acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 188)));
label_73a1b0:
    // 0x73a1b0: 0x52220003  beql        $s1, $v0, . + 4 + (0x3 << 2)
label_73a1b4:
    if (ctx->pc == 0x73A1B4u) {
        ctx->pc = 0x73A1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A1B0u;
        // 0x73a1b4: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A1B8u;
        goto label_73a1b8;
    }
    ctx->pc = 0x73A1B0u;
    {
        const bool branch_taken_0x73a1b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x73a1b0) {
            ctx->pc = 0x73A1B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73A1B0u;
            // 0x73a1b4: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73A1C0u;
            goto label_73a1c0;
        }
    }
    ctx->pc = 0x73A1B8u;
label_73a1b8:
    // 0x73a1b8: 0x10000042  b           . + 4 + (0x42 << 2)
label_73a1bc:
    if (ctx->pc == 0x73A1BCu) {
        ctx->pc = 0x73A1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A1B8u;
        // 0x73a1bc: 0x24150008  addiu       $s5, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A1C0u;
        goto label_73a1c0;
    }
    ctx->pc = 0x73A1B8u;
    {
        const bool branch_taken_0x73a1b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73A1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A1B8u;
        // 0x73a1bc: 0x24150008  addiu       $s5, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a1b8) {
            ctx->pc = 0x73A2C4u;
            goto label_73a2c4;
        }
    }
    ctx->pc = 0x73A1C0u;
label_73a1c0:
    // 0x73a1c0: 0x10600034  beqz        $v1, . + 4 + (0x34 << 2)
label_73a1c4:
    if (ctx->pc == 0x73A1C4u) {
        ctx->pc = 0x73A1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A1C0u;
        // 0x73a1c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A1C8u;
        goto label_73a1c8;
    }
    ctx->pc = 0x73A1C0u;
    {
        const bool branch_taken_0x73a1c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x73A1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A1C0u;
        // 0x73a1c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a1c0) {
            ctx->pc = 0x73A294u;
            goto label_73a294;
        }
    }
    ctx->pc = 0x73A1C8u;
label_73a1c8:
    // 0x73a1c8: 0x1462003e  bne         $v1, $v0, . + 4 + (0x3E << 2)
label_73a1cc:
    if (ctx->pc == 0x73A1CCu) {
        ctx->pc = 0x73A1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A1C8u;
        // 0x73a1cc: 0x8fa3016c  lw          $v1, 0x16C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A1D0u;
        goto label_73a1d0;
    }
    ctx->pc = 0x73A1C8u;
    {
        const bool branch_taken_0x73a1c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x73A1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A1C8u;
        // 0x73a1cc: 0x8fa3016c  lw          $v1, 0x16C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a1c8) {
            ctx->pc = 0x73A2C4u;
            goto label_73a2c4;
        }
    }
    ctx->pc = 0x73A1D0u;
label_73a1d0:
    // 0x73a1d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x73a1d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_73a1d4:
    // 0x73a1d4: 0xc1cd0dc  jal         func_734370
label_73a1d8:
    if (ctx->pc == 0x73A1D8u) {
        ctx->pc = 0x73A1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A1D4u;
        // 0x73a1d8: 0x24150006  addiu       $s5, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A1DCu;
        goto label_73a1dc;
    }
    ctx->pc = 0x73A1D4u;
    SET_GPR_U32(ctx, 31, 0x73A1DCu);
    ctx->pc = 0x73A1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A1D4u;
    // 0x73a1d8: 0x24150006  addiu       $s5, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x734370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x734370u, 0x73A1D4u, 0x73A1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A1DCu;
label_73a1dc:
    // 0x73a1dc: 0x8e430028  lw          $v1, 0x28($s2)
    ctx->pc = 0x73a1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_73a1e0:
    // 0x73a1e0: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
label_73a1e4:
    if (ctx->pc == 0x73A1E4u) {
        ctx->pc = 0x73A1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A1E0u;
        // 0x73a1e4: 0xafa20194  sw          $v0, 0x194($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A1E8u;
        goto label_73a1e8;
    }
    ctx->pc = 0x73A1E0u;
    {
        const bool branch_taken_0x73a1e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x73A1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A1E0u;
        // 0x73a1e4: 0xafa20194  sw          $v0, 0x194($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a1e0) {
            ctx->pc = 0x73A208u;
            goto label_73a208;
        }
    }
    ctx->pc = 0x73A1E8u;
label_73a1e8:
    // 0x73a1e8: 0xc14df20  jal         func_537C80
label_73a1ec:
    if (ctx->pc == 0x73A1ECu) {
        ctx->pc = 0x73A1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A1E8u;
        // 0x73a1ec: 0x26440028  addiu       $a0, $s2, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A1F0u;
        goto label_73a1f0;
    }
    ctx->pc = 0x73A1E8u;
    SET_GPR_U32(ctx, 31, 0x73A1F0u);
    ctx->pc = 0x73A1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A1E8u;
    // 0x73a1ec: 0x26440028  addiu       $a0, $s2, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x73A1E8u, 0x73A1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A1F0u;
label_73a1f0:
    // 0x73a1f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x73a1f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73a1f4:
    // 0x73a1f4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_73a1f8:
    if (ctx->pc == 0x73A1F8u) {
        ctx->pc = 0x73A1FCu;
        goto label_73a1fc;
    }
    ctx->pc = 0x73A1F4u;
    {
        const bool branch_taken_0x73a1f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x73a1f4) {
            ctx->pc = 0x73A208u;
            goto label_73a208;
        }
    }
    ctx->pc = 0x73A1FCu;
label_73a1fc:
    // 0x73a1fc: 0xc1cb4b2  jal         func_72D2C8
label_73a200:
    if (ctx->pc == 0x73A200u) {
        ctx->pc = 0x73A200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A1FCu;
        // 0x73a200: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A204u;
        goto label_73a204;
    }
    ctx->pc = 0x73A1FCu;
    SET_GPR_U32(ctx, 31, 0x73A204u);
    ctx->pc = 0x73A200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A1FCu;
    // 0x73a200: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72D2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72D2C8u, 0x73A1FCu, 0x73A204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A204u;
label_73a204:
    // 0x73a204: 0xafa20134  sw          $v0, 0x134($sp)
    ctx->pc = 0x73a204u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 2));
label_73a208:
    // 0x73a208: 0xc14df20  jal         func_537C80
label_73a20c:
    if (ctx->pc == 0x73A20Cu) {
        ctx->pc = 0x73A20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A208u;
        // 0x73a20c: 0x26440078  addiu       $a0, $s2, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A210u;
        goto label_73a210;
    }
    ctx->pc = 0x73A208u;
    SET_GPR_U32(ctx, 31, 0x73A210u);
    ctx->pc = 0x73A20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A208u;
    // 0x73a20c: 0x26440078  addiu       $a0, $s2, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x73A208u, 0x73A210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A210u;
label_73a210:
    // 0x73a210: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x73a210u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73a214:
    // 0x73a214: 0x52000005  beql        $s0, $zero, . + 4 + (0x5 << 2)
label_73a218:
    if (ctx->pc == 0x73A218u) {
        ctx->pc = 0x73A218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A214u;
        // 0x73a218: 0xc6410090  lwc1        $f1, 0x90($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A21Cu;
        goto label_73a21c;
    }
    ctx->pc = 0x73A214u;
    {
        const bool branch_taken_0x73a214 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x73a214) {
            ctx->pc = 0x73A218u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73A214u;
            // 0x73a218: 0xc6410090  lwc1        $f1, 0x90($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x73A22Cu;
            goto label_73a22c;
        }
    }
    ctx->pc = 0x73A21Cu;
label_73a21c:
    // 0x73a21c: 0xc1cb490  jal         func_72D240
label_73a220:
    if (ctx->pc == 0x73A220u) {
        ctx->pc = 0x73A220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A21Cu;
        // 0x73a220: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A224u;
        goto label_73a224;
    }
    ctx->pc = 0x73A21Cu;
    SET_GPR_U32(ctx, 31, 0x73A224u);
    ctx->pc = 0x73A220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A21Cu;
    // 0x73a220: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72D240u, 0x73A21Cu, 0x73A224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A224u;
label_73a224:
    // 0x73a224: 0xafa20130  sw          $v0, 0x130($sp)
    ctx->pc = 0x73a224u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 2));
label_73a228:
    // 0x73a228: 0xc6410090  lwc1        $f1, 0x90($s2)
    ctx->pc = 0x73a228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_73a22c:
    // 0x73a22c: 0x3c014247  lui         $at, 0x4247
    ctx->pc = 0x73a22cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16967 << 16));
label_73a230:
    // 0x73a230: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x73a230u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
label_73a234:
    // 0x73a234: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x73a234u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_73a238:
    // 0x73a238: 0x0  nop
    ctx->pc = 0x73a238u;
    // NOP
label_73a23c:
    // 0x73a23c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x73a23cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_73a240:
    // 0x73a240: 0x0  nop
    ctx->pc = 0x73a240u;
    // NOP
label_73a244:
    // 0x73a244: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
label_73a248:
    if (ctx->pc == 0x73A248u) {
        ctx->pc = 0x73A248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A244u;
        // 0x73a248: 0x8fa3016c  lw          $v1, 0x16C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A24Cu;
        goto label_73a24c;
    }
    ctx->pc = 0x73A244u;
    {
        const bool branch_taken_0x73a244 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x73A248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A244u;
        // 0x73a248: 0x8fa3016c  lw          $v1, 0x16C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a244) {
            ctx->pc = 0x73A2C4u;
            goto label_73a2c4;
        }
    }
    ctx->pc = 0x73A24Cu;
label_73a24c:
    // 0x73a24c: 0x3c014268  lui         $at, 0x4268
    ctx->pc = 0x73a24cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17000 << 16));
label_73a250:
    // 0x73a250: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x73a250u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_73a254:
    // 0x73a254: 0x0  nop
    ctx->pc = 0x73a254u;
    // NOP
label_73a258:
    // 0x73a258: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x73a258u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_73a25c:
    // 0x73a25c: 0x0  nop
    ctx->pc = 0x73a25cu;
    // NOP
label_73a260:
    // 0x73a260: 0x45000018  bc1f        . + 4 + (0x18 << 2)
label_73a264:
    if (ctx->pc == 0x73A264u) {
        ctx->pc = 0x73A264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A260u;
        // 0x73a264: 0x24150016  addiu       $s5, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A268u;
        goto label_73a268;
    }
    ctx->pc = 0x73A260u;
    {
        const bool branch_taken_0x73a260 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x73A264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A260u;
        // 0x73a264: 0x24150016  addiu       $s5, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a260) {
            ctx->pc = 0x73A2C4u;
            goto label_73a2c4;
        }
    }
    ctx->pc = 0x73A268u;
label_73a268:
    // 0x73a268: 0xc640008c  lwc1        $f0, 0x8C($s2)
    ctx->pc = 0x73a268u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_73a26c:
    // 0x73a26c: 0x3c0141c9  lui         $at, 0x41C9
    ctx->pc = 0x73a26cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16841 << 16));
label_73a270:
    // 0x73a270: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x73a270u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
label_73a274:
    // 0x73a274: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x73a274u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_73a278:
    // 0x73a278: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x73a278u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
label_73a27c:
    // 0x73a27c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x73a27cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_73a280:
    // 0x73a280: 0x0  nop
    ctx->pc = 0x73a280u;
    // NOP
label_73a284:
    // 0x73a284: 0x4500000f  bc1f        . + 4 + (0xF << 2)
label_73a288:
    if (ctx->pc == 0x73A288u) {
        ctx->pc = 0x73A288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A284u;
        // 0x73a288: 0x24150036  addiu       $s5, $zero, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A28Cu;
        goto label_73a28c;
    }
    ctx->pc = 0x73A284u;
    {
        const bool branch_taken_0x73a284 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x73A288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A284u;
        // 0x73a288: 0x24150036  addiu       $s5, $zero, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a284) {
            ctx->pc = 0x73A2C4u;
            goto label_73a2c4;
        }
    }
    ctx->pc = 0x73A28Cu;
label_73a28c:
    // 0x73a28c: 0x1000000d  b           . + 4 + (0xD << 2)
label_73a290:
    if (ctx->pc == 0x73A290u) {
        ctx->pc = 0x73A290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A28Cu;
        // 0x73a290: 0x24150076  addiu       $s5, $zero, 0x76 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A294u;
        goto label_73a294;
    }
    ctx->pc = 0x73A28Cu;
    {
        const bool branch_taken_0x73a28c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73A290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A28Cu;
        // 0x73a290: 0x24150076  addiu       $s5, $zero, 0x76 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a28c) {
            ctx->pc = 0x73A2C4u;
            goto label_73a2c4;
        }
    }
    ctx->pc = 0x73A294u;
label_73a294:
    // 0x73a294: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x73a294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_73a298:
    // 0x73a298: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_73a29c:
    if (ctx->pc == 0x73A29Cu) {
        ctx->pc = 0x73A29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A298u;
        // 0x73a29c: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A2A0u;
        goto label_73a2a0;
    }
    ctx->pc = 0x73A298u;
    {
        const bool branch_taken_0x73a298 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73A29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A298u;
        // 0x73a29c: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a298) {
            ctx->pc = 0x73A2C0u;
            goto label_73a2c0;
        }
    }
    ctx->pc = 0x73A2A0u;
label_73a2a0:
    // 0x73a2a0: 0xc14df20  jal         func_537C80
label_73a2a4:
    if (ctx->pc == 0x73A2A4u) {
        ctx->pc = 0x73A2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A2A0u;
        // 0x73a2a4: 0x26440028  addiu       $a0, $s2, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A2A8u;
        goto label_73a2a8;
    }
    ctx->pc = 0x73A2A0u;
    SET_GPR_U32(ctx, 31, 0x73A2A8u);
    ctx->pc = 0x73A2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A2A0u;
    // 0x73a2a4: 0x26440028  addiu       $a0, $s2, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x73A2A0u, 0x73A2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A2A8u;
label_73a2a8:
    // 0x73a2a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x73a2a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73a2ac:
    // 0x73a2ac: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_73a2b0:
    if (ctx->pc == 0x73A2B0u) {
        ctx->pc = 0x73A2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A2ACu;
        // 0x73a2b0: 0x8fa3016c  lw          $v1, 0x16C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A2B4u;
        goto label_73a2b4;
    }
    ctx->pc = 0x73A2ACu;
    {
        const bool branch_taken_0x73a2ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x73A2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A2ACu;
        // 0x73a2b0: 0x8fa3016c  lw          $v1, 0x16C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a2ac) {
            ctx->pc = 0x73A2C4u;
            goto label_73a2c4;
        }
    }
    ctx->pc = 0x73A2B4u;
label_73a2b4:
    // 0x73a2b4: 0xc1cb4d4  jal         func_72D350
label_73a2b8:
    if (ctx->pc == 0x73A2B8u) {
        ctx->pc = 0x73A2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A2B4u;
        // 0x73a2b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A2BCu;
        goto label_73a2bc;
    }
    ctx->pc = 0x73A2B4u;
    SET_GPR_U32(ctx, 31, 0x73A2BCu);
    ctx->pc = 0x73A2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A2B4u;
    // 0x73a2b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72D350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72D350u, 0x73A2B4u, 0x73A2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A2BCu;
label_73a2bc:
    // 0x73a2bc: 0xafa20134  sw          $v0, 0x134($sp)
    ctx->pc = 0x73a2bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 2));
label_73a2c0:
    // 0x73a2c0: 0x8fa3016c  lw          $v1, 0x16C($sp)
    ctx->pc = 0x73a2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
label_73a2c4:
    // 0x73a2c4: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
label_73a2c8:
    if (ctx->pc == 0x73A2C8u) {
        ctx->pc = 0x73A2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A2C4u;
        // 0x73a2c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A2CCu;
        goto label_73a2cc;
    }
    ctx->pc = 0x73A2C4u;
    {
        const bool branch_taken_0x73a2c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x73A2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A2C4u;
        // 0x73a2c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a2c4) {
            ctx->pc = 0x73A308u;
            goto label_73a308;
        }
    }
    ctx->pc = 0x73A2CCu;
label_73a2cc:
    // 0x73a2cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73a2ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73a2d0:
    // 0x73a2d0: 0xc1e84ae  jal         func_7A12B8
label_73a2d4:
    if (ctx->pc == 0x73A2D4u) {
        ctx->pc = 0x73A2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A2D0u;
        // 0x73a2d4: 0x24060141  addiu       $a2, $zero, 0x141 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 321));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A2D8u;
        goto label_73a2d8;
    }
    ctx->pc = 0x73A2D0u;
    SET_GPR_U32(ctx, 31, 0x73A2D8u);
    ctx->pc = 0x73A2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A2D0u;
    // 0x73a2d4: 0x24060141  addiu       $a2, $zero, 0x141 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 321));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x73A2D0u, 0x73A2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A2D8u;
label_73a2d8:
    // 0x73a2d8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x73a2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_73a2dc:
    // 0x73a2dc: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x73a2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_73a2e0:
    // 0x73a2e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73a2e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73a2e4:
    // 0x73a2e4: 0x8fa70120  lw          $a3, 0x120($sp)
    ctx->pc = 0x73a2e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
label_73a2e8:
    // 0x73a2e8: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x73a2e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_73a2ec:
    // 0x73a2ec: 0x8fa90114  lw          $t1, 0x114($sp)
    ctx->pc = 0x73a2ecu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
label_73a2f0:
    // 0x73a2f0: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x73a2f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_73a2f4:
    // 0x73a2f4: 0x8fa6016c  lw          $a2, 0x16C($sp)
    ctx->pc = 0x73a2f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
label_73a2f8:
    // 0x73a2f8: 0x8faa011c  lw          $t2, 0x11C($sp)
    ctx->pc = 0x73a2f8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
label_73a2fc:
    // 0x73a2fc: 0x8fab0184  lw          $t3, 0x184($sp)
    ctx->pc = 0x73a2fcu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
label_73a300:
    // 0x73a300: 0x60f809  jalr        $v1
label_73a304:
    if (ctx->pc == 0x73A304u) {
        ctx->pc = 0x73A304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A300u;
        // 0x73a304: 0xafb60000  sw          $s6, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A308u;
        goto label_73a308;
    }
    ctx->pc = 0x73A300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x73A308u);
        ctx->pc = 0x73A304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A300u;
        // 0x73a304: 0xafb60000  sw          $s6, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73A300u, 0x73A308u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x73A308u;
label_73a308:
    // 0x73a308: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x73a308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_73a30c:
    // 0x73a30c: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
label_73a310:
    if (ctx->pc == 0x73A310u) {
        ctx->pc = 0x73A314u;
        goto label_73a314;
    }
    ctx->pc = 0x73A30Cu;
    {
        const bool branch_taken_0x73a30c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x73a30c) {
            ctx->pc = 0x73A3A0u;
            goto label_73a3a0;
        }
    }
    ctx->pc = 0x73A314u;
label_73a314:
    // 0x73a314: 0x8e420074  lw          $v0, 0x74($s2)
    ctx->pc = 0x73a314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 116)));
label_73a318:
    // 0x73a318: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x73a318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_73a31c:
    // 0x73a31c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x73a31cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_73a320:
    // 0x73a320: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
label_73a324:
    if (ctx->pc == 0x73A324u) {
        ctx->pc = 0x73A324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A320u;
        // 0x73a324: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A328u;
        goto label_73a328;
    }
    ctx->pc = 0x73A320u;
    {
        const bool branch_taken_0x73a320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73A324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A320u;
        // 0x73a324: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a320) {
            ctx->pc = 0x73A3A0u;
            goto label_73a3a0;
        }
    }
    ctx->pc = 0x73A328u;
label_73a328:
    // 0x73a328: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x73a328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73a32c:
    // 0x73a32c: 0xc1e84ae  jal         func_7A12B8
label_73a330:
    if (ctx->pc == 0x73A330u) {
        ctx->pc = 0x73A330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A32Cu;
        // 0x73a330: 0x2406013c  addiu       $a2, $zero, 0x13C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 316));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A334u;
        goto label_73a334;
    }
    ctx->pc = 0x73A32Cu;
    SET_GPR_U32(ctx, 31, 0x73A334u);
    ctx->pc = 0x73A330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A32Cu;
    // 0x73a330: 0x2406013c  addiu       $a2, $zero, 0x13C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 316));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x73A32Cu, 0x73A334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A334u;
label_73a334:
    // 0x73a334: 0x8fac017c  lw          $t4, 0x17C($sp)
    ctx->pc = 0x73a334u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
label_73a338:
    // 0x73a338: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73a338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73a33c:
    // 0x73a33c: 0x8fae0188  lw          $t6, 0x188($sp)
    ctx->pc = 0x73a33cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
label_73a340:
    // 0x73a340: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x73a340u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_73a344:
    // 0x73a344: 0x8fa50130  lw          $a1, 0x130($sp)
    ctx->pc = 0x73a344u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
label_73a348:
    // 0x73a348: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x73a348u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_73a34c:
    // 0x73a34c: 0xafac0008  sw          $t4, 0x8($sp)
    ctx->pc = 0x73a34cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 12));
label_73a350:
    // 0x73a350: 0x2a0582d  daddu       $t3, $s5, $zero
    ctx->pc = 0x73a350u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_73a354:
    // 0x73a354: 0xafae0010  sw          $t6, 0x10($sp)
    ctx->pc = 0x73a354u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
label_73a358:
    // 0x73a358: 0x8fa3011c  lw          $v1, 0x11C($sp)
    ctx->pc = 0x73a358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
label_73a35c:
    // 0x73a35c: 0x8fac0160  lw          $t4, 0x160($sp)
    ctx->pc = 0x73a35cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
label_73a360:
    // 0x73a360: 0x8fae0180  lw          $t6, 0x180($sp)
    ctx->pc = 0x73a360u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
label_73a364:
    // 0x73a364: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x73a364u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_73a368:
    // 0x73a368: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x73a368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_73a36c:
    // 0x73a36c: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x73a36cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_73a370:
    // 0x73a370: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x73a370u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_73a374:
    // 0x73a374: 0x8fa60140  lw          $a2, 0x140($sp)
    ctx->pc = 0x73a374u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
label_73a378:
    // 0x73a378: 0x8fa80120  lw          $t0, 0x120($sp)
    ctx->pc = 0x73a378u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
label_73a37c:
    // 0x73a37c: 0x8fa9014c  lw          $t1, 0x14C($sp)
    ctx->pc = 0x73a37cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
label_73a380:
    // 0x73a380: 0xafb60018  sw          $s6, 0x18($sp)
    ctx->pc = 0x73a380u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 22));
label_73a384:
    // 0x73a384: 0xafac0020  sw          $t4, 0x20($sp)
    ctx->pc = 0x73a384u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 12));
label_73a388:
    // 0x73a388: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x73a388u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
label_73a38c:
    // 0x73a38c: 0xafbe0030  sw          $fp, 0x30($sp)
    ctx->pc = 0x73a38cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 30));
label_73a390:
    // 0x73a390: 0x40f809  jalr        $v0
label_73a394:
    if (ctx->pc == 0x73A394u) {
        ctx->pc = 0x73A394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A390u;
        // 0x73a394: 0xafa30038  sw          $v1, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A398u;
        goto label_73a398;
    }
    ctx->pc = 0x73A390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x73A398u);
        ctx->pc = 0x73A394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A390u;
        // 0x73a394: 0xafa30038  sw          $v1, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73A390u, 0x73A398u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x73A398u;
label_73a398:
    // 0x73a398: 0x10000105  b           . + 4 + (0x105 << 2)
label_73a39c:
    if (ctx->pc == 0x73A39Cu) {
        ctx->pc = 0x73A39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A398u;
        // 0x73a39c: 0x7bb00240  lq          $s0, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A3A0u;
        goto label_73a3a0;
    }
    ctx->pc = 0x73A398u;
    {
        const bool branch_taken_0x73a398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73A39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A398u;
        // 0x73a39c: 0x7bb00240  lq          $s0, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a398) {
            ctx->pc = 0x73A7B0u;
            goto label_73a7b0;
        }
    }
    ctx->pc = 0x73A3A0u;
label_73a3a0:
    // 0x73a3a0: 0xc1782b0  jal         func_5E0AC0
label_73a3a4:
    if (ctx->pc == 0x73A3A4u) {
        ctx->pc = 0x73A3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A3A0u;
        // 0x73a3a4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A3A8u;
        goto label_73a3a8;
    }
    ctx->pc = 0x73A3A0u;
    SET_GPR_U32(ctx, 31, 0x73A3A8u);
    ctx->pc = 0x73A3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A3A0u;
    // 0x73a3a4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x73A3A0u, 0x73A3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A3A8u;
label_73a3a8:
    // 0x73a3a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73a3a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73a3ac:
    // 0x73a3ac: 0xc16a4b4  jal         func_5A92D0
label_73a3b0:
    if (ctx->pc == 0x73A3B0u) {
        ctx->pc = 0x73A3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A3ACu;
        // 0x73a3b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A3B4u;
        goto label_73a3b4;
    }
    ctx->pc = 0x73A3ACu;
    SET_GPR_U32(ctx, 31, 0x73A3B4u);
    ctx->pc = 0x73A3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A3ACu;
    // 0x73a3b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x73A3ACu, 0x73A3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A3B4u;
label_73a3b4:
    // 0x73a3b4: 0xc16887e  jal         func_5A21F8
label_73a3b8:
    if (ctx->pc == 0x73A3B8u) {
        ctx->pc = 0x73A3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A3B4u;
        // 0x73a3b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A3BCu;
        goto label_73a3bc;
    }
    ctx->pc = 0x73A3B4u;
    SET_GPR_U32(ctx, 31, 0x73A3BCu);
    ctx->pc = 0x73A3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A3B4u;
    // 0x73a3b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A21F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A21F8u, 0x73A3B4u, 0x73A3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A3BCu;
label_73a3bc:
    // 0x73a3bc: 0xc1782b0  jal         func_5E0AC0
label_73a3c0:
    if (ctx->pc == 0x73A3C0u) {
        ctx->pc = 0x73A3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A3BCu;
        // 0x73a3c0: 0x222800b  movn        $s0, $s1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A3C4u;
        goto label_73a3c4;
    }
    ctx->pc = 0x73A3BCu;
    SET_GPR_U32(ctx, 31, 0x73A3C4u);
    ctx->pc = 0x73A3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A3BCu;
    // 0x73a3c0: 0x222800b  movn        $s0, $s1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x73A3BCu, 0x73A3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A3C4u;
label_73a3c4:
    // 0x73a3c4: 0xc16a4be  jal         func_5A92F8
label_73a3c8:
    if (ctx->pc == 0x73A3C8u) {
        ctx->pc = 0x73A3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A3C4u;
        // 0x73a3c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A3CCu;
        goto label_73a3cc;
    }
    ctx->pc = 0x73A3C4u;
    SET_GPR_U32(ctx, 31, 0x73A3CCu);
    ctx->pc = 0x73A3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A3C4u;
    // 0x73a3c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92F8u, 0x73A3C4u, 0x73A3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A3CCu;
label_73a3cc:
    // 0x73a3cc: 0xc16887e  jal         func_5A21F8
label_73a3d0:
    if (ctx->pc == 0x73A3D0u) {
        ctx->pc = 0x73A3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A3CCu;
        // 0x73a3d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A3D4u;
        goto label_73a3d4;
    }
    ctx->pc = 0x73A3CCu;
    SET_GPR_U32(ctx, 31, 0x73A3D4u);
    ctx->pc = 0x73A3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A3CCu;
    // 0x73a3d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A21F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A21F8u, 0x73A3CCu, 0x73A3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A3D4u;
label_73a3d4:
    // 0x73a3d4: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x73a3d4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_73a3d8:
    // 0x73a3d8: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
label_73a3dc:
    if (ctx->pc == 0x73A3DCu) {
        ctx->pc = 0x73A3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A3D8u;
        // 0x73a3dc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A3E0u;
        goto label_73a3e0;
    }
    ctx->pc = 0x73A3D8u;
    {
        const bool branch_taken_0x73a3d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x73A3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A3D8u;
        // 0x73a3dc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a3d8) {
            ctx->pc = 0x73A3F0u;
            goto label_73a3f0;
        }
    }
    ctx->pc = 0x73A3E0u;
label_73a3e0:
    // 0x73a3e0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_73a3e4:
    if (ctx->pc == 0x73A3E4u) {
        ctx->pc = 0x73A3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A3E0u;
        // 0x73a3e4: 0x24030010  addiu       $v1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A3E8u;
        goto label_73a3e8;
    }
    ctx->pc = 0x73A3E0u;
    {
        const bool branch_taken_0x73a3e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73A3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A3E0u;
        // 0x73a3e4: 0x24030010  addiu       $v1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a3e0) {
            ctx->pc = 0x73A404u;
            goto label_73a404;
        }
    }
    ctx->pc = 0x73A3E8u;
label_73a3e8:
    // 0x73a3e8: 0x1000001e  b           . + 4 + (0x1E << 2)
label_73a3ec:
    if (ctx->pc == 0x73A3ECu) {
        ctx->pc = 0x73A3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A3E8u;
        // 0x73a3ec: 0xafa301a4  sw          $v1, 0x1A4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A3F0u;
        goto label_73a3f0;
    }
    ctx->pc = 0x73A3E8u;
    {
        const bool branch_taken_0x73a3e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73A3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A3E8u;
        // 0x73a3ec: 0xafa301a4  sw          $v1, 0x1A4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a3e8) {
            ctx->pc = 0x73A464u;
            goto label_73a464;
        }
    }
    ctx->pc = 0x73A3F0u;
label_73a3f0:
    // 0x73a3f0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_73a3f4:
    if (ctx->pc == 0x73A3F4u) {
        ctx->pc = 0x73A3F8u;
        goto label_73a3f8;
    }
    ctx->pc = 0x73A3F0u;
    {
        const bool branch_taken_0x73a3f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x73a3f0) {
            ctx->pc = 0x73A404u;
            goto label_73a404;
        }
    }
    ctx->pc = 0x73A3F8u;
label_73a3f8:
    // 0x73a3f8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x73a3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_73a3fc:
    // 0x73a3fc: 0x10000019  b           . + 4 + (0x19 << 2)
label_73a400:
    if (ctx->pc == 0x73A400u) {
        ctx->pc = 0x73A400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A3FCu;
        // 0x73a400: 0xafa201a4  sw          $v0, 0x1A4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A404u;
        goto label_73a404;
    }
    ctx->pc = 0x73A3FCu;
    {
        const bool branch_taken_0x73a3fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73A400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A3FCu;
        // 0x73a400: 0xafa201a4  sw          $v0, 0x1A4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a3fc) {
            ctx->pc = 0x73A464u;
            goto label_73a464;
        }
    }
    ctx->pc = 0x73A404u;
label_73a404:
    // 0x73a404: 0xc1782b0  jal         func_5E0AC0
label_73a408:
    if (ctx->pc == 0x73A408u) {
        ctx->pc = 0x73A408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A404u;
        // 0x73a408: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A40Cu;
        goto label_73a40c;
    }
    ctx->pc = 0x73A404u;
    SET_GPR_U32(ctx, 31, 0x73A40Cu);
    ctx->pc = 0x73A408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A404u;
    // 0x73a408: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x73A404u, 0x73A40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A40Cu;
label_73a40c:
    // 0x73a40c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73a40cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73a410:
    // 0x73a410: 0xc16a4b4  jal         func_5A92D0
label_73a414:
    if (ctx->pc == 0x73A414u) {
        ctx->pc = 0x73A414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A410u;
        // 0x73a414: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A418u;
        goto label_73a418;
    }
    ctx->pc = 0x73A410u;
    SET_GPR_U32(ctx, 31, 0x73A418u);
    ctx->pc = 0x73A414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A410u;
    // 0x73a414: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x73A410u, 0x73A418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A418u;
label_73a418:
    // 0x73a418: 0xc16886a  jal         func_5A21A8
label_73a41c:
    if (ctx->pc == 0x73A41Cu) {
        ctx->pc = 0x73A41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A418u;
        // 0x73a41c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A420u;
        goto label_73a420;
    }
    ctx->pc = 0x73A418u;
    SET_GPR_U32(ctx, 31, 0x73A420u);
    ctx->pc = 0x73A41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A418u;
    // 0x73a41c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A21A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A21A8u, 0x73A418u, 0x73A420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A420u;
label_73a420:
    // 0x73a420: 0xc1782b0  jal         func_5E0AC0
label_73a424:
    if (ctx->pc == 0x73A424u) {
        ctx->pc = 0x73A424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A420u;
        // 0x73a424: 0x222800b  movn        $s0, $s1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A428u;
        goto label_73a428;
    }
    ctx->pc = 0x73A420u;
    SET_GPR_U32(ctx, 31, 0x73A428u);
    ctx->pc = 0x73A424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A420u;
    // 0x73a424: 0x222800b  movn        $s0, $s1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x73A420u, 0x73A428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A428u;
label_73a428:
    // 0x73a428: 0xc16a4be  jal         func_5A92F8
label_73a42c:
    if (ctx->pc == 0x73A42Cu) {
        ctx->pc = 0x73A42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A428u;
        // 0x73a42c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A430u;
        goto label_73a430;
    }
    ctx->pc = 0x73A428u;
    SET_GPR_U32(ctx, 31, 0x73A430u);
    ctx->pc = 0x73A42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A428u;
    // 0x73a42c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92F8u, 0x73A428u, 0x73A430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A430u;
label_73a430:
    // 0x73a430: 0xc16886a  jal         func_5A21A8
label_73a434:
    if (ctx->pc == 0x73A434u) {
        ctx->pc = 0x73A434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A430u;
        // 0x73a434: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A438u;
        goto label_73a438;
    }
    ctx->pc = 0x73A430u;
    SET_GPR_U32(ctx, 31, 0x73A438u);
    ctx->pc = 0x73A434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A430u;
    // 0x73a434: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A21A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A21A8u, 0x73A430u, 0x73A438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A438u;
label_73a438:
    // 0x73a438: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x73a438u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_73a43c:
    // 0x73a43c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
label_73a440:
    if (ctx->pc == 0x73A440u) {
        ctx->pc = 0x73A440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A43Cu;
        // 0x73a440: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A444u;
        goto label_73a444;
    }
    ctx->pc = 0x73A43Cu;
    {
        const bool branch_taken_0x73a43c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x73A440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A43Cu;
        // 0x73a440: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a43c) {
            ctx->pc = 0x73A454u;
            goto label_73a454;
        }
    }
    ctx->pc = 0x73A444u;
label_73a444:
    // 0x73a444: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_73a448:
    if (ctx->pc == 0x73A448u) {
        ctx->pc = 0x73A448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A444u;
        // 0x73a448: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A44Cu;
        goto label_73a44c;
    }
    ctx->pc = 0x73A444u;
    {
        const bool branch_taken_0x73a444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73A448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A444u;
        // 0x73a448: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a444) {
            ctx->pc = 0x73A464u;
            goto label_73a464;
        }
    }
    ctx->pc = 0x73A44Cu;
label_73a44c:
    // 0x73a44c: 0x10000005  b           . + 4 + (0x5 << 2)
label_73a450:
    if (ctx->pc == 0x73A450u) {
        ctx->pc = 0x73A450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A44Cu;
        // 0x73a450: 0xafa501a4  sw          $a1, 0x1A4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A454u;
        goto label_73a454;
    }
    ctx->pc = 0x73A44Cu;
    {
        const bool branch_taken_0x73a44c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73A450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A44Cu;
        // 0x73a450: 0xafa501a4  sw          $a1, 0x1A4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a44c) {
            ctx->pc = 0x73A464u;
            goto label_73a464;
        }
    }
    ctx->pc = 0x73A454u;
label_73a454:
    // 0x73a454: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_73a458:
    if (ctx->pc == 0x73A458u) {
        ctx->pc = 0x73A458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A454u;
        // 0x73a458: 0x8e420044  lw          $v0, 0x44($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A45Cu;
        goto label_73a45c;
    }
    ctx->pc = 0x73A454u;
    {
        const bool branch_taken_0x73a454 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x73a454) {
            ctx->pc = 0x73A458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73A454u;
            // 0x73a458: 0x8e420044  lw          $v0, 0x44($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73A468u;
            goto label_73a468;
        }
    }
    ctx->pc = 0x73A45Cu;
label_73a45c:
    // 0x73a45c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x73a45cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_73a460:
    // 0x73a460: 0xafa401a4  sw          $a0, 0x1A4($sp)
    ctx->pc = 0x73a460u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 4));
label_73a464:
    // 0x73a464: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x73a464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
label_73a468:
    // 0x73a468: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x73a468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
label_73a46c:
    // 0x73a46c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_73a470:
    if (ctx->pc == 0x73A470u) {
        ctx->pc = 0x73A470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A46Cu;
        // 0x73a470: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A474u;
        goto label_73a474;
    }
    ctx->pc = 0x73A46Cu;
    {
        const bool branch_taken_0x73a46c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73A470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A46Cu;
        // 0x73a470: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a46c) {
            ctx->pc = 0x73A490u;
            goto label_73a490;
        }
    }
    ctx->pc = 0x73A474u;
label_73a474:
    // 0x73a474: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x73a474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_73a478:
    // 0x73a478: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_73a47c:
    if (ctx->pc == 0x73A47Cu) {
        ctx->pc = 0x73A47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A478u;
        // 0x73a47c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A480u;
        goto label_73a480;
    }
    ctx->pc = 0x73A478u;
    {
        const bool branch_taken_0x73a478 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x73A47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A478u;
        // 0x73a47c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a478) {
            ctx->pc = 0x73A490u;
            goto label_73a490;
        }
    }
    ctx->pc = 0x73A480u;
label_73a480:
    // 0x73a480: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_73a484:
    if (ctx->pc == 0x73A484u) {
        ctx->pc = 0x73A484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A480u;
        // 0x73a484: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A488u;
        goto label_73a488;
    }
    ctx->pc = 0x73A480u;
    {
        const bool branch_taken_0x73a480 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x73A484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A480u;
        // 0x73a484: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a480) {
            ctx->pc = 0x73A490u;
            goto label_73a490;
        }
    }
    ctx->pc = 0x73A488u;
label_73a488:
    // 0x73a488: 0x1462003d  bne         $v1, $v0, . + 4 + (0x3D << 2)
label_73a48c:
    if (ctx->pc == 0x73A48Cu) {
        ctx->pc = 0x73A490u;
        goto label_73a490;
    }
    ctx->pc = 0x73A488u;
    {
        const bool branch_taken_0x73a488 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x73a488) {
            ctx->pc = 0x73A580u;
            goto label_73a580;
        }
    }
    ctx->pc = 0x73A490u;
label_73a490:
    // 0x73a490: 0xc1c597c  jal         func_7165F0
label_73a494:
    if (ctx->pc == 0x73A494u) {
        ctx->pc = 0x73A498u;
        goto label_73a498;
    }
    ctx->pc = 0x73A490u;
    SET_GPR_U32(ctx, 31, 0x73A498u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x73A490u, 0x73A498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A498u;
label_73a498:
    // 0x73a498: 0xc1782b0  jal         func_5E0AC0
label_73a49c:
    if (ctx->pc == 0x73A49Cu) {
        ctx->pc = 0x73A49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A498u;
        // 0x73a49c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A4A0u;
        goto label_73a4a0;
    }
    ctx->pc = 0x73A498u;
    SET_GPR_U32(ctx, 31, 0x73A4A0u);
    ctx->pc = 0x73A49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A498u;
    // 0x73a49c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x73A498u, 0x73A4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A4A0u;
label_73a4a0:
    // 0x73a4a0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x73a4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_73a4a4:
    // 0x73a4a4: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x73a4a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_73a4a8:
    // 0x73a4a8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x73a4a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_73a4ac:
    // 0x73a4ac: 0x8fa80148  lw          $t0, 0x148($sp)
    ctx->pc = 0x73a4acu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
label_73a4b0:
    // 0x73a4b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x73a4b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73a4b4:
    // 0x73a4b4: 0x24a5a030  addiu       $a1, $a1, -0x5FD0
    ctx->pc = 0x73a4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942768));
label_73a4b8:
    // 0x73a4b8: 0x8e11002c  lw          $s1, 0x2C($s0)
    ctx->pc = 0x73a4b8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_73a4bc:
    // 0x73a4bc: 0x27a60124  addiu       $a2, $sp, 0x124
    ctx->pc = 0x73a4bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
label_73a4c0:
    // 0x73a4c0: 0xc1ff91c  jal         func_7FE470
label_73a4c4:
    if (ctx->pc == 0x73A4C4u) {
        ctx->pc = 0x73A4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A4C0u;
        // 0x73a4c4: 0x27a70128  addiu       $a3, $sp, 0x128 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A4C8u;
        goto label_73a4c8;
    }
    ctx->pc = 0x73A4C0u;
    SET_GPR_U32(ctx, 31, 0x73A4C8u);
    ctx->pc = 0x73A4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A4C0u;
    // 0x73a4c4: 0x27a70128  addiu       $a3, $sp, 0x128 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x73A4C0u, 0x73A4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A4C8u;
label_73a4c8:
    // 0x73a4c8: 0xc16c4b2  jal         func_5B12C8
label_73a4cc:
    if (ctx->pc == 0x73A4CCu) {
        ctx->pc = 0x73A4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A4C8u;
        // 0x73a4cc: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A4D0u;
        goto label_73a4d0;
    }
    ctx->pc = 0x73A4C8u;
    SET_GPR_U32(ctx, 31, 0x73A4D0u);
    ctx->pc = 0x73A4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A4C8u;
    // 0x73a4cc: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B12C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B12C8u, 0x73A4C8u, 0x73A4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A4D0u;
label_73a4d0:
    // 0x73a4d0: 0x544000b7  bnel        $v0, $zero, . + 4 + (0xB7 << 2)
label_73a4d4:
    if (ctx->pc == 0x73A4D4u) {
        ctx->pc = 0x73A4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A4D0u;
        // 0x73a4d4: 0x7bb00240  lq          $s0, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A4D8u;
        goto label_73a4d8;
    }
    ctx->pc = 0x73A4D0u;
    {
        const bool branch_taken_0x73a4d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x73a4d0) {
            ctx->pc = 0x73A4D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73A4D0u;
            // 0x73a4d4: 0x7bb00240  lq          $s0, 0x240($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73A7B0u;
            goto label_73a7b0;
        }
    }
    ctx->pc = 0x73A4D8u;
label_73a4d8:
    // 0x73a4d8: 0x8fb00124  lw          $s0, 0x124($sp)
    ctx->pc = 0x73a4d8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
label_73a4dc:
    // 0x73a4dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x73a4dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73a4e0:
    // 0x73a4e0: 0x8fa20128  lw          $v0, 0x128($sp)
    ctx->pc = 0x73a4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
label_73a4e4:
    // 0x73a4e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73a4e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73a4e8:
    // 0x73a4e8: 0x24060150  addiu       $a2, $zero, 0x150
    ctx->pc = 0x73a4e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 336));
label_73a4ec:
    // 0x73a4ec: 0xc1e84ae  jal         func_7A12B8
label_73a4f0:
    if (ctx->pc == 0x73A4F0u) {
        ctx->pc = 0x73A4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A4ECu;
        // 0x73a4f0: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A4F4u;
        goto label_73a4f4;
    }
    ctx->pc = 0x73A4ECu;
    SET_GPR_U32(ctx, 31, 0x73A4F4u);
    ctx->pc = 0x73A4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A4ECu;
    // 0x73a4f0: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x73A4ECu, 0x73A4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A4F4u;
label_73a4f4:
    // 0x73a4f4: 0x8fac018c  lw          $t4, 0x18C($sp)
    ctx->pc = 0x73a4f4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 396)));
label_73a4f8:
    // 0x73a4f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73a4f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73a4fc:
    // 0x73a4fc: 0x8fae012c  lw          $t6, 0x12C($sp)
    ctx->pc = 0x73a4fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
label_73a500:
    // 0x73a500: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x73a500u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_73a504:
    // 0x73a504: 0xafac0010  sw          $t4, 0x10($sp)
    ctx->pc = 0x73a504u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 12));
label_73a508:
    // 0x73a508: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x73a508u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_73a50c:
    // 0x73a50c: 0xafae0018  sw          $t6, 0x18($sp)
    ctx->pc = 0x73a50cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 14));
label_73a510:
    // 0x73a510: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x73a510u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_73a514:
    // 0x73a514: 0x8fac0164  lw          $t4, 0x164($sp)
    ctx->pc = 0x73a514u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
label_73a518:
    // 0x73a518: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x73a518u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_73a51c:
    // 0x73a51c: 0x8fae0184  lw          $t6, 0x184($sp)
    ctx->pc = 0x73a51cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
label_73a520:
    // 0x73a520: 0xafac0020  sw          $t4, 0x20($sp)
    ctx->pc = 0x73a520u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 12));
label_73a524:
    // 0x73a524: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x73a524u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
label_73a528:
    // 0x73a528: 0x8fac0158  lw          $t4, 0x158($sp)
    ctx->pc = 0x73a528u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
label_73a52c:
    // 0x73a52c: 0x8fae0190  lw          $t6, 0x190($sp)
    ctx->pc = 0x73a52cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
label_73a530:
    // 0x73a530: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x73a530u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
label_73a534:
    // 0x73a534: 0xafae0038  sw          $t6, 0x38($sp)
    ctx->pc = 0x73a534u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 14));
label_73a538:
    // 0x73a538: 0x8fa30120  lw          $v1, 0x120($sp)
    ctx->pc = 0x73a538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
label_73a53c:
    // 0x73a53c: 0x8fac0178  lw          $t4, 0x178($sp)
    ctx->pc = 0x73a53cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
label_73a540:
    // 0x73a540: 0x8fae016c  lw          $t6, 0x16C($sp)
    ctx->pc = 0x73a540u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
label_73a544:
    // 0x73a544: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x73a544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_73a548:
    // 0x73a548: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x73a548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_73a54c:
    // 0x73a54c: 0x8fa80114  lw          $t0, 0x114($sp)
    ctx->pc = 0x73a54cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
label_73a550:
    // 0x73a550: 0x8fab011c  lw          $t3, 0x11C($sp)
    ctx->pc = 0x73a550u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
label_73a554:
    // 0x73a554: 0x8fa90168  lw          $t1, 0x168($sp)
    ctx->pc = 0x73a554u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
label_73a558:
    // 0x73a558: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x73a558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_73a55c:
    // 0x73a55c: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x73a55cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
label_73a560:
    // 0x73a560: 0xafac0040  sw          $t4, 0x40($sp)
    ctx->pc = 0x73a560u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 12));
label_73a564:
    // 0x73a564: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x73a564u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
label_73a568:
    // 0x73a568: 0x40f809  jalr        $v0
label_73a56c:
    if (ctx->pc == 0x73A56Cu) {
        ctx->pc = 0x73A56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A568u;
        // 0x73a56c: 0xafae0050  sw          $t6, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A570u;
        goto label_73a570;
    }
    ctx->pc = 0x73A568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x73A570u);
        ctx->pc = 0x73A56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A568u;
        // 0x73a56c: 0xafae0050  sw          $t6, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73A568u, 0x73A570u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x73A570u;
label_73a570:
    // 0x73a570: 0xc16c4b6  jal         func_5B12D8
label_73a574:
    if (ctx->pc == 0x73A574u) {
        ctx->pc = 0x73A574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A570u;
        // 0x73a574: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A578u;
        goto label_73a578;
    }
    ctx->pc = 0x73A570u;
    SET_GPR_U32(ctx, 31, 0x73A578u);
    ctx->pc = 0x73A574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A570u;
    // 0x73a574: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B12D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B12D8u, 0x73A570u, 0x73A578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A578u;
label_73a578:
    // 0x73a578: 0x1000008d  b           . + 4 + (0x8D << 2)
label_73a57c:
    if (ctx->pc == 0x73A57Cu) {
        ctx->pc = 0x73A57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A578u;
        // 0x73a57c: 0x7bb00240  lq          $s0, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A580u;
        goto label_73a580;
    }
    ctx->pc = 0x73A578u;
    {
        const bool branch_taken_0x73a578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73A57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A578u;
        // 0x73a57c: 0x7bb00240  lq          $s0, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a578) {
            ctx->pc = 0x73A7B0u;
            goto label_73a7b0;
        }
    }
    ctx->pc = 0x73A580u;
label_73a580:
    // 0x73a580: 0x1460004e  bnez        $v1, . + 4 + (0x4E << 2)
label_73a584:
    if (ctx->pc == 0x73A584u) {
        ctx->pc = 0x73A584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A580u;
        // 0x73a584: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A588u;
        goto label_73a588;
    }
    ctx->pc = 0x73A580u;
    {
        const bool branch_taken_0x73a580 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x73A584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A580u;
        // 0x73a584: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a580) {
            ctx->pc = 0x73A6BCu;
            goto label_73a6bc;
        }
    }
    ctx->pc = 0x73A588u;
label_73a588:
    // 0x73a588: 0xc1cdf50  jal         func_737D40
label_73a58c:
    if (ctx->pc == 0x73A58Cu) {
        ctx->pc = 0x73A58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A588u;
        // 0x73a58c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A590u;
        goto label_73a590;
    }
    ctx->pc = 0x73A588u;
    SET_GPR_U32(ctx, 31, 0x73A590u);
    ctx->pc = 0x73A58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A588u;
    // 0x73a58c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x737D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x737D40u, 0x73A588u, 0x73A590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A590u;
label_73a590:
    // 0x73a590: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73a590u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73a594:
    // 0x73a594: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x73a594u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73a598:
    // 0x73a598: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x73a598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73a59c:
    // 0x73a59c: 0xc1e84ae  jal         func_7A12B8
label_73a5a0:
    if (ctx->pc == 0x73A5A0u) {
        ctx->pc = 0x73A5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A59Cu;
        // 0x73a5a0: 0x24060045  addiu       $a2, $zero, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A5A4u;
        goto label_73a5a4;
    }
    ctx->pc = 0x73A59Cu;
    SET_GPR_U32(ctx, 31, 0x73A5A4u);
    ctx->pc = 0x73A5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A59Cu;
    // 0x73a5a0: 0x24060045  addiu       $a2, $zero, 0x45 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x73A59Cu, 0x73A5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A5A4u;
label_73a5a4:
    // 0x73a5a4: 0x8fa30120  lw          $v1, 0x120($sp)
    ctx->pc = 0x73a5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
label_73a5a8:
    // 0x73a5a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73a5a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73a5ac:
    // 0x73a5ac: 0x8fa20114  lw          $v0, 0x114($sp)
    ctx->pc = 0x73a5acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
label_73a5b0:
    // 0x73a5b0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x73a5b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_73a5b4:
    // 0x73a5b4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x73a5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_73a5b8:
    // 0x73a5b8: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x73a5b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_73a5bc:
    // 0x73a5bc: 0x8fa30184  lw          $v1, 0x184($sp)
    ctx->pc = 0x73a5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
label_73a5c0:
    // 0x73a5c0: 0x8fac011c  lw          $t4, 0x11C($sp)
    ctx->pc = 0x73a5c0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
label_73a5c4:
    // 0x73a5c4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x73a5c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_73a5c8:
    // 0x73a5c8: 0x8fa3013c  lw          $v1, 0x13C($sp)
    ctx->pc = 0x73a5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
label_73a5cc:
    // 0x73a5cc: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x73a5ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
label_73a5d0:
    // 0x73a5d0: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x73a5d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
label_73a5d4:
    // 0x73a5d4: 0x8fa30140  lw          $v1, 0x140($sp)
    ctx->pc = 0x73a5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
label_73a5d8:
    // 0x73a5d8: 0x8fa20168  lw          $v0, 0x168($sp)
    ctx->pc = 0x73a5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
label_73a5dc:
    // 0x73a5dc: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x73a5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
label_73a5e0:
    // 0x73a5e0: 0xafac0048  sw          $t4, 0x48($sp)
    ctx->pc = 0x73a5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 12));
label_73a5e4:
    // 0x73a5e4: 0x8fa30160  lw          $v1, 0x160($sp)
    ctx->pc = 0x73a5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
label_73a5e8:
    // 0x73a5e8: 0x8fac0194  lw          $t4, 0x194($sp)
    ctx->pc = 0x73a5e8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
label_73a5ec:
    // 0x73a5ec: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x73a5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
label_73a5f0:
    // 0x73a5f0: 0xafa30058  sw          $v1, 0x58($sp)
    ctx->pc = 0x73a5f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
label_73a5f4:
    // 0x73a5f4: 0x8fa50188  lw          $a1, 0x188($sp)
    ctx->pc = 0x73a5f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
label_73a5f8:
    // 0x73a5f8: 0xafac0060  sw          $t4, 0x60($sp)
    ctx->pc = 0x73a5f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 12));
label_73a5fc:
    // 0x73a5fc: 0x8fa20174  lw          $v0, 0x174($sp)
    ctx->pc = 0x73a5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
label_73a600:
    // 0x73a600: 0x8fa30198  lw          $v1, 0x198($sp)
    ctx->pc = 0x73a600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 408)));
label_73a604:
    // 0x73a604: 0x8fac0170  lw          $t4, 0x170($sp)
    ctx->pc = 0x73a604u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
label_73a608:
    // 0x73a608: 0x8fae0110  lw          $t6, 0x110($sp)
    ctx->pc = 0x73a608u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_73a60c:
    // 0x73a60c: 0x8fad0118  lw          $t5, 0x118($sp)
    ctx->pc = 0x73a60cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
label_73a610:
    // 0x73a610: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x73a610u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
label_73a614:
    // 0x73a614: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x73a614u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
label_73a618:
    // 0x73a618: 0x24050025  addiu       $a1, $zero, 0x25
    ctx->pc = 0x73a618u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_73a61c:
    // 0x73a61c: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x73a61cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
label_73a620:
    // 0x73a620: 0xafb40018  sw          $s4, 0x18($sp)
    ctx->pc = 0x73a620u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 20));
label_73a624:
    // 0x73a624: 0xafb70038  sw          $s7, 0x38($sp)
    ctx->pc = 0x73a624u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 23));
label_73a628:
    // 0x73a628: 0xafb60050  sw          $s6, 0x50($sp)
    ctx->pc = 0x73a628u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 22));
label_73a62c:
    // 0x73a62c: 0x8fa80130  lw          $t0, 0x130($sp)
    ctx->pc = 0x73a62cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
label_73a630:
    // 0x73a630: 0x8fa90134  lw          $t1, 0x134($sp)
    ctx->pc = 0x73a630u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
label_73a634:
    // 0x73a634: 0x8faa017c  lw          $t2, 0x17C($sp)
    ctx->pc = 0x73a634u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
label_73a638:
    // 0x73a638: 0x8fab0138  lw          $t3, 0x138($sp)
    ctx->pc = 0x73a638u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
label_73a63c:
    // 0x73a63c: 0xafac0078  sw          $t4, 0x78($sp)
    ctx->pc = 0x73a63cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 12));
label_73a640:
    // 0x73a640: 0x8fa20178  lw          $v0, 0x178($sp)
    ctx->pc = 0x73a640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
label_73a644:
    // 0x73a644: 0x8fa30190  lw          $v1, 0x190($sp)
    ctx->pc = 0x73a644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
label_73a648:
    // 0x73a648: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x73a648u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
label_73a64c:
    // 0x73a64c: 0xafa30088  sw          $v1, 0x88($sp)
    ctx->pc = 0x73a64cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 3));
label_73a650:
    // 0x73a650: 0x8fac015c  lw          $t4, 0x15C($sp)
    ctx->pc = 0x73a650u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
label_73a654:
    // 0x73a654: 0x8fa2019c  lw          $v0, 0x19C($sp)
    ctx->pc = 0x73a654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 412)));
label_73a658:
    // 0x73a658: 0x8fa30150  lw          $v1, 0x150($sp)
    ctx->pc = 0x73a658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
label_73a65c:
    // 0x73a65c: 0xafac0090  sw          $t4, 0x90($sp)
    ctx->pc = 0x73a65cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 12));
label_73a660:
    // 0x73a660: 0xafa20098  sw          $v0, 0x98($sp)
    ctx->pc = 0x73a660u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 2));
label_73a664:
    // 0x73a664: 0xafae00b8  sw          $t6, 0xB8($sp)
    ctx->pc = 0x73a664u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 14));
label_73a668:
    // 0x73a668: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x73a668u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
label_73a66c:
    // 0x73a66c: 0x8fac0144  lw          $t4, 0x144($sp)
    ctx->pc = 0x73a66cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
label_73a670:
    // 0x73a670: 0x8fae01a0  lw          $t6, 0x1A0($sp)
    ctx->pc = 0x73a670u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
label_73a674:
    // 0x73a674: 0x8fa20154  lw          $v0, 0x154($sp)
    ctx->pc = 0x73a674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
label_73a678:
    // 0x73a678: 0x8fa301a4  lw          $v1, 0x1A4($sp)
    ctx->pc = 0x73a678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 420)));
label_73a67c:
    // 0x73a67c: 0xafac00a8  sw          $t4, 0xA8($sp)
    ctx->pc = 0x73a67cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 12));
label_73a680:
    // 0x73a680: 0xafae00c8  sw          $t6, 0xC8($sp)
    ctx->pc = 0x73a680u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 14));
label_73a684:
    // 0x73a684: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x73a684u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
label_73a688:
    // 0x73a688: 0xafbe00b0  sw          $fp, 0xB0($sp)
    ctx->pc = 0x73a688u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 30));
label_73a68c:
    // 0x73a68c: 0xafad00c0  sw          $t5, 0xC0($sp)
    ctx->pc = 0x73a68cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 13));
label_73a690:
    // 0x73a690: 0xafb000d8  sw          $s0, 0xD8($sp)
    ctx->pc = 0x73a690u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 16));
label_73a694:
    // 0x73a694: 0xafa300e0  sw          $v1, 0xE0($sp)
    ctx->pc = 0x73a694u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 3));
label_73a698:
    // 0x73a698: 0x8fac0164  lw          $t4, 0x164($sp)
    ctx->pc = 0x73a698u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
label_73a69c:
    // 0x73a69c: 0x8fae016c  lw          $t6, 0x16C($sp)
    ctx->pc = 0x73a69cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
label_73a6a0:
    // 0x73a6a0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x73a6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_73a6a4:
    // 0x73a6a4: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x73a6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_73a6a8:
    // 0x73a6a8: 0xafac00e8  sw          $t4, 0xE8($sp)
    ctx->pc = 0x73a6a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 12));
label_73a6ac:
    // 0x73a6ac: 0x40f809  jalr        $v0
label_73a6b0:
    if (ctx->pc == 0x73A6B0u) {
        ctx->pc = 0x73A6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A6ACu;
        // 0x73a6b0: 0xafae00f0  sw          $t6, 0xF0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A6B4u;
        goto label_73a6b4;
    }
    ctx->pc = 0x73A6ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x73A6B4u);
        ctx->pc = 0x73A6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A6ACu;
        // 0x73a6b0: 0xafae00f0  sw          $t6, 0xF0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73A6ACu, 0x73A6B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x73A6B4u;
label_73a6b4:
    // 0x73a6b4: 0x1000003e  b           . + 4 + (0x3E << 2)
label_73a6b8:
    if (ctx->pc == 0x73A6B8u) {
        ctx->pc = 0x73A6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A6B4u;
        // 0x73a6b8: 0x7bb00240  lq          $s0, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A6BCu;
        goto label_73a6bc;
    }
    ctx->pc = 0x73A6B4u;
    {
        const bool branch_taken_0x73a6b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73A6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A6B4u;
        // 0x73a6b8: 0x7bb00240  lq          $s0, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73a6b4) {
            ctx->pc = 0x73A7B0u;
            goto label_73a7b0;
        }
    }
    ctx->pc = 0x73A6BCu;
label_73a6bc:
    // 0x73a6bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x73a6bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73a6c0:
    // 0x73a6c0: 0xc1e84ae  jal         func_7A12B8
label_73a6c4:
    if (ctx->pc == 0x73A6C4u) {
        ctx->pc = 0x73A6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A6C0u;
        // 0x73a6c4: 0x24060146  addiu       $a2, $zero, 0x146 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 326));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A6C8u;
        goto label_73a6c8;
    }
    ctx->pc = 0x73A6C0u;
    SET_GPR_U32(ctx, 31, 0x73A6C8u);
    ctx->pc = 0x73A6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73A6C0u;
    // 0x73a6c4: 0x24060146  addiu       $a2, $zero, 0x146 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 326));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x73A6C0u, 0x73A6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73A6C8u;
label_73a6c8:
    // 0x73a6c8: 0x8fae0130  lw          $t6, 0x130($sp)
    ctx->pc = 0x73a6c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
label_73a6cc:
    // 0x73a6cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73a6ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73a6d0:
    // 0x73a6d0: 0x8fac0118  lw          $t4, 0x118($sp)
    ctx->pc = 0x73a6d0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
label_73a6d4:
    // 0x73a6d4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x73a6d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_73a6d8:
    // 0x73a6d8: 0xafae0010  sw          $t6, 0x10($sp)
    ctx->pc = 0x73a6d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
label_73a6dc:
    // 0x73a6dc: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x73a6dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_73a6e0:
    // 0x73a6e0: 0x8fae0134  lw          $t6, 0x134($sp)
    ctx->pc = 0x73a6e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
label_73a6e4:
    // 0x73a6e4: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x73a6e4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_73a6e8:
    // 0x73a6e8: 0x8fa3011c  lw          $v1, 0x11C($sp)
    ctx->pc = 0x73a6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
label_73a6ec:
    // 0x73a6ec: 0xafae0018  sw          $t6, 0x18($sp)
    ctx->pc = 0x73a6ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 14));
label_73a6f0:
    // 0x73a6f0: 0x8fae017c  lw          $t6, 0x17C($sp)
    ctx->pc = 0x73a6f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
label_73a6f4:
    // 0x73a6f4: 0xafac0050  sw          $t4, 0x50($sp)
    ctx->pc = 0x73a6f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 12));
label_73a6f8:
    // 0x73a6f8: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x73a6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
label_73a6fc:
    // 0x73a6fc: 0x8fae0138  lw          $t6, 0x138($sp)
    ctx->pc = 0x73a6fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
label_73a700:
    // 0x73a700: 0xafa30058  sw          $v1, 0x58($sp)
    ctx->pc = 0x73a700u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
label_73a704:
    // 0x73a704: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x73a704u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
label_73a708:
    // 0x73a708: 0x8fae013c  lw          $t6, 0x13C($sp)
    ctx->pc = 0x73a708u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
label_73a70c:
    // 0x73a70c: 0x8fa50194  lw          $a1, 0x194($sp)
    ctx->pc = 0x73a70cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
label_73a710:
    // 0x73a710: 0xafae0038  sw          $t6, 0x38($sp)
    ctx->pc = 0x73a710u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 14));
label_73a714:
    // 0x73a714: 0x8fae0140  lw          $t6, 0x140($sp)
    ctx->pc = 0x73a714u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
label_73a718:
    // 0x73a718: 0x8fa30198  lw          $v1, 0x198($sp)
    ctx->pc = 0x73a718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 408)));
label_73a71c:
    // 0x73a71c: 0xafae0040  sw          $t6, 0x40($sp)
    ctx->pc = 0x73a71cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 14));
label_73a720:
    // 0x73a720: 0x8fae0144  lw          $t6, 0x144($sp)
    ctx->pc = 0x73a720u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
label_73a724:
    // 0x73a724: 0x8fac0154  lw          $t4, 0x154($sp)
    ctx->pc = 0x73a724u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
label_73a728:
    // 0x73a728: 0x8fad0114  lw          $t5, 0x114($sp)
    ctx->pc = 0x73a728u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
label_73a72c:
    // 0x73a72c: 0xafae0048  sw          $t6, 0x48($sp)
    ctx->pc = 0x73a72cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 14));
label_73a730:
    // 0x73a730: 0x8fae019c  lw          $t6, 0x19C($sp)
    ctx->pc = 0x73a730u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 412)));
label_73a734:
    // 0x73a734: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x73a734u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_73a738:
    // 0x73a738: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x73a738u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
label_73a73c:
    // 0x73a73c: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x73a73cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_73a740:
    // 0x73a740: 0xafac0078  sw          $t4, 0x78($sp)
    ctx->pc = 0x73a740u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 12));
label_73a744:
    // 0x73a744: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x73a744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_73a748:
    // 0x73a748: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x73a748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_73a74c:
    // 0x73a74c: 0x8fa80184  lw          $t0, 0x184($sp)
    ctx->pc = 0x73a74cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
label_73a750:
    // 0x73a750: 0x8fa90120  lw          $t1, 0x120($sp)
    ctx->pc = 0x73a750u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
label_73a754:
    // 0x73a754: 0x8fab0160  lw          $t3, 0x160($sp)
    ctx->pc = 0x73a754u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
label_73a758:
    // 0x73a758: 0xafbe0008  sw          $fp, 0x8($sp)
    ctx->pc = 0x73a758u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 30));
label_73a75c:
    // 0x73a75c: 0xafb40030  sw          $s4, 0x30($sp)
    ctx->pc = 0x73a75cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 20));
label_73a760:
    // 0x73a760: 0xafb70068  sw          $s7, 0x68($sp)
    ctx->pc = 0x73a760u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 23));
label_73a764:
    // 0x73a764: 0xafad0070  sw          $t5, 0x70($sp)
    ctx->pc = 0x73a764u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 13));
label_73a768:
    // 0x73a768: 0xafae0080  sw          $t6, 0x80($sp)
    ctx->pc = 0x73a768u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 14));
label_73a76c:
    // 0x73a76c: 0x8fa30178  lw          $v1, 0x178($sp)
    ctx->pc = 0x73a76cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
label_73a770:
    // 0x73a770: 0x8fac0170  lw          $t4, 0x170($sp)
    ctx->pc = 0x73a770u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
label_73a774:
    // 0x73a774: 0xafa30088  sw          $v1, 0x88($sp)
    ctx->pc = 0x73a774u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 3));
label_73a778:
    // 0x73a778: 0x8fae0158  lw          $t6, 0x158($sp)
    ctx->pc = 0x73a778u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
label_73a77c:
    // 0x73a77c: 0x8fa30150  lw          $v1, 0x150($sp)
    ctx->pc = 0x73a77cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
label_73a780:
    // 0x73a780: 0xafac0090  sw          $t4, 0x90($sp)
    ctx->pc = 0x73a780u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 12));
label_73a784:
    // 0x73a784: 0xafae0098  sw          $t6, 0x98($sp)
    ctx->pc = 0x73a784u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 14));
label_73a788:
    // 0x73a788: 0xafa300a8  sw          $v1, 0xA8($sp)
    ctx->pc = 0x73a788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 3));
label_73a78c:
    // 0x73a78c: 0x8fac01a4  lw          $t4, 0x1A4($sp)
    ctx->pc = 0x73a78cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 420)));
label_73a790:
    // 0x73a790: 0x8fae016c  lw          $t6, 0x16C($sp)
    ctx->pc = 0x73a790u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
label_73a794:
    // 0x73a794: 0x8fa301a0  lw          $v1, 0x1A0($sp)
    ctx->pc = 0x73a794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
label_73a798:
    // 0x73a798: 0xafac00b0  sw          $t4, 0xB0($sp)
    ctx->pc = 0x73a798u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 12));
label_73a79c:
    // 0x73a79c: 0xafae00b8  sw          $t6, 0xB8($sp)
    ctx->pc = 0x73a79cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 14));
label_73a7a0:
    // 0x73a7a0: 0xafa300c0  sw          $v1, 0xC0($sp)
    ctx->pc = 0x73a7a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 3));
label_73a7a4:
    // 0x73a7a4: 0x40f809  jalr        $v0
label_73a7a8:
    if (ctx->pc == 0x73A7A8u) {
        ctx->pc = 0x73A7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A7A4u;
        // 0x73a7a8: 0xafa000a0  sw          $zero, 0xA0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A7ACu;
        goto label_73a7ac;
    }
    ctx->pc = 0x73A7A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x73A7ACu);
        ctx->pc = 0x73A7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A7A4u;
        // 0x73a7a8: 0xafa000a0  sw          $zero, 0xA0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73A7A4u, 0x73A7ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x73A7ACu;
label_73a7ac:
    // 0x73a7ac: 0x7bb00240  lq          $s0, 0x240($sp)
    ctx->pc = 0x73a7acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
label_73a7b0:
    // 0x73a7b0: 0x7bb10230  lq          $s1, 0x230($sp)
    ctx->pc = 0x73a7b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 560)));
label_73a7b4:
    // 0x73a7b4: 0x7bb20220  lq          $s2, 0x220($sp)
    ctx->pc = 0x73a7b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 544)));
label_73a7b8:
    // 0x73a7b8: 0x7bb30210  lq          $s3, 0x210($sp)
    ctx->pc = 0x73a7b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 528)));
label_73a7bc:
    // 0x73a7bc: 0x7bb40200  lq          $s4, 0x200($sp)
    ctx->pc = 0x73a7bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 512)));
label_73a7c0:
    // 0x73a7c0: 0x7bb501f0  lq          $s5, 0x1F0($sp)
    ctx->pc = 0x73a7c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 496)));
label_73a7c4:
    // 0x73a7c4: 0x7bb601e0  lq          $s6, 0x1E0($sp)
    ctx->pc = 0x73a7c4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 480)));
label_73a7c8:
    // 0x73a7c8: 0x7bb701d0  lq          $s7, 0x1D0($sp)
    ctx->pc = 0x73a7c8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 464)));
label_73a7cc:
    // 0x73a7cc: 0x7bbe01c0  lq          $fp, 0x1C0($sp)
    ctx->pc = 0x73a7ccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 448)));
label_73a7d0:
    // 0x73a7d0: 0xdfbf01b0  ld          $ra, 0x1B0($sp)
    ctx->pc = 0x73a7d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 432)));
label_73a7d4:
    // 0x73a7d4: 0xc7b50258  lwc1        $f21, 0x258($sp)
    ctx->pc = 0x73a7d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_73a7d8:
    // 0x73a7d8: 0xc7b40250  lwc1        $f20, 0x250($sp)
    ctx->pc = 0x73a7d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 592)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_73a7dc:
    // 0x73a7dc: 0x3e00008  jr          $ra
label_73a7e0:
    if (ctx->pc == 0x73A7E0u) {
        ctx->pc = 0x73A7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A7DCu;
        // 0x73a7e0: 0x27bd0260  addiu       $sp, $sp, 0x260 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73A7E4u;
        goto label_73a7e4;
    }
    ctx->pc = 0x73A7DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73A7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73A7DCu;
        // 0x73a7e0: 0x27bd0260  addiu       $sp, $sp, 0x260 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73A7DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x73A7E4u;
label_73a7e4:
    // 0x73a7e4: 0x0  nop
    ctx->pc = 0x73a7e4u;
    // NOP
}
