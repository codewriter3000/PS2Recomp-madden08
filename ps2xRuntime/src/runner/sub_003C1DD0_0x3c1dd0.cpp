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

// Function: sub_003C1DD0
// Address: 0x3c1dd0 - 0x3c2558
void sub_003C1DD0_0x3c1dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C1DD0_0x3c1dd0");
#endif

    switch (ctx->pc) {
        case 0x3c1dd0u: goto label_3c1dd0;
        case 0x3c1dd4u: goto label_3c1dd4;
        case 0x3c1dd8u: goto label_3c1dd8;
        case 0x3c1ddcu: goto label_3c1ddc;
        case 0x3c1de0u: goto label_3c1de0;
        case 0x3c1de4u: goto label_3c1de4;
        case 0x3c1de8u: goto label_3c1de8;
        case 0x3c1decu: goto label_3c1dec;
        case 0x3c1df0u: goto label_3c1df0;
        case 0x3c1df4u: goto label_3c1df4;
        case 0x3c1df8u: goto label_3c1df8;
        case 0x3c1dfcu: goto label_3c1dfc;
        case 0x3c1e00u: goto label_3c1e00;
        case 0x3c1e04u: goto label_3c1e04;
        case 0x3c1e08u: goto label_3c1e08;
        case 0x3c1e0cu: goto label_3c1e0c;
        case 0x3c1e10u: goto label_3c1e10;
        case 0x3c1e14u: goto label_3c1e14;
        case 0x3c1e18u: goto label_3c1e18;
        case 0x3c1e1cu: goto label_3c1e1c;
        case 0x3c1e20u: goto label_3c1e20;
        case 0x3c1e24u: goto label_3c1e24;
        case 0x3c1e28u: goto label_3c1e28;
        case 0x3c1e2cu: goto label_3c1e2c;
        case 0x3c1e30u: goto label_3c1e30;
        case 0x3c1e34u: goto label_3c1e34;
        case 0x3c1e38u: goto label_3c1e38;
        case 0x3c1e3cu: goto label_3c1e3c;
        case 0x3c1e40u: goto label_3c1e40;
        case 0x3c1e44u: goto label_3c1e44;
        case 0x3c1e48u: goto label_3c1e48;
        case 0x3c1e4cu: goto label_3c1e4c;
        case 0x3c1e50u: goto label_3c1e50;
        case 0x3c1e54u: goto label_3c1e54;
        case 0x3c1e58u: goto label_3c1e58;
        case 0x3c1e5cu: goto label_3c1e5c;
        case 0x3c1e60u: goto label_3c1e60;
        case 0x3c1e64u: goto label_3c1e64;
        case 0x3c1e68u: goto label_3c1e68;
        case 0x3c1e6cu: goto label_3c1e6c;
        case 0x3c1e70u: goto label_3c1e70;
        case 0x3c1e74u: goto label_3c1e74;
        case 0x3c1e78u: goto label_3c1e78;
        case 0x3c1e7cu: goto label_3c1e7c;
        case 0x3c1e80u: goto label_3c1e80;
        case 0x3c1e84u: goto label_3c1e84;
        case 0x3c1e88u: goto label_3c1e88;
        case 0x3c1e8cu: goto label_3c1e8c;
        case 0x3c1e90u: goto label_3c1e90;
        case 0x3c1e94u: goto label_3c1e94;
        case 0x3c1e98u: goto label_3c1e98;
        case 0x3c1e9cu: goto label_3c1e9c;
        case 0x3c1ea0u: goto label_3c1ea0;
        case 0x3c1ea4u: goto label_3c1ea4;
        case 0x3c1ea8u: goto label_3c1ea8;
        case 0x3c1eacu: goto label_3c1eac;
        case 0x3c1eb0u: goto label_3c1eb0;
        case 0x3c1eb4u: goto label_3c1eb4;
        case 0x3c1eb8u: goto label_3c1eb8;
        case 0x3c1ebcu: goto label_3c1ebc;
        case 0x3c1ec0u: goto label_3c1ec0;
        case 0x3c1ec4u: goto label_3c1ec4;
        case 0x3c1ec8u: goto label_3c1ec8;
        case 0x3c1eccu: goto label_3c1ecc;
        case 0x3c1ed0u: goto label_3c1ed0;
        case 0x3c1ed4u: goto label_3c1ed4;
        case 0x3c1ed8u: goto label_3c1ed8;
        case 0x3c1edcu: goto label_3c1edc;
        case 0x3c1ee0u: goto label_3c1ee0;
        case 0x3c1ee4u: goto label_3c1ee4;
        case 0x3c1ee8u: goto label_3c1ee8;
        case 0x3c1eecu: goto label_3c1eec;
        case 0x3c1ef0u: goto label_3c1ef0;
        case 0x3c1ef4u: goto label_3c1ef4;
        case 0x3c1ef8u: goto label_3c1ef8;
        case 0x3c1efcu: goto label_3c1efc;
        case 0x3c1f00u: goto label_3c1f00;
        case 0x3c1f04u: goto label_3c1f04;
        case 0x3c1f08u: goto label_3c1f08;
        case 0x3c1f0cu: goto label_3c1f0c;
        case 0x3c1f10u: goto label_3c1f10;
        case 0x3c1f14u: goto label_3c1f14;
        case 0x3c1f18u: goto label_3c1f18;
        case 0x3c1f1cu: goto label_3c1f1c;
        case 0x3c1f20u: goto label_3c1f20;
        case 0x3c1f24u: goto label_3c1f24;
        case 0x3c1f28u: goto label_3c1f28;
        case 0x3c1f2cu: goto label_3c1f2c;
        case 0x3c1f30u: goto label_3c1f30;
        case 0x3c1f34u: goto label_3c1f34;
        case 0x3c1f38u: goto label_3c1f38;
        case 0x3c1f3cu: goto label_3c1f3c;
        case 0x3c1f40u: goto label_3c1f40;
        case 0x3c1f44u: goto label_3c1f44;
        case 0x3c1f48u: goto label_3c1f48;
        case 0x3c1f4cu: goto label_3c1f4c;
        case 0x3c1f50u: goto label_3c1f50;
        case 0x3c1f54u: goto label_3c1f54;
        case 0x3c1f58u: goto label_3c1f58;
        case 0x3c1f5cu: goto label_3c1f5c;
        case 0x3c1f60u: goto label_3c1f60;
        case 0x3c1f64u: goto label_3c1f64;
        case 0x3c1f68u: goto label_3c1f68;
        case 0x3c1f6cu: goto label_3c1f6c;
        case 0x3c1f70u: goto label_3c1f70;
        case 0x3c1f74u: goto label_3c1f74;
        case 0x3c1f78u: goto label_3c1f78;
        case 0x3c1f7cu: goto label_3c1f7c;
        case 0x3c1f80u: goto label_3c1f80;
        case 0x3c1f84u: goto label_3c1f84;
        case 0x3c1f88u: goto label_3c1f88;
        case 0x3c1f8cu: goto label_3c1f8c;
        case 0x3c1f90u: goto label_3c1f90;
        case 0x3c1f94u: goto label_3c1f94;
        case 0x3c1f98u: goto label_3c1f98;
        case 0x3c1f9cu: goto label_3c1f9c;
        case 0x3c1fa0u: goto label_3c1fa0;
        case 0x3c1fa4u: goto label_3c1fa4;
        case 0x3c1fa8u: goto label_3c1fa8;
        case 0x3c1facu: goto label_3c1fac;
        case 0x3c1fb0u: goto label_3c1fb0;
        case 0x3c1fb4u: goto label_3c1fb4;
        case 0x3c1fb8u: goto label_3c1fb8;
        case 0x3c1fbcu: goto label_3c1fbc;
        case 0x3c1fc0u: goto label_3c1fc0;
        case 0x3c1fc4u: goto label_3c1fc4;
        case 0x3c1fc8u: goto label_3c1fc8;
        case 0x3c1fccu: goto label_3c1fcc;
        case 0x3c1fd0u: goto label_3c1fd0;
        case 0x3c1fd4u: goto label_3c1fd4;
        case 0x3c1fd8u: goto label_3c1fd8;
        case 0x3c1fdcu: goto label_3c1fdc;
        case 0x3c1fe0u: goto label_3c1fe0;
        case 0x3c1fe4u: goto label_3c1fe4;
        case 0x3c1fe8u: goto label_3c1fe8;
        case 0x3c1fecu: goto label_3c1fec;
        case 0x3c1ff0u: goto label_3c1ff0;
        case 0x3c1ff4u: goto label_3c1ff4;
        case 0x3c1ff8u: goto label_3c1ff8;
        case 0x3c1ffcu: goto label_3c1ffc;
        case 0x3c2000u: goto label_3c2000;
        case 0x3c2004u: goto label_3c2004;
        case 0x3c2008u: goto label_3c2008;
        case 0x3c200cu: goto label_3c200c;
        case 0x3c2010u: goto label_3c2010;
        case 0x3c2014u: goto label_3c2014;
        case 0x3c2018u: goto label_3c2018;
        case 0x3c201cu: goto label_3c201c;
        case 0x3c2020u: goto label_3c2020;
        case 0x3c2024u: goto label_3c2024;
        case 0x3c2028u: goto label_3c2028;
        case 0x3c202cu: goto label_3c202c;
        case 0x3c2030u: goto label_3c2030;
        case 0x3c2034u: goto label_3c2034;
        case 0x3c2038u: goto label_3c2038;
        case 0x3c203cu: goto label_3c203c;
        case 0x3c2040u: goto label_3c2040;
        case 0x3c2044u: goto label_3c2044;
        case 0x3c2048u: goto label_3c2048;
        case 0x3c204cu: goto label_3c204c;
        case 0x3c2050u: goto label_3c2050;
        case 0x3c2054u: goto label_3c2054;
        case 0x3c2058u: goto label_3c2058;
        case 0x3c205cu: goto label_3c205c;
        case 0x3c2060u: goto label_3c2060;
        case 0x3c2064u: goto label_3c2064;
        case 0x3c2068u: goto label_3c2068;
        case 0x3c206cu: goto label_3c206c;
        case 0x3c2070u: goto label_3c2070;
        case 0x3c2074u: goto label_3c2074;
        case 0x3c2078u: goto label_3c2078;
        case 0x3c207cu: goto label_3c207c;
        case 0x3c2080u: goto label_3c2080;
        case 0x3c2084u: goto label_3c2084;
        case 0x3c2088u: goto label_3c2088;
        case 0x3c208cu: goto label_3c208c;
        case 0x3c2090u: goto label_3c2090;
        case 0x3c2094u: goto label_3c2094;
        case 0x3c2098u: goto label_3c2098;
        case 0x3c209cu: goto label_3c209c;
        case 0x3c20a0u: goto label_3c20a0;
        case 0x3c20a4u: goto label_3c20a4;
        case 0x3c20a8u: goto label_3c20a8;
        case 0x3c20acu: goto label_3c20ac;
        case 0x3c20b0u: goto label_3c20b0;
        case 0x3c20b4u: goto label_3c20b4;
        case 0x3c20b8u: goto label_3c20b8;
        case 0x3c20bcu: goto label_3c20bc;
        case 0x3c20c0u: goto label_3c20c0;
        case 0x3c20c4u: goto label_3c20c4;
        case 0x3c20c8u: goto label_3c20c8;
        case 0x3c20ccu: goto label_3c20cc;
        case 0x3c20d0u: goto label_3c20d0;
        case 0x3c20d4u: goto label_3c20d4;
        case 0x3c20d8u: goto label_3c20d8;
        case 0x3c20dcu: goto label_3c20dc;
        case 0x3c20e0u: goto label_3c20e0;
        case 0x3c20e4u: goto label_3c20e4;
        case 0x3c20e8u: goto label_3c20e8;
        case 0x3c20ecu: goto label_3c20ec;
        case 0x3c20f0u: goto label_3c20f0;
        case 0x3c20f4u: goto label_3c20f4;
        case 0x3c20f8u: goto label_3c20f8;
        case 0x3c20fcu: goto label_3c20fc;
        case 0x3c2100u: goto label_3c2100;
        case 0x3c2104u: goto label_3c2104;
        case 0x3c2108u: goto label_3c2108;
        case 0x3c210cu: goto label_3c210c;
        case 0x3c2110u: goto label_3c2110;
        case 0x3c2114u: goto label_3c2114;
        case 0x3c2118u: goto label_3c2118;
        case 0x3c211cu: goto label_3c211c;
        case 0x3c2120u: goto label_3c2120;
        case 0x3c2124u: goto label_3c2124;
        case 0x3c2128u: goto label_3c2128;
        case 0x3c212cu: goto label_3c212c;
        case 0x3c2130u: goto label_3c2130;
        case 0x3c2134u: goto label_3c2134;
        case 0x3c2138u: goto label_3c2138;
        case 0x3c213cu: goto label_3c213c;
        case 0x3c2140u: goto label_3c2140;
        case 0x3c2144u: goto label_3c2144;
        case 0x3c2148u: goto label_3c2148;
        case 0x3c214cu: goto label_3c214c;
        case 0x3c2150u: goto label_3c2150;
        case 0x3c2154u: goto label_3c2154;
        case 0x3c2158u: goto label_3c2158;
        case 0x3c215cu: goto label_3c215c;
        case 0x3c2160u: goto label_3c2160;
        case 0x3c2164u: goto label_3c2164;
        case 0x3c2168u: goto label_3c2168;
        case 0x3c216cu: goto label_3c216c;
        case 0x3c2170u: goto label_3c2170;
        case 0x3c2174u: goto label_3c2174;
        case 0x3c2178u: goto label_3c2178;
        case 0x3c217cu: goto label_3c217c;
        case 0x3c2180u: goto label_3c2180;
        case 0x3c2184u: goto label_3c2184;
        case 0x3c2188u: goto label_3c2188;
        case 0x3c218cu: goto label_3c218c;
        case 0x3c2190u: goto label_3c2190;
        case 0x3c2194u: goto label_3c2194;
        case 0x3c2198u: goto label_3c2198;
        case 0x3c219cu: goto label_3c219c;
        case 0x3c21a0u: goto label_3c21a0;
        case 0x3c21a4u: goto label_3c21a4;
        case 0x3c21a8u: goto label_3c21a8;
        case 0x3c21acu: goto label_3c21ac;
        case 0x3c21b0u: goto label_3c21b0;
        case 0x3c21b4u: goto label_3c21b4;
        case 0x3c21b8u: goto label_3c21b8;
        case 0x3c21bcu: goto label_3c21bc;
        case 0x3c21c0u: goto label_3c21c0;
        case 0x3c21c4u: goto label_3c21c4;
        case 0x3c21c8u: goto label_3c21c8;
        case 0x3c21ccu: goto label_3c21cc;
        case 0x3c21d0u: goto label_3c21d0;
        case 0x3c21d4u: goto label_3c21d4;
        case 0x3c21d8u: goto label_3c21d8;
        case 0x3c21dcu: goto label_3c21dc;
        case 0x3c21e0u: goto label_3c21e0;
        case 0x3c21e4u: goto label_3c21e4;
        case 0x3c21e8u: goto label_3c21e8;
        case 0x3c21ecu: goto label_3c21ec;
        case 0x3c21f0u: goto label_3c21f0;
        case 0x3c21f4u: goto label_3c21f4;
        case 0x3c21f8u: goto label_3c21f8;
        case 0x3c21fcu: goto label_3c21fc;
        case 0x3c2200u: goto label_3c2200;
        case 0x3c2204u: goto label_3c2204;
        case 0x3c2208u: goto label_3c2208;
        case 0x3c220cu: goto label_3c220c;
        case 0x3c2210u: goto label_3c2210;
        case 0x3c2214u: goto label_3c2214;
        case 0x3c2218u: goto label_3c2218;
        case 0x3c221cu: goto label_3c221c;
        case 0x3c2220u: goto label_3c2220;
        case 0x3c2224u: goto label_3c2224;
        case 0x3c2228u: goto label_3c2228;
        case 0x3c222cu: goto label_3c222c;
        case 0x3c2230u: goto label_3c2230;
        case 0x3c2234u: goto label_3c2234;
        case 0x3c2238u: goto label_3c2238;
        case 0x3c223cu: goto label_3c223c;
        case 0x3c2240u: goto label_3c2240;
        case 0x3c2244u: goto label_3c2244;
        case 0x3c2248u: goto label_3c2248;
        case 0x3c224cu: goto label_3c224c;
        case 0x3c2250u: goto label_3c2250;
        case 0x3c2254u: goto label_3c2254;
        case 0x3c2258u: goto label_3c2258;
        case 0x3c225cu: goto label_3c225c;
        case 0x3c2260u: goto label_3c2260;
        case 0x3c2264u: goto label_3c2264;
        case 0x3c2268u: goto label_3c2268;
        case 0x3c226cu: goto label_3c226c;
        case 0x3c2270u: goto label_3c2270;
        case 0x3c2274u: goto label_3c2274;
        case 0x3c2278u: goto label_3c2278;
        case 0x3c227cu: goto label_3c227c;
        case 0x3c2280u: goto label_3c2280;
        case 0x3c2284u: goto label_3c2284;
        case 0x3c2288u: goto label_3c2288;
        case 0x3c228cu: goto label_3c228c;
        case 0x3c2290u: goto label_3c2290;
        case 0x3c2294u: goto label_3c2294;
        case 0x3c2298u: goto label_3c2298;
        case 0x3c229cu: goto label_3c229c;
        case 0x3c22a0u: goto label_3c22a0;
        case 0x3c22a4u: goto label_3c22a4;
        case 0x3c22a8u: goto label_3c22a8;
        case 0x3c22acu: goto label_3c22ac;
        case 0x3c22b0u: goto label_3c22b0;
        case 0x3c22b4u: goto label_3c22b4;
        case 0x3c22b8u: goto label_3c22b8;
        case 0x3c22bcu: goto label_3c22bc;
        case 0x3c22c0u: goto label_3c22c0;
        case 0x3c22c4u: goto label_3c22c4;
        case 0x3c22c8u: goto label_3c22c8;
        case 0x3c22ccu: goto label_3c22cc;
        case 0x3c22d0u: goto label_3c22d0;
        case 0x3c22d4u: goto label_3c22d4;
        case 0x3c22d8u: goto label_3c22d8;
        case 0x3c22dcu: goto label_3c22dc;
        case 0x3c22e0u: goto label_3c22e0;
        case 0x3c22e4u: goto label_3c22e4;
        case 0x3c22e8u: goto label_3c22e8;
        case 0x3c22ecu: goto label_3c22ec;
        case 0x3c22f0u: goto label_3c22f0;
        case 0x3c22f4u: goto label_3c22f4;
        case 0x3c22f8u: goto label_3c22f8;
        case 0x3c22fcu: goto label_3c22fc;
        case 0x3c2300u: goto label_3c2300;
        case 0x3c2304u: goto label_3c2304;
        case 0x3c2308u: goto label_3c2308;
        case 0x3c230cu: goto label_3c230c;
        case 0x3c2310u: goto label_3c2310;
        case 0x3c2314u: goto label_3c2314;
        case 0x3c2318u: goto label_3c2318;
        case 0x3c231cu: goto label_3c231c;
        case 0x3c2320u: goto label_3c2320;
        case 0x3c2324u: goto label_3c2324;
        case 0x3c2328u: goto label_3c2328;
        case 0x3c232cu: goto label_3c232c;
        case 0x3c2330u: goto label_3c2330;
        case 0x3c2334u: goto label_3c2334;
        case 0x3c2338u: goto label_3c2338;
        case 0x3c233cu: goto label_3c233c;
        case 0x3c2340u: goto label_3c2340;
        case 0x3c2344u: goto label_3c2344;
        case 0x3c2348u: goto label_3c2348;
        case 0x3c234cu: goto label_3c234c;
        case 0x3c2350u: goto label_3c2350;
        case 0x3c2354u: goto label_3c2354;
        case 0x3c2358u: goto label_3c2358;
        case 0x3c235cu: goto label_3c235c;
        case 0x3c2360u: goto label_3c2360;
        case 0x3c2364u: goto label_3c2364;
        case 0x3c2368u: goto label_3c2368;
        case 0x3c236cu: goto label_3c236c;
        case 0x3c2370u: goto label_3c2370;
        case 0x3c2374u: goto label_3c2374;
        case 0x3c2378u: goto label_3c2378;
        case 0x3c237cu: goto label_3c237c;
        case 0x3c2380u: goto label_3c2380;
        case 0x3c2384u: goto label_3c2384;
        case 0x3c2388u: goto label_3c2388;
        case 0x3c238cu: goto label_3c238c;
        case 0x3c2390u: goto label_3c2390;
        case 0x3c2394u: goto label_3c2394;
        case 0x3c2398u: goto label_3c2398;
        case 0x3c239cu: goto label_3c239c;
        case 0x3c23a0u: goto label_3c23a0;
        case 0x3c23a4u: goto label_3c23a4;
        case 0x3c23a8u: goto label_3c23a8;
        case 0x3c23acu: goto label_3c23ac;
        case 0x3c23b0u: goto label_3c23b0;
        case 0x3c23b4u: goto label_3c23b4;
        case 0x3c23b8u: goto label_3c23b8;
        case 0x3c23bcu: goto label_3c23bc;
        case 0x3c23c0u: goto label_3c23c0;
        case 0x3c23c4u: goto label_3c23c4;
        case 0x3c23c8u: goto label_3c23c8;
        case 0x3c23ccu: goto label_3c23cc;
        case 0x3c23d0u: goto label_3c23d0;
        case 0x3c23d4u: goto label_3c23d4;
        case 0x3c23d8u: goto label_3c23d8;
        case 0x3c23dcu: goto label_3c23dc;
        case 0x3c23e0u: goto label_3c23e0;
        case 0x3c23e4u: goto label_3c23e4;
        case 0x3c23e8u: goto label_3c23e8;
        case 0x3c23ecu: goto label_3c23ec;
        case 0x3c23f0u: goto label_3c23f0;
        case 0x3c23f4u: goto label_3c23f4;
        case 0x3c23f8u: goto label_3c23f8;
        case 0x3c23fcu: goto label_3c23fc;
        case 0x3c2400u: goto label_3c2400;
        case 0x3c2404u: goto label_3c2404;
        case 0x3c2408u: goto label_3c2408;
        case 0x3c240cu: goto label_3c240c;
        case 0x3c2410u: goto label_3c2410;
        case 0x3c2414u: goto label_3c2414;
        case 0x3c2418u: goto label_3c2418;
        case 0x3c241cu: goto label_3c241c;
        case 0x3c2420u: goto label_3c2420;
        case 0x3c2424u: goto label_3c2424;
        case 0x3c2428u: goto label_3c2428;
        case 0x3c242cu: goto label_3c242c;
        case 0x3c2430u: goto label_3c2430;
        case 0x3c2434u: goto label_3c2434;
        case 0x3c2438u: goto label_3c2438;
        case 0x3c243cu: goto label_3c243c;
        case 0x3c2440u: goto label_3c2440;
        case 0x3c2444u: goto label_3c2444;
        case 0x3c2448u: goto label_3c2448;
        case 0x3c244cu: goto label_3c244c;
        case 0x3c2450u: goto label_3c2450;
        case 0x3c2454u: goto label_3c2454;
        case 0x3c2458u: goto label_3c2458;
        case 0x3c245cu: goto label_3c245c;
        case 0x3c2460u: goto label_3c2460;
        case 0x3c2464u: goto label_3c2464;
        case 0x3c2468u: goto label_3c2468;
        case 0x3c246cu: goto label_3c246c;
        case 0x3c2470u: goto label_3c2470;
        case 0x3c2474u: goto label_3c2474;
        case 0x3c2478u: goto label_3c2478;
        case 0x3c247cu: goto label_3c247c;
        case 0x3c2480u: goto label_3c2480;
        case 0x3c2484u: goto label_3c2484;
        case 0x3c2488u: goto label_3c2488;
        case 0x3c248cu: goto label_3c248c;
        case 0x3c2490u: goto label_3c2490;
        case 0x3c2494u: goto label_3c2494;
        case 0x3c2498u: goto label_3c2498;
        case 0x3c249cu: goto label_3c249c;
        case 0x3c24a0u: goto label_3c24a0;
        case 0x3c24a4u: goto label_3c24a4;
        case 0x3c24a8u: goto label_3c24a8;
        case 0x3c24acu: goto label_3c24ac;
        case 0x3c24b0u: goto label_3c24b0;
        case 0x3c24b4u: goto label_3c24b4;
        case 0x3c24b8u: goto label_3c24b8;
        case 0x3c24bcu: goto label_3c24bc;
        case 0x3c24c0u: goto label_3c24c0;
        case 0x3c24c4u: goto label_3c24c4;
        case 0x3c24c8u: goto label_3c24c8;
        case 0x3c24ccu: goto label_3c24cc;
        case 0x3c24d0u: goto label_3c24d0;
        case 0x3c24d4u: goto label_3c24d4;
        case 0x3c24d8u: goto label_3c24d8;
        case 0x3c24dcu: goto label_3c24dc;
        case 0x3c24e0u: goto label_3c24e0;
        case 0x3c24e4u: goto label_3c24e4;
        case 0x3c24e8u: goto label_3c24e8;
        case 0x3c24ecu: goto label_3c24ec;
        case 0x3c24f0u: goto label_3c24f0;
        case 0x3c24f4u: goto label_3c24f4;
        case 0x3c24f8u: goto label_3c24f8;
        case 0x3c24fcu: goto label_3c24fc;
        case 0x3c2500u: goto label_3c2500;
        case 0x3c2504u: goto label_3c2504;
        case 0x3c2508u: goto label_3c2508;
        case 0x3c250cu: goto label_3c250c;
        case 0x3c2510u: goto label_3c2510;
        case 0x3c2514u: goto label_3c2514;
        case 0x3c2518u: goto label_3c2518;
        case 0x3c251cu: goto label_3c251c;
        case 0x3c2520u: goto label_3c2520;
        case 0x3c2524u: goto label_3c2524;
        case 0x3c2528u: goto label_3c2528;
        case 0x3c252cu: goto label_3c252c;
        case 0x3c2530u: goto label_3c2530;
        case 0x3c2534u: goto label_3c2534;
        case 0x3c2538u: goto label_3c2538;
        case 0x3c253cu: goto label_3c253c;
        case 0x3c2540u: goto label_3c2540;
        case 0x3c2544u: goto label_3c2544;
        case 0x3c2548u: goto label_3c2548;
        case 0x3c254cu: goto label_3c254c;
        case 0x3c2550u: goto label_3c2550;
        case 0x3c2554u: goto label_3c2554;
        default: break;
    }

    ctx->pc = 0x3c1dd0u;

label_3c1dd0:
    // 0x3c1dd0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3c1dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3c1dd4:
    // 0x3c1dd4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3c1dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3c1dd8:
    // 0x3c1dd8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c1dd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c1ddc:
    // 0x3c1ddc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3c1ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3c1de0:
    // 0x3c1de0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3c1de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3c1de4:
    // 0x3c1de4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3c1de4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3c1de8:
    // 0x3c1de8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c1de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c1dec:
    // 0x3c1dec: 0xc0efb9e  jal         func_3BEE78
label_3c1df0:
    if (ctx->pc == 0x3C1DF0u) {
        ctx->pc = 0x3C1DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1DECu;
        // 0x3c1df0: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1DF4u;
        goto label_3c1df4;
    }
    ctx->pc = 0x3C1DECu;
    SET_GPR_U32(ctx, 31, 0x3C1DF4u);
    ctx->pc = 0x3C1DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1DECu;
    // 0x3c1df0: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BEE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BEE78u, 0x3C1DECu, 0x3C1DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1DF4u;
label_3c1df4:
    // 0x3c1df4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c1df4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c1df8:
    // 0x3c1df8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c1df8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c1dfc:
    // 0x3c1dfc: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3c1dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_3c1e00:
    // 0x3c1e00: 0x24632b60  addiu       $v1, $v1, 0x2B60
    ctx->pc = 0x3c1e00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11104));
label_3c1e04:
    // 0x3c1e04: 0x24422b38  addiu       $v0, $v0, 0x2B38
    ctx->pc = 0x3c1e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11064));
label_3c1e08:
    // 0x3c1e08: 0x24842b90  addiu       $a0, $a0, 0x2B90
    ctx->pc = 0x3c1e08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11152));
label_3c1e0c:
    // 0x3c1e0c: 0xae30001c  sw          $s0, 0x1C($s1)
    ctx->pc = 0x3c1e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 16));
label_3c1e10:
    // 0x3c1e10: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x3c1e10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_3c1e14:
    // 0x3c1e14: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x3c1e14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
label_3c1e18:
    // 0x3c1e18: 0xae240004  sw          $a0, 0x4($s1)
    ctx->pc = 0x3c1e18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 4));
label_3c1e1c:
    // 0x3c1e1c: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x3c1e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
label_3c1e20:
    // 0x3c1e20: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x3c1e20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
label_3c1e24:
    // 0x3c1e24: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
label_3c1e28:
    if (ctx->pc == 0x3C1E28u) {
        ctx->pc = 0x3C1E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1E24u;
        // 0x3c1e28: 0xae320034  sw          $s2, 0x34($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1E2Cu;
        goto label_3c1e2c;
    }
    ctx->pc = 0x3C1E24u;
    {
        const bool branch_taken_0x3c1e24 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1E24u;
        // 0x3c1e28: 0xae320034  sw          $s2, 0x34($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1e24) {
            ctx->pc = 0x3C1E34u;
            goto label_3c1e34;
        }
    }
    ctx->pc = 0x3C1E2Cu;
label_3c1e2c:
    // 0x3c1e2c: 0xc115d28  jal         func_4574A0
label_3c1e30:
    if (ctx->pc == 0x3C1E30u) {
        ctx->pc = 0x3C1E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1E2Cu;
        // 0x3c1e30: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1E34u;
        goto label_3c1e34;
    }
    ctx->pc = 0x3C1E2Cu;
    SET_GPR_U32(ctx, 31, 0x3C1E34u);
    ctx->pc = 0x3C1E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1E2Cu;
    // 0x3c1e30: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x3C1E2Cu, 0x3C1E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1E34u;
label_3c1e34:
    // 0x3c1e34: 0x8f85493c  lw          $a1, 0x493C($gp)
    ctx->pc = 0x3c1e34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18748)));
label_3c1e38:
    // 0x3c1e38: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3c1e38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3c1e3c:
    // 0x3c1e3c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c1e3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c1e40:
    // 0x3c1e40: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3c1e40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c1e44:
    // 0x3c1e44: 0x40f809  jalr        $v0
label_3c1e48:
    if (ctx->pc == 0x3C1E48u) {
        ctx->pc = 0x3C1E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1E44u;
        // 0x3c1e48: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1E4Cu;
        goto label_3c1e4c;
    }
    ctx->pc = 0x3C1E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C1E4Cu);
        ctx->pc = 0x3C1E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1E44u;
        // 0x3c1e48: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1E44u, 0x3C1E4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1E4Cu;
label_3c1e4c:
    // 0x3c1e4c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3c1e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3c1e50:
    // 0x3c1e50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c1e50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c1e54:
    // 0x3c1e54: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x3c1e54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_3c1e58:
    // 0x3c1e58: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x3c1e58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_3c1e5c:
    // 0x3c1e5c: 0x40f809  jalr        $v0
label_3c1e60:
    if (ctx->pc == 0x3C1E60u) {
        ctx->pc = 0x3C1E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1E5Cu;
        // 0x3c1e60: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1E64u;
        goto label_3c1e64;
    }
    ctx->pc = 0x3C1E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C1E64u);
        ctx->pc = 0x3C1E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1E5Cu;
        // 0x3c1e60: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1E5Cu, 0x3C1E64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1E64u;
label_3c1e64:
    // 0x3c1e64: 0xae220030  sw          $v0, 0x30($s1)
    ctx->pc = 0x3c1e64u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
label_3c1e68:
    // 0x3c1e68: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3c1e68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c1e6c:
    // 0x3c1e6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3c1e6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c1e70:
    // 0x3c1e70: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3c1e70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c1e74:
    // 0x3c1e74: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3c1e74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3c1e78:
    // 0x3c1e78: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3c1e78u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c1e7c:
    // 0x3c1e7c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3c1e7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3c1e80:
    // 0x3c1e80: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3c1e80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3c1e84:
    // 0x3c1e84: 0x40f809  jalr        $v0
label_3c1e88:
    if (ctx->pc == 0x3C1E88u) {
        ctx->pc = 0x3C1E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1E84u;
        // 0x3c1e88: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1E8Cu;
        goto label_3c1e8c;
    }
    ctx->pc = 0x3C1E84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C1E8Cu);
        ctx->pc = 0x3C1E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1E84u;
        // 0x3c1e88: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1E84u, 0x3C1E8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1E8Cu;
label_3c1e8c:
    // 0x3c1e8c: 0x8e26001c  lw          $a2, 0x1C($s1)
    ctx->pc = 0x3c1e8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_3c1e90:
    // 0x3c1e90: 0xae220028  sw          $v0, 0x28($s1)
    ctx->pc = 0x3c1e90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
label_3c1e94:
    // 0x3c1e94: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_3c1e98:
    if (ctx->pc == 0x3C1E98u) {
        ctx->pc = 0x3C1E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1E94u;
        // 0x3c1e98: 0xae220024  sw          $v0, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1E9Cu;
        goto label_3c1e9c;
    }
    ctx->pc = 0x3C1E94u;
    {
        const bool branch_taken_0x3c1e94 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1E94u;
        // 0x3c1e98: 0xae220024  sw          $v0, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1e94) {
            ctx->pc = 0x3C1EB4u;
            goto label_3c1eb4;
        }
    }
    ctx->pc = 0x3C1E9Cu;
label_3c1e9c:
    // 0x3c1e9c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3c1e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3c1ea0:
    // 0x3c1ea0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c1ea0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c1ea4:
    // 0x3c1ea4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c1ea4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c1ea8:
    // 0x3c1ea8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c1ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c1eac:
    // 0x3c1eac: 0x60f809  jalr        $v1
label_3c1eb0:
    if (ctx->pc == 0x3C1EB0u) {
        ctx->pc = 0x3C1EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1EACu;
        // 0x3c1eb0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1EB4u;
        goto label_3c1eb4;
    }
    ctx->pc = 0x3C1EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C1EB4u);
        ctx->pc = 0x3C1EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1EACu;
        // 0x3c1eb0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1EACu, 0x3C1EB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1EB4u;
label_3c1eb4:
    // 0x3c1eb4: 0x8f85494c  lw          $a1, 0x494C($gp)
    ctx->pc = 0x3c1eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18764)));
label_3c1eb8:
    // 0x3c1eb8: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3c1eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c1ebc:
    // 0x3c1ebc: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c1ebcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c1ec0:
    // 0x3c1ec0: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3c1ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c1ec4:
    // 0x3c1ec4: 0x40f809  jalr        $v0
label_3c1ec8:
    if (ctx->pc == 0x3C1EC8u) {
        ctx->pc = 0x3C1EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1EC4u;
        // 0x3c1ec8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1ECCu;
        goto label_3c1ecc;
    }
    ctx->pc = 0x3C1EC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C1ECCu);
        ctx->pc = 0x3C1EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1EC4u;
        // 0x3c1ec8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1EC4u, 0x3C1ECCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1ECCu;
label_3c1ecc:
    // 0x3c1ecc: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3c1eccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3c1ed0:
    // 0x3c1ed0: 0x8c500010  lw          $s0, 0x10($v0)
    ctx->pc = 0x3c1ed0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_3c1ed4:
    // 0x3c1ed4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c1ed4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c1ed8:
    // 0x3c1ed8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3c1ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c1edc:
    // 0x3c1edc: 0x40f809  jalr        $v0
label_3c1ee0:
    if (ctx->pc == 0x3C1EE0u) {
        ctx->pc = 0x3C1EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1EDCu;
        // 0x3c1ee0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1EE4u;
        goto label_3c1ee4;
    }
    ctx->pc = 0x3C1EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C1EE4u);
        ctx->pc = 0x3C1EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1EDCu;
        // 0x3c1ee0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1EDCu, 0x3C1EE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1EE4u;
label_3c1ee4:
    // 0x3c1ee4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3c1ee4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c1ee8:
    // 0x3c1ee8: 0xc0ff73a  jal         func_3FDCE8
label_3c1eec:
    if (ctx->pc == 0x3C1EECu) {
        ctx->pc = 0x3C1EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1EE8u;
        // 0x3c1eec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1EF0u;
        goto label_3c1ef0;
    }
    ctx->pc = 0x3C1EE8u;
    SET_GPR_U32(ctx, 31, 0x3C1EF0u);
    ctx->pc = 0x3C1EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1EE8u;
    // 0x3c1eec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FDCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FDCE8u, 0x3C1EE8u, 0x3C1EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1EF0u;
label_3c1ef0:
    // 0x3c1ef0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3c1ef0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c1ef4:
    // 0x3c1ef4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3c1ef4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c1ef8:
    // 0x3c1ef8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3c1ef8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c1efc:
    // 0x3c1efc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3c1efcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c1f00:
    // 0x3c1f00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c1f00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c1f04:
    // 0x3c1f04: 0x3e00008  jr          $ra
label_3c1f08:
    if (ctx->pc == 0x3C1F08u) {
        ctx->pc = 0x3C1F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1F04u;
        // 0x3c1f08: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1F0Cu;
        goto label_3c1f0c;
    }
    ctx->pc = 0x3C1F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C1F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1F04u;
        // 0x3c1f08: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1F04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C1F0Cu;
label_3c1f0c:
    // 0x3c1f0c: 0x0  nop
    ctx->pc = 0x3c1f0cu;
    // NOP
label_3c1f10:
    // 0x3c1f10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c1f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c1f14:
    // 0x3c1f14: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c1f14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c1f18:
    // 0x3c1f18: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c1f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c1f1c:
    // 0x3c1f1c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c1f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c1f20:
    // 0x3c1f20: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x3c1f20u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_3c1f24:
    // 0x3c1f24: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c1f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c1f28:
    // 0x3c1f28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c1f28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c1f2c:
    // 0x3c1f2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c1f2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c1f30:
    // 0x3c1f30: 0x24422b60  addiu       $v0, $v0, 0x2B60
    ctx->pc = 0x3c1f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11104));
label_3c1f34:
    // 0x3c1f34: 0x24632b38  addiu       $v1, $v1, 0x2B38
    ctx->pc = 0x3c1f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11064));
label_3c1f38:
    // 0x3c1f38: 0x24c62b90  addiu       $a2, $a2, 0x2B90
    ctx->pc = 0x3c1f38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11152));
label_3c1f3c:
    // 0x3c1f3c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3c1f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_3c1f40:
    // 0x3c1f40: 0xae060004  sw          $a2, 0x4($s0)
    ctx->pc = 0x3c1f40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 6));
label_3c1f44:
    // 0x3c1f44: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3c1f44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c1f48:
    // 0x3c1f48: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x3c1f48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
label_3c1f4c:
    // 0x3c1f4c: 0x8f85493c  lw          $a1, 0x493C($gp)
    ctx->pc = 0x3c1f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18748)));
label_3c1f50:
    // 0x3c1f50: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3c1f50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3c1f54:
    // 0x3c1f54: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c1f54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c1f58:
    // 0x3c1f58: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3c1f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c1f5c:
    // 0x3c1f5c: 0x40f809  jalr        $v0
label_3c1f60:
    if (ctx->pc == 0x3C1F60u) {
        ctx->pc = 0x3C1F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1F5Cu;
        // 0x3c1f60: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1F64u;
        goto label_3c1f64;
    }
    ctx->pc = 0x3C1F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C1F64u);
        ctx->pc = 0x3C1F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1F5Cu;
        // 0x3c1f60: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1F5Cu, 0x3C1F64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1F64u;
label_3c1f64:
    // 0x3c1f64: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3c1f64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3c1f68:
    // 0x3c1f68: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x3c1f68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3c1f6c:
    // 0x3c1f6c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c1f6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c1f70:
    // 0x3c1f70: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x3c1f70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c1f74:
    // 0x3c1f74: 0xc0f809  jalr        $a2
label_3c1f78:
    if (ctx->pc == 0x3C1F78u) {
        ctx->pc = 0x3C1F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1F74u;
        // 0x3c1f78: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1F7Cu;
        goto label_3c1f7c;
    }
    ctx->pc = 0x3C1F74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3C1F7Cu);
        ctx->pc = 0x3C1F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1F74u;
        // 0x3c1f78: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1F74u, 0x3C1F7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1F7Cu;
label_3c1f7c:
    // 0x3c1f7c: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x3c1f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_3c1f80:
    // 0x3c1f80: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_3c1f84:
    if (ctx->pc == 0x3C1F84u) {
        ctx->pc = 0x3C1F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1F80u;
        // 0x3c1f84: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1F88u;
        goto label_3c1f88;
    }
    ctx->pc = 0x3C1F80u;
    {
        const bool branch_taken_0x3c1f80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1F80u;
        // 0x3c1f84: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1f80) {
            ctx->pc = 0x3C1F90u;
            goto label_3c1f90;
        }
    }
    ctx->pc = 0x3C1F88u;
label_3c1f88:
    // 0x3c1f88: 0xc115d3c  jal         func_4574F0
label_3c1f8c:
    if (ctx->pc == 0x3C1F8Cu) {
        ctx->pc = 0x3C1F90u;
        goto label_3c1f90;
    }
    ctx->pc = 0x3C1F88u;
    SET_GPR_U32(ctx, 31, 0x3C1F90u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C1F88u, 0x3C1F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1F90u;
label_3c1f90:
    // 0x3c1f90: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x3c1f90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_3c1f94:
    // 0x3c1f94: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c1f94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c1f98:
    // 0x3c1f98: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3c1f98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_3c1f9c:
    // 0x3c1f9c: 0x2442f930  addiu       $v0, $v0, -0x6D0
    ctx->pc = 0x3c1f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965552));
label_3c1fa0:
    // 0x3c1fa0: 0x24632868  addiu       $v1, $v1, 0x2868
    ctx->pc = 0x3c1fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10344));
label_3c1fa4:
    // 0x3c1fa4: 0x24842898  addiu       $a0, $a0, 0x2898
    ctx->pc = 0x3c1fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10392));
label_3c1fa8:
    // 0x3c1fa8: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x3c1fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3c1fac:
    // 0x3c1fac: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x3c1facu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
label_3c1fb0:
    // 0x3c1fb0: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x3c1fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_3c1fb4:
    // 0x3c1fb4: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_3c1fb8:
    if (ctx->pc == 0x3C1FB8u) {
        ctx->pc = 0x3C1FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1FB4u;
        // 0x3c1fb8: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1FBCu;
        goto label_3c1fbc;
    }
    ctx->pc = 0x3C1FB4u;
    {
        const bool branch_taken_0x3c1fb4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1FB4u;
        // 0x3c1fb8: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1fb4) {
            ctx->pc = 0x3C1FE0u;
            goto label_3c1fe0;
        }
    }
    ctx->pc = 0x3C1FBCu;
label_3c1fbc:
    // 0x3c1fbc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3c1fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c1fc0:
    // 0x3c1fc0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c1fc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c1fc4:
    // 0x3c1fc4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c1fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c1fc8:
    // 0x3c1fc8: 0x60f809  jalr        $v1
label_3c1fcc:
    if (ctx->pc == 0x3C1FCCu) {
        ctx->pc = 0x3C1FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1FC8u;
        // 0x3c1fcc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1FD0u;
        goto label_3c1fd0;
    }
    ctx->pc = 0x3C1FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C1FD0u);
        ctx->pc = 0x3C1FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1FC8u;
        // 0x3c1fcc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1FC8u, 0x3C1FD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1FD0u;
label_3c1fd0:
    // 0x3c1fd0: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x3c1fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3c1fd4:
    // 0x3c1fd4: 0xc115d5a  jal         func_457568
label_3c1fd8:
    if (ctx->pc == 0x3C1FD8u) {
        ctx->pc = 0x3C1FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1FD4u;
        // 0x3c1fd8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1FDCu;
        goto label_3c1fdc;
    }
    ctx->pc = 0x3C1FD4u;
    SET_GPR_U32(ctx, 31, 0x3C1FDCu);
    ctx->pc = 0x3C1FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1FD4u;
    // 0x3c1fd8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C1FD4u, 0x3C1FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1FDCu;
label_3c1fdc:
    // 0x3c1fdc: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x3c1fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_3c1fe0:
    // 0x3c1fe0: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x3c1fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3c1fe4:
    // 0x3c1fe4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3c1fe8:
    if (ctx->pc == 0x3C1FE8u) {
        ctx->pc = 0x3C1FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1FE4u;
        // 0x3c1fe8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1FECu;
        goto label_3c1fec;
    }
    ctx->pc = 0x3C1FE4u;
    {
        const bool branch_taken_0x3c1fe4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c1fe4) {
            ctx->pc = 0x3C1FE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C1FE4u;
            // 0x3c1fe8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C1FF8u;
            goto label_3c1ff8;
        }
    }
    ctx->pc = 0x3C1FECu;
label_3c1fec:
    // 0x3c1fec: 0xc115d3c  jal         func_4574F0
label_3c1ff0:
    if (ctx->pc == 0x3C1FF0u) {
        ctx->pc = 0x3C1FF4u;
        goto label_3c1ff4;
    }
    ctx->pc = 0x3C1FECu;
    SET_GPR_U32(ctx, 31, 0x3C1FF4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C1FECu, 0x3C1FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1FF4u;
label_3c1ff4:
    // 0x3c1ff4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c1ff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c1ff8:
    // 0x3c1ff8: 0xc0efbb6  jal         func_3BEED8
label_3c1ffc:
    if (ctx->pc == 0x3C1FFCu) {
        ctx->pc = 0x3C1FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1FF8u;
        // 0x3c1ffc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2000u;
        goto label_3c2000;
    }
    ctx->pc = 0x3C1FF8u;
    SET_GPR_U32(ctx, 31, 0x3C2000u);
    ctx->pc = 0x3C1FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1FF8u;
    // 0x3c1ffc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BEED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BEED8u, 0x3C1FF8u, 0x3C2000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2000u;
label_3c2000:
    // 0x3c2000: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3c2000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3c2004:
    // 0x3c2004: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3c2008:
    if (ctx->pc == 0x3C2008u) {
        ctx->pc = 0x3C2008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2004u;
        // 0x3c2008: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C200Cu;
        goto label_3c200c;
    }
    ctx->pc = 0x3C2004u;
    {
        const bool branch_taken_0x3c2004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c2004) {
            ctx->pc = 0x3C2008u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C2004u;
            // 0x3c2008: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C2018u;
            goto label_3c2018;
        }
    }
    ctx->pc = 0x3C200Cu;
label_3c200c:
    // 0x3c200c: 0xc115cfa  jal         func_4573E8
label_3c2010:
    if (ctx->pc == 0x3C2010u) {
        ctx->pc = 0x3C2010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C200Cu;
        // 0x3c2010: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2014u;
        goto label_3c2014;
    }
    ctx->pc = 0x3C200Cu;
    SET_GPR_U32(ctx, 31, 0x3C2014u);
    ctx->pc = 0x3C2010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C200Cu;
    // 0x3c2010: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C200Cu, 0x3C2014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2014u;
label_3c2014:
    // 0x3c2014: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c2014u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c2018:
    // 0x3c2018: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c2018u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c201c:
    // 0x3c201c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c201cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c2020:
    // 0x3c2020: 0x3e00008  jr          $ra
label_3c2024:
    if (ctx->pc == 0x3C2024u) {
        ctx->pc = 0x3C2024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2020u;
        // 0x3c2024: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2028u;
        goto label_3c2028;
    }
    ctx->pc = 0x3C2020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C2024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2020u;
        // 0x3c2024: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C2028u;
label_3c2028:
    // 0x3c2028: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x3c2028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
label_3c202c:
    // 0x3c202c: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x3c202cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
label_3c2030:
    // 0x3c2030: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x3c2030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
label_3c2034:
    // 0x3c2034: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x3c2034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
label_3c2038:
    // 0x3c2038: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x3c2038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
label_3c203c:
    // 0x3c203c: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x3c203cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
label_3c2040:
    // 0x3c2040: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3c2040u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c2044:
    // 0x3c2044: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x3c2044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_3c2048:
    // 0x3c2048: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3c2048u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c204c:
    // 0x3c204c: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x3c204cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_3c2050:
    // 0x3c2050: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3c2050u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3c2054:
    // 0x3c2054: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3c2054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3c2058:
    // 0x3c2058: 0x40f809  jalr        $v0
label_3c205c:
    if (ctx->pc == 0x3C205Cu) {
        ctx->pc = 0x3C205Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2058u;
        // 0x3c205c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2060u;
        goto label_3c2060;
    }
    ctx->pc = 0x3C2058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C2060u);
        ctx->pc = 0x3C205Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2058u;
        // 0x3c205c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2058u, 0x3C2060u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C2060u;
label_3c2060:
    // 0x3c2060: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x3c2060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_3c2064:
    // 0x3c2064: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3c2064u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c2068:
    // 0x3c2068: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3c2068u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3c206c:
    // 0x3c206c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3c206cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3c2070:
    // 0x3c2070: 0x40f809  jalr        $v0
label_3c2074:
    if (ctx->pc == 0x3C2074u) {
        ctx->pc = 0x3C2074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2070u;
        // 0x3c2074: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2078u;
        goto label_3c2078;
    }
    ctx->pc = 0x3C2070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C2078u);
        ctx->pc = 0x3C2074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2070u;
        // 0x3c2074: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2070u, 0x3C2078u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C2078u;
label_3c2078:
    // 0x3c2078: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x3c2078u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_3c207c:
    // 0x3c207c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3c207cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c2080:
    // 0x3c2080: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x3c2080u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_3c2084:
    // 0x3c2084: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x3c2084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_3c2088:
    // 0x3c2088: 0x40f809  jalr        $v0
label_3c208c:
    if (ctx->pc == 0x3C208Cu) {
        ctx->pc = 0x3C208Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2088u;
        // 0x3c208c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2090u;
        goto label_3c2090;
    }
    ctx->pc = 0x3C2088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C2090u);
        ctx->pc = 0x3C208Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2088u;
        // 0x3c208c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2088u, 0x3C2090u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C2090u;
label_3c2090:
    // 0x3c2090: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x3c2090u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_3c2094:
    // 0x3c2094: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c2094u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c2098:
    // 0x3c2098: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x3c2098u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_3c209c:
    // 0x3c209c: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x3c209cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_3c20a0:
    // 0x3c20a0: 0x40f809  jalr        $v0
label_3c20a4:
    if (ctx->pc == 0x3C20A4u) {
        ctx->pc = 0x3C20A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C20A0u;
        // 0x3c20a4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C20A8u;
        goto label_3c20a8;
    }
    ctx->pc = 0x3C20A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C20A8u);
        ctx->pc = 0x3C20A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C20A0u;
        // 0x3c20a4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C20A0u, 0x3C20A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C20A8u;
label_3c20a8:
    // 0x3c20a8: 0x8e880024  lw          $t0, 0x24($s4)
    ctx->pc = 0x3c20a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
label_3c20ac:
    // 0x3c20ac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3c20acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3c20b0:
    // 0x3c20b0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3c20b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c20b4:
    // 0x3c20b4: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x3c20b4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c20b8:
    // 0x3c20b8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3c20b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c20bc:
    // 0x3c20bc: 0xc0efca6  jal         func_3BF298
label_3c20c0:
    if (ctx->pc == 0x3C20C0u) {
        ctx->pc = 0x3C20C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C20BCu;
        // 0x3c20c0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C20C4u;
        goto label_3c20c4;
    }
    ctx->pc = 0x3C20BCu;
    SET_GPR_U32(ctx, 31, 0x3C20C4u);
    ctx->pc = 0x3C20C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C20BCu;
    // 0x3c20c0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BF298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BF298u, 0x3C20BCu, 0x3C20C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C20C4u;
label_3c20c4:
    // 0x3c20c4: 0xc0efce6  jal         func_3BF398
label_3c20c8:
    if (ctx->pc == 0x3C20C8u) {
        ctx->pc = 0x3C20C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C20C4u;
        // 0x3c20c8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C20CCu;
        goto label_3c20cc;
    }
    ctx->pc = 0x3C20C4u;
    SET_GPR_U32(ctx, 31, 0x3C20CCu);
    ctx->pc = 0x3C20C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C20C4u;
    // 0x3c20c8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BF398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BF398u, 0x3C20C4u, 0x3C20CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C20CCu;
label_3c20cc:
    // 0x3c20cc: 0x50400026  beql        $v0, $zero, . + 4 + (0x26 << 2)
label_3c20d0:
    if (ctx->pc == 0x3C20D0u) {
        ctx->pc = 0x3C20D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C20CCu;
        // 0x3c20d0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C20D4u;
        goto label_3c20d4;
    }
    ctx->pc = 0x3C20CCu;
    {
        const bool branch_taken_0x3c20cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c20cc) {
            ctx->pc = 0x3C20D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C20CCu;
            // 0x3c20d0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C2168u;
            goto label_3c2168;
        }
    }
    ctx->pc = 0x3C20D4u;
label_3c20d4:
    // 0x3c20d4: 0xc0f0ae0  jal         func_3C2B80
label_3c20d8:
    if (ctx->pc == 0x3C20D8u) {
        ctx->pc = 0x3C20DCu;
        goto label_3c20dc;
    }
    ctx->pc = 0x3C20D4u;
    SET_GPR_U32(ctx, 31, 0x3C20DCu);
    ctx->pc = 0x3C2B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2B80u, 0x3C20D4u, 0x3C20DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C20DCu;
label_3c20dc:
    // 0x3c20dc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c20dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c20e0:
    // 0x3c20e0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c20e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c20e4:
    // 0x3c20e4: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3c20e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c20e8:
    // 0x3c20e8: 0xa0f809  jalr        $a1
label_3c20ec:
    if (ctx->pc == 0x3C20ECu) {
        ctx->pc = 0x3C20ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C20E8u;
        // 0x3c20ec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C20F0u;
        goto label_3c20f0;
    }
    ctx->pc = 0x3C20E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C20F0u);
        ctx->pc = 0x3C20ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C20E8u;
        // 0x3c20ec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C20E8u, 0x3C20F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C20F0u;
label_3c20f0:
    // 0x3c20f0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c20f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c20f4:
    // 0x3c20f4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c20f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c20f8:
    // 0x3c20f8: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3c20f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c20fc:
    // 0x3c20fc: 0xa0f809  jalr        $a1
label_3c2100:
    if (ctx->pc == 0x3C2100u) {
        ctx->pc = 0x3C2100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C20FCu;
        // 0x3c2100: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2104u;
        goto label_3c2104;
    }
    ctx->pc = 0x3C20FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C2104u);
        ctx->pc = 0x3C2100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C20FCu;
        // 0x3c2100: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C20FCu, 0x3C2104u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C2104u;
label_3c2104:
    // 0x3c2104: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c2104u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c2108:
    // 0x3c2108: 0xc116efa  jal         func_45BBE8
label_3c210c:
    if (ctx->pc == 0x3C210Cu) {
        ctx->pc = 0x3C210Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2108u;
        // 0x3c210c: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2110u;
        goto label_3c2110;
    }
    ctx->pc = 0x3C2108u;
    SET_GPR_U32(ctx, 31, 0x3C2110u);
    ctx->pc = 0x3C210Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2108u;
    // 0x3c210c: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3C2108u, 0x3C2110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2110u;
label_3c2110:
    // 0x3c2110: 0xaf944964  sw          $s4, 0x4964($gp)
    ctx->pc = 0x3c2110u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 18788), GPR_U32(ctx, 20));
label_3c2114:
    // 0x3c2114: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3c2114u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c2118:
    // 0x3c2118: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3c2118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3c211c:
    // 0x3c211c: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x3c211cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3c2120:
    // 0x3c2120: 0x86020018  lh          $v0, 0x18($s0)
    ctx->pc = 0x3c2120u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
label_3c2124:
    // 0x3c2124: 0x26100018  addiu       $s0, $s0, 0x18
    ctx->pc = 0x3c2124u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_3c2128:
    // 0x3c2128: 0xc0efcea  jal         func_3BF3A8
label_3c212c:
    if (ctx->pc == 0x3C212Cu) {
        ctx->pc = 0x3C212Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2128u;
        // 0x3c212c: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2130u;
        goto label_3c2130;
    }
    ctx->pc = 0x3C2128u;
    SET_GPR_U32(ctx, 31, 0x3C2130u);
    ctx->pc = 0x3C212Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2128u;
    // 0x3c212c: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BF3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BF3A8u, 0x3C2128u, 0x3C2130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2130u;
label_3c2130:
    // 0x3c2130: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3c2130u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c2134:
    // 0x3c2134: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c2134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c2138:
    // 0x3c2138: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3c2138u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c213c:
    // 0x3c213c: 0x60f809  jalr        $v1
label_3c2140:
    if (ctx->pc == 0x3C2140u) {
        ctx->pc = 0x3C2140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C213Cu;
        // 0x3c2140: 0x26860020  addiu       $a2, $s4, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2144u;
        goto label_3c2144;
    }
    ctx->pc = 0x3C213Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C2144u);
        ctx->pc = 0x3C2140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C213Cu;
        // 0x3c2140: 0x26860020  addiu       $a2, $s4, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C213Cu, 0x3C2144u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C2144u;
label_3c2144:
    // 0x3c2144: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c2144u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c2148:
    // 0x3c2148: 0x8e840018  lw          $a0, 0x18($s4)
    ctx->pc = 0x3c2148u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_3c214c:
    // 0x3c214c: 0xc115d5a  jal         func_457568
label_3c2150:
    if (ctx->pc == 0x3C2150u) {
        ctx->pc = 0x3C2150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C214Cu;
        // 0x3c2150: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2154u;
        goto label_3c2154;
    }
    ctx->pc = 0x3C214Cu;
    SET_GPR_U32(ctx, 31, 0x3C2154u);
    ctx->pc = 0x3C2150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C214Cu;
    // 0x3c2150: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C214Cu, 0x3C2154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2154u;
label_3c2154:
    // 0x3c2154: 0xae900018  sw          $s0, 0x18($s4)
    ctx->pc = 0x3c2154u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 16));
label_3c2158:
    // 0x3c2158: 0xc115d28  jal         func_4574A0
label_3c215c:
    if (ctx->pc == 0x3C215Cu) {
        ctx->pc = 0x3C215Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2158u;
        // 0x3c215c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2160u;
        goto label_3c2160;
    }
    ctx->pc = 0x3C2158u;
    SET_GPR_U32(ctx, 31, 0x3C2160u);
    ctx->pc = 0x3C215Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2158u;
    // 0x3c215c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x3C2158u, 0x3C2160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2160u;
label_3c2160:
    // 0x3c2160: 0x10000005  b           . + 4 + (0x5 << 2)
label_3c2164:
    if (ctx->pc == 0x3C2164u) {
        ctx->pc = 0x3C2164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2160u;
        // 0x3c2164: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2168u;
        goto label_3c2168;
    }
    ctx->pc = 0x3C2160u;
    {
        const bool branch_taken_0x3c2160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C2164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2160u;
        // 0x3c2164: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c2160) {
            ctx->pc = 0x3C2178u;
            goto label_3c2178;
        }
    }
    ctx->pc = 0x3C2168u;
label_3c2168:
    // 0x3c2168: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3c2168u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3c216c:
    // 0x3c216c: 0xc0f04a4  jal         func_3C1290
label_3c2170:
    if (ctx->pc == 0x3C2170u) {
        ctx->pc = 0x3C2170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C216Cu;
        // 0x3c2170: 0x2406044d  addiu       $a2, $zero, 0x44D (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1101));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2174u;
        goto label_3c2174;
    }
    ctx->pc = 0x3C216Cu;
    SET_GPR_U32(ctx, 31, 0x3C2174u);
    ctx->pc = 0x3C2170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C216Cu;
    // 0x3c2170: 0x2406044d  addiu       $a2, $zero, 0x44D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1101));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C1290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C1290u, 0x3C216Cu, 0x3C2174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2174u;
label_3c2174:
    // 0x3c2174: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3c2174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3c2178:
    // 0x3c2178: 0xc0efccc  jal         func_3BF330
label_3c217c:
    if (ctx->pc == 0x3C217Cu) {
        ctx->pc = 0x3C217Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2178u;
        // 0x3c217c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2180u;
        goto label_3c2180;
    }
    ctx->pc = 0x3C2178u;
    SET_GPR_U32(ctx, 31, 0x3C2180u);
    ctx->pc = 0x3C217Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2178u;
    // 0x3c217c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BF330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BF330u, 0x3C2178u, 0x3C2180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2180u;
label_3c2180:
    // 0x3c2180: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x3c2180u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_3c2184:
    // 0x3c2184: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x3c2184u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_3c2188:
    // 0x3c2188: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x3c2188u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3c218c:
    // 0x3c218c: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x3c218cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3c2190:
    // 0x3c2190: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x3c2190u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3c2194:
    // 0x3c2194: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x3c2194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_3c2198:
    // 0x3c2198: 0x3e00008  jr          $ra
label_3c219c:
    if (ctx->pc == 0x3C219Cu) {
        ctx->pc = 0x3C219Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2198u;
        // 0x3c219c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C21A0u;
        goto label_3c21a0;
    }
    ctx->pc = 0x3C2198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C219Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2198u;
        // 0x3c219c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C21A0u;
label_3c21a0:
    // 0x3c21a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c21a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c21a4:
    // 0x3c21a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c21a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c21a8:
    // 0x3c21a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c21a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c21ac:
    // 0x3c21ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c21acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c21b0:
    // 0x3c21b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c21b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c21b4:
    // 0x3c21b4: 0xc115d5a  jal         func_457568
label_3c21b8:
    if (ctx->pc == 0x3C21B8u) {
        ctx->pc = 0x3C21B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C21B4u;
        // 0x3c21b8: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C21BCu;
        goto label_3c21bc;
    }
    ctx->pc = 0x3C21B4u;
    SET_GPR_U32(ctx, 31, 0x3C21BCu);
    ctx->pc = 0x3C21B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C21B4u;
    // 0x3c21b8: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C21B4u, 0x3C21BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C21BCu;
label_3c21bc:
    // 0x3c21bc: 0x8e07001c  lw          $a3, 0x1C($s0)
    ctx->pc = 0x3c21bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3c21c0:
    // 0x3c21c0: 0x8e050034  lw          $a1, 0x34($s0)
    ctx->pc = 0x3c21c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_3c21c4:
    // 0x3c21c4: 0x10e00007  beqz        $a3, . + 4 + (0x7 << 2)
label_3c21c8:
    if (ctx->pc == 0x3C21C8u) {
        ctx->pc = 0x3C21C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C21C4u;
        // 0x3c21c8: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C21CCu;
        goto label_3c21cc;
    }
    ctx->pc = 0x3C21C4u;
    {
        const bool branch_taken_0x3c21c4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C21C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C21C4u;
        // 0x3c21c8: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c21c4) {
            ctx->pc = 0x3C21E4u;
            goto label_3c21e4;
        }
    }
    ctx->pc = 0x3C21CCu;
label_3c21cc:
    // 0x3c21cc: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3c21ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3c21d0:
    // 0x3c21d0: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x3c21d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_3c21d4:
    // 0x3c21d4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3c21d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3c21d8:
    // 0x3c21d8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3c21d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c21dc:
    // 0x3c21dc: 0x60f809  jalr        $v1
label_3c21e0:
    if (ctx->pc == 0x3C21E0u) {
        ctx->pc = 0x3C21E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C21DCu;
        // 0x3c21e0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C21E4u;
        goto label_3c21e4;
    }
    ctx->pc = 0x3C21DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C21E4u);
        ctx->pc = 0x3C21E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C21DCu;
        // 0x3c21e0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C21DCu, 0x3C21E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C21E4u;
label_3c21e4:
    // 0x3c21e4: 0xc115d3c  jal         func_4574F0
label_3c21e8:
    if (ctx->pc == 0x3C21E8u) {
        ctx->pc = 0x3C21E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C21E4u;
        // 0x3c21e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C21ECu;
        goto label_3c21ec;
    }
    ctx->pc = 0x3C21E4u;
    SET_GPR_U32(ctx, 31, 0x3C21ECu);
    ctx->pc = 0x3C21E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C21E4u;
    // 0x3c21e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C21E4u, 0x3C21ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C21ECu;
label_3c21ec:
    // 0x3c21ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c21ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c21f0:
    // 0x3c21f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c21f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c21f4:
    // 0x3c21f4: 0x3e00008  jr          $ra
label_3c21f8:
    if (ctx->pc == 0x3C21F8u) {
        ctx->pc = 0x3C21F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C21F4u;
        // 0x3c21f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C21FCu;
        goto label_3c21fc;
    }
    ctx->pc = 0x3C21F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C21F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C21F4u;
        // 0x3c21f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C21F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C21FCu;
label_3c21fc:
    // 0x3c21fc: 0x0  nop
    ctx->pc = 0x3c21fcu;
    // NOP
label_3c2200:
    // 0x3c2200: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c2200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c2204:
    // 0x3c2204: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c2204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c2208:
    // 0x3c2208: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c2208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c220c:
    // 0x3c220c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c220cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c2210:
    // 0x3c2210: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c2210u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c2214:
    // 0x3c2214: 0xc115d5a  jal         func_457568
label_3c2218:
    if (ctx->pc == 0x3C2218u) {
        ctx->pc = 0x3C2218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2214u;
        // 0x3c2218: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C221Cu;
        goto label_3c221c;
    }
    ctx->pc = 0x3C2214u;
    SET_GPR_U32(ctx, 31, 0x3C221Cu);
    ctx->pc = 0x3C2218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2214u;
    // 0x3c2218: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C2214u, 0x3C221Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C221Cu;
label_3c221c:
    // 0x3c221c: 0x8e050034  lw          $a1, 0x34($s0)
    ctx->pc = 0x3c221cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_3c2220:
    // 0x3c2220: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c2220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c2224:
    // 0x3c2224: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x3c2224u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_3c2228:
    // 0x3c2228: 0xc0f04a4  jal         func_3C1290
label_3c222c:
    if (ctx->pc == 0x3C222Cu) {
        ctx->pc = 0x3C222Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2228u;
        // 0x3c222c: 0x2406044e  addiu       $a2, $zero, 0x44E (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1102));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2230u;
        goto label_3c2230;
    }
    ctx->pc = 0x3C2228u;
    SET_GPR_U32(ctx, 31, 0x3C2230u);
    ctx->pc = 0x3C222Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2228u;
    // 0x3c222c: 0x2406044e  addiu       $a2, $zero, 0x44E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1102));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C1290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C1290u, 0x3C2228u, 0x3C2230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2230u;
label_3c2230:
    // 0x3c2230: 0xc115d3c  jal         func_4574F0
label_3c2234:
    if (ctx->pc == 0x3C2234u) {
        ctx->pc = 0x3C2234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2230u;
        // 0x3c2234: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2238u;
        goto label_3c2238;
    }
    ctx->pc = 0x3C2230u;
    SET_GPR_U32(ctx, 31, 0x3C2238u);
    ctx->pc = 0x3C2234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2230u;
    // 0x3c2234: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C2230u, 0x3C2238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2238u;
label_3c2238:
    // 0x3c2238: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c2238u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c223c:
    // 0x3c223c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c223cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c2240:
    // 0x3c2240: 0x3e00008  jr          $ra
label_3c2244:
    if (ctx->pc == 0x3C2244u) {
        ctx->pc = 0x3C2244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2240u;
        // 0x3c2244: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2248u;
        goto label_3c2248;
    }
    ctx->pc = 0x3C2240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C2244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2240u;
        // 0x3c2244: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C2248u;
label_3c2248:
    // 0x3c2248: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c2248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c224c:
    // 0x3c224c: 0x8f85494c  lw          $a1, 0x494C($gp)
    ctx->pc = 0x3c224cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18764)));
label_3c2250:
    // 0x3c2250: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c2250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c2254:
    // 0x3c2254: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c2254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c2258:
    // 0x3c2258: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c2258u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c225c:
    // 0x3c225c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3c225cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c2260:
    // 0x3c2260: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c2260u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c2264:
    // 0x3c2264: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3c2264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c2268:
    // 0x3c2268: 0x40f809  jalr        $v0
label_3c226c:
    if (ctx->pc == 0x3C226Cu) {
        ctx->pc = 0x3C226Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2268u;
        // 0x3c226c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2270u;
        goto label_3c2270;
    }
    ctx->pc = 0x3C2268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C2270u);
        ctx->pc = 0x3C226Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2268u;
        // 0x3c226c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2268u, 0x3C2270u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C2270u;
label_3c2270:
    // 0x3c2270: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x3c2270u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_3c2274:
    // 0x3c2274: 0xc0ff7ce  jal         func_3FDF38
label_3c2278:
    if (ctx->pc == 0x3C2278u) {
        ctx->pc = 0x3C2278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2274u;
        // 0x3c2278: 0x8e050028  lw          $a1, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C227Cu;
        goto label_3c227c;
    }
    ctx->pc = 0x3C2274u;
    SET_GPR_U32(ctx, 31, 0x3C227Cu);
    ctx->pc = 0x3C2278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2274u;
    // 0x3c2278: 0x8e050028  lw          $a1, 0x28($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FDF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FDF38u, 0x3C2274u, 0x3C227Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C227Cu;
label_3c227c:
    // 0x3c227c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3c227cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c2280:
    // 0x3c2280: 0x18c00015  blez        $a2, . + 4 + (0x15 << 2)
label_3c2284:
    if (ctx->pc == 0x3C2284u) {
        ctx->pc = 0x3C2284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2280u;
        // 0x3c2284: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2288u;
        goto label_3c2288;
    }
    ctx->pc = 0x3C2280u;
    {
        const bool branch_taken_0x3c2280 = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x3C2284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2280u;
        // 0x3c2284: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c2280) {
            ctx->pc = 0x3C22D8u;
            goto label_3c22d8;
        }
    }
    ctx->pc = 0x3C2288u;
label_3c2288:
    // 0x3c2288: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x3c2288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_3c228c:
    // 0x3c228c: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x3c228cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_3c2290:
    // 0x3c2290: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x3c2290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_3c2294:
    // 0x3c2294: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x3c2294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_3c2298:
    // 0x3c2298: 0x852818  mult        $a1, $a0, $a1
    ctx->pc = 0x3c2298u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_3c229c:
    // 0x3c229c: 0xae04002c  sw          $a0, 0x2C($s0)
    ctx->pc = 0x3c229cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 4));
label_3c22a0:
    // 0x3c22a0: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x3c22a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_3c22a4:
    // 0x3c22a4: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x3c22a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
label_3c22a8:
    // 0x3c22a8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_3c22ac:
    if (ctx->pc == 0x3C22ACu) {
        ctx->pc = 0x3C22ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C22A8u;
        // 0x3c22ac: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C22B0u;
        goto label_3c22b0;
    }
    ctx->pc = 0x3C22A8u;
    {
        const bool branch_taken_0x3c22a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c22a8) {
            ctx->pc = 0x3C22ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C22A8u;
            // 0x3c22ac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C22B0u;
            goto label_3c22b0;
        }
    }
    ctx->pc = 0x3C22B0u;
label_3c22b0:
    // 0x3c22b0: 0xa3001b  divu        $zero, $a1, $v1
    ctx->pc = 0x3c22b0u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
label_3c22b4:
    // 0x3c22b4: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x3c22b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3c22b8:
    // 0x3c22b8: 0x2812  mflo        $a1
    ctx->pc = 0x3c22b8u;
    SET_GPR_U64(ctx, 5, ctx->lo);
label_3c22bc:
    // 0x3c22bc: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_3c22c0:
    if (ctx->pc == 0x3C22C0u) {
        ctx->pc = 0x3C22C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C22BCu;
        // 0x3c22c0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C22C4u;
        goto label_3c22c4;
    }
    ctx->pc = 0x3C22BCu;
    {
        const bool branch_taken_0x3c22bc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C22C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C22BCu;
        // 0x3c22c0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c22bc) {
            ctx->pc = 0x3C22DCu;
            goto label_3c22dc;
        }
    }
    ctx->pc = 0x3C22C4u;
label_3c22c4:
    // 0x3c22c4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3c22c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3c22c8:
    // 0x3c22c8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c22c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c22cc:
    // 0x3c22cc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c22ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c22d0:
    // 0x3c22d0: 0x60f809  jalr        $v1
label_3c22d4:
    if (ctx->pc == 0x3C22D4u) {
        ctx->pc = 0x3C22D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C22D0u;
        // 0x3c22d4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C22D8u;
        goto label_3c22d8;
    }
    ctx->pc = 0x3C22D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C22D8u);
        ctx->pc = 0x3C22D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C22D0u;
        // 0x3c22d4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C22D0u, 0x3C22D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C22D8u;
label_3c22d8:
    // 0x3c22d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c22d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c22dc:
    // 0x3c22dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c22dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c22e0:
    // 0x3c22e0: 0x3e00008  jr          $ra
label_3c22e4:
    if (ctx->pc == 0x3C22E4u) {
        ctx->pc = 0x3C22E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C22E0u;
        // 0x3c22e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C22E8u;
        goto label_3c22e8;
    }
    ctx->pc = 0x3C22E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C22E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C22E0u;
        // 0x3c22e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C22E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C22E8u;
label_3c22e8:
    // 0x3c22e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c22e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c22ec:
    // 0x3c22ec: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c22ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c22f0:
    // 0x3c22f0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c22f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c22f4:
    // 0x3c22f4: 0x24422be8  addiu       $v0, $v0, 0x2BE8
    ctx->pc = 0x3c22f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
label_3c22f8:
    // 0x3c22f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c22f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c22fc:
    // 0x3c22fc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c22fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c2300:
    // 0x3c2300: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c2300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c2304:
    // 0x3c2304: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c2304u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c2308:
    // 0x3c2308: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3c2308u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3c230c:
    // 0x3c230c: 0xc115cda  jal         func_457368
label_3c2310:
    if (ctx->pc == 0x3C2310u) {
        ctx->pc = 0x3C2310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C230Cu;
        // 0x3c2310: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2314u;
        goto label_3c2314;
    }
    ctx->pc = 0x3C230Cu;
    SET_GPR_U32(ctx, 31, 0x3C2314u);
    ctx->pc = 0x3C2310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C230Cu;
    // 0x3c2310: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3C230Cu, 0x3C2314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2314u;
label_3c2314:
    // 0x3c2314: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3c2314u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3c2318:
    // 0x3c2318: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3c231c:
    if (ctx->pc == 0x3C231Cu) {
        ctx->pc = 0x3C231Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2318u;
        // 0x3c231c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2320u;
        goto label_3c2320;
    }
    ctx->pc = 0x3C2318u;
    {
        const bool branch_taken_0x3c2318 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C231Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2318u;
        // 0x3c231c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c2318) {
            ctx->pc = 0x3C232Cu;
            goto label_3c232c;
        }
    }
    ctx->pc = 0x3C2320u;
label_3c2320:
    // 0x3c2320: 0xc115cfa  jal         func_4573E8
label_3c2324:
    if (ctx->pc == 0x3C2324u) {
        ctx->pc = 0x3C2324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2320u;
        // 0x3c2324: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2328u;
        goto label_3c2328;
    }
    ctx->pc = 0x3C2320u;
    SET_GPR_U32(ctx, 31, 0x3C2328u);
    ctx->pc = 0x3C2324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2320u;
    // 0x3c2324: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C2320u, 0x3C2328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2328u;
label_3c2328:
    // 0x3c2328: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c2328u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c232c:
    // 0x3c232c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c232cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c2330:
    // 0x3c2330: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c2330u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c2334:
    // 0x3c2334: 0x3e00008  jr          $ra
label_3c2338:
    if (ctx->pc == 0x3C2338u) {
        ctx->pc = 0x3C2338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2334u;
        // 0x3c2338: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C233Cu;
        goto label_3c233c;
    }
    ctx->pc = 0x3C2334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C2338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2334u;
        // 0x3c2338: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C233Cu;
label_3c233c:
    // 0x3c233c: 0x0  nop
    ctx->pc = 0x3c233cu;
    // NOP
label_3c2340:
    // 0x3c2340: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c2340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c2344:
    // 0x3c2344: 0x0  nop
    ctx->pc = 0x3c2344u;
    // NOP
label_3c2348:
    // 0x3c2348: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3c2348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3c234c:
    // 0x3c234c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c234cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c2350:
    // 0x3c2350: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3c2350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3c2354:
    // 0x3c2354: 0x24422c70  addiu       $v0, $v0, 0x2C70
    ctx->pc = 0x3c2354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11376));
label_3c2358:
    // 0x3c2358: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3c2358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3c235c:
    // 0x3c235c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3c235cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c2360:
    // 0x3c2360: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3c2360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3c2364:
    // 0x3c2364: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x3c2364u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_3c2368:
    // 0x3c2368: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c2368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c236c:
    // 0x3c236c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c236cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c2370:
    // 0x3c2370: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x3c2370u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_3c2374:
    // 0x3c2374: 0xc116f46  jal         func_45BD18
label_3c2378:
    if (ctx->pc == 0x3C2378u) {
        ctx->pc = 0x3C2378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2374u;
        // 0x3c2378: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C237Cu;
        goto label_3c237c;
    }
    ctx->pc = 0x3C2374u;
    SET_GPR_U32(ctx, 31, 0x3C237Cu);
    ctx->pc = 0x3C2378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2374u;
    // 0x3c2378: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x3C2374u, 0x3C237Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C237Cu;
label_3c237c:
    // 0x3c237c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c237cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c2380:
    // 0x3c2380: 0xc116ee4  jal         func_45BB90
label_3c2384:
    if (ctx->pc == 0x3C2384u) {
        ctx->pc = 0x3C2384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2380u;
        // 0x3c2384: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2388u;
        goto label_3c2388;
    }
    ctx->pc = 0x3C2380u;
    SET_GPR_U32(ctx, 31, 0x3C2388u);
    ctx->pc = 0x3C2384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2380u;
    // 0x3c2384: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x3C2380u, 0x3C2388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2388u;
label_3c2388:
    // 0x3c2388: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3c2388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c238c:
    // 0x3c238c: 0xc115cda  jal         func_457368
label_3c2390:
    if (ctx->pc == 0x3C2390u) {
        ctx->pc = 0x3C2390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C238Cu;
        // 0x3c2390: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2394u;
        goto label_3c2394;
    }
    ctx->pc = 0x3C238Cu;
    SET_GPR_U32(ctx, 31, 0x3C2394u);
    ctx->pc = 0x3C2390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C238Cu;
    // 0x3c2390: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3C238Cu, 0x3C2394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2394u;
label_3c2394:
    // 0x3c2394: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3c2394u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3c2398:
    // 0x3c2398: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3c239c:
    if (ctx->pc == 0x3C239Cu) {
        ctx->pc = 0x3C239Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2398u;
        // 0x3c239c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C23A0u;
        goto label_3c23a0;
    }
    ctx->pc = 0x3C2398u;
    {
        const bool branch_taken_0x3c2398 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C239Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2398u;
        // 0x3c239c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c2398) {
            ctx->pc = 0x3C23ACu;
            goto label_3c23ac;
        }
    }
    ctx->pc = 0x3C23A0u;
label_3c23a0:
    // 0x3c23a0: 0xc115cfa  jal         func_4573E8
label_3c23a4:
    if (ctx->pc == 0x3C23A4u) {
        ctx->pc = 0x3C23A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C23A0u;
        // 0x3c23a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C23A8u;
        goto label_3c23a8;
    }
    ctx->pc = 0x3C23A0u;
    SET_GPR_U32(ctx, 31, 0x3C23A8u);
    ctx->pc = 0x3C23A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C23A0u;
    // 0x3c23a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C23A0u, 0x3C23A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C23A8u;
label_3c23a8:
    // 0x3c23a8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3c23a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c23ac:
    // 0x3c23ac: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3c23acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c23b0:
    // 0x3c23b0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3c23b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c23b4:
    // 0x3c23b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c23b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c23b8:
    // 0x3c23b8: 0x3e00008  jr          $ra
label_3c23bc:
    if (ctx->pc == 0x3C23BCu) {
        ctx->pc = 0x3C23BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C23B8u;
        // 0x3c23bc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C23C0u;
        goto label_3c23c0;
    }
    ctx->pc = 0x3C23B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C23BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C23B8u;
        // 0x3c23bc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C23B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C23C0u;
label_3c23c0:
    // 0x3c23c0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3c23c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3c23c4:
    // 0x3c23c4: 0x0  nop
    ctx->pc = 0x3c23c4u;
    // NOP
label_3c23c8:
    // 0x3c23c8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3c23c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3c23cc:
    // 0x3c23cc: 0x0  nop
    ctx->pc = 0x3c23ccu;
    // NOP
label_3c23d0:
    // 0x3c23d0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3c23d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3c23d4:
    // 0x3c23d4: 0x0  nop
    ctx->pc = 0x3c23d4u;
    // NOP
label_3c23d8:
    // 0x3c23d8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3c23d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3c23dc:
    // 0x3c23dc: 0x0  nop
    ctx->pc = 0x3c23dcu;
    // NOP
label_3c23e0:
    // 0x3c23e0: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x3c23e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_3c23e4:
    // 0x3c23e4: 0x0  nop
    ctx->pc = 0x3c23e4u;
    // NOP
label_3c23e8:
    // 0x3c23e8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c23e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c23ec:
    // 0x3c23ec: 0x0  nop
    ctx->pc = 0x3c23ecu;
    // NOP
label_3c23f0:
    // 0x3c23f0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c23f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c23f4:
    // 0x3c23f4: 0x0  nop
    ctx->pc = 0x3c23f4u;
    // NOP
label_3c23f8:
    // 0x3c23f8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c23f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c23fc:
    // 0x3c23fc: 0x0  nop
    ctx->pc = 0x3c23fcu;
    // NOP
label_3c2400:
    // 0x3c2400: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c2400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c2404:
    // 0x3c2404: 0x0  nop
    ctx->pc = 0x3c2404u;
    // NOP
label_3c2408:
    // 0x3c2408: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c2408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c240c:
    // 0x3c240c: 0x0  nop
    ctx->pc = 0x3c240cu;
    // NOP
label_3c2410:
    // 0x3c2410: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c2410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c2414:
    // 0x3c2414: 0x0  nop
    ctx->pc = 0x3c2414u;
    // NOP
label_3c2418:
    // 0x3c2418: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c2418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c241c:
    // 0x3c241c: 0x0  nop
    ctx->pc = 0x3c241cu;
    // NOP
label_3c2420:
    // 0x3c2420: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c2420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c2424:
    // 0x3c2424: 0x0  nop
    ctx->pc = 0x3c2424u;
    // NOP
label_3c2428:
    // 0x3c2428: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c2428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c242c:
    // 0x3c242c: 0x0  nop
    ctx->pc = 0x3c242cu;
    // NOP
label_3c2430:
    // 0x3c2430: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c2430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c2434:
    // 0x3c2434: 0x0  nop
    ctx->pc = 0x3c2434u;
    // NOP
label_3c2438:
    // 0x3c2438: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c2438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c243c:
    // 0x3c243c: 0x0  nop
    ctx->pc = 0x3c243cu;
    // NOP
label_3c2440:
    // 0x3c2440: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x3c2440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_3c2444:
    // 0x3c2444: 0x0  nop
    ctx->pc = 0x3c2444u;
    // NOP
label_3c2448:
    // 0x3c2448: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c2448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c244c:
    // 0x3c244c: 0x0  nop
    ctx->pc = 0x3c244cu;
    // NOP
label_3c2450:
    // 0x3c2450: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c2450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c2454:
    // 0x3c2454: 0x0  nop
    ctx->pc = 0x3c2454u;
    // NOP
label_3c2458:
    // 0x3c2458: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c2458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c245c:
    // 0x3c245c: 0x0  nop
    ctx->pc = 0x3c245cu;
    // NOP
label_3c2460:
    // 0x3c2460: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c2460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c2464:
    // 0x3c2464: 0x0  nop
    ctx->pc = 0x3c2464u;
    // NOP
label_3c2468:
    // 0x3c2468: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c2468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c246c:
    // 0x3c246c: 0x0  nop
    ctx->pc = 0x3c246cu;
    // NOP
label_3c2470:
    // 0x3c2470: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c2470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c2474:
    // 0x3c2474: 0x0  nop
    ctx->pc = 0x3c2474u;
    // NOP
label_3c2478:
    // 0x3c2478: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c2478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c247c:
    // 0x3c247c: 0x0  nop
    ctx->pc = 0x3c247cu;
    // NOP
label_3c2480:
    // 0x3c2480: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c2480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c2484:
    // 0x3c2484: 0x0  nop
    ctx->pc = 0x3c2484u;
    // NOP
label_3c2488:
    // 0x3c2488: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c2488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c248c:
    // 0x3c248c: 0x0  nop
    ctx->pc = 0x3c248cu;
    // NOP
label_3c2490:
    // 0x3c2490: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c2490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c2494:
    // 0x3c2494: 0x0  nop
    ctx->pc = 0x3c2494u;
    // NOP
label_3c2498:
    // 0x3c2498: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c2498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c249c:
    // 0x3c249c: 0x0  nop
    ctx->pc = 0x3c249cu;
    // NOP
label_3c24a0:
    // 0x3c24a0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x3c24a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_3c24a4:
    // 0x3c24a4: 0x0  nop
    ctx->pc = 0x3c24a4u;
    // NOP
label_3c24a8:
    // 0x3c24a8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x3c24a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_3c24ac:
    // 0x3c24ac: 0x0  nop
    ctx->pc = 0x3c24acu;
    // NOP
label_3c24b0:
    // 0x3c24b0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x3c24b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_3c24b4:
    // 0x3c24b4: 0x0  nop
    ctx->pc = 0x3c24b4u;
    // NOP
label_3c24b8:
    // 0x3c24b8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x3c24b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_3c24bc:
    // 0x3c24bc: 0x0  nop
    ctx->pc = 0x3c24bcu;
    // NOP
label_3c24c0:
    // 0x3c24c0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x3c24c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_3c24c4:
    // 0x3c24c4: 0x0  nop
    ctx->pc = 0x3c24c4u;
    // NOP
label_3c24c8:
    // 0x3c24c8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x3c24c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_3c24cc:
    // 0x3c24cc: 0x0  nop
    ctx->pc = 0x3c24ccu;
    // NOP
label_3c24d0:
    // 0x3c24d0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x3c24d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_3c24d4:
    // 0x3c24d4: 0x0  nop
    ctx->pc = 0x3c24d4u;
    // NOP
label_3c24d8:
    // 0x3c24d8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x3c24d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_3c24dc:
    // 0x3c24dc: 0x0  nop
    ctx->pc = 0x3c24dcu;
    // NOP
label_3c24e0:
    // 0x3c24e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c24e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c24e4:
    // 0x3c24e4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c24e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c24e8:
    // 0x3c24e8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c24e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c24ec:
    // 0x3c24ec: 0x24422ca0  addiu       $v0, $v0, 0x2CA0
    ctx->pc = 0x3c24ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11424));
label_3c24f0:
    // 0x3c24f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c24f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c24f4:
    // 0x3c24f4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c24f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c24f8:
    // 0x3c24f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c24f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c24fc:
    // 0x3c24fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c24fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c2500:
    // 0x3c2500: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3c2500u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3c2504:
    // 0x3c2504: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3c2504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_3c2508:
    // 0x3c2508: 0xc0f09cc  jal         func_3C2730
label_3c250c:
    if (ctx->pc == 0x3C250Cu) {
        ctx->pc = 0x3C250Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2508u;
        // 0x3c250c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2510u;
        goto label_3c2510;
    }
    ctx->pc = 0x3C2508u;
    SET_GPR_U32(ctx, 31, 0x3C2510u);
    ctx->pc = 0x3C250Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2508u;
    // 0x3c250c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2730u, 0x3C2508u, 0x3C2510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2510u;
label_3c2510:
    // 0x3c2510: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c2510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c2514:
    // 0x3c2514: 0xc0e94a2  jal         func_3A5288
label_3c2518:
    if (ctx->pc == 0x3C2518u) {
        ctx->pc = 0x3C2518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2514u;
        // 0x3c2518: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C251Cu;
        goto label_3c251c;
    }
    ctx->pc = 0x3C2514u;
    SET_GPR_U32(ctx, 31, 0x3C251Cu);
    ctx->pc = 0x3C2518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2514u;
    // 0x3c2518: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3C2514u, 0x3C251Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C251Cu;
label_3c251c:
    // 0x3c251c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3c251cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3c2520:
    // 0x3c2520: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_3c2524:
    if (ctx->pc == 0x3C2524u) {
        ctx->pc = 0x3C2524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2520u;
        // 0x3c2524: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2528u;
        goto label_3c2528;
    }
    ctx->pc = 0x3C2520u;
    {
        const bool branch_taken_0x3c2520 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C2524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2520u;
        // 0x3c2524: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c2520) {
            ctx->pc = 0x3C2530u;
            goto label_3c2530;
        }
    }
    ctx->pc = 0x3C2528u;
label_3c2528:
    // 0x3c2528: 0xc0b615a  jal         func_2D8568
label_3c252c:
    if (ctx->pc == 0x3C252Cu) {
        ctx->pc = 0x3C252Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2528u;
        // 0x3c252c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2530u;
        goto label_3c2530;
    }
    ctx->pc = 0x3C2528u;
    SET_GPR_U32(ctx, 31, 0x3C2530u);
    ctx->pc = 0x3C252Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2528u;
    // 0x3c252c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3C2528u, 0x3C2530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2530u;
label_3c2530:
    // 0x3c2530: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c2530u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c2534:
    // 0x3c2534: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c2534u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c2538:
    // 0x3c2538: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c2538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c253c:
    // 0x3c253c: 0x3e00008  jr          $ra
label_3c2540:
    if (ctx->pc == 0x3C2540u) {
        ctx->pc = 0x3C2540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C253Cu;
        // 0x3c2540: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2544u;
        goto label_3c2544;
    }
    ctx->pc = 0x3C253Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C2540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C253Cu;
        // 0x3c2540: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C253Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C2544u;
label_3c2544:
    // 0x3c2544: 0x0  nop
    ctx->pc = 0x3c2544u;
    // NOP
label_3c2548:
    // 0x3c2548: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3c2548u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_3c254c:
    // 0x3c254c: 0x3e00008  jr          $ra
label_3c2550:
    if (ctx->pc == 0x3C2550u) {
        ctx->pc = 0x3C2550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C254Cu;
        // 0x3c2550: 0x24429538  addiu       $v0, $v0, -0x6AC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939960));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2554u;
        goto label_3c2554;
    }
    ctx->pc = 0x3C254Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C2550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C254Cu;
        // 0x3c2550: 0x24429538  addiu       $v0, $v0, -0x6AC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939960));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C254Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C2554u;
label_3c2554:
    // 0x3c2554: 0x0  nop
    ctx->pc = 0x3c2554u;
    // NOP
}
