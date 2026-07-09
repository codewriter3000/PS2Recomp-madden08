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

// Function: FUN_007f1be8
// Address: 0x7f1be8 - 0x7f2448
void FUN_007f1be8_0x7f1be8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f1be8_0x7f1be8");
#endif

    switch (ctx->pc) {
        case 0x7f1be8u: goto label_7f1be8;
        case 0x7f1becu: goto label_7f1bec;
        case 0x7f1bf0u: goto label_7f1bf0;
        case 0x7f1bf4u: goto label_7f1bf4;
        case 0x7f1bf8u: goto label_7f1bf8;
        case 0x7f1bfcu: goto label_7f1bfc;
        case 0x7f1c00u: goto label_7f1c00;
        case 0x7f1c04u: goto label_7f1c04;
        case 0x7f1c08u: goto label_7f1c08;
        case 0x7f1c0cu: goto label_7f1c0c;
        case 0x7f1c10u: goto label_7f1c10;
        case 0x7f1c14u: goto label_7f1c14;
        case 0x7f1c18u: goto label_7f1c18;
        case 0x7f1c1cu: goto label_7f1c1c;
        case 0x7f1c20u: goto label_7f1c20;
        case 0x7f1c24u: goto label_7f1c24;
        case 0x7f1c28u: goto label_7f1c28;
        case 0x7f1c2cu: goto label_7f1c2c;
        case 0x7f1c30u: goto label_7f1c30;
        case 0x7f1c34u: goto label_7f1c34;
        case 0x7f1c38u: goto label_7f1c38;
        case 0x7f1c3cu: goto label_7f1c3c;
        case 0x7f1c40u: goto label_7f1c40;
        case 0x7f1c44u: goto label_7f1c44;
        case 0x7f1c48u: goto label_7f1c48;
        case 0x7f1c4cu: goto label_7f1c4c;
        case 0x7f1c50u: goto label_7f1c50;
        case 0x7f1c54u: goto label_7f1c54;
        case 0x7f1c58u: goto label_7f1c58;
        case 0x7f1c5cu: goto label_7f1c5c;
        case 0x7f1c60u: goto label_7f1c60;
        case 0x7f1c64u: goto label_7f1c64;
        case 0x7f1c68u: goto label_7f1c68;
        case 0x7f1c6cu: goto label_7f1c6c;
        case 0x7f1c70u: goto label_7f1c70;
        case 0x7f1c74u: goto label_7f1c74;
        case 0x7f1c78u: goto label_7f1c78;
        case 0x7f1c7cu: goto label_7f1c7c;
        case 0x7f1c80u: goto label_7f1c80;
        case 0x7f1c84u: goto label_7f1c84;
        case 0x7f1c88u: goto label_7f1c88;
        case 0x7f1c8cu: goto label_7f1c8c;
        case 0x7f1c90u: goto label_7f1c90;
        case 0x7f1c94u: goto label_7f1c94;
        case 0x7f1c98u: goto label_7f1c98;
        case 0x7f1c9cu: goto label_7f1c9c;
        case 0x7f1ca0u: goto label_7f1ca0;
        case 0x7f1ca4u: goto label_7f1ca4;
        case 0x7f1ca8u: goto label_7f1ca8;
        case 0x7f1cacu: goto label_7f1cac;
        case 0x7f1cb0u: goto label_7f1cb0;
        case 0x7f1cb4u: goto label_7f1cb4;
        case 0x7f1cb8u: goto label_7f1cb8;
        case 0x7f1cbcu: goto label_7f1cbc;
        case 0x7f1cc0u: goto label_7f1cc0;
        case 0x7f1cc4u: goto label_7f1cc4;
        case 0x7f1cc8u: goto label_7f1cc8;
        case 0x7f1cccu: goto label_7f1ccc;
        case 0x7f1cd0u: goto label_7f1cd0;
        case 0x7f1cd4u: goto label_7f1cd4;
        case 0x7f1cd8u: goto label_7f1cd8;
        case 0x7f1cdcu: goto label_7f1cdc;
        case 0x7f1ce0u: goto label_7f1ce0;
        case 0x7f1ce4u: goto label_7f1ce4;
        case 0x7f1ce8u: goto label_7f1ce8;
        case 0x7f1cecu: goto label_7f1cec;
        case 0x7f1cf0u: goto label_7f1cf0;
        case 0x7f1cf4u: goto label_7f1cf4;
        case 0x7f1cf8u: goto label_7f1cf8;
        case 0x7f1cfcu: goto label_7f1cfc;
        case 0x7f1d00u: goto label_7f1d00;
        case 0x7f1d04u: goto label_7f1d04;
        case 0x7f1d08u: goto label_7f1d08;
        case 0x7f1d0cu: goto label_7f1d0c;
        case 0x7f1d10u: goto label_7f1d10;
        case 0x7f1d14u: goto label_7f1d14;
        case 0x7f1d18u: goto label_7f1d18;
        case 0x7f1d1cu: goto label_7f1d1c;
        case 0x7f1d20u: goto label_7f1d20;
        case 0x7f1d24u: goto label_7f1d24;
        case 0x7f1d28u: goto label_7f1d28;
        case 0x7f1d2cu: goto label_7f1d2c;
        case 0x7f1d30u: goto label_7f1d30;
        case 0x7f1d34u: goto label_7f1d34;
        case 0x7f1d38u: goto label_7f1d38;
        case 0x7f1d3cu: goto label_7f1d3c;
        case 0x7f1d40u: goto label_7f1d40;
        case 0x7f1d44u: goto label_7f1d44;
        case 0x7f1d48u: goto label_7f1d48;
        case 0x7f1d4cu: goto label_7f1d4c;
        case 0x7f1d50u: goto label_7f1d50;
        case 0x7f1d54u: goto label_7f1d54;
        case 0x7f1d58u: goto label_7f1d58;
        case 0x7f1d5cu: goto label_7f1d5c;
        case 0x7f1d60u: goto label_7f1d60;
        case 0x7f1d64u: goto label_7f1d64;
        case 0x7f1d68u: goto label_7f1d68;
        case 0x7f1d6cu: goto label_7f1d6c;
        case 0x7f1d70u: goto label_7f1d70;
        case 0x7f1d74u: goto label_7f1d74;
        case 0x7f1d78u: goto label_7f1d78;
        case 0x7f1d7cu: goto label_7f1d7c;
        case 0x7f1d80u: goto label_7f1d80;
        case 0x7f1d84u: goto label_7f1d84;
        case 0x7f1d88u: goto label_7f1d88;
        case 0x7f1d8cu: goto label_7f1d8c;
        case 0x7f1d90u: goto label_7f1d90;
        case 0x7f1d94u: goto label_7f1d94;
        case 0x7f1d98u: goto label_7f1d98;
        case 0x7f1d9cu: goto label_7f1d9c;
        case 0x7f1da0u: goto label_7f1da0;
        case 0x7f1da4u: goto label_7f1da4;
        case 0x7f1da8u: goto label_7f1da8;
        case 0x7f1dacu: goto label_7f1dac;
        case 0x7f1db0u: goto label_7f1db0;
        case 0x7f1db4u: goto label_7f1db4;
        case 0x7f1db8u: goto label_7f1db8;
        case 0x7f1dbcu: goto label_7f1dbc;
        case 0x7f1dc0u: goto label_7f1dc0;
        case 0x7f1dc4u: goto label_7f1dc4;
        case 0x7f1dc8u: goto label_7f1dc8;
        case 0x7f1dccu: goto label_7f1dcc;
        case 0x7f1dd0u: goto label_7f1dd0;
        case 0x7f1dd4u: goto label_7f1dd4;
        case 0x7f1dd8u: goto label_7f1dd8;
        case 0x7f1ddcu: goto label_7f1ddc;
        case 0x7f1de0u: goto label_7f1de0;
        case 0x7f1de4u: goto label_7f1de4;
        case 0x7f1de8u: goto label_7f1de8;
        case 0x7f1decu: goto label_7f1dec;
        case 0x7f1df0u: goto label_7f1df0;
        case 0x7f1df4u: goto label_7f1df4;
        case 0x7f1df8u: goto label_7f1df8;
        case 0x7f1dfcu: goto label_7f1dfc;
        case 0x7f1e00u: goto label_7f1e00;
        case 0x7f1e04u: goto label_7f1e04;
        case 0x7f1e08u: goto label_7f1e08;
        case 0x7f1e0cu: goto label_7f1e0c;
        case 0x7f1e10u: goto label_7f1e10;
        case 0x7f1e14u: goto label_7f1e14;
        case 0x7f1e18u: goto label_7f1e18;
        case 0x7f1e1cu: goto label_7f1e1c;
        case 0x7f1e20u: goto label_7f1e20;
        case 0x7f1e24u: goto label_7f1e24;
        case 0x7f1e28u: goto label_7f1e28;
        case 0x7f1e2cu: goto label_7f1e2c;
        case 0x7f1e30u: goto label_7f1e30;
        case 0x7f1e34u: goto label_7f1e34;
        case 0x7f1e38u: goto label_7f1e38;
        case 0x7f1e3cu: goto label_7f1e3c;
        case 0x7f1e40u: goto label_7f1e40;
        case 0x7f1e44u: goto label_7f1e44;
        case 0x7f1e48u: goto label_7f1e48;
        case 0x7f1e4cu: goto label_7f1e4c;
        case 0x7f1e50u: goto label_7f1e50;
        case 0x7f1e54u: goto label_7f1e54;
        case 0x7f1e58u: goto label_7f1e58;
        case 0x7f1e5cu: goto label_7f1e5c;
        case 0x7f1e60u: goto label_7f1e60;
        case 0x7f1e64u: goto label_7f1e64;
        case 0x7f1e68u: goto label_7f1e68;
        case 0x7f1e6cu: goto label_7f1e6c;
        case 0x7f1e70u: goto label_7f1e70;
        case 0x7f1e74u: goto label_7f1e74;
        case 0x7f1e78u: goto label_7f1e78;
        case 0x7f1e7cu: goto label_7f1e7c;
        case 0x7f1e80u: goto label_7f1e80;
        case 0x7f1e84u: goto label_7f1e84;
        case 0x7f1e88u: goto label_7f1e88;
        case 0x7f1e8cu: goto label_7f1e8c;
        case 0x7f1e90u: goto label_7f1e90;
        case 0x7f1e94u: goto label_7f1e94;
        case 0x7f1e98u: goto label_7f1e98;
        case 0x7f1e9cu: goto label_7f1e9c;
        case 0x7f1ea0u: goto label_7f1ea0;
        case 0x7f1ea4u: goto label_7f1ea4;
        case 0x7f1ea8u: goto label_7f1ea8;
        case 0x7f1eacu: goto label_7f1eac;
        case 0x7f1eb0u: goto label_7f1eb0;
        case 0x7f1eb4u: goto label_7f1eb4;
        case 0x7f1eb8u: goto label_7f1eb8;
        case 0x7f1ebcu: goto label_7f1ebc;
        case 0x7f1ec0u: goto label_7f1ec0;
        case 0x7f1ec4u: goto label_7f1ec4;
        case 0x7f1ec8u: goto label_7f1ec8;
        case 0x7f1eccu: goto label_7f1ecc;
        case 0x7f1ed0u: goto label_7f1ed0;
        case 0x7f1ed4u: goto label_7f1ed4;
        case 0x7f1ed8u: goto label_7f1ed8;
        case 0x7f1edcu: goto label_7f1edc;
        case 0x7f1ee0u: goto label_7f1ee0;
        case 0x7f1ee4u: goto label_7f1ee4;
        case 0x7f1ee8u: goto label_7f1ee8;
        case 0x7f1eecu: goto label_7f1eec;
        case 0x7f1ef0u: goto label_7f1ef0;
        case 0x7f1ef4u: goto label_7f1ef4;
        case 0x7f1ef8u: goto label_7f1ef8;
        case 0x7f1efcu: goto label_7f1efc;
        case 0x7f1f00u: goto label_7f1f00;
        case 0x7f1f04u: goto label_7f1f04;
        case 0x7f1f08u: goto label_7f1f08;
        case 0x7f1f0cu: goto label_7f1f0c;
        case 0x7f1f10u: goto label_7f1f10;
        case 0x7f1f14u: goto label_7f1f14;
        case 0x7f1f18u: goto label_7f1f18;
        case 0x7f1f1cu: goto label_7f1f1c;
        case 0x7f1f20u: goto label_7f1f20;
        case 0x7f1f24u: goto label_7f1f24;
        case 0x7f1f28u: goto label_7f1f28;
        case 0x7f1f2cu: goto label_7f1f2c;
        case 0x7f1f30u: goto label_7f1f30;
        case 0x7f1f34u: goto label_7f1f34;
        case 0x7f1f38u: goto label_7f1f38;
        case 0x7f1f3cu: goto label_7f1f3c;
        case 0x7f1f40u: goto label_7f1f40;
        case 0x7f1f44u: goto label_7f1f44;
        case 0x7f1f48u: goto label_7f1f48;
        case 0x7f1f4cu: goto label_7f1f4c;
        case 0x7f1f50u: goto label_7f1f50;
        case 0x7f1f54u: goto label_7f1f54;
        case 0x7f1f58u: goto label_7f1f58;
        case 0x7f1f5cu: goto label_7f1f5c;
        case 0x7f1f60u: goto label_7f1f60;
        case 0x7f1f64u: goto label_7f1f64;
        case 0x7f1f68u: goto label_7f1f68;
        case 0x7f1f6cu: goto label_7f1f6c;
        case 0x7f1f70u: goto label_7f1f70;
        case 0x7f1f74u: goto label_7f1f74;
        case 0x7f1f78u: goto label_7f1f78;
        case 0x7f1f7cu: goto label_7f1f7c;
        case 0x7f1f80u: goto label_7f1f80;
        case 0x7f1f84u: goto label_7f1f84;
        case 0x7f1f88u: goto label_7f1f88;
        case 0x7f1f8cu: goto label_7f1f8c;
        case 0x7f1f90u: goto label_7f1f90;
        case 0x7f1f94u: goto label_7f1f94;
        case 0x7f1f98u: goto label_7f1f98;
        case 0x7f1f9cu: goto label_7f1f9c;
        case 0x7f1fa0u: goto label_7f1fa0;
        case 0x7f1fa4u: goto label_7f1fa4;
        case 0x7f1fa8u: goto label_7f1fa8;
        case 0x7f1facu: goto label_7f1fac;
        case 0x7f1fb0u: goto label_7f1fb0;
        case 0x7f1fb4u: goto label_7f1fb4;
        case 0x7f1fb8u: goto label_7f1fb8;
        case 0x7f1fbcu: goto label_7f1fbc;
        case 0x7f1fc0u: goto label_7f1fc0;
        case 0x7f1fc4u: goto label_7f1fc4;
        case 0x7f1fc8u: goto label_7f1fc8;
        case 0x7f1fccu: goto label_7f1fcc;
        case 0x7f1fd0u: goto label_7f1fd0;
        case 0x7f1fd4u: goto label_7f1fd4;
        case 0x7f1fd8u: goto label_7f1fd8;
        case 0x7f1fdcu: goto label_7f1fdc;
        case 0x7f1fe0u: goto label_7f1fe0;
        case 0x7f1fe4u: goto label_7f1fe4;
        case 0x7f1fe8u: goto label_7f1fe8;
        case 0x7f1fecu: goto label_7f1fec;
        case 0x7f1ff0u: goto label_7f1ff0;
        case 0x7f1ff4u: goto label_7f1ff4;
        case 0x7f1ff8u: goto label_7f1ff8;
        case 0x7f1ffcu: goto label_7f1ffc;
        case 0x7f2000u: goto label_7f2000;
        case 0x7f2004u: goto label_7f2004;
        case 0x7f2008u: goto label_7f2008;
        case 0x7f200cu: goto label_7f200c;
        case 0x7f2010u: goto label_7f2010;
        case 0x7f2014u: goto label_7f2014;
        case 0x7f2018u: goto label_7f2018;
        case 0x7f201cu: goto label_7f201c;
        case 0x7f2020u: goto label_7f2020;
        case 0x7f2024u: goto label_7f2024;
        case 0x7f2028u: goto label_7f2028;
        case 0x7f202cu: goto label_7f202c;
        case 0x7f2030u: goto label_7f2030;
        case 0x7f2034u: goto label_7f2034;
        case 0x7f2038u: goto label_7f2038;
        case 0x7f203cu: goto label_7f203c;
        case 0x7f2040u: goto label_7f2040;
        case 0x7f2044u: goto label_7f2044;
        case 0x7f2048u: goto label_7f2048;
        case 0x7f204cu: goto label_7f204c;
        case 0x7f2050u: goto label_7f2050;
        case 0x7f2054u: goto label_7f2054;
        case 0x7f2058u: goto label_7f2058;
        case 0x7f205cu: goto label_7f205c;
        case 0x7f2060u: goto label_7f2060;
        case 0x7f2064u: goto label_7f2064;
        case 0x7f2068u: goto label_7f2068;
        case 0x7f206cu: goto label_7f206c;
        case 0x7f2070u: goto label_7f2070;
        case 0x7f2074u: goto label_7f2074;
        case 0x7f2078u: goto label_7f2078;
        case 0x7f207cu: goto label_7f207c;
        case 0x7f2080u: goto label_7f2080;
        case 0x7f2084u: goto label_7f2084;
        case 0x7f2088u: goto label_7f2088;
        case 0x7f208cu: goto label_7f208c;
        case 0x7f2090u: goto label_7f2090;
        case 0x7f2094u: goto label_7f2094;
        case 0x7f2098u: goto label_7f2098;
        case 0x7f209cu: goto label_7f209c;
        case 0x7f20a0u: goto label_7f20a0;
        case 0x7f20a4u: goto label_7f20a4;
        case 0x7f20a8u: goto label_7f20a8;
        case 0x7f20acu: goto label_7f20ac;
        case 0x7f20b0u: goto label_7f20b0;
        case 0x7f20b4u: goto label_7f20b4;
        case 0x7f20b8u: goto label_7f20b8;
        case 0x7f20bcu: goto label_7f20bc;
        case 0x7f20c0u: goto label_7f20c0;
        case 0x7f20c4u: goto label_7f20c4;
        case 0x7f20c8u: goto label_7f20c8;
        case 0x7f20ccu: goto label_7f20cc;
        case 0x7f20d0u: goto label_7f20d0;
        case 0x7f20d4u: goto label_7f20d4;
        case 0x7f20d8u: goto label_7f20d8;
        case 0x7f20dcu: goto label_7f20dc;
        case 0x7f20e0u: goto label_7f20e0;
        case 0x7f20e4u: goto label_7f20e4;
        case 0x7f20e8u: goto label_7f20e8;
        case 0x7f20ecu: goto label_7f20ec;
        case 0x7f20f0u: goto label_7f20f0;
        case 0x7f20f4u: goto label_7f20f4;
        case 0x7f20f8u: goto label_7f20f8;
        case 0x7f20fcu: goto label_7f20fc;
        case 0x7f2100u: goto label_7f2100;
        case 0x7f2104u: goto label_7f2104;
        case 0x7f2108u: goto label_7f2108;
        case 0x7f210cu: goto label_7f210c;
        case 0x7f2110u: goto label_7f2110;
        case 0x7f2114u: goto label_7f2114;
        case 0x7f2118u: goto label_7f2118;
        case 0x7f211cu: goto label_7f211c;
        case 0x7f2120u: goto label_7f2120;
        case 0x7f2124u: goto label_7f2124;
        case 0x7f2128u: goto label_7f2128;
        case 0x7f212cu: goto label_7f212c;
        case 0x7f2130u: goto label_7f2130;
        case 0x7f2134u: goto label_7f2134;
        case 0x7f2138u: goto label_7f2138;
        case 0x7f213cu: goto label_7f213c;
        case 0x7f2140u: goto label_7f2140;
        case 0x7f2144u: goto label_7f2144;
        case 0x7f2148u: goto label_7f2148;
        case 0x7f214cu: goto label_7f214c;
        case 0x7f2150u: goto label_7f2150;
        case 0x7f2154u: goto label_7f2154;
        case 0x7f2158u: goto label_7f2158;
        case 0x7f215cu: goto label_7f215c;
        case 0x7f2160u: goto label_7f2160;
        case 0x7f2164u: goto label_7f2164;
        case 0x7f2168u: goto label_7f2168;
        case 0x7f216cu: goto label_7f216c;
        case 0x7f2170u: goto label_7f2170;
        case 0x7f2174u: goto label_7f2174;
        case 0x7f2178u: goto label_7f2178;
        case 0x7f217cu: goto label_7f217c;
        case 0x7f2180u: goto label_7f2180;
        case 0x7f2184u: goto label_7f2184;
        case 0x7f2188u: goto label_7f2188;
        case 0x7f218cu: goto label_7f218c;
        case 0x7f2190u: goto label_7f2190;
        case 0x7f2194u: goto label_7f2194;
        case 0x7f2198u: goto label_7f2198;
        case 0x7f219cu: goto label_7f219c;
        case 0x7f21a0u: goto label_7f21a0;
        case 0x7f21a4u: goto label_7f21a4;
        case 0x7f21a8u: goto label_7f21a8;
        case 0x7f21acu: goto label_7f21ac;
        case 0x7f21b0u: goto label_7f21b0;
        case 0x7f21b4u: goto label_7f21b4;
        case 0x7f21b8u: goto label_7f21b8;
        case 0x7f21bcu: goto label_7f21bc;
        case 0x7f21c0u: goto label_7f21c0;
        case 0x7f21c4u: goto label_7f21c4;
        case 0x7f21c8u: goto label_7f21c8;
        case 0x7f21ccu: goto label_7f21cc;
        case 0x7f21d0u: goto label_7f21d0;
        case 0x7f21d4u: goto label_7f21d4;
        case 0x7f21d8u: goto label_7f21d8;
        case 0x7f21dcu: goto label_7f21dc;
        case 0x7f21e0u: goto label_7f21e0;
        case 0x7f21e4u: goto label_7f21e4;
        case 0x7f21e8u: goto label_7f21e8;
        case 0x7f21ecu: goto label_7f21ec;
        case 0x7f21f0u: goto label_7f21f0;
        case 0x7f21f4u: goto label_7f21f4;
        case 0x7f21f8u: goto label_7f21f8;
        case 0x7f21fcu: goto label_7f21fc;
        case 0x7f2200u: goto label_7f2200;
        case 0x7f2204u: goto label_7f2204;
        case 0x7f2208u: goto label_7f2208;
        case 0x7f220cu: goto label_7f220c;
        case 0x7f2210u: goto label_7f2210;
        case 0x7f2214u: goto label_7f2214;
        case 0x7f2218u: goto label_7f2218;
        case 0x7f221cu: goto label_7f221c;
        case 0x7f2220u: goto label_7f2220;
        case 0x7f2224u: goto label_7f2224;
        case 0x7f2228u: goto label_7f2228;
        case 0x7f222cu: goto label_7f222c;
        case 0x7f2230u: goto label_7f2230;
        case 0x7f2234u: goto label_7f2234;
        case 0x7f2238u: goto label_7f2238;
        case 0x7f223cu: goto label_7f223c;
        case 0x7f2240u: goto label_7f2240;
        case 0x7f2244u: goto label_7f2244;
        case 0x7f2248u: goto label_7f2248;
        case 0x7f224cu: goto label_7f224c;
        case 0x7f2250u: goto label_7f2250;
        case 0x7f2254u: goto label_7f2254;
        case 0x7f2258u: goto label_7f2258;
        case 0x7f225cu: goto label_7f225c;
        case 0x7f2260u: goto label_7f2260;
        case 0x7f2264u: goto label_7f2264;
        case 0x7f2268u: goto label_7f2268;
        case 0x7f226cu: goto label_7f226c;
        case 0x7f2270u: goto label_7f2270;
        case 0x7f2274u: goto label_7f2274;
        case 0x7f2278u: goto label_7f2278;
        case 0x7f227cu: goto label_7f227c;
        case 0x7f2280u: goto label_7f2280;
        case 0x7f2284u: goto label_7f2284;
        case 0x7f2288u: goto label_7f2288;
        case 0x7f228cu: goto label_7f228c;
        case 0x7f2290u: goto label_7f2290;
        case 0x7f2294u: goto label_7f2294;
        case 0x7f2298u: goto label_7f2298;
        case 0x7f229cu: goto label_7f229c;
        case 0x7f22a0u: goto label_7f22a0;
        case 0x7f22a4u: goto label_7f22a4;
        case 0x7f22a8u: goto label_7f22a8;
        case 0x7f22acu: goto label_7f22ac;
        case 0x7f22b0u: goto label_7f22b0;
        case 0x7f22b4u: goto label_7f22b4;
        case 0x7f22b8u: goto label_7f22b8;
        case 0x7f22bcu: goto label_7f22bc;
        case 0x7f22c0u: goto label_7f22c0;
        case 0x7f22c4u: goto label_7f22c4;
        case 0x7f22c8u: goto label_7f22c8;
        case 0x7f22ccu: goto label_7f22cc;
        case 0x7f22d0u: goto label_7f22d0;
        case 0x7f22d4u: goto label_7f22d4;
        case 0x7f22d8u: goto label_7f22d8;
        case 0x7f22dcu: goto label_7f22dc;
        case 0x7f22e0u: goto label_7f22e0;
        case 0x7f22e4u: goto label_7f22e4;
        case 0x7f22e8u: goto label_7f22e8;
        case 0x7f22ecu: goto label_7f22ec;
        case 0x7f22f0u: goto label_7f22f0;
        case 0x7f22f4u: goto label_7f22f4;
        case 0x7f22f8u: goto label_7f22f8;
        case 0x7f22fcu: goto label_7f22fc;
        case 0x7f2300u: goto label_7f2300;
        case 0x7f2304u: goto label_7f2304;
        case 0x7f2308u: goto label_7f2308;
        case 0x7f230cu: goto label_7f230c;
        case 0x7f2310u: goto label_7f2310;
        case 0x7f2314u: goto label_7f2314;
        case 0x7f2318u: goto label_7f2318;
        case 0x7f231cu: goto label_7f231c;
        case 0x7f2320u: goto label_7f2320;
        case 0x7f2324u: goto label_7f2324;
        case 0x7f2328u: goto label_7f2328;
        case 0x7f232cu: goto label_7f232c;
        case 0x7f2330u: goto label_7f2330;
        case 0x7f2334u: goto label_7f2334;
        case 0x7f2338u: goto label_7f2338;
        case 0x7f233cu: goto label_7f233c;
        case 0x7f2340u: goto label_7f2340;
        case 0x7f2344u: goto label_7f2344;
        case 0x7f2348u: goto label_7f2348;
        case 0x7f234cu: goto label_7f234c;
        case 0x7f2350u: goto label_7f2350;
        case 0x7f2354u: goto label_7f2354;
        case 0x7f2358u: goto label_7f2358;
        case 0x7f235cu: goto label_7f235c;
        case 0x7f2360u: goto label_7f2360;
        case 0x7f2364u: goto label_7f2364;
        case 0x7f2368u: goto label_7f2368;
        case 0x7f236cu: goto label_7f236c;
        case 0x7f2370u: goto label_7f2370;
        case 0x7f2374u: goto label_7f2374;
        case 0x7f2378u: goto label_7f2378;
        case 0x7f237cu: goto label_7f237c;
        case 0x7f2380u: goto label_7f2380;
        case 0x7f2384u: goto label_7f2384;
        case 0x7f2388u: goto label_7f2388;
        case 0x7f238cu: goto label_7f238c;
        case 0x7f2390u: goto label_7f2390;
        case 0x7f2394u: goto label_7f2394;
        case 0x7f2398u: goto label_7f2398;
        case 0x7f239cu: goto label_7f239c;
        case 0x7f23a0u: goto label_7f23a0;
        case 0x7f23a4u: goto label_7f23a4;
        case 0x7f23a8u: goto label_7f23a8;
        case 0x7f23acu: goto label_7f23ac;
        case 0x7f23b0u: goto label_7f23b0;
        case 0x7f23b4u: goto label_7f23b4;
        case 0x7f23b8u: goto label_7f23b8;
        case 0x7f23bcu: goto label_7f23bc;
        case 0x7f23c0u: goto label_7f23c0;
        case 0x7f23c4u: goto label_7f23c4;
        case 0x7f23c8u: goto label_7f23c8;
        case 0x7f23ccu: goto label_7f23cc;
        case 0x7f23d0u: goto label_7f23d0;
        case 0x7f23d4u: goto label_7f23d4;
        case 0x7f23d8u: goto label_7f23d8;
        case 0x7f23dcu: goto label_7f23dc;
        case 0x7f23e0u: goto label_7f23e0;
        case 0x7f23e4u: goto label_7f23e4;
        case 0x7f23e8u: goto label_7f23e8;
        case 0x7f23ecu: goto label_7f23ec;
        case 0x7f23f0u: goto label_7f23f0;
        case 0x7f23f4u: goto label_7f23f4;
        case 0x7f23f8u: goto label_7f23f8;
        case 0x7f23fcu: goto label_7f23fc;
        case 0x7f2400u: goto label_7f2400;
        case 0x7f2404u: goto label_7f2404;
        case 0x7f2408u: goto label_7f2408;
        case 0x7f240cu: goto label_7f240c;
        case 0x7f2410u: goto label_7f2410;
        case 0x7f2414u: goto label_7f2414;
        case 0x7f2418u: goto label_7f2418;
        case 0x7f241cu: goto label_7f241c;
        case 0x7f2420u: goto label_7f2420;
        case 0x7f2424u: goto label_7f2424;
        case 0x7f2428u: goto label_7f2428;
        case 0x7f242cu: goto label_7f242c;
        case 0x7f2430u: goto label_7f2430;
        case 0x7f2434u: goto label_7f2434;
        case 0x7f2438u: goto label_7f2438;
        case 0x7f243cu: goto label_7f243c;
        case 0x7f2440u: goto label_7f2440;
        case 0x7f2444u: goto label_7f2444;
        default: break;
    }

    ctx->pc = 0x7f1be8u;

label_7f1be8:
    // 0x7f1be8: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x7f1be8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
label_7f1bec:
    // 0x7f1bec: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x7f1becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
label_7f1bf0:
    // 0x7f1bf0: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x7f1bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
label_7f1bf4:
    // 0x7f1bf4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7f1bf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7f1bf8:
    // 0x7f1bf8: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x7f1bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
label_7f1bfc:
    // 0x7f1bfc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7f1bfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7f1c00:
    // 0x7f1c00: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x7f1c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
label_7f1c04:
    // 0x7f1c04: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7f1c04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7f1c08:
    // 0x7f1c08: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x7f1c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
label_7f1c0c:
    // 0x7f1c0c: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x7f1c0cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7f1c10:
    // 0x7f1c10: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x7f1c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
label_7f1c14:
    // 0x7f1c14: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x7f1c14u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7f1c18:
    // 0x7f1c18: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x7f1c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
label_7f1c1c:
    // 0x7f1c1c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x7f1c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_7f1c20:
    // 0x7f1c20: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x7f1c20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_7f1c24:
    // 0x7f1c24: 0xe7b70128  swc1        $f23, 0x128($sp)
    ctx->pc = 0x7f1c24u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 296), bits); }
label_7f1c28:
    // 0x7f1c28: 0xe7b60120  swc1        $f22, 0x120($sp)
    ctx->pc = 0x7f1c28u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
label_7f1c2c:
    // 0x7f1c2c: 0xe7b50118  swc1        $f21, 0x118($sp)
    ctx->pc = 0x7f1c2cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
label_7f1c30:
    // 0x7f1c30: 0xe7b40110  swc1        $f20, 0x110($sp)
    ctx->pc = 0x7f1c30u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
label_7f1c34:
    // 0x7f1c34: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x7f1c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
label_7f1c38:
    // 0x7f1c38: 0x96370000  lhu         $s7, 0x0($s1)
    ctx->pc = 0x7f1c38u;
    SET_GPR_U32(ctx, 23, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_7f1c3c:
    // 0x7f1c3c: 0xafa90058  sw          $t1, 0x58($sp)
    ctx->pc = 0x7f1c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 9));
label_7f1c40:
    // 0x7f1c40: 0x32e20005  andi        $v0, $s7, 0x5
    ctx->pc = 0x7f1c40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)5);
label_7f1c44:
    // 0x7f1c44: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_7f1c48:
    if (ctx->pc == 0x7F1C48u) {
        ctx->pc = 0x7F1C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1C44u;
        // 0x7f1c48: 0xafaa005c  sw          $t2, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1C4Cu;
        goto label_7f1c4c;
    }
    ctx->pc = 0x7F1C44u;
    {
        const bool branch_taken_0x7f1c44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F1C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1C44u;
        // 0x7f1c48: 0xafaa005c  sw          $t2, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f1c44) {
            ctx->pc = 0x7F1C5Cu;
            goto label_7f1c5c;
        }
    }
    ctx->pc = 0x7F1C4Cu;
label_7f1c4c:
    // 0x7f1c4c: 0xc1fc592  jal         func_7F1648
label_7f1c50:
    if (ctx->pc == 0x7F1C50u) {
        ctx->pc = 0x7F1C54u;
        goto label_7f1c54;
    }
    ctx->pc = 0x7F1C4Cu;
    SET_GPR_U32(ctx, 31, 0x7F1C54u);
    ctx->pc = 0x7F1648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F1648u, 0x7F1C4Cu, 0x7F1C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F1C54u;
label_7f1c54:
    // 0x7f1c54: 0x100001ed  b           . + 4 + (0x1ED << 2)
label_7f1c58:
    if (ctx->pc == 0x7F1C58u) {
        ctx->pc = 0x7F1C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1C54u;
        // 0x7f1c58: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1C5Cu;
        goto label_7f1c5c;
    }
    ctx->pc = 0x7F1C54u;
    {
        const bool branch_taken_0x7f1c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F1C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1C54u;
        // 0x7f1c58: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f1c54) {
            ctx->pc = 0x7F240Cu;
            goto label_7f240c;
        }
    }
    ctx->pc = 0x7F1C5Cu;
label_7f1c5c:
    // 0x7f1c5c: 0x32e20004  andi        $v0, $s7, 0x4
    ctx->pc = 0x7f1c5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)4);
label_7f1c60:
    // 0x7f1c60: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
label_7f1c64:
    if (ctx->pc == 0x7F1C64u) {
        ctx->pc = 0x7F1C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1C60u;
        // 0x7f1c64: 0x32e20010  andi        $v0, $s7, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1C68u;
        goto label_7f1c68;
    }
    ctx->pc = 0x7F1C60u;
    {
        const bool branch_taken_0x7f1c60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F1C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1C60u;
        // 0x7f1c64: 0x32e20010  andi        $v0, $s7, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f1c60) {
            ctx->pc = 0x7F1D30u;
            goto label_7f1d30;
        }
    }
    ctx->pc = 0x7F1C68u;
label_7f1c68:
    // 0x7f1c68: 0x96220012  lhu         $v0, 0x12($s1)
    ctx->pc = 0x7f1c68u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 18)));
label_7f1c6c:
    // 0x7f1c6c: 0xc620001c  lwc1        $f0, 0x1C($s1)
    ctx->pc = 0x7f1c6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7f1c70:
    // 0x7f1c70: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x7f1c70u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_7f1c74:
    // 0x7f1c74: 0x92230012  lbu         $v1, 0x12($s1)
    ctx->pc = 0x7f1c74u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
label_7f1c78:
    // 0x7f1c78: 0x30440001  andi        $a0, $v0, 0x1
    ctx->pc = 0x7f1c78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_7f1c7c:
    // 0x7f1c7c: 0xc6210020  lwc1        $f1, 0x20($s1)
    ctx->pc = 0x7f1c7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7f1c80:
    // 0x7f1c80: 0x44841800  mtc1        $a0, $f3
    ctx->pc = 0x7f1c80u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_7f1c84:
    // 0x7f1c84: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x7f1c84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
label_7f1c88:
    // 0x7f1c88: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x7f1c88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_7f1c8c:
    // 0x7f1c8c: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x7f1c8cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_7f1c90:
    // 0x7f1c90: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x7f1c90u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
label_7f1c94:
    // 0x7f1c94: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
label_7f1c98:
    if (ctx->pc == 0x7F1C98u) {
        ctx->pc = 0x7F1C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1C94u;
        // 0x7f1c98: 0xe7a00010  swc1        $f0, 0x10($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1C9Cu;
        goto label_7f1c9c;
    }
    ctx->pc = 0x7F1C94u;
    {
        const bool branch_taken_0x7f1c94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x7F1C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1C94u;
        // 0x7f1c98: 0xe7a00010  swc1        $f0, 0x10($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f1c94) {
            ctx->pc = 0x7F1CACu;
            goto label_7f1cac;
        }
    }
    ctx->pc = 0x7F1C9Cu;
label_7f1c9c:
    // 0x7f1c9c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7f1c9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_7f1ca0:
    // 0x7f1ca0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7f1ca0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7f1ca4:
    // 0x7f1ca4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x7f1ca4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_7f1ca8:
    // 0x7f1ca8: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x7f1ca8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_7f1cac:
    // 0x7f1cac: 0x641026  xor         $v0, $v1, $a0
    ctx->pc = 0x7f1cacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 4));
label_7f1cb0:
    // 0x7f1cb0: 0xc622001c  lwc1        $f2, 0x1C($s1)
    ctx->pc = 0x7f1cb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_7f1cb4:
    // 0x7f1cb4: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x7f1cb4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
label_7f1cb8:
    // 0x7f1cb8: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x7f1cb8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
label_7f1cbc:
    // 0x7f1cbc: 0xc6200020  lwc1        $f0, 0x20($s1)
    ctx->pc = 0x7f1cbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7f1cc0:
    // 0x7f1cc0: 0xe7a20020  swc1        $f2, 0x20($sp)
    ctx->pc = 0x7f1cc0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_7f1cc4:
    // 0x7f1cc4: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x7f1cc4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
label_7f1cc8:
    // 0x7f1cc8: 0x46022040  add.s       $f1, $f4, $f2
    ctx->pc = 0x7f1cc8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[4], ctx->f[2]);
label_7f1ccc:
    // 0x7f1ccc: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x7f1cccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
label_7f1cd0:
    // 0x7f1cd0: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
label_7f1cd4:
    if (ctx->pc == 0x7F1CD4u) {
        ctx->pc = 0x7F1CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1CD0u;
        // 0x7f1cd4: 0xe7a10018  swc1        $f1, 0x18($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1CD8u;
        goto label_7f1cd8;
    }
    ctx->pc = 0x7F1CD0u;
    {
        const bool branch_taken_0x7f1cd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x7F1CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1CD0u;
        // 0x7f1cd4: 0xe7a10018  swc1        $f1, 0x18($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f1cd0) {
            ctx->pc = 0x7F1CE8u;
            goto label_7f1ce8;
        }
    }
    ctx->pc = 0x7F1CD8u;
label_7f1cd8:
    // 0x7f1cd8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7f1cd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_7f1cdc:
    // 0x7f1cdc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7f1cdcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7f1ce0:
    // 0x7f1ce0: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x7f1ce0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
label_7f1ce4:
    // 0x7f1ce4: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x7f1ce4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_7f1ce8:
    // 0x7f1ce8: 0xc6210020  lwc1        $f1, 0x20($s1)
    ctx->pc = 0x7f1ce8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7f1cec:
    // 0x7f1cec: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
label_7f1cf0:
    if (ctx->pc == 0x7F1CF0u) {
        ctx->pc = 0x7F1CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1CECu;
        // 0x7f1cf0: 0xe7a10024  swc1        $f1, 0x24($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1CF4u;
        goto label_7f1cf4;
    }
    ctx->pc = 0x7F1CECu;
    {
        const bool branch_taken_0x7f1cec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F1CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1CECu;
        // 0x7f1cf0: 0xe7a10024  swc1        $f1, 0x24($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f1cec) {
            ctx->pc = 0x7F1D04u;
            goto label_7f1d04;
        }
    }
    ctx->pc = 0x7F1CF4u;
label_7f1cf4:
    // 0x7f1cf4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7f1cf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_7f1cf8:
    // 0x7f1cf8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7f1cf8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7f1cfc:
    // 0x7f1cfc: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x7f1cfcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_7f1d00:
    // 0x7f1d00: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x7f1d00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_7f1d04:
    // 0x7f1d04: 0xc621001c  lwc1        $f1, 0x1C($s1)
    ctx->pc = 0x7f1d04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7f1d08:
    // 0x7f1d08: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
label_7f1d0c:
    if (ctx->pc == 0x7F1D0Cu) {
        ctx->pc = 0x7F1D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1D08u;
        // 0x7f1d0c: 0xe7a10028  swc1        $f1, 0x28($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1D10u;
        goto label_7f1d10;
    }
    ctx->pc = 0x7F1D08u;
    {
        const bool branch_taken_0x7f1d08 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F1D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1D08u;
        // 0x7f1d0c: 0xe7a10028  swc1        $f1, 0x28($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f1d08) {
            ctx->pc = 0x7F1D20u;
            goto label_7f1d20;
        }
    }
    ctx->pc = 0x7F1D10u;
label_7f1d10:
    // 0x7f1d10: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7f1d10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_7f1d14:
    // 0x7f1d14: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7f1d14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7f1d18:
    // 0x7f1d18: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x7f1d18u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_7f1d1c:
    // 0x7f1d1c: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x7f1d1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
label_7f1d20:
    // 0x7f1d20: 0xc6200020  lwc1        $f0, 0x20($s1)
    ctx->pc = 0x7f1d20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7f1d24:
    // 0x7f1d24: 0x46002000  add.s       $f0, $f4, $f0
    ctx->pc = 0x7f1d24u;
    ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
label_7f1d28:
    // 0x7f1d28: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x7f1d28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
label_7f1d2c:
    // 0x7f1d2c: 0x32e20010  andi        $v0, $s7, 0x10
    ctx->pc = 0x7f1d2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)16);
label_7f1d30:
    // 0x7f1d30: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x7f1d30u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_7f1d34:
    // 0x7f1d34: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_7f1d38:
    if (ctx->pc == 0x7F1D38u) {
        ctx->pc = 0x7F1D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1D34u;
        // 0x7f1d38: 0xc6340034  lwc1        $f20, 0x34($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1D3Cu;
        goto label_7f1d3c;
    }
    ctx->pc = 0x7F1D34u;
    {
        const bool branch_taken_0x7f1d34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f1d34) {
            ctx->pc = 0x7F1D38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F1D34u;
            // 0x7f1d38: 0xc6340034  lwc1        $f20, 0x34($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F1D3Cu;
            goto label_7f1d3c;
        }
    }
    ctx->pc = 0x7F1D3Cu;
label_7f1d3c:
    // 0x7f1d3c: 0x3c0143b4  lui         $at, 0x43B4
    ctx->pc = 0x7f1d3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17332 << 16));
label_7f1d40:
    // 0x7f1d40: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x7f1d40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
label_7f1d44:
    // 0x7f1d44: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_7f1d48:
    if (ctx->pc == 0x7F1D48u) {
        ctx->pc = 0x7F1D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1D44u;
        // 0x7f1d48: 0xc6360038  lwc1        $f22, 0x38($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1D4Cu;
        goto label_7f1d4c;
    }
    ctx->pc = 0x7F1D44u;
    {
        const bool branch_taken_0x7f1d44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f1d44) {
            ctx->pc = 0x7F1D48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F1D44u;
            // 0x7f1d48: 0xc6360038  lwc1        $f22, 0x38($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F1D4Cu;
            goto label_7f1d4c;
        }
    }
    ctx->pc = 0x7F1D4Cu;
label_7f1d4c:
    // 0x7f1d4c: 0x4614b034  c.lt.s      $f22, $f20
    ctx->pc = 0x7f1d4cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7f1d50:
    // 0x7f1d50: 0x0  nop
    ctx->pc = 0x7f1d50u;
    // NOP
label_7f1d54:
    // 0x7f1d54: 0x45000004  bc1f        . + 4 + (0x4 << 2)
label_7f1d58:
    if (ctx->pc == 0x7F1D58u) {
        ctx->pc = 0x7F1D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1D54u;
        // 0x7f1d58: 0x32e20001  andi        $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1D5Cu;
        goto label_7f1d5c;
    }
    ctx->pc = 0x7F1D54u;
    {
        const bool branch_taken_0x7f1d54 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7F1D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1D54u;
        // 0x7f1d58: 0x32e20001  andi        $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f1d54) {
            ctx->pc = 0x7F1D68u;
            goto label_7f1d68;
        }
    }
    ctx->pc = 0x7F1D5Cu;
label_7f1d5c:
    // 0x7f1d5c: 0x3c0143b4  lui         $at, 0x43B4
    ctx->pc = 0x7f1d5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17332 << 16));
label_7f1d60:
    // 0x7f1d60: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7f1d60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7f1d64:
    // 0x7f1d64: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x7f1d64u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_7f1d68:
    // 0x7f1d68: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
label_7f1d6c:
    if (ctx->pc == 0x7F1D6Cu) {
        ctx->pc = 0x7F1D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1D68u;
        // 0x7f1d6c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1D70u;
        goto label_7f1d70;
    }
    ctx->pc = 0x7F1D68u;
    {
        const bool branch_taken_0x7f1d68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f1d68) {
            ctx->pc = 0x7F1D6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F1D68u;
            // 0x7f1d6c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F1D94u;
            goto label_7f1d94;
        }
    }
    ctx->pc = 0x7F1D70u;
label_7f1d70:
    // 0x7f1d70: 0xc6210024  lwc1        $f1, 0x24($s1)
    ctx->pc = 0x7f1d70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7f1d74:
    // 0x7f1d74: 0xc623002c  lwc1        $f3, 0x2C($s1)
    ctx->pc = 0x7f1d74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_7f1d78:
    // 0x7f1d78: 0xc6200028  lwc1        $f0, 0x28($s1)
    ctx->pc = 0x7f1d78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7f1d7c:
    // 0x7f1d7c: 0xc6220030  lwc1        $f2, 0x30($s1)
    ctx->pc = 0x7f1d7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_7f1d80:
    // 0x7f1d80: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x7f1d80u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
label_7f1d84:
    // 0x7f1d84: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x7f1d84u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_7f1d88:
    // 0x7f1d88: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x7f1d88u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_7f1d8c:
    // 0x7f1d8c: 0x10000002  b           . + 4 + (0x2 << 2)
label_7f1d90:
    if (ctx->pc == 0x7F1D90u) {
        ctx->pc = 0x7F1D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1D8Cu;
        // 0x7f1d90: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1D94u;
        goto label_7f1d94;
    }
    ctx->pc = 0x7F1D8Cu;
    {
        const bool branch_taken_0x7f1d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F1D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1D8Cu;
        // 0x7f1d90: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f1d8c) {
            ctx->pc = 0x7F1D98u;
            goto label_7f1d98;
        }
    }
    ctx->pc = 0x7F1D94u;
label_7f1d94:
    // 0x7f1d94: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x7f1d94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_7f1d98:
    // 0x7f1d98: 0x86250008  lh          $a1, 0x8($s1)
    ctx->pc = 0x7f1d98u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
label_7f1d9c:
    // 0x7f1d9c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7f1d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7f1da0:
    // 0x7f1da0: 0x89630017  lwl         $v1, 0x17($t3)
    ctx->pc = 0x7f1da0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 23); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
label_7f1da4:
    // 0x7f1da4: 0x99630014  lwr         $v1, 0x14($t3)
    ctx->pc = 0x7f1da4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 20); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
label_7f1da8:
    // 0x7f1da8: 0xaba30033  swl         $v1, 0x33($sp)
    ctx->pc = 0x7f1da8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 51); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_7f1dac:
    // 0x7f1dac: 0xbba30030  swr         $v1, 0x30($sp)
    ctx->pc = 0x7f1dacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_7f1db0:
    // 0x7f1db0: 0x8963001b  lwl         $v1, 0x1B($t3)
    ctx->pc = 0x7f1db0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
label_7f1db4:
    // 0x7f1db4: 0x99630018  lwr         $v1, 0x18($t3)
    ctx->pc = 0x7f1db4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
label_7f1db8:
    // 0x7f1db8: 0xaba30043  swl         $v1, 0x43($sp)
    ctx->pc = 0x7f1db8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 67); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_7f1dbc:
    // 0x7f1dbc: 0xbba30040  swr         $v1, 0x40($sp)
    ctx->pc = 0x7f1dbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_7f1dc0:
    // 0x7f1dc0: 0x50a20025  beql        $a1, $v0, . + 4 + (0x25 << 2)
label_7f1dc4:
    if (ctx->pc == 0x7F1DC4u) {
        ctx->pc = 0x7F1DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1DC0u;
        // 0x7f1dc4: 0x96230010  lhu         $v1, 0x10($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1DC8u;
        goto label_7f1dc8;
    }
    ctx->pc = 0x7F1DC0u;
    {
        const bool branch_taken_0x7f1dc0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x7f1dc0) {
            ctx->pc = 0x7F1DC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F1DC0u;
            // 0x7f1dc4: 0x96230010  lhu         $v1, 0x10($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F1E58u;
            goto label_7f1e58;
        }
    }
    ctx->pc = 0x7F1DC8u;
label_7f1dc8:
    // 0x7f1dc8: 0x8624000a  lh          $a0, 0xA($s1)
    ctx->pc = 0x7f1dc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
label_7f1dcc:
    // 0x7f1dcc: 0x50820022  beql        $a0, $v0, . + 4 + (0x22 << 2)
label_7f1dd0:
    if (ctx->pc == 0x7F1DD0u) {
        ctx->pc = 0x7F1DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1DCCu;
        // 0x7f1dd0: 0x96230010  lhu         $v1, 0x10($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1DD4u;
        goto label_7f1dd4;
    }
    ctx->pc = 0x7F1DCCu;
    {
        const bool branch_taken_0x7f1dcc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x7f1dcc) {
            ctx->pc = 0x7F1DD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F1DCCu;
            // 0x7f1dd0: 0x96230010  lhu         $v1, 0x10($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F1E58u;
            goto label_7f1e58;
        }
    }
    ctx->pc = 0x7F1DD4u;
label_7f1dd4:
    // 0x7f1dd4: 0xc1fb760  jal         func_7EDD80
label_7f1dd8:
    if (ctx->pc == 0x7F1DD8u) {
        ctx->pc = 0x7F1DDCu;
        goto label_7f1ddc;
    }
    ctx->pc = 0x7F1DD4u;
    SET_GPR_U32(ctx, 31, 0x7F1DDCu);
    ctx->pc = 0x7EDD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EDD80u, 0x7F1DD4u, 0x7F1DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F1DDCu;
label_7f1ddc:
    // 0x7f1ddc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7f1ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7f1de0:
    // 0x7f1de0: 0x1080001c  beqz        $a0, . + 4 + (0x1C << 2)
label_7f1de4:
    if (ctx->pc == 0x7F1DE4u) {
        ctx->pc = 0x7F1DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1DE0u;
        // 0x7f1de4: 0x93a20030  lbu         $v0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1DE8u;
        goto label_7f1de8;
    }
    ctx->pc = 0x7F1DE0u;
    {
        const bool branch_taken_0x7f1de0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F1DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1DE0u;
        // 0x7f1de4: 0x93a20030  lbu         $v0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f1de0) {
            ctx->pc = 0x7F1E54u;
            goto label_7f1e54;
        }
    }
    ctx->pc = 0x7F1DE8u;
label_7f1de8:
    // 0x7f1de8: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x7f1de8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_7f1dec:
    // 0x7f1dec: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x7f1decu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_7f1df0:
    // 0x7f1df0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_7f1df4:
    if (ctx->pc == 0x7F1DF4u) {
        ctx->pc = 0x7F1DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1DF0u;
        // 0x7f1df4: 0x93a20040  lbu         $v0, 0x40($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1DF8u;
        goto label_7f1df8;
    }
    ctx->pc = 0x7F1DF0u;
    {
        const bool branch_taken_0x7f1df0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F1DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1DF0u;
        // 0x7f1df4: 0x93a20040  lbu         $v0, 0x40($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f1df0) {
            ctx->pc = 0x7F1E08u;
            goto label_7f1e08;
        }
    }
    ctx->pc = 0x7F1DF8u;
label_7f1df8:
    // 0x7f1df8: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x7f1df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_7f1dfc:
    // 0x7f1dfc: 0xa3a20030  sb          $v0, 0x30($sp)
    ctx->pc = 0x7f1dfcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 2));
label_7f1e00:
    // 0x7f1e00: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x7f1e00u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_7f1e04:
    // 0x7f1e04: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x7f1e04u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
label_7f1e08:
    // 0x7f1e08: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x7f1e08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_7f1e0c:
    // 0x7f1e0c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_7f1e10:
    if (ctx->pc == 0x7F1E10u) {
        ctx->pc = 0x7F1E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1E0Cu;
        // 0x7f1e10: 0x93a20030  lbu         $v0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1E14u;
        goto label_7f1e14;
    }
    ctx->pc = 0x7F1E0Cu;
    {
        const bool branch_taken_0x7f1e0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F1E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1E0Cu;
        // 0x7f1e10: 0x93a20030  lbu         $v0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f1e0c) {
            ctx->pc = 0x7F1E20u;
            goto label_7f1e20;
        }
    }
    ctx->pc = 0x7F1E14u;
label_7f1e14:
    // 0x7f1e14: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x7f1e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_7f1e18:
    // 0x7f1e18: 0xa3a20040  sb          $v0, 0x40($sp)
    ctx->pc = 0x7f1e18u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 2));
label_7f1e1c:
    // 0x7f1e1c: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x7f1e1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
label_7f1e20:
    // 0x7f1e20: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7f1e20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_7f1e24:
    // 0x7f1e24: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x7f1e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_7f1e28:
    // 0x7f1e28: 0x88430007  lwl         $v1, 0x7($v0)
    ctx->pc = 0x7f1e28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
label_7f1e2c:
    // 0x7f1e2c: 0x98430004  lwr         $v1, 0x4($v0)
    ctx->pc = 0x7f1e2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 4); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
label_7f1e30:
    // 0x7f1e30: 0xaba30033  swl         $v1, 0x33($sp)
    ctx->pc = 0x7f1e30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 51); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_7f1e34:
    // 0x7f1e34: 0xbba30030  swr         $v1, 0x30($sp)
    ctx->pc = 0x7f1e34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_7f1e38:
    // 0x7f1e38: 0x93a30040  lbu         $v1, 0x40($sp)
    ctx->pc = 0x7f1e38u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
label_7f1e3c:
    // 0x7f1e3c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7f1e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_7f1e40:
    // 0x7f1e40: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x7f1e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_7f1e44:
    // 0x7f1e44: 0x88620007  lwl         $v0, 0x7($v1)
    ctx->pc = 0x7f1e44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_7f1e48:
    // 0x7f1e48: 0x98620004  lwr         $v0, 0x4($v1)
    ctx->pc = 0x7f1e48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 4); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_7f1e4c:
    // 0x7f1e4c: 0xaba20043  swl         $v0, 0x43($sp)
    ctx->pc = 0x7f1e4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 67); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_7f1e50:
    // 0x7f1e50: 0xbba20040  swr         $v0, 0x40($sp)
    ctx->pc = 0x7f1e50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_7f1e54:
    // 0x7f1e54: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x7f1e54u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
label_7f1e58:
    // 0x7f1e58: 0x4614b041  sub.s       $f1, $f22, $f20
    ctx->pc = 0x7f1e58u;
    ctx->f[1] = FPU_SUB_S(ctx->f[22], ctx->f[20]);
label_7f1e5c:
    // 0x7f1e5c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x7f1e5cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7f1e60:
    // 0x7f1e60: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7f1e60u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_7f1e64:
    // 0x7f1e64: 0x46000dc3  div.s       $f23, $f1, $f0
    ctx->pc = 0x7f1e64u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[23] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[23] = ctx->f[1] / ctx->f[0];
label_7f1e68:
    // 0x7f1e68: 0x10600167  beqz        $v1, . + 4 + (0x167 << 2)
label_7f1e6c:
    if (ctx->pc == 0x7F1E6Cu) {
        ctx->pc = 0x7F1E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1E68u;
        // 0x7f1e6c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1E70u;
        goto label_7f1e70;
    }
    ctx->pc = 0x7F1E68u;
    {
        const bool branch_taken_0x7f1e68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F1E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1E68u;
        // 0x7f1e6c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f1e68) {
            ctx->pc = 0x7F2408u;
            goto label_7f2408;
        }
    }
    ctx->pc = 0x7F1E70u;
label_7f1e70:
    // 0x7f1e70: 0x32e70006  andi        $a3, $s7, 0x6
    ctx->pc = 0x7f1e70u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)6);
label_7f1e74:
    // 0x7f1e74: 0x3c1600ff  lui         $s6, 0xFF
    ctx->pc = 0x7f1e74u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)255 << 16));
label_7f1e78:
    // 0x7f1e78: 0xc7958120  lwc1        $f21, -0x7EE0($gp)
    ctx->pc = 0x7f1e78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934816)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_7f1e7c:
    // 0x7f1e7c: 0x36d6ffff  ori         $s6, $s6, 0xFFFF
    ctx->pc = 0x7f1e7cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)65535);
label_7f1e80:
    // 0x7f1e80: 0xafa70060  sw          $a3, 0x60($sp)
    ctx->pc = 0x7f1e80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 7));
label_7f1e84:
    // 0x7f1e84: 0x27a20050  addiu       $v0, $sp, 0x50
    ctx->pc = 0x7f1e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_7f1e88:
    // 0x7f1e88: 0x32f50020  andi        $s5, $s7, 0x20
    ctx->pc = 0x7f1e88u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)32);
label_7f1e8c:
    // 0x7f1e8c: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x7f1e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
label_7f1e90:
    // 0x7f1e90: 0x1660007e  bnez        $s3, . + 4 + (0x7E << 2)
label_7f1e94:
    if (ctx->pc == 0x7F1E94u) {
        ctx->pc = 0x7F1E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1E90u;
        // 0x7f1e94: 0x27be0054  addiu       $fp, $sp, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1E98u;
        goto label_7f1e98;
    }
    ctx->pc = 0x7F1E90u;
    {
        const bool branch_taken_0x7f1e90 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F1E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1E90u;
        // 0x7f1e94: 0x27be0054  addiu       $fp, $sp, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f1e90) {
            ctx->pc = 0x7F208Cu;
            goto label_7f208c;
        }
    }
    ctx->pc = 0x7F1E98u;
label_7f1e98:
    // 0x7f1e98: 0x12a00043  beqz        $s5, . + 4 + (0x43 << 2)
label_7f1e9c:
    if (ctx->pc == 0x7F1E9Cu) {
        ctx->pc = 0x7F1E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1E98u;
        // 0x7f1e9c: 0x93a20033  lbu         $v0, 0x33($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 51)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1EA0u;
        goto label_7f1ea0;
    }
    ctx->pc = 0x7F1E98u;
    {
        const bool branch_taken_0x7f1e98 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F1E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1E98u;
        // 0x7f1e9c: 0x93a20033  lbu         $v0, 0x33($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 51)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f1e98) {
            ctx->pc = 0x7F1FA8u;
            goto label_7f1fa8;
        }
    }
    ctx->pc = 0x7F1EA0u;
label_7f1ea0:
    // 0x7f1ea0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x7f1ea0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7f1ea4:
    // 0x7f1ea4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7f1ea4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_7f1ea8:
    // 0x7f1ea8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x7f1ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7f1eac:
    // 0x7f1eac: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x7f1eacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_7f1eb0:
    // 0x7f1eb0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7f1eb0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_7f1eb4:
    // 0x7f1eb4: 0x46000003  div.s       $f0, $f0, $f0
    ctx->pc = 0x7f1eb4u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[0];
label_7f1eb8:
    // 0x7f1eb8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7f1eb8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_7f1ebc:
    // 0x7f1ebc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7f1ebcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_7f1ec0:
    // 0x7f1ec0: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x7f1ec0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_7f1ec4:
    // 0x7f1ec4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x7f1ec4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_7f1ec8:
    // 0x7f1ec8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x7f1ec8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7f1ecc:
    // 0x7f1ecc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7f1eccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_7f1ed0:
    // 0x7f1ed0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7f1ed0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_7f1ed4:
    // 0x7f1ed4: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x7f1ed4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_7f1ed8:
    // 0x7f1ed8: 0xa2020003  sb          $v0, 0x3($s0)
    ctx->pc = 0x7f1ed8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
label_7f1edc:
    // 0x7f1edc: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x7f1edcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_7f1ee0:
    // 0x7f1ee0: 0x10440042  beq         $v0, $a0, . + 4 + (0x42 << 2)
label_7f1ee4:
    if (ctx->pc == 0x7F1EE4u) {
        ctx->pc = 0x7F1EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1EE0u;
        // 0x7f1ee4: 0x93a30030  lbu         $v1, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1EE8u;
        goto label_7f1ee8;
    }
    ctx->pc = 0x7F1EE0u;
    {
        const bool branch_taken_0x7f1ee0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x7F1EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1EE0u;
        // 0x7f1ee4: 0x93a30030  lbu         $v1, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f1ee0) {
            ctx->pc = 0x7F1FECu;
            goto label_7f1fec;
        }
    }
    ctx->pc = 0x7F1EE8u;
label_7f1ee8:
    // 0x7f1ee8: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x7f1ee8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
label_7f1eec:
    // 0x7f1eec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7f1eecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7f1ef0:
    // 0x7f1ef0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7f1ef0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_7f1ef4:
    // 0x7f1ef4: 0x93a40031  lbu         $a0, 0x31($sp)
    ctx->pc = 0x7f1ef4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 49)));
label_7f1ef8:
    // 0x7f1ef8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x7f1ef8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_7f1efc:
    // 0x7f1efc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7f1efcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_7f1f00:
    // 0x7f1f00: 0x93a20032  lbu         $v0, 0x32($sp)
    ctx->pc = 0x7f1f00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 50)));
label_7f1f04:
    // 0x7f1f04: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x7f1f04u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_7f1f08:
    // 0x7f1f08: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x7f1f08u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_7f1f0c:
    // 0x7f1f0c: 0x46000003  div.s       $f0, $f0, $f0
    ctx->pc = 0x7f1f0cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[0];
label_7f1f10:
    // 0x7f1f10: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x7f1f10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_7f1f14:
    // 0x7f1f14: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x7f1f14u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
label_7f1f18:
    // 0x7f1f18: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7f1f18u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_7f1f1c:
    // 0x7f1f1c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7f1f1cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_7f1f20:
    // 0x7f1f20: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x7f1f20u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_7f1f24:
    // 0x7f1f24: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x7f1f24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_7f1f28:
    // 0x7f1f28: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x7f1f28u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7f1f2c:
    // 0x7f1f2c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7f1f2cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_7f1f30:
    // 0x7f1f30: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7f1f30u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_7f1f34:
    // 0x7f1f34: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x7f1f34u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_7f1f38:
    // 0x7f1f38: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x7f1f38u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_7f1f3c:
    // 0x7f1f3c: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x7f1f3cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
label_7f1f40:
    // 0x7f1f40: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x7f1f40u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7f1f44:
    // 0x7f1f44: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7f1f44u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_7f1f48:
    // 0x7f1f48: 0x46000003  div.s       $f0, $f0, $f0
    ctx->pc = 0x7f1f48u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[0];
label_7f1f4c:
    // 0x7f1f4c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x7f1f4cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_7f1f50:
    // 0x7f1f50: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7f1f50u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_7f1f54:
    // 0x7f1f54: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x7f1f54u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_7f1f58:
    // 0x7f1f58: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x7f1f58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_7f1f5c:
    // 0x7f1f5c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x7f1f5cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7f1f60:
    // 0x7f1f60: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7f1f60u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_7f1f64:
    // 0x7f1f64: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7f1f64u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_7f1f68:
    // 0x7f1f68: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x7f1f68u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_7f1f6c:
    // 0x7f1f6c: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x7f1f6cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
label_7f1f70:
    // 0x7f1f70: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x7f1f70u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
label_7f1f74:
    // 0x7f1f74: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x7f1f74u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7f1f78:
    // 0x7f1f78: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7f1f78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_7f1f7c:
    // 0x7f1f7c: 0x46000003  div.s       $f0, $f0, $f0
    ctx->pc = 0x7f1f7cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[0];
label_7f1f80:
    // 0x7f1f80: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x7f1f80u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
label_7f1f84:
    // 0x7f1f84: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7f1f84u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_7f1f88:
    // 0x7f1f88: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x7f1f88u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_7f1f8c:
    // 0x7f1f8c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x7f1f8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_7f1f90:
    // 0x7f1f90: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x7f1f90u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7f1f94:
    // 0x7f1f94: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7f1f94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_7f1f98:
    // 0x7f1f98: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7f1f98u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_7f1f9c:
    // 0x7f1f9c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x7f1f9cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_7f1fa0:
    // 0x7f1fa0: 0x10000012  b           . + 4 + (0x12 << 2)
label_7f1fa4:
    if (ctx->pc == 0x7F1FA4u) {
        ctx->pc = 0x7F1FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1FA0u;
        // 0x7f1fa4: 0xa2020002  sb          $v0, 0x2($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1FA8u;
        goto label_7f1fa8;
    }
    ctx->pc = 0x7F1FA0u;
    {
        const bool branch_taken_0x7f1fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F1FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1FA0u;
        // 0x7f1fa4: 0xa2020002  sb          $v0, 0x2($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f1fa0) {
            ctx->pc = 0x7F1FECu;
            goto label_7f1fec;
        }
    }
    ctx->pc = 0x7F1FA8u;
label_7f1fa8:
    // 0x7f1fa8: 0x32e20002  andi        $v0, $s7, 0x2
    ctx->pc = 0x7f1fa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)2);
label_7f1fac:
    // 0x7f1fac: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_7f1fb0:
    if (ctx->pc == 0x7F1FB0u) {
        ctx->pc = 0x7F1FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1FACu;
        // 0x7f1fb0: 0x93a20030  lbu         $v0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1FB4u;
        goto label_7f1fb4;
    }
    ctx->pc = 0x7F1FACu;
    {
        const bool branch_taken_0x7f1fac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F1FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1FACu;
        // 0x7f1fb0: 0x93a20030  lbu         $v0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f1fac) {
            ctx->pc = 0x7F1FD4u;
            goto label_7f1fd4;
        }
    }
    ctx->pc = 0x7F1FB4u;
label_7f1fb4:
    // 0x7f1fb4: 0x93a30031  lbu         $v1, 0x31($sp)
    ctx->pc = 0x7f1fb4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 49)));
label_7f1fb8:
    // 0x7f1fb8: 0x93a40032  lbu         $a0, 0x32($sp)
    ctx->pc = 0x7f1fb8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 50)));
label_7f1fbc:
    // 0x7f1fbc: 0x93a50033  lbu         $a1, 0x33($sp)
    ctx->pc = 0x7f1fbcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 51)));
label_7f1fc0:
    // 0x7f1fc0: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x7f1fc0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_7f1fc4:
    // 0x7f1fc4: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x7f1fc4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
label_7f1fc8:
    // 0x7f1fc8: 0xa2040002  sb          $a0, 0x2($s0)
    ctx->pc = 0x7f1fc8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 4));
label_7f1fcc:
    // 0x7f1fcc: 0x10000007  b           . + 4 + (0x7 << 2)
label_7f1fd0:
    if (ctx->pc == 0x7F1FD0u) {
        ctx->pc = 0x7F1FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1FCCu;
        // 0x7f1fd0: 0xa2050003  sb          $a1, 0x3($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F1FD4u;
        goto label_7f1fd4;
    }
    ctx->pc = 0x7F1FCCu;
    {
        const bool branch_taken_0x7f1fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F1FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1FCCu;
        // 0x7f1fd0: 0xa2050003  sb          $a1, 0x3($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f1fcc) {
            ctx->pc = 0x7F1FECu;
            goto label_7f1fec;
        }
    }
    ctx->pc = 0x7F1FD4u;
label_7f1fd4:
    // 0x7f1fd4: 0x93a20033  lbu         $v0, 0x33($sp)
    ctx->pc = 0x7f1fd4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 51)));
label_7f1fd8:
    // 0x7f1fd8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x7f1fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_7f1fdc:
    // 0x7f1fdc: 0xa2030002  sb          $v1, 0x2($s0)
    ctx->pc = 0x7f1fdcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 3));
label_7f1fe0:
    // 0x7f1fe0: 0xa2020003  sb          $v0, 0x3($s0)
    ctx->pc = 0x7f1fe0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
label_7f1fe4:
    // 0x7f1fe4: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x7f1fe4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
label_7f1fe8:
    // 0x7f1fe8: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x7f1fe8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
label_7f1fec:
    // 0x7f1fec: 0x4615a002  mul.s       $f0, $f20, $f21
    ctx->pc = 0x7f1fecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[21]);
label_7f1ff0:
    // 0x7f1ff0: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x7f1ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_7f1ff4:
    // 0x7f1ff4: 0x27a60054  addiu       $a2, $sp, 0x54
    ctx->pc = 0x7f1ff4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
label_7f1ff8:
    // 0x7f1ff8: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x7f1ff8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_7f1ffc:
    // 0x7f1ffc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7f1ffcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_7f2000:
    // 0x7f2000: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x7f2000u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
label_7f2004:
    // 0x7f2004: 0xc1f0e2e  jal         func_7C38B8
label_7f2008:
    if (ctx->pc == 0x7F2008u) {
        ctx->pc = 0x7F2008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2004u;
        // 0x7f2008: 0x962024  and         $a0, $a0, $s6 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F200Cu;
        goto label_7f200c;
    }
    ctx->pc = 0x7F2004u;
    SET_GPR_U32(ctx, 31, 0x7F200Cu);
    ctx->pc = 0x7F2008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F2004u;
    // 0x7f2008: 0x962024  and         $a0, $a0, $s6 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C38B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C38B8u, 0x7F2004u, 0x7F200Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F200Cu;
label_7f200c:
    // 0x7f200c: 0xc7a40054  lwc1        $f4, 0x54($sp)
    ctx->pc = 0x7f200cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_7f2010:
    // 0x7f2010: 0x27a20050  addiu       $v0, $sp, 0x50
    ctx->pc = 0x7f2010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_7f2014:
    // 0x7f2014: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x7f2014u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7f2018:
    // 0x7f2018: 0x27be0054  addiu       $fp, $sp, 0x54
    ctx->pc = 0x7f2018u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
label_7f201c:
    // 0x7f201c: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x7f201cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
label_7f2020:
    // 0x7f2020: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x7f2020u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
label_7f2024:
    // 0x7f2024: 0xc7a30050  lwc1        $f3, 0x50($sp)
    ctx->pc = 0x7f2024u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_7f2028:
    // 0x7f2028: 0xc622003c  lwc1        $f2, 0x3C($s1)
    ctx->pc = 0x7f2028u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_7f202c:
    // 0x7f202c: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x7f202cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7f2030:
    // 0x7f2030: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x7f2030u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
label_7f2034:
    // 0x7f2034: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x7f2034u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
label_7f2038:
    // 0x7f2038: 0xe6420000  swc1        $f2, 0x0($s2)
    ctx->pc = 0x7f2038u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_7f203c:
    // 0x7f203c: 0xc6200040  lwc1        $f0, 0x40($s1)
    ctx->pc = 0x7f203cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7f2040:
    // 0x7f2040: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x7f2040u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_7f2044:
    // 0x7f2044: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x7f2044u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
label_7f2048:
    // 0x7f2048: 0x8a03ffff  lwl         $v1, -0x1($s0)
    ctx->pc = 0x7f2048u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 4294967295); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
label_7f204c:
    // 0x7f204c: 0x9a03fffc  lwr         $v1, -0x4($s0)
    ctx->pc = 0x7f204cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 4294967292); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
label_7f2050:
    // 0x7f2050: 0xaa030003  swl         $v1, 0x3($s0)
    ctx->pc = 0x7f2050u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_7f2054:
    // 0x7f2054: 0xba030000  swr         $v1, 0x0($s0)
    ctx->pc = 0x7f2054u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_7f2058:
    // 0x7f2058: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x7f2058u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_7f205c:
    // 0x7f205c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x7f205cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_7f2060:
    // 0x7f2060: 0xc620002c  lwc1        $f0, 0x2C($s1)
    ctx->pc = 0x7f2060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7f2064:
    // 0x7f2064: 0xc621003c  lwc1        $f1, 0x3C($s1)
    ctx->pc = 0x7f2064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7f2068:
    // 0x7f2068: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x7f2068u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
label_7f206c:
    // 0x7f206c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7f206cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_7f2070:
    // 0x7f2070: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x7f2070u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_7f2074:
    // 0x7f2074: 0xc6200030  lwc1        $f0, 0x30($s1)
    ctx->pc = 0x7f2074u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7f2078:
    // 0x7f2078: 0xc6210040  lwc1        $f1, 0x40($s1)
    ctx->pc = 0x7f2078u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7f207c:
    // 0x7f207c: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x7f207cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
label_7f2080:
    // 0x7f2080: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7f2080u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_7f2084:
    // 0x7f2084: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x7f2084u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
label_7f2088:
    // 0x7f2088: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x7f2088u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_7f208c:
    // 0x7f208c: 0x8fa70058  lw          $a3, 0x58($sp)
    ctx->pc = 0x7f208cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_7f2090:
    // 0x7f2090: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7f2090u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7f2094:
    // 0x7f2094: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x7f2094u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_7f2098:
    // 0x7f2098: 0xe0f809  jalr        $a3
label_7f209c:
    if (ctx->pc == 0x7F209Cu) {
        ctx->pc = 0x7F209Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2098u;
        // 0x7f209c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F20A0u;
        goto label_7f20a0;
    }
    ctx->pc = 0x7F2098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x7F20A0u);
        ctx->pc = 0x7F209Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2098u;
        // 0x7f209c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F2098u, 0x7F20A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7F20A0u;
label_7f20a0:
    // 0x7f20a0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x7f20a0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_7f20a4:
    // 0x7f20a4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7f20a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7f20a8:
    // 0x7f20a8: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x7f20a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_7f20ac:
    // 0x7f20ac: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x7f20acu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_7f20b0:
    // 0x7f20b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7f20b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7f20b4:
    // 0x7f20b4: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x7f20b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
label_7f20b8:
    // 0x7f20b8: 0x40f809  jalr        $v0
label_7f20bc:
    if (ctx->pc == 0x7F20BCu) {
        ctx->pc = 0x7F20BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F20B8u;
        // 0x7f20bc: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F20C0u;
        goto label_7f20c0;
    }
    ctx->pc = 0x7F20B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7F20C0u);
        ctx->pc = 0x7F20BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F20B8u;
        // 0x7f20bc: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F20B8u, 0x7F20C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7F20C0u;
label_7f20c0:
    // 0x7f20c0: 0x12a0007a  beqz        $s5, . + 4 + (0x7A << 2)
label_7f20c4:
    if (ctx->pc == 0x7F20C4u) {
        ctx->pc = 0x7F20C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F20C0u;
        // 0x7f20c4: 0x93a40033  lbu         $a0, 0x33($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 51)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F20C8u;
        goto label_7f20c8;
    }
    ctx->pc = 0x7F20C0u;
    {
        const bool branch_taken_0x7f20c0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F20C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F20C0u;
        // 0x7f20c4: 0x93a40033  lbu         $a0, 0x33($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 51)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f20c0) {
            ctx->pc = 0x7F22ACu;
            goto label_7f22ac;
        }
    }
    ctx->pc = 0x7F20C8u;
label_7f20c8:
    // 0x7f20c8: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x7f20c8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
label_7f20cc:
    // 0x7f20cc: 0x44934000  mtc1        $s3, $f8
    ctx->pc = 0x7f20ccu;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
label_7f20d0:
    // 0x7f20d0: 0x46804220  cvt.s.w     $f8, $f8
    ctx->pc = 0x7f20d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[8], sizeof(tmp)); ctx->f[8] = FPU_CVT_S_W(tmp); }
label_7f20d4:
    // 0x7f20d4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x7f20d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7f20d8:
    // 0x7f20d8: 0x731023  subu        $v0, $v1, $s3
    ctx->pc = 0x7f20d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
label_7f20dc:
    // 0x7f20dc: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x7f20dcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_7f20e0:
    // 0x7f20e0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x7f20e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_7f20e4:
    // 0x7f20e4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7f20e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7f20e8:
    // 0x7f20e8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7f20e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_7f20ec:
    // 0x7f20ec: 0x93a30043  lbu         $v1, 0x43($sp)
    ctx->pc = 0x7f20ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 67)));
label_7f20f0:
    // 0x7f20f0: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x7f20f0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_7f20f4:
    // 0x7f20f4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7f20f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_7f20f8:
    // 0x7f20f8: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x7f20f8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_7f20fc:
    // 0x7f20fc: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x7f20fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
label_7f2100:
    // 0x7f2100: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x7f2100u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[2];
label_7f2104:
    // 0x7f2104: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7f2104u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_7f2108:
    // 0x7f2108: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7f2108u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_7f210c:
    // 0x7f210c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x7f210cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_7f2110:
    // 0x7f2110: 0xa2020003  sb          $v0, 0x3($s0)
    ctx->pc = 0x7f2110u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
label_7f2114:
    // 0x7f2114: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x7f2114u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
label_7f2118:
    // 0x7f2118: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x7f2118u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_7f211c:
    // 0x7f211c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x7f211cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_7f2120:
    // 0x7f2120: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7f2120u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_7f2124:
    // 0x7f2124: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x7f2124u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7f2128:
    // 0x7f2128: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7f2128u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_7f212c:
    // 0x7f212c: 0x46004003  div.s       $f0, $f8, $f0
    ctx->pc = 0x7f212cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[8] * 0.0f); } else ctx->f[0] = ctx->f[8] / ctx->f[0];
label_7f2130:
    // 0x7f2130: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x7f2130u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
label_7f2134:
    // 0x7f2134: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7f2134u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_7f2138:
    // 0x7f2138: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7f2138u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_7f213c:
    // 0x7f213c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x7f213cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_7f2140:
    // 0x7f2140: 0xa2020003  sb          $v0, 0x3($s0)
    ctx->pc = 0x7f2140u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
label_7f2144:
    // 0x7f2144: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x7f2144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_7f2148:
    // 0x7f2148: 0x10450069  beq         $v0, $a1, . + 4 + (0x69 << 2)
label_7f214c:
    if (ctx->pc == 0x7F214Cu) {
        ctx->pc = 0x7F214Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2148u;
        // 0x7f214c: 0x93a40030  lbu         $a0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F2150u;
        goto label_7f2150;
    }
    ctx->pc = 0x7F2148u;
    {
        const bool branch_taken_0x7f2148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x7F214Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2148u;
        // 0x7f214c: 0x93a40030  lbu         $a0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f2148) {
            ctx->pc = 0x7F22F0u;
            goto label_7f22f0;
        }
    }
    ctx->pc = 0x7F2150u;
label_7f2150:
    // 0x7f2150: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x7f2150u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
label_7f2154:
    // 0x7f2154: 0x531823  subu        $v1, $v0, $s3
    ctx->pc = 0x7f2154u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_7f2158:
    // 0x7f2158: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x7f2158u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_7f215c:
    // 0x7f215c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7f215cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_7f2160:
    // 0x7f2160: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x7f2160u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7f2164:
    // 0x7f2164: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7f2164u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_7f2168:
    // 0x7f2168: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x7f2168u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
label_7f216c:
    // 0x7f216c: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x7f216cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_7f2170:
    // 0x7f2170: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x7f2170u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_7f2174:
    // 0x7f2174: 0x93a30032  lbu         $v1, 0x32($sp)
    ctx->pc = 0x7f2174u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 50)));
label_7f2178:
    // 0x7f2178: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x7f2178u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_7f217c:
    // 0x7f217c: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x7f217cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
label_7f2180:
    // 0x7f2180: 0x93a50031  lbu         $a1, 0x31($sp)
    ctx->pc = 0x7f2180u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 49)));
label_7f2184:
    // 0x7f2184: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x7f2184u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
label_7f2188:
    // 0x7f2188: 0x93a20042  lbu         $v0, 0x42($sp)
    ctx->pc = 0x7f2188u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 66)));
label_7f218c:
    // 0x7f218c: 0x44833000  mtc1        $v1, $f6
    ctx->pc = 0x7f218cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
label_7f2190:
    // 0x7f2190: 0x468031a0  cvt.s.w     $f6, $f6
    ctx->pc = 0x7f2190u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[6], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
label_7f2194:
    // 0x7f2194: 0x93a40041  lbu         $a0, 0x41($sp)
    ctx->pc = 0x7f2194u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 65)));
label_7f2198:
    // 0x7f2198: 0x44823800  mtc1        $v0, $f7
    ctx->pc = 0x7f2198u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
label_7f219c:
    // 0x7f219c: 0x468039e0  cvt.s.w     $f7, $f7
    ctx->pc = 0x7f219cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[7], sizeof(tmp)); ctx->f[7] = FPU_CVT_S_W(tmp); }
label_7f21a0:
    // 0x7f21a0: 0x44852000  mtc1        $a1, $f4
    ctx->pc = 0x7f21a0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
label_7f21a4:
    // 0x7f21a4: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x7f21a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
label_7f21a8:
    // 0x7f21a8: 0x44842800  mtc1        $a0, $f5
    ctx->pc = 0x7f21a8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
label_7f21ac:
    // 0x7f21ac: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x7f21acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
label_7f21b0:
    // 0x7f21b0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x7f21b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_7f21b4:
    // 0x7f21b4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7f21b4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_7f21b8:
    // 0x7f21b8: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x7f21b8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_7f21bc:
    // 0x7f21bc: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x7f21bcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_7f21c0:
    // 0x7f21c0: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x7f21c0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
label_7f21c4:
    // 0x7f21c4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x7f21c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_7f21c8:
    // 0x7f21c8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x7f21c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_7f21cc:
    // 0x7f21cc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7f21ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_7f21d0:
    // 0x7f21d0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x7f21d0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7f21d4:
    // 0x7f21d4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7f21d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_7f21d8:
    // 0x7f21d8: 0x46004003  div.s       $f0, $f8, $f0
    ctx->pc = 0x7f21d8u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[8] * 0.0f); } else ctx->f[0] = ctx->f[8] / ctx->f[0];
label_7f21dc:
    // 0x7f21dc: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x7f21dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
label_7f21e0:
    // 0x7f21e0: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7f21e0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_7f21e4:
    // 0x7f21e4: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7f21e4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_7f21e8:
    // 0x7f21e8: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x7f21e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_7f21ec:
    // 0x7f21ec: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x7f21ecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_7f21f0:
    // 0x7f21f0: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x7f21f0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
label_7f21f4:
    // 0x7f21f4: 0x731023  subu        $v0, $v1, $s3
    ctx->pc = 0x7f21f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
label_7f21f8:
    // 0x7f21f8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x7f21f8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_7f21fc:
    // 0x7f21fc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7f21fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_7f2200:
    // 0x7f2200: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7f2200u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7f2204:
    // 0x7f2204: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7f2204u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_7f2208:
    // 0x7f2208: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x7f2208u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
label_7f220c:
    // 0x7f220c: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x7f220cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
label_7f2210:
    // 0x7f2210: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7f2210u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_7f2214:
    // 0x7f2214: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x7f2214u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_7f2218:
    // 0x7f2218: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x7f2218u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
label_7f221c:
    // 0x7f221c: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x7f221cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
label_7f2220:
    // 0x7f2220: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x7f2220u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_7f2224:
    // 0x7f2224: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x7f2224u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_7f2228:
    // 0x7f2228: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7f2228u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_7f222c:
    // 0x7f222c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x7f222cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7f2230:
    // 0x7f2230: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7f2230u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_7f2234:
    // 0x7f2234: 0x46004003  div.s       $f0, $f8, $f0
    ctx->pc = 0x7f2234u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[8] * 0.0f); } else ctx->f[0] = ctx->f[8] / ctx->f[0];
label_7f2238:
    // 0x7f2238: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x7f2238u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
label_7f223c:
    // 0x7f223c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7f223cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_7f2240:
    // 0x7f2240: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7f2240u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_7f2244:
    // 0x7f2244: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x7f2244u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_7f2248:
    // 0x7f2248: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x7f2248u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
label_7f224c:
    // 0x7f224c: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x7f224cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
label_7f2250:
    // 0x7f2250: 0x731023  subu        $v0, $v1, $s3
    ctx->pc = 0x7f2250u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
label_7f2254:
    // 0x7f2254: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x7f2254u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_7f2258:
    // 0x7f2258: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7f2258u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_7f225c:
    // 0x7f225c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7f225cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7f2260:
    // 0x7f2260: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7f2260u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_7f2264:
    // 0x7f2264: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x7f2264u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
label_7f2268:
    // 0x7f2268: 0x46060002  mul.s       $f0, $f0, $f6
    ctx->pc = 0x7f2268u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
label_7f226c:
    // 0x7f226c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7f226cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_7f2270:
    // 0x7f2270: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x7f2270u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_7f2274:
    // 0x7f2274: 0xa2020002  sb          $v0, 0x2($s0)
    ctx->pc = 0x7f2274u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
label_7f2278:
    // 0x7f2278: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x7f2278u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
label_7f227c:
    // 0x7f227c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x7f227cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_7f2280:
    // 0x7f2280: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x7f2280u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_7f2284:
    // 0x7f2284: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7f2284u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_7f2288:
    // 0x7f2288: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x7f2288u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7f228c:
    // 0x7f228c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7f228cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_7f2290:
    // 0x7f2290: 0x46004003  div.s       $f0, $f8, $f0
    ctx->pc = 0x7f2290u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[8] * 0.0f); } else ctx->f[0] = ctx->f[8] / ctx->f[0];
label_7f2294:
    // 0x7f2294: 0x46070002  mul.s       $f0, $f0, $f7
    ctx->pc = 0x7f2294u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[7]);
label_7f2298:
    // 0x7f2298: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7f2298u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_7f229c:
    // 0x7f229c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7f229cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_7f22a0:
    // 0x7f22a0: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x7f22a0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_7f22a4:
    // 0x7f22a4: 0x10000012  b           . + 4 + (0x12 << 2)
label_7f22a8:
    if (ctx->pc == 0x7F22A8u) {
        ctx->pc = 0x7F22A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F22A4u;
        // 0x7f22a8: 0xa2020002  sb          $v0, 0x2($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F22ACu;
        goto label_7f22ac;
    }
    ctx->pc = 0x7F22A4u;
    {
        const bool branch_taken_0x7f22a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F22A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F22A4u;
        // 0x7f22a8: 0xa2020002  sb          $v0, 0x2($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f22a4) {
            ctx->pc = 0x7F22F0u;
            goto label_7f22f0;
        }
    }
    ctx->pc = 0x7F22ACu;
label_7f22ac:
    // 0x7f22ac: 0x32e20002  andi        $v0, $s7, 0x2
    ctx->pc = 0x7f22acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)2);
label_7f22b0:
    // 0x7f22b0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_7f22b4:
    if (ctx->pc == 0x7F22B4u) {
        ctx->pc = 0x7F22B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F22B0u;
        // 0x7f22b4: 0x93a20030  lbu         $v0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F22B8u;
        goto label_7f22b8;
    }
    ctx->pc = 0x7F22B0u;
    {
        const bool branch_taken_0x7f22b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F22B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F22B0u;
        // 0x7f22b4: 0x93a20030  lbu         $v0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f22b0) {
            ctx->pc = 0x7F22D8u;
            goto label_7f22d8;
        }
    }
    ctx->pc = 0x7F22B8u;
label_7f22b8:
    // 0x7f22b8: 0x93a30031  lbu         $v1, 0x31($sp)
    ctx->pc = 0x7f22b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 49)));
label_7f22bc:
    // 0x7f22bc: 0x93a40032  lbu         $a0, 0x32($sp)
    ctx->pc = 0x7f22bcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 50)));
label_7f22c0:
    // 0x7f22c0: 0x93a50033  lbu         $a1, 0x33($sp)
    ctx->pc = 0x7f22c0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 51)));
label_7f22c4:
    // 0x7f22c4: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x7f22c4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_7f22c8:
    // 0x7f22c8: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x7f22c8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
label_7f22cc:
    // 0x7f22cc: 0xa2040002  sb          $a0, 0x2($s0)
    ctx->pc = 0x7f22ccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 4));
label_7f22d0:
    // 0x7f22d0: 0x10000007  b           . + 4 + (0x7 << 2)
label_7f22d4:
    if (ctx->pc == 0x7F22D4u) {
        ctx->pc = 0x7F22D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F22D0u;
        // 0x7f22d4: 0xa2050003  sb          $a1, 0x3($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F22D8u;
        goto label_7f22d8;
    }
    ctx->pc = 0x7F22D0u;
    {
        const bool branch_taken_0x7f22d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F22D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F22D0u;
        // 0x7f22d4: 0xa2050003  sb          $a1, 0x3($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f22d0) {
            ctx->pc = 0x7F22F0u;
            goto label_7f22f0;
        }
    }
    ctx->pc = 0x7F22D8u;
label_7f22d8:
    // 0x7f22d8: 0x93a20033  lbu         $v0, 0x33($sp)
    ctx->pc = 0x7f22d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 51)));
label_7f22dc:
    // 0x7f22dc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x7f22dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_7f22e0:
    // 0x7f22e0: 0xa2030002  sb          $v1, 0x2($s0)
    ctx->pc = 0x7f22e0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 3));
label_7f22e4:
    // 0x7f22e4: 0xa2020003  sb          $v0, 0x3($s0)
    ctx->pc = 0x7f22e4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
label_7f22e8:
    // 0x7f22e8: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x7f22e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
label_7f22ec:
    // 0x7f22ec: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x7f22ecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
label_7f22f0:
    // 0x7f22f0: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x7f22f0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
label_7f22f4:
    // 0x7f22f4: 0x16620006  bne         $s3, $v0, . + 4 + (0x6 << 2)
label_7f22f8:
    if (ctx->pc == 0x7F22F8u) {
        ctx->pc = 0x7F22F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F22F4u;
        // 0x7f22f8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F22FCu;
        goto label_7f22fc;
    }
    ctx->pc = 0x7F22F4u;
    {
        const bool branch_taken_0x7f22f4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x7F22F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F22F4u;
        // 0x7f22f8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f22f4) {
            ctx->pc = 0x7F2310u;
            goto label_7f2310;
        }
    }
    ctx->pc = 0x7F22FCu;
label_7f22fc:
    // 0x7f22fc: 0x4615b002  mul.s       $f0, $f22, $f21
    ctx->pc = 0x7f22fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[21]);
label_7f2300:
    // 0x7f2300: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7f2300u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_7f2304:
    // 0x7f2304: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x7f2304u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_7f2308:
    // 0x7f2308: 0x10000009  b           . + 4 + (0x9 << 2)
label_7f230c:
    if (ctx->pc == 0x7F230Cu) {
        ctx->pc = 0x7F230Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2308u;
        // 0x7f230c: 0x562024  and         $a0, $v0, $s6 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & GPR_U64(ctx, 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F2310u;
        goto label_7f2310;
    }
    ctx->pc = 0x7F2308u;
    {
        const bool branch_taken_0x7f2308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F230Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2308u;
        // 0x7f230c: 0x562024  and         $a0, $v0, $s6 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & GPR_U64(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f2308) {
            ctx->pc = 0x7F2330u;
            goto label_7f2330;
        }
    }
    ctx->pc = 0x7F2310u;
label_7f2310:
    // 0x7f2310: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x7f2310u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_7f2314:
    // 0x7f2314: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7f2314u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_7f2318:
    // 0x7f2318: 0x4600b802  mul.s       $f0, $f23, $f0
    ctx->pc = 0x7f2318u;
    ctx->f[0] = FPU_MUL_S(ctx->f[23], ctx->f[0]);
label_7f231c:
    // 0x7f231c: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->pc = 0x7f231cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_7f2320:
    // 0x7f2320: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x7f2320u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
label_7f2324:
    // 0x7f2324: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7f2324u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_7f2328:
    // 0x7f2328: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x7f2328u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_7f232c:
    // 0x7f232c: 0x562024  and         $a0, $v0, $s6
    ctx->pc = 0x7f232cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & GPR_U64(ctx, 22));
label_7f2330:
    // 0x7f2330: 0x8fa50064  lw          $a1, 0x64($sp)
    ctx->pc = 0x7f2330u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_7f2334:
    // 0x7f2334: 0xc1f0e2e  jal         func_7C38B8
label_7f2338:
    if (ctx->pc == 0x7F2338u) {
        ctx->pc = 0x7F2338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2334u;
        // 0x7f2338: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F233Cu;
        goto label_7f233c;
    }
    ctx->pc = 0x7F2334u;
    SET_GPR_U32(ctx, 31, 0x7F233Cu);
    ctx->pc = 0x7F2338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F2334u;
    // 0x7f2338: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C38B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C38B8u, 0x7F2334u, 0x7F233Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F233Cu;
label_7f233c:
    // 0x7f233c: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x7f233cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7f2340:
    // 0x7f2340: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x7f2340u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_7f2344:
    // 0x7f2344: 0xc7a30000  lwc1        $f3, 0x0($sp)
    ctx->pc = 0x7f2344u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_7f2348:
    // 0x7f2348: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7f2348u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7f234c:
    // 0x7f234c: 0xc622003c  lwc1        $f2, 0x3C($s1)
    ctx->pc = 0x7f234cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_7f2350:
    // 0x7f2350: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7f2350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7f2354:
    // 0x7f2354: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x7f2354u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
label_7f2358:
    // 0x7f2358: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x7f2358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7f235c:
    // 0x7f235c: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x7f235cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7f2360:
    // 0x7f2360: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x7f2360u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_7f2364:
    // 0x7f2364: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x7f2364u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
label_7f2368:
    // 0x7f2368: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x7f2368u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_7f236c:
    // 0x7f236c: 0xe6420000  swc1        $f2, 0x0($s2)
    ctx->pc = 0x7f236cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_7f2370:
    // 0x7f2370: 0xc6200040  lwc1        $f0, 0x40($s1)
    ctx->pc = 0x7f2370u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7f2374:
    // 0x7f2374: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x7f2374u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_7f2378:
    // 0x7f2378: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x7f2378u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
label_7f237c:
    // 0x7f237c: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x7f237cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_7f2380:
    // 0x7f2380: 0x40f809  jalr        $v0
label_7f2384:
    if (ctx->pc == 0x7F2384u) {
        ctx->pc = 0x7F2384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2380u;
        // 0x7f2384: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F2388u;
        goto label_7f2388;
    }
    ctx->pc = 0x7F2380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7F2388u);
        ctx->pc = 0x7F2384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2380u;
        // 0x7f2384: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F2380u, 0x7F2388u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7F2388u;
label_7f2388:
    // 0x7f2388: 0x8a03ffff  lwl         $v1, -0x1($s0)
    ctx->pc = 0x7f2388u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 4294967295); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
label_7f238c:
    // 0x7f238c: 0x9a03fffc  lwr         $v1, -0x4($s0)
    ctx->pc = 0x7f238cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 4294967292); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
label_7f2390:
    // 0x7f2390: 0xaa030003  swl         $v1, 0x3($s0)
    ctx->pc = 0x7f2390u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_7f2394:
    // 0x7f2394: 0xba030000  swr         $v1, 0x0($s0)
    ctx->pc = 0x7f2394u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_7f2398:
    // 0x7f2398: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7f2398u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7f239c:
    // 0x7f239c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7f239cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7f23a0:
    // 0x7f23a0: 0xc7a20054  lwc1        $f2, 0x54($sp)
    ctx->pc = 0x7f23a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_7f23a4:
    // 0x7f23a4: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x7f23a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
label_7f23a8:
    // 0x7f23a8: 0xc620002c  lwc1        $f0, 0x2C($s1)
    ctx->pc = 0x7f23a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7f23ac:
    // 0x7f23ac: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x7f23acu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_7f23b0:
    // 0x7f23b0: 0xc621003c  lwc1        $f1, 0x3C($s1)
    ctx->pc = 0x7f23b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7f23b4:
    // 0x7f23b4: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x7f23b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_7f23b8:
    // 0x7f23b8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x7f23b8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_7f23bc:
    // 0x7f23bc: 0xc7a30050  lwc1        $f3, 0x50($sp)
    ctx->pc = 0x7f23bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_7f23c0:
    // 0x7f23c0: 0x2694fffe  addiu       $s4, $s4, -0x2
    ctx->pc = 0x7f23c0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967294));
label_7f23c4:
    // 0x7f23c4: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7f23c4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_7f23c8:
    // 0x7f23c8: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x7f23c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_7f23cc:
    // 0x7f23cc: 0xc6200030  lwc1        $f0, 0x30($s1)
    ctx->pc = 0x7f23ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7f23d0:
    // 0x7f23d0: 0xc6210040  lwc1        $f1, 0x40($s1)
    ctx->pc = 0x7f23d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_7f23d4:
    // 0x7f23d4: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x7f23d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
label_7f23d8:
    // 0x7f23d8: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7f23d8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_7f23dc:
    // 0x7f23dc: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x7f23dcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
label_7f23e0:
    // 0x7f23e0: 0x8fa70058  lw          $a3, 0x58($sp)
    ctx->pc = 0x7f23e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_7f23e4:
    // 0x7f23e4: 0xe0f809  jalr        $a3
label_7f23e8:
    if (ctx->pc == 0x7F23E8u) {
        ctx->pc = 0x7F23E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F23E4u;
        // 0x7f23e8: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F23ECu;
        goto label_7f23ec;
    }
    ctx->pc = 0x7F23E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x7F23ECu);
        ctx->pc = 0x7F23E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F23E4u;
        // 0x7f23e8: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F23E4u, 0x7F23ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7F23ECu;
label_7f23ec:
    // 0x7f23ec: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x7f23ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_7f23f0:
    // 0x7f23f0: 0x40f809  jalr        $v0
label_7f23f4:
    if (ctx->pc == 0x7F23F4u) {
        ctx->pc = 0x7F23F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F23F0u;
        // 0x7f23f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F23F8u;
        goto label_7f23f8;
    }
    ctx->pc = 0x7F23F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7F23F8u);
        ctx->pc = 0x7F23F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F23F0u;
        // 0x7f23f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F23F0u, 0x7F23F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7F23F8u;
label_7f23f8:
    // 0x7f23f8: 0x96230010  lhu         $v1, 0x10($s1)
    ctx->pc = 0x7f23f8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
label_7f23fc:
    // 0x7f23fc: 0x263102a  slt         $v0, $s3, $v1
    ctx->pc = 0x7f23fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_7f2400:
    // 0x7f2400: 0x1440fea1  bnez        $v0, . + 4 + (-0x15F << 2)
label_7f2404:
    if (ctx->pc == 0x7F2404u) {
        ctx->pc = 0x7F2404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2400u;
        // 0x7f2404: 0x27a20050  addiu       $v0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F2408u;
        goto label_7f2408;
    }
    ctx->pc = 0x7F2400u;
    {
        const bool branch_taken_0x7f2400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F2404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2400u;
        // 0x7f2404: 0x27a20050  addiu       $v0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f2400) {
            ctx->pc = 0x7F1E88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f1e88;
        }
    }
    ctx->pc = 0x7F2408u;
label_7f2408:
    // 0x7f2408: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x7f2408u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_7f240c:
    // 0x7f240c: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x7f240cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_7f2410:
    // 0x7f2410: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x7f2410u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_7f2414:
    // 0x7f2414: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x7f2414u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_7f2418:
    // 0x7f2418: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x7f2418u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_7f241c:
    // 0x7f241c: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x7f241cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_7f2420:
    // 0x7f2420: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x7f2420u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_7f2424:
    // 0x7f2424: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x7f2424u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7f2428:
    // 0x7f2428: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x7f2428u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7f242c:
    // 0x7f242c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x7f242cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_7f2430:
    // 0x7f2430: 0xc7b70128  lwc1        $f23, 0x128($sp)
    ctx->pc = 0x7f2430u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_7f2434:
    // 0x7f2434: 0xc7b60120  lwc1        $f22, 0x120($sp)
    ctx->pc = 0x7f2434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_7f2438:
    // 0x7f2438: 0xc7b50118  lwc1        $f21, 0x118($sp)
    ctx->pc = 0x7f2438u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_7f243c:
    // 0x7f243c: 0xc7b40110  lwc1        $f20, 0x110($sp)
    ctx->pc = 0x7f243cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_7f2440:
    // 0x7f2440: 0x3e00008  jr          $ra
label_7f2444:
    if (ctx->pc == 0x7F2444u) {
        ctx->pc = 0x7F2444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2440u;
        // 0x7f2444: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F2448u;
        goto label_fallthrough_0x7f2440;
    }
    ctx->pc = 0x7F2440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F2444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2440u;
        // 0x7f2444: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F2440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7f2440:
    ctx->pc = 0x7F2448u;
}
