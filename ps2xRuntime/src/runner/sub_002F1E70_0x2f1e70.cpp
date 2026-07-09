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

// Function: sub_002F1E70
// Address: 0x2f1e70 - 0x2f2728
void sub_002F1E70_0x2f1e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F1E70_0x2f1e70");
#endif

    switch (ctx->pc) {
        case 0x2f1e70u: goto label_2f1e70;
        case 0x2f1e74u: goto label_2f1e74;
        case 0x2f1e78u: goto label_2f1e78;
        case 0x2f1e7cu: goto label_2f1e7c;
        case 0x2f1e80u: goto label_2f1e80;
        case 0x2f1e84u: goto label_2f1e84;
        case 0x2f1e88u: goto label_2f1e88;
        case 0x2f1e8cu: goto label_2f1e8c;
        case 0x2f1e90u: goto label_2f1e90;
        case 0x2f1e94u: goto label_2f1e94;
        case 0x2f1e98u: goto label_2f1e98;
        case 0x2f1e9cu: goto label_2f1e9c;
        case 0x2f1ea0u: goto label_2f1ea0;
        case 0x2f1ea4u: goto label_2f1ea4;
        case 0x2f1ea8u: goto label_2f1ea8;
        case 0x2f1eacu: goto label_2f1eac;
        case 0x2f1eb0u: goto label_2f1eb0;
        case 0x2f1eb4u: goto label_2f1eb4;
        case 0x2f1eb8u: goto label_2f1eb8;
        case 0x2f1ebcu: goto label_2f1ebc;
        case 0x2f1ec0u: goto label_2f1ec0;
        case 0x2f1ec4u: goto label_2f1ec4;
        case 0x2f1ec8u: goto label_2f1ec8;
        case 0x2f1eccu: goto label_2f1ecc;
        case 0x2f1ed0u: goto label_2f1ed0;
        case 0x2f1ed4u: goto label_2f1ed4;
        case 0x2f1ed8u: goto label_2f1ed8;
        case 0x2f1edcu: goto label_2f1edc;
        case 0x2f1ee0u: goto label_2f1ee0;
        case 0x2f1ee4u: goto label_2f1ee4;
        case 0x2f1ee8u: goto label_2f1ee8;
        case 0x2f1eecu: goto label_2f1eec;
        case 0x2f1ef0u: goto label_2f1ef0;
        case 0x2f1ef4u: goto label_2f1ef4;
        case 0x2f1ef8u: goto label_2f1ef8;
        case 0x2f1efcu: goto label_2f1efc;
        case 0x2f1f00u: goto label_2f1f00;
        case 0x2f1f04u: goto label_2f1f04;
        case 0x2f1f08u: goto label_2f1f08;
        case 0x2f1f0cu: goto label_2f1f0c;
        case 0x2f1f10u: goto label_2f1f10;
        case 0x2f1f14u: goto label_2f1f14;
        case 0x2f1f18u: goto label_2f1f18;
        case 0x2f1f1cu: goto label_2f1f1c;
        case 0x2f1f20u: goto label_2f1f20;
        case 0x2f1f24u: goto label_2f1f24;
        case 0x2f1f28u: goto label_2f1f28;
        case 0x2f1f2cu: goto label_2f1f2c;
        case 0x2f1f30u: goto label_2f1f30;
        case 0x2f1f34u: goto label_2f1f34;
        case 0x2f1f38u: goto label_2f1f38;
        case 0x2f1f3cu: goto label_2f1f3c;
        case 0x2f1f40u: goto label_2f1f40;
        case 0x2f1f44u: goto label_2f1f44;
        case 0x2f1f48u: goto label_2f1f48;
        case 0x2f1f4cu: goto label_2f1f4c;
        case 0x2f1f50u: goto label_2f1f50;
        case 0x2f1f54u: goto label_2f1f54;
        case 0x2f1f58u: goto label_2f1f58;
        case 0x2f1f5cu: goto label_2f1f5c;
        case 0x2f1f60u: goto label_2f1f60;
        case 0x2f1f64u: goto label_2f1f64;
        case 0x2f1f68u: goto label_2f1f68;
        case 0x2f1f6cu: goto label_2f1f6c;
        case 0x2f1f70u: goto label_2f1f70;
        case 0x2f1f74u: goto label_2f1f74;
        case 0x2f1f78u: goto label_2f1f78;
        case 0x2f1f7cu: goto label_2f1f7c;
        case 0x2f1f80u: goto label_2f1f80;
        case 0x2f1f84u: goto label_2f1f84;
        case 0x2f1f88u: goto label_2f1f88;
        case 0x2f1f8cu: goto label_2f1f8c;
        case 0x2f1f90u: goto label_2f1f90;
        case 0x2f1f94u: goto label_2f1f94;
        case 0x2f1f98u: goto label_2f1f98;
        case 0x2f1f9cu: goto label_2f1f9c;
        case 0x2f1fa0u: goto label_2f1fa0;
        case 0x2f1fa4u: goto label_2f1fa4;
        case 0x2f1fa8u: goto label_2f1fa8;
        case 0x2f1facu: goto label_2f1fac;
        case 0x2f1fb0u: goto label_2f1fb0;
        case 0x2f1fb4u: goto label_2f1fb4;
        case 0x2f1fb8u: goto label_2f1fb8;
        case 0x2f1fbcu: goto label_2f1fbc;
        case 0x2f1fc0u: goto label_2f1fc0;
        case 0x2f1fc4u: goto label_2f1fc4;
        case 0x2f1fc8u: goto label_2f1fc8;
        case 0x2f1fccu: goto label_2f1fcc;
        case 0x2f1fd0u: goto label_2f1fd0;
        case 0x2f1fd4u: goto label_2f1fd4;
        case 0x2f1fd8u: goto label_2f1fd8;
        case 0x2f1fdcu: goto label_2f1fdc;
        case 0x2f1fe0u: goto label_2f1fe0;
        case 0x2f1fe4u: goto label_2f1fe4;
        case 0x2f1fe8u: goto label_2f1fe8;
        case 0x2f1fecu: goto label_2f1fec;
        case 0x2f1ff0u: goto label_2f1ff0;
        case 0x2f1ff4u: goto label_2f1ff4;
        case 0x2f1ff8u: goto label_2f1ff8;
        case 0x2f1ffcu: goto label_2f1ffc;
        case 0x2f2000u: goto label_2f2000;
        case 0x2f2004u: goto label_2f2004;
        case 0x2f2008u: goto label_2f2008;
        case 0x2f200cu: goto label_2f200c;
        case 0x2f2010u: goto label_2f2010;
        case 0x2f2014u: goto label_2f2014;
        case 0x2f2018u: goto label_2f2018;
        case 0x2f201cu: goto label_2f201c;
        case 0x2f2020u: goto label_2f2020;
        case 0x2f2024u: goto label_2f2024;
        case 0x2f2028u: goto label_2f2028;
        case 0x2f202cu: goto label_2f202c;
        case 0x2f2030u: goto label_2f2030;
        case 0x2f2034u: goto label_2f2034;
        case 0x2f2038u: goto label_2f2038;
        case 0x2f203cu: goto label_2f203c;
        case 0x2f2040u: goto label_2f2040;
        case 0x2f2044u: goto label_2f2044;
        case 0x2f2048u: goto label_2f2048;
        case 0x2f204cu: goto label_2f204c;
        case 0x2f2050u: goto label_2f2050;
        case 0x2f2054u: goto label_2f2054;
        case 0x2f2058u: goto label_2f2058;
        case 0x2f205cu: goto label_2f205c;
        case 0x2f2060u: goto label_2f2060;
        case 0x2f2064u: goto label_2f2064;
        case 0x2f2068u: goto label_2f2068;
        case 0x2f206cu: goto label_2f206c;
        case 0x2f2070u: goto label_2f2070;
        case 0x2f2074u: goto label_2f2074;
        case 0x2f2078u: goto label_2f2078;
        case 0x2f207cu: goto label_2f207c;
        case 0x2f2080u: goto label_2f2080;
        case 0x2f2084u: goto label_2f2084;
        case 0x2f2088u: goto label_2f2088;
        case 0x2f208cu: goto label_2f208c;
        case 0x2f2090u: goto label_2f2090;
        case 0x2f2094u: goto label_2f2094;
        case 0x2f2098u: goto label_2f2098;
        case 0x2f209cu: goto label_2f209c;
        case 0x2f20a0u: goto label_2f20a0;
        case 0x2f20a4u: goto label_2f20a4;
        case 0x2f20a8u: goto label_2f20a8;
        case 0x2f20acu: goto label_2f20ac;
        case 0x2f20b0u: goto label_2f20b0;
        case 0x2f20b4u: goto label_2f20b4;
        case 0x2f20b8u: goto label_2f20b8;
        case 0x2f20bcu: goto label_2f20bc;
        case 0x2f20c0u: goto label_2f20c0;
        case 0x2f20c4u: goto label_2f20c4;
        case 0x2f20c8u: goto label_2f20c8;
        case 0x2f20ccu: goto label_2f20cc;
        case 0x2f20d0u: goto label_2f20d0;
        case 0x2f20d4u: goto label_2f20d4;
        case 0x2f20d8u: goto label_2f20d8;
        case 0x2f20dcu: goto label_2f20dc;
        case 0x2f20e0u: goto label_2f20e0;
        case 0x2f20e4u: goto label_2f20e4;
        case 0x2f20e8u: goto label_2f20e8;
        case 0x2f20ecu: goto label_2f20ec;
        case 0x2f20f0u: goto label_2f20f0;
        case 0x2f20f4u: goto label_2f20f4;
        case 0x2f20f8u: goto label_2f20f8;
        case 0x2f20fcu: goto label_2f20fc;
        case 0x2f2100u: goto label_2f2100;
        case 0x2f2104u: goto label_2f2104;
        case 0x2f2108u: goto label_2f2108;
        case 0x2f210cu: goto label_2f210c;
        case 0x2f2110u: goto label_2f2110;
        case 0x2f2114u: goto label_2f2114;
        case 0x2f2118u: goto label_2f2118;
        case 0x2f211cu: goto label_2f211c;
        case 0x2f2120u: goto label_2f2120;
        case 0x2f2124u: goto label_2f2124;
        case 0x2f2128u: goto label_2f2128;
        case 0x2f212cu: goto label_2f212c;
        case 0x2f2130u: goto label_2f2130;
        case 0x2f2134u: goto label_2f2134;
        case 0x2f2138u: goto label_2f2138;
        case 0x2f213cu: goto label_2f213c;
        case 0x2f2140u: goto label_2f2140;
        case 0x2f2144u: goto label_2f2144;
        case 0x2f2148u: goto label_2f2148;
        case 0x2f214cu: goto label_2f214c;
        case 0x2f2150u: goto label_2f2150;
        case 0x2f2154u: goto label_2f2154;
        case 0x2f2158u: goto label_2f2158;
        case 0x2f215cu: goto label_2f215c;
        case 0x2f2160u: goto label_2f2160;
        case 0x2f2164u: goto label_2f2164;
        case 0x2f2168u: goto label_2f2168;
        case 0x2f216cu: goto label_2f216c;
        case 0x2f2170u: goto label_2f2170;
        case 0x2f2174u: goto label_2f2174;
        case 0x2f2178u: goto label_2f2178;
        case 0x2f217cu: goto label_2f217c;
        case 0x2f2180u: goto label_2f2180;
        case 0x2f2184u: goto label_2f2184;
        case 0x2f2188u: goto label_2f2188;
        case 0x2f218cu: goto label_2f218c;
        case 0x2f2190u: goto label_2f2190;
        case 0x2f2194u: goto label_2f2194;
        case 0x2f2198u: goto label_2f2198;
        case 0x2f219cu: goto label_2f219c;
        case 0x2f21a0u: goto label_2f21a0;
        case 0x2f21a4u: goto label_2f21a4;
        case 0x2f21a8u: goto label_2f21a8;
        case 0x2f21acu: goto label_2f21ac;
        case 0x2f21b0u: goto label_2f21b0;
        case 0x2f21b4u: goto label_2f21b4;
        case 0x2f21b8u: goto label_2f21b8;
        case 0x2f21bcu: goto label_2f21bc;
        case 0x2f21c0u: goto label_2f21c0;
        case 0x2f21c4u: goto label_2f21c4;
        case 0x2f21c8u: goto label_2f21c8;
        case 0x2f21ccu: goto label_2f21cc;
        case 0x2f21d0u: goto label_2f21d0;
        case 0x2f21d4u: goto label_2f21d4;
        case 0x2f21d8u: goto label_2f21d8;
        case 0x2f21dcu: goto label_2f21dc;
        case 0x2f21e0u: goto label_2f21e0;
        case 0x2f21e4u: goto label_2f21e4;
        case 0x2f21e8u: goto label_2f21e8;
        case 0x2f21ecu: goto label_2f21ec;
        case 0x2f21f0u: goto label_2f21f0;
        case 0x2f21f4u: goto label_2f21f4;
        case 0x2f21f8u: goto label_2f21f8;
        case 0x2f21fcu: goto label_2f21fc;
        case 0x2f2200u: goto label_2f2200;
        case 0x2f2204u: goto label_2f2204;
        case 0x2f2208u: goto label_2f2208;
        case 0x2f220cu: goto label_2f220c;
        case 0x2f2210u: goto label_2f2210;
        case 0x2f2214u: goto label_2f2214;
        case 0x2f2218u: goto label_2f2218;
        case 0x2f221cu: goto label_2f221c;
        case 0x2f2220u: goto label_2f2220;
        case 0x2f2224u: goto label_2f2224;
        case 0x2f2228u: goto label_2f2228;
        case 0x2f222cu: goto label_2f222c;
        case 0x2f2230u: goto label_2f2230;
        case 0x2f2234u: goto label_2f2234;
        case 0x2f2238u: goto label_2f2238;
        case 0x2f223cu: goto label_2f223c;
        case 0x2f2240u: goto label_2f2240;
        case 0x2f2244u: goto label_2f2244;
        case 0x2f2248u: goto label_2f2248;
        case 0x2f224cu: goto label_2f224c;
        case 0x2f2250u: goto label_2f2250;
        case 0x2f2254u: goto label_2f2254;
        case 0x2f2258u: goto label_2f2258;
        case 0x2f225cu: goto label_2f225c;
        case 0x2f2260u: goto label_2f2260;
        case 0x2f2264u: goto label_2f2264;
        case 0x2f2268u: goto label_2f2268;
        case 0x2f226cu: goto label_2f226c;
        case 0x2f2270u: goto label_2f2270;
        case 0x2f2274u: goto label_2f2274;
        case 0x2f2278u: goto label_2f2278;
        case 0x2f227cu: goto label_2f227c;
        case 0x2f2280u: goto label_2f2280;
        case 0x2f2284u: goto label_2f2284;
        case 0x2f2288u: goto label_2f2288;
        case 0x2f228cu: goto label_2f228c;
        case 0x2f2290u: goto label_2f2290;
        case 0x2f2294u: goto label_2f2294;
        case 0x2f2298u: goto label_2f2298;
        case 0x2f229cu: goto label_2f229c;
        case 0x2f22a0u: goto label_2f22a0;
        case 0x2f22a4u: goto label_2f22a4;
        case 0x2f22a8u: goto label_2f22a8;
        case 0x2f22acu: goto label_2f22ac;
        case 0x2f22b0u: goto label_2f22b0;
        case 0x2f22b4u: goto label_2f22b4;
        case 0x2f22b8u: goto label_2f22b8;
        case 0x2f22bcu: goto label_2f22bc;
        case 0x2f22c0u: goto label_2f22c0;
        case 0x2f22c4u: goto label_2f22c4;
        case 0x2f22c8u: goto label_2f22c8;
        case 0x2f22ccu: goto label_2f22cc;
        case 0x2f22d0u: goto label_2f22d0;
        case 0x2f22d4u: goto label_2f22d4;
        case 0x2f22d8u: goto label_2f22d8;
        case 0x2f22dcu: goto label_2f22dc;
        case 0x2f22e0u: goto label_2f22e0;
        case 0x2f22e4u: goto label_2f22e4;
        case 0x2f22e8u: goto label_2f22e8;
        case 0x2f22ecu: goto label_2f22ec;
        case 0x2f22f0u: goto label_2f22f0;
        case 0x2f22f4u: goto label_2f22f4;
        case 0x2f22f8u: goto label_2f22f8;
        case 0x2f22fcu: goto label_2f22fc;
        case 0x2f2300u: goto label_2f2300;
        case 0x2f2304u: goto label_2f2304;
        case 0x2f2308u: goto label_2f2308;
        case 0x2f230cu: goto label_2f230c;
        case 0x2f2310u: goto label_2f2310;
        case 0x2f2314u: goto label_2f2314;
        case 0x2f2318u: goto label_2f2318;
        case 0x2f231cu: goto label_2f231c;
        case 0x2f2320u: goto label_2f2320;
        case 0x2f2324u: goto label_2f2324;
        case 0x2f2328u: goto label_2f2328;
        case 0x2f232cu: goto label_2f232c;
        case 0x2f2330u: goto label_2f2330;
        case 0x2f2334u: goto label_2f2334;
        case 0x2f2338u: goto label_2f2338;
        case 0x2f233cu: goto label_2f233c;
        case 0x2f2340u: goto label_2f2340;
        case 0x2f2344u: goto label_2f2344;
        case 0x2f2348u: goto label_2f2348;
        case 0x2f234cu: goto label_2f234c;
        case 0x2f2350u: goto label_2f2350;
        case 0x2f2354u: goto label_2f2354;
        case 0x2f2358u: goto label_2f2358;
        case 0x2f235cu: goto label_2f235c;
        case 0x2f2360u: goto label_2f2360;
        case 0x2f2364u: goto label_2f2364;
        case 0x2f2368u: goto label_2f2368;
        case 0x2f236cu: goto label_2f236c;
        case 0x2f2370u: goto label_2f2370;
        case 0x2f2374u: goto label_2f2374;
        case 0x2f2378u: goto label_2f2378;
        case 0x2f237cu: goto label_2f237c;
        case 0x2f2380u: goto label_2f2380;
        case 0x2f2384u: goto label_2f2384;
        case 0x2f2388u: goto label_2f2388;
        case 0x2f238cu: goto label_2f238c;
        case 0x2f2390u: goto label_2f2390;
        case 0x2f2394u: goto label_2f2394;
        case 0x2f2398u: goto label_2f2398;
        case 0x2f239cu: goto label_2f239c;
        case 0x2f23a0u: goto label_2f23a0;
        case 0x2f23a4u: goto label_2f23a4;
        case 0x2f23a8u: goto label_2f23a8;
        case 0x2f23acu: goto label_2f23ac;
        case 0x2f23b0u: goto label_2f23b0;
        case 0x2f23b4u: goto label_2f23b4;
        case 0x2f23b8u: goto label_2f23b8;
        case 0x2f23bcu: goto label_2f23bc;
        case 0x2f23c0u: goto label_2f23c0;
        case 0x2f23c4u: goto label_2f23c4;
        case 0x2f23c8u: goto label_2f23c8;
        case 0x2f23ccu: goto label_2f23cc;
        case 0x2f23d0u: goto label_2f23d0;
        case 0x2f23d4u: goto label_2f23d4;
        case 0x2f23d8u: goto label_2f23d8;
        case 0x2f23dcu: goto label_2f23dc;
        case 0x2f23e0u: goto label_2f23e0;
        case 0x2f23e4u: goto label_2f23e4;
        case 0x2f23e8u: goto label_2f23e8;
        case 0x2f23ecu: goto label_2f23ec;
        case 0x2f23f0u: goto label_2f23f0;
        case 0x2f23f4u: goto label_2f23f4;
        case 0x2f23f8u: goto label_2f23f8;
        case 0x2f23fcu: goto label_2f23fc;
        case 0x2f2400u: goto label_2f2400;
        case 0x2f2404u: goto label_2f2404;
        case 0x2f2408u: goto label_2f2408;
        case 0x2f240cu: goto label_2f240c;
        case 0x2f2410u: goto label_2f2410;
        case 0x2f2414u: goto label_2f2414;
        case 0x2f2418u: goto label_2f2418;
        case 0x2f241cu: goto label_2f241c;
        case 0x2f2420u: goto label_2f2420;
        case 0x2f2424u: goto label_2f2424;
        case 0x2f2428u: goto label_2f2428;
        case 0x2f242cu: goto label_2f242c;
        case 0x2f2430u: goto label_2f2430;
        case 0x2f2434u: goto label_2f2434;
        case 0x2f2438u: goto label_2f2438;
        case 0x2f243cu: goto label_2f243c;
        case 0x2f2440u: goto label_2f2440;
        case 0x2f2444u: goto label_2f2444;
        case 0x2f2448u: goto label_2f2448;
        case 0x2f244cu: goto label_2f244c;
        case 0x2f2450u: goto label_2f2450;
        case 0x2f2454u: goto label_2f2454;
        case 0x2f2458u: goto label_2f2458;
        case 0x2f245cu: goto label_2f245c;
        case 0x2f2460u: goto label_2f2460;
        case 0x2f2464u: goto label_2f2464;
        case 0x2f2468u: goto label_2f2468;
        case 0x2f246cu: goto label_2f246c;
        case 0x2f2470u: goto label_2f2470;
        case 0x2f2474u: goto label_2f2474;
        case 0x2f2478u: goto label_2f2478;
        case 0x2f247cu: goto label_2f247c;
        case 0x2f2480u: goto label_2f2480;
        case 0x2f2484u: goto label_2f2484;
        case 0x2f2488u: goto label_2f2488;
        case 0x2f248cu: goto label_2f248c;
        case 0x2f2490u: goto label_2f2490;
        case 0x2f2494u: goto label_2f2494;
        case 0x2f2498u: goto label_2f2498;
        case 0x2f249cu: goto label_2f249c;
        case 0x2f24a0u: goto label_2f24a0;
        case 0x2f24a4u: goto label_2f24a4;
        case 0x2f24a8u: goto label_2f24a8;
        case 0x2f24acu: goto label_2f24ac;
        case 0x2f24b0u: goto label_2f24b0;
        case 0x2f24b4u: goto label_2f24b4;
        case 0x2f24b8u: goto label_2f24b8;
        case 0x2f24bcu: goto label_2f24bc;
        case 0x2f24c0u: goto label_2f24c0;
        case 0x2f24c4u: goto label_2f24c4;
        case 0x2f24c8u: goto label_2f24c8;
        case 0x2f24ccu: goto label_2f24cc;
        case 0x2f24d0u: goto label_2f24d0;
        case 0x2f24d4u: goto label_2f24d4;
        case 0x2f24d8u: goto label_2f24d8;
        case 0x2f24dcu: goto label_2f24dc;
        case 0x2f24e0u: goto label_2f24e0;
        case 0x2f24e4u: goto label_2f24e4;
        case 0x2f24e8u: goto label_2f24e8;
        case 0x2f24ecu: goto label_2f24ec;
        case 0x2f24f0u: goto label_2f24f0;
        case 0x2f24f4u: goto label_2f24f4;
        case 0x2f24f8u: goto label_2f24f8;
        case 0x2f24fcu: goto label_2f24fc;
        case 0x2f2500u: goto label_2f2500;
        case 0x2f2504u: goto label_2f2504;
        case 0x2f2508u: goto label_2f2508;
        case 0x2f250cu: goto label_2f250c;
        case 0x2f2510u: goto label_2f2510;
        case 0x2f2514u: goto label_2f2514;
        case 0x2f2518u: goto label_2f2518;
        case 0x2f251cu: goto label_2f251c;
        case 0x2f2520u: goto label_2f2520;
        case 0x2f2524u: goto label_2f2524;
        case 0x2f2528u: goto label_2f2528;
        case 0x2f252cu: goto label_2f252c;
        case 0x2f2530u: goto label_2f2530;
        case 0x2f2534u: goto label_2f2534;
        case 0x2f2538u: goto label_2f2538;
        case 0x2f253cu: goto label_2f253c;
        case 0x2f2540u: goto label_2f2540;
        case 0x2f2544u: goto label_2f2544;
        case 0x2f2548u: goto label_2f2548;
        case 0x2f254cu: goto label_2f254c;
        case 0x2f2550u: goto label_2f2550;
        case 0x2f2554u: goto label_2f2554;
        case 0x2f2558u: goto label_2f2558;
        case 0x2f255cu: goto label_2f255c;
        case 0x2f2560u: goto label_2f2560;
        case 0x2f2564u: goto label_2f2564;
        case 0x2f2568u: goto label_2f2568;
        case 0x2f256cu: goto label_2f256c;
        case 0x2f2570u: goto label_2f2570;
        case 0x2f2574u: goto label_2f2574;
        case 0x2f2578u: goto label_2f2578;
        case 0x2f257cu: goto label_2f257c;
        case 0x2f2580u: goto label_2f2580;
        case 0x2f2584u: goto label_2f2584;
        case 0x2f2588u: goto label_2f2588;
        case 0x2f258cu: goto label_2f258c;
        case 0x2f2590u: goto label_2f2590;
        case 0x2f2594u: goto label_2f2594;
        case 0x2f2598u: goto label_2f2598;
        case 0x2f259cu: goto label_2f259c;
        case 0x2f25a0u: goto label_2f25a0;
        case 0x2f25a4u: goto label_2f25a4;
        case 0x2f25a8u: goto label_2f25a8;
        case 0x2f25acu: goto label_2f25ac;
        case 0x2f25b0u: goto label_2f25b0;
        case 0x2f25b4u: goto label_2f25b4;
        case 0x2f25b8u: goto label_2f25b8;
        case 0x2f25bcu: goto label_2f25bc;
        case 0x2f25c0u: goto label_2f25c0;
        case 0x2f25c4u: goto label_2f25c4;
        case 0x2f25c8u: goto label_2f25c8;
        case 0x2f25ccu: goto label_2f25cc;
        case 0x2f25d0u: goto label_2f25d0;
        case 0x2f25d4u: goto label_2f25d4;
        case 0x2f25d8u: goto label_2f25d8;
        case 0x2f25dcu: goto label_2f25dc;
        case 0x2f25e0u: goto label_2f25e0;
        case 0x2f25e4u: goto label_2f25e4;
        case 0x2f25e8u: goto label_2f25e8;
        case 0x2f25ecu: goto label_2f25ec;
        case 0x2f25f0u: goto label_2f25f0;
        case 0x2f25f4u: goto label_2f25f4;
        case 0x2f25f8u: goto label_2f25f8;
        case 0x2f25fcu: goto label_2f25fc;
        case 0x2f2600u: goto label_2f2600;
        case 0x2f2604u: goto label_2f2604;
        case 0x2f2608u: goto label_2f2608;
        case 0x2f260cu: goto label_2f260c;
        case 0x2f2610u: goto label_2f2610;
        case 0x2f2614u: goto label_2f2614;
        case 0x2f2618u: goto label_2f2618;
        case 0x2f261cu: goto label_2f261c;
        case 0x2f2620u: goto label_2f2620;
        case 0x2f2624u: goto label_2f2624;
        case 0x2f2628u: goto label_2f2628;
        case 0x2f262cu: goto label_2f262c;
        case 0x2f2630u: goto label_2f2630;
        case 0x2f2634u: goto label_2f2634;
        case 0x2f2638u: goto label_2f2638;
        case 0x2f263cu: goto label_2f263c;
        case 0x2f2640u: goto label_2f2640;
        case 0x2f2644u: goto label_2f2644;
        case 0x2f2648u: goto label_2f2648;
        case 0x2f264cu: goto label_2f264c;
        case 0x2f2650u: goto label_2f2650;
        case 0x2f2654u: goto label_2f2654;
        case 0x2f2658u: goto label_2f2658;
        case 0x2f265cu: goto label_2f265c;
        case 0x2f2660u: goto label_2f2660;
        case 0x2f2664u: goto label_2f2664;
        case 0x2f2668u: goto label_2f2668;
        case 0x2f266cu: goto label_2f266c;
        case 0x2f2670u: goto label_2f2670;
        case 0x2f2674u: goto label_2f2674;
        case 0x2f2678u: goto label_2f2678;
        case 0x2f267cu: goto label_2f267c;
        case 0x2f2680u: goto label_2f2680;
        case 0x2f2684u: goto label_2f2684;
        case 0x2f2688u: goto label_2f2688;
        case 0x2f268cu: goto label_2f268c;
        case 0x2f2690u: goto label_2f2690;
        case 0x2f2694u: goto label_2f2694;
        case 0x2f2698u: goto label_2f2698;
        case 0x2f269cu: goto label_2f269c;
        case 0x2f26a0u: goto label_2f26a0;
        case 0x2f26a4u: goto label_2f26a4;
        case 0x2f26a8u: goto label_2f26a8;
        case 0x2f26acu: goto label_2f26ac;
        case 0x2f26b0u: goto label_2f26b0;
        case 0x2f26b4u: goto label_2f26b4;
        case 0x2f26b8u: goto label_2f26b8;
        case 0x2f26bcu: goto label_2f26bc;
        case 0x2f26c0u: goto label_2f26c0;
        case 0x2f26c4u: goto label_2f26c4;
        case 0x2f26c8u: goto label_2f26c8;
        case 0x2f26ccu: goto label_2f26cc;
        case 0x2f26d0u: goto label_2f26d0;
        case 0x2f26d4u: goto label_2f26d4;
        case 0x2f26d8u: goto label_2f26d8;
        case 0x2f26dcu: goto label_2f26dc;
        case 0x2f26e0u: goto label_2f26e0;
        case 0x2f26e4u: goto label_2f26e4;
        case 0x2f26e8u: goto label_2f26e8;
        case 0x2f26ecu: goto label_2f26ec;
        case 0x2f26f0u: goto label_2f26f0;
        case 0x2f26f4u: goto label_2f26f4;
        case 0x2f26f8u: goto label_2f26f8;
        case 0x2f26fcu: goto label_2f26fc;
        case 0x2f2700u: goto label_2f2700;
        case 0x2f2704u: goto label_2f2704;
        case 0x2f2708u: goto label_2f2708;
        case 0x2f270cu: goto label_2f270c;
        case 0x2f2710u: goto label_2f2710;
        case 0x2f2714u: goto label_2f2714;
        case 0x2f2718u: goto label_2f2718;
        case 0x2f271cu: goto label_2f271c;
        case 0x2f2720u: goto label_2f2720;
        case 0x2f2724u: goto label_2f2724;
        default: break;
    }

    ctx->pc = 0x2f1e70u;

label_2f1e70:
    // 0x2f1e70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f1e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2f1e74:
    // 0x2f1e74: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2f1e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_2f1e78:
    // 0x2f1e78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f1e78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f1e7c:
    // 0x2f1e7c: 0xc1eba78  jal         func_7AE9E0
label_2f1e80:
    if (ctx->pc == 0x2F1E80u) {
        ctx->pc = 0x2F1E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1E7Cu;
        // 0x2f1e80: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1E84u;
        goto label_2f1e84;
    }
    ctx->pc = 0x2F1E7Cu;
    SET_GPR_U32(ctx, 31, 0x2F1E84u);
    ctx->pc = 0x2F1E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1E7Cu;
    // 0x2f1e80: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x2F1E7Cu, 0x2F1E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1E84u;
label_2f1e84:
    // 0x2f1e84: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_2f1e88:
    if (ctx->pc == 0x2F1E88u) {
        ctx->pc = 0x2F1E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1E84u;
        // 0x2f1e88: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1E8Cu;
        goto label_2f1e8c;
    }
    ctx->pc = 0x2F1E84u;
    {
        const bool branch_taken_0x2f1e84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F1E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1E84u;
        // 0x2f1e88: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1e84) {
            ctx->pc = 0x2F1E98u;
            goto label_2f1e98;
        }
    }
    ctx->pc = 0x2F1E8Cu;
label_2f1e8c:
    // 0x2f1e8c: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x2f1e8cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_2f1e90:
    // 0x2f1e90: 0x38420030  xori        $v0, $v0, 0x30
    ctx->pc = 0x2f1e90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)48);
label_2f1e94:
    // 0x2f1e94: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2f1e94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f1e98:
    // 0x2f1e98: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2f1e98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f1e9c:
    // 0x2f1e9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f1e9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f1ea0:
    // 0x2f1ea0: 0x3e00008  jr          $ra
label_2f1ea4:
    if (ctx->pc == 0x2F1EA4u) {
        ctx->pc = 0x2F1EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1EA0u;
        // 0x2f1ea4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1EA8u;
        goto label_2f1ea8;
    }
    ctx->pc = 0x2F1EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F1EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1EA0u;
        // 0x2f1ea4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F1EA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F1EA8u;
label_2f1ea8:
    // 0x2f1ea8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2f1ea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2f1eac:
    // 0x2f1eac: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2f1eacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2f1eb0:
    // 0x2f1eb0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2f1eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2f1eb4:
    // 0x2f1eb4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2f1eb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2f1eb8:
    // 0x2f1eb8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2f1eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_2f1ebc:
    // 0x2f1ebc: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x2f1ebcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2f1ec0:
    // 0x2f1ec0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f1ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f1ec4:
    // 0x2f1ec4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2f1ec4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2f1ec8:
    // 0x2f1ec8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f1ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f1ecc:
    // 0x2f1ecc: 0xc0bc79c  jal         func_2F1E70
label_2f1ed0:
    if (ctx->pc == 0x2F1ED0u) {
        ctx->pc = 0x2F1ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1ECCu;
        // 0x2f1ed0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1ED4u;
        goto label_2f1ed4;
    }
    ctx->pc = 0x2F1ECCu;
    SET_GPR_U32(ctx, 31, 0x2F1ED4u);
    ctx->pc = 0x2F1ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1ECCu;
    // 0x2f1ed0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1E70u;
    goto label_2f1e70;
    ctx->pc = 0x2F1ED4u;
label_2f1ed4:
    // 0x2f1ed4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_2f1ed8:
    if (ctx->pc == 0x2F1ED8u) {
        ctx->pc = 0x2F1ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1ED4u;
        // 0x2f1ed8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1EDCu;
        goto label_2f1edc;
    }
    ctx->pc = 0x2F1ED4u;
    {
        const bool branch_taken_0x2f1ed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1ED4u;
        // 0x2f1ed8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1ed4) {
            ctx->pc = 0x2F1F08u;
            goto label_2f1f08;
        }
    }
    ctx->pc = 0x2F1EDCu;
label_2f1edc:
    // 0x2f1edc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f1edcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f1ee0:
    // 0x2f1ee0: 0xc1eba78  jal         func_7AE9E0
label_2f1ee4:
    if (ctx->pc == 0x2F1EE4u) {
        ctx->pc = 0x2F1EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1EE0u;
        // 0x2f1ee4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1EE8u;
        goto label_2f1ee8;
    }
    ctx->pc = 0x2F1EE0u;
    SET_GPR_U32(ctx, 31, 0x2F1EE8u);
    ctx->pc = 0x2F1EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1EE0u;
    // 0x2f1ee4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x2F1EE0u, 0x2F1EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1EE8u;
label_2f1ee8:
    // 0x2f1ee8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2f1ee8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f1eec:
    // 0x2f1eec: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
label_2f1ef0:
    if (ctx->pc == 0x2F1EF0u) {
        ctx->pc = 0x2F1EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1EECu;
        // 0x2f1ef0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1EF4u;
        goto label_2f1ef4;
    }
    ctx->pc = 0x2F1EECu;
    {
        const bool branch_taken_0x2f1eec = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F1EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1EECu;
        // 0x2f1ef0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1eec) {
            ctx->pc = 0x2F1EFCu;
            goto label_2f1efc;
        }
    }
    ctx->pc = 0x2F1EF4u;
label_2f1ef4:
    // 0x2f1ef4: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f1ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2f1ef8:
    // 0x2f1ef8: 0x8c4643dc  lw          $a2, 0x43DC($v0)
    ctx->pc = 0x2f1ef8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2f1efc:
    // 0x2f1efc: 0xc0bc4c6  jal         func_2F1318
label_2f1f00:
    if (ctx->pc == 0x2F1F00u) {
        ctx->pc = 0x2F1F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1EFCu;
        // 0x2f1f00: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1F04u;
        goto label_2f1f04;
    }
    ctx->pc = 0x2F1EFCu;
    SET_GPR_U32(ctx, 31, 0x2F1F04u);
    ctx->pc = 0x2F1F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1EFCu;
    // 0x2f1f00: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1318u, 0x2F1EFCu, 0x2F1F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1F04u;
label_2f1f04:
    // 0x2f1f04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f1f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f1f08:
    // 0x2f1f08: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2f1f08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f1f0c:
    // 0x2f1f0c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2f1f0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f1f10:
    // 0x2f1f10: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2f1f10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f1f14:
    // 0x2f1f14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f1f14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f1f18:
    // 0x2f1f18: 0x3e00008  jr          $ra
label_2f1f1c:
    if (ctx->pc == 0x2F1F1Cu) {
        ctx->pc = 0x2F1F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1F18u;
        // 0x2f1f1c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1F20u;
        goto label_2f1f20;
    }
    ctx->pc = 0x2F1F18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F1F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1F18u;
        // 0x2f1f1c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F1F18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F1F20u;
label_2f1f20:
    // 0x2f1f20: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2f1f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_2f1f24:
    // 0x2f1f24: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x2f1f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_2f1f28:
    // 0x2f1f28: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x2f1f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_2f1f2c:
    // 0x2f1f2c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2f1f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_2f1f30:
    // 0x2f1f30: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2f1f30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f1f34:
    // 0x2f1f34: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x2f1f34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_2f1f38:
    // 0x2f1f38: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2f1f38u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2f1f3c:
    // 0x2f1f3c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x2f1f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_2f1f40:
    // 0x2f1f40: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x2f1f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_2f1f44:
    // 0x2f1f44: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x2f1f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_2f1f48:
    // 0x2f1f48: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x2f1f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_2f1f4c:
    // 0x2f1f4c: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x2f1f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_2f1f50:
    // 0x2f1f50: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x2f1f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_2f1f54:
    // 0x2f1f54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f1f54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f1f58:
    // 0x2f1f58: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2f1f58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2f1f5c:
    // 0x2f1f5c: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2f1f5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2f1f60:
    // 0x2f1f60: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_2f1f64:
    if (ctx->pc == 0x2F1F64u) {
        ctx->pc = 0x2F1F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1F60u;
        // 0x2f1f64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1F68u;
        goto label_2f1f68;
    }
    ctx->pc = 0x2F1F60u;
    {
        const bool branch_taken_0x2f1f60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2F1F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1F60u;
        // 0x2f1f64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1f60) {
            ctx->pc = 0x2F1F70u;
            goto label_2f1f70;
        }
    }
    ctx->pc = 0x2F1F68u;
label_2f1f68:
    // 0x2f1f68: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2f1f68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2f1f6c:
    // 0x2f1f6c: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2f1f6cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f1f70:
    // 0x2f1f70: 0x10a00047  beqz        $a1, . + 4 + (0x47 << 2)
label_2f1f74:
    if (ctx->pc == 0x2F1F74u) {
        ctx->pc = 0x2F1F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1F70u;
        // 0x2f1f74: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1F78u;
        goto label_2f1f78;
    }
    ctx->pc = 0x2F1F70u;
    {
        const bool branch_taken_0x2f1f70 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F1F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1F70u;
        // 0x2f1f74: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1f70) {
            ctx->pc = 0x2F2090u;
            goto label_2f2090;
        }
    }
    ctx->pc = 0x2F1F78u;
label_2f1f78:
    // 0x2f1f78: 0xc0b614a  jal         func_2D8528
label_2f1f7c:
    if (ctx->pc == 0x2F1F7Cu) {
        ctx->pc = 0x2F1F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1F78u;
        // 0x2f1f7c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1F80u;
        goto label_2f1f80;
    }
    ctx->pc = 0x2F1F78u;
    SET_GPR_U32(ctx, 31, 0x2F1F80u);
    ctx->pc = 0x2F1F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1F78u;
    // 0x2f1f7c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2F1F78u, 0x2F1F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1F80u;
label_2f1f80:
    // 0x2f1f80: 0xc0bc364  jal         func_2F0D90
label_2f1f84:
    if (ctx->pc == 0x2F1F84u) {
        ctx->pc = 0x2F1F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1F80u;
        // 0x2f1f84: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1F88u;
        goto label_2f1f88;
    }
    ctx->pc = 0x2F1F80u;
    SET_GPR_U32(ctx, 31, 0x2F1F88u);
    ctx->pc = 0x2F1F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1F80u;
    // 0x2f1f84: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F0D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F0D90u, 0x2F1F80u, 0x2F1F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1F88u;
label_2f1f88:
    // 0x2f1f88: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2f1f88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f1f8c:
    // 0x2f1f8c: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x2f1f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2f1f90:
    // 0x2f1f90: 0x1840000e  blez        $v0, . + 4 + (0xE << 2)
label_2f1f94:
    if (ctx->pc == 0x2F1F94u) {
        ctx->pc = 0x2F1F98u;
        goto label_2f1f98;
    }
    ctx->pc = 0x2F1F90u;
    {
        const bool branch_taken_0x2f1f90 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x2f1f90) {
            ctx->pc = 0x2F1FCCu;
            goto label_2f1fcc;
        }
    }
    ctx->pc = 0x2F1F98u;
label_2f1f98:
    // 0x2f1f98: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x2f1f98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_2f1f9c:
    // 0x2f1f9c: 0x0  nop
    ctx->pc = 0x2f1f9cu;
    // NOP
label_2f1fa0:
    // 0x2f1fa0: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x2f1fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_2f1fa4:
    // 0x2f1fa4: 0x8e450024  lw          $a1, 0x24($s2)
    ctx->pc = 0x2f1fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_2f1fa8:
    // 0x2f1fa8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f1fa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2f1fac:
    // 0x2f1fac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f1facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2f1fb0:
    // 0x2f1fb0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2f1fb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2f1fb4:
    // 0x2f1fb4: 0xc0bc4c6  jal         func_2F1318
label_2f1fb8:
    if (ctx->pc == 0x2F1FB8u) {
        ctx->pc = 0x2F1FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1FB4u;
        // 0x2f1fb8: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1FBCu;
        goto label_2f1fbc;
    }
    ctx->pc = 0x2F1FB4u;
    SET_GPR_U32(ctx, 31, 0x2F1FBCu);
    ctx->pc = 0x2F1FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1FB4u;
    // 0x2f1fb8: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1318u, 0x2F1FB4u, 0x2F1FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1FBCu;
label_2f1fbc:
    // 0x2f1fbc: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x2f1fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2f1fc0:
    // 0x2f1fc0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x2f1fc0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f1fc4:
    // 0x2f1fc4: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
label_2f1fc8:
    if (ctx->pc == 0x2F1FC8u) {
        ctx->pc = 0x2F1FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1FC4u;
        // 0x2f1fc8: 0x8e23001c  lw          $v1, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1FCCu;
        goto label_2f1fcc;
    }
    ctx->pc = 0x2F1FC4u;
    {
        const bool branch_taken_0x2f1fc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f1fc4) {
            ctx->pc = 0x2F1FC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F1FC4u;
            // 0x2f1fc8: 0x8e23001c  lw          $v1, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F1FA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f1fa0;
        }
    }
    ctx->pc = 0x2F1FCCu;
label_2f1fcc:
    // 0x2f1fcc: 0x1a80002e  blez        $s4, . + 4 + (0x2E << 2)
label_2f1fd0:
    if (ctx->pc == 0x2F1FD0u) {
        ctx->pc = 0x2F1FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1FCCu;
        // 0x2f1fd0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1FD4u;
        goto label_2f1fd4;
    }
    ctx->pc = 0x2F1FCCu;
    {
        const bool branch_taken_0x2f1fcc = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x2F1FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1FCCu;
        // 0x2f1fd0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f1fcc) {
            ctx->pc = 0x2F2088u;
            goto label_2f2088;
        }
    }
    ctx->pc = 0x2F1FD4u;
label_2f1fd4:
    // 0x2f1fd4: 0x3c150097  lui         $s5, 0x97
    ctx->pc = 0x2f1fd4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)151 << 16));
label_2f1fd8:
    // 0x2f1fd8: 0x241e0016  addiu       $fp, $zero, 0x16
    ctx->pc = 0x2f1fd8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_2f1fdc:
    // 0x2f1fdc: 0x26b73148  addiu       $s7, $s5, 0x3148
    ctx->pc = 0x2f1fdcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 21), 12616));
label_2f1fe0:
    // 0x2f1fe0: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x2f1fe0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f1fe4:
    // 0x2f1fe4: 0x8ea23148  lw          $v0, 0x3148($s5)
    ctx->pc = 0x2f1fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12616)));
label_2f1fe8:
    // 0x2f1fe8: 0x8ee30008  lw          $v1, 0x8($s7)
    ctx->pc = 0x2f1fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 8)));
label_2f1fec:
    // 0x2f1fec: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2f1fecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2f1ff0:
    // 0x2f1ff0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f1ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2f1ff4:
    // 0x2f1ff4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f1ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2f1ff8:
    // 0x2f1ff8: 0x8c51fffc  lw          $s1, -0x4($v0)
    ctx->pc = 0x2f1ff8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2f1ffc:
    // 0x2f1ffc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2f1ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2f2000:
    // 0x2f2000: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2f2000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2f2004:
    // 0x2f2004: 0x145e0003  bne         $v0, $fp, . + 4 + (0x3 << 2)
label_2f2008:
    if (ctx->pc == 0x2F2008u) {
        ctx->pc = 0x2F2008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2004u;
        // 0x2f2008: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F200Cu;
        goto label_2f200c;
    }
    ctx->pc = 0x2F2004u;
    {
        const bool branch_taken_0x2f2004 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        ctx->pc = 0x2F2008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2004u;
        // 0x2f2008: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2004) {
            ctx->pc = 0x2F2014u;
            goto label_2f2014;
        }
    }
    ctx->pc = 0x2F200Cu;
label_2f200c:
    // 0x2f200c: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2f200cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2f2010:
    // 0x2f2010: 0x2c2200b  movn        $a0, $s6, $v0
    ctx->pc = 0x2f2010u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 22));
label_2f2014:
    // 0x2f2014: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
label_2f2018:
    if (ctx->pc == 0x2F2018u) {
        ctx->pc = 0x2F2018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2014u;
        // 0x2f2018: 0x26130001  addiu       $s3, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F201Cu;
        goto label_2f201c;
    }
    ctx->pc = 0x2F2014u;
    {
        const bool branch_taken_0x2f2014 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2014u;
        // 0x2f2018: 0x26130001  addiu       $s3, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2014) {
            ctx->pc = 0x2F2064u;
            goto label_2f2064;
        }
    }
    ctx->pc = 0x2F201Cu;
label_2f201c:
    // 0x2f201c: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x2f201cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2f2020:
    // 0x2f2020: 0x18400015  blez        $v0, . + 4 + (0x15 << 2)
label_2f2024:
    if (ctx->pc == 0x2F2024u) {
        ctx->pc = 0x2F2024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2020u;
        // 0x2f2024: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2028u;
        goto label_2f2028;
    }
    ctx->pc = 0x2F2020u;
    {
        const bool branch_taken_0x2f2020 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2F2024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2020u;
        // 0x2f2024: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2020) {
            ctx->pc = 0x2F2078u;
            goto label_2f2078;
        }
    }
    ctx->pc = 0x2F2028u;
label_2f2028:
    // 0x2f2028: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x2f2028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_2f202c:
    // 0x2f202c: 0x0  nop
    ctx->pc = 0x2f202cu;
    // NOP
label_2f2030:
    // 0x2f2030: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x2f2030u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_2f2034:
    // 0x2f2034: 0x8e450024  lw          $a1, 0x24($s2)
    ctx->pc = 0x2f2034u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_2f2038:
    // 0x2f2038: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f2038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2f203c:
    // 0x2f203c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f203cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2f2040:
    // 0x2f2040: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2f2040u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2f2044:
    // 0x2f2044: 0xc0bc4c6  jal         func_2F1318
label_2f2048:
    if (ctx->pc == 0x2F2048u) {
        ctx->pc = 0x2F2048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2044u;
        // 0x2f2048: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F204Cu;
        goto label_2f204c;
    }
    ctx->pc = 0x2F2044u;
    SET_GPR_U32(ctx, 31, 0x2F204Cu);
    ctx->pc = 0x2F2048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2044u;
    // 0x2f2048: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1318u, 0x2F2044u, 0x2F204Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F204Cu;
label_2f204c:
    // 0x2f204c: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x2f204cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2f2050:
    // 0x2f2050: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x2f2050u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f2054:
    // 0x2f2054: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
label_2f2058:
    if (ctx->pc == 0x2F2058u) {
        ctx->pc = 0x2F2058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2054u;
        // 0x2f2058: 0x8e23001c  lw          $v1, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F205Cu;
        goto label_2f205c;
    }
    ctx->pc = 0x2F2054u;
    {
        const bool branch_taken_0x2f2054 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f2054) {
            ctx->pc = 0x2F2058u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F2054u;
            // 0x2f2058: 0x8e23001c  lw          $v1, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F2030u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f2030;
        }
    }
    ctx->pc = 0x2F205Cu;
label_2f205c:
    // 0x2f205c: 0x10000007  b           . + 4 + (0x7 << 2)
label_2f2060:
    if (ctx->pc == 0x2F2060u) {
        ctx->pc = 0x2F2060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F205Cu;
        // 0x2f2060: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2064u;
        goto label_2f2064;
    }
    ctx->pc = 0x2F205Cu;
    {
        const bool branch_taken_0x2f205c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F205Cu;
        // 0x2f2060: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f205c) {
            ctx->pc = 0x2F207Cu;
            goto label_2f207c;
        }
    }
    ctx->pc = 0x2F2064u;
label_2f2064:
    // 0x2f2064: 0x8e450024  lw          $a1, 0x24($s2)
    ctx->pc = 0x2f2064u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_2f2068:
    // 0x2f2068: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2f2068u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f206c:
    // 0x2f206c: 0xc0bc4c6  jal         func_2F1318
label_2f2070:
    if (ctx->pc == 0x2F2070u) {
        ctx->pc = 0x2F2070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F206Cu;
        // 0x2f2070: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2074u;
        goto label_2f2074;
    }
    ctx->pc = 0x2F206Cu;
    SET_GPR_U32(ctx, 31, 0x2F2074u);
    ctx->pc = 0x2F2070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F206Cu;
    // 0x2f2070: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1318u, 0x2F206Cu, 0x2F2074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2074u;
label_2f2074:
    // 0x2f2074: 0x26130001  addiu       $s3, $s0, 0x1
    ctx->pc = 0x2f2074u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2f2078:
    // 0x2f2078: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x2f2078u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2f207c:
    // 0x2f207c: 0x214102a  slt         $v0, $s0, $s4
    ctx->pc = 0x2f207cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_2f2080:
    // 0x2f2080: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
label_2f2084:
    if (ctx->pc == 0x2F2084u) {
        ctx->pc = 0x2F2084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2080u;
        // 0x2f2084: 0x8ea23148  lw          $v0, 0x3148($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12616)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2088u;
        goto label_2f2088;
    }
    ctx->pc = 0x2F2080u;
    {
        const bool branch_taken_0x2f2080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F2084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2080u;
        // 0x2f2084: 0x8ea23148  lw          $v0, 0x3148($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12616)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2080) {
            ctx->pc = 0x2F1FE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f1fe8;
        }
    }
    ctx->pc = 0x2F2088u;
label_2f2088:
    // 0x2f2088: 0x10000003  b           . + 4 + (0x3 << 2)
label_2f208c:
    if (ctx->pc == 0x2F208Cu) {
        ctx->pc = 0x2F208Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2088u;
        // 0x2f208c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2090u;
        goto label_2f2090;
    }
    ctx->pc = 0x2F2088u;
    {
        const bool branch_taken_0x2f2088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F208Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2088u;
        // 0x2f208c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2088) {
            ctx->pc = 0x2F2098u;
            goto label_2f2098;
        }
    }
    ctx->pc = 0x2F2090u;
label_2f2090:
    // 0x2f2090: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f2090u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f2094:
    // 0x2f2094: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x2f2094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_2f2098:
    // 0x2f2098: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x2f2098u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2f209c:
    // 0x2f209c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x2f209cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2f20a0:
    // 0x2f20a0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x2f20a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2f20a4:
    // 0x2f20a4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x2f20a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2f20a8:
    // 0x2f20a8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2f20a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2f20ac:
    // 0x2f20ac: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x2f20acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2f20b0:
    // 0x2f20b0: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x2f20b0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f20b4:
    // 0x2f20b4: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x2f20b4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f20b8:
    // 0x2f20b8: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x2f20b8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f20bc:
    // 0x2f20bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f20bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f20c0:
    // 0x2f20c0: 0x3e00008  jr          $ra
label_2f20c4:
    if (ctx->pc == 0x2F20C4u) {
        ctx->pc = 0x2F20C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F20C0u;
        // 0x2f20c4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F20C8u;
        goto label_2f20c8;
    }
    ctx->pc = 0x2F20C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F20C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F20C0u;
        // 0x2f20c4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F20C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F20C8u;
label_2f20c8:
    // 0x2f20c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2f20c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2f20cc:
    // 0x2f20cc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2f20ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2f20d0:
    // 0x2f20d0: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x2f20d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_2f20d4:
    // 0x2f20d4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2f20d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2f20d8:
    // 0x2f20d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f20d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f20dc:
    // 0x2f20dc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2f20dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_2f20e0:
    // 0x2f20e0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f20e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f20e4:
    // 0x2f20e4: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2f20e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2f20e8:
    // 0x2f20e8: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_2f20ec:
    if (ctx->pc == 0x2F20ECu) {
        ctx->pc = 0x2F20ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F20E8u;
        // 0x2f20ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F20F0u;
        goto label_2f20f0;
    }
    ctx->pc = 0x2F20E8u;
    {
        const bool branch_taken_0x2f20e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2F20ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F20E8u;
        // 0x2f20ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f20e8) {
            ctx->pc = 0x2F20F8u;
            goto label_2f20f8;
        }
    }
    ctx->pc = 0x2F20F0u;
label_2f20f0:
    // 0x2f20f0: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2f20f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2f20f4:
    // 0x2f20f4: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2f20f4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f20f8:
    // 0x2f20f8: 0x10c00071  beqz        $a2, . + 4 + (0x71 << 2)
label_2f20fc:
    if (ctx->pc == 0x2F20FCu) {
        ctx->pc = 0x2F20FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F20F8u;
        // 0x2f20fc: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2100u;
        goto label_2f2100;
    }
    ctx->pc = 0x2F20F8u;
    {
        const bool branch_taken_0x2f20f8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F20FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F20F8u;
        // 0x2f20fc: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f20f8) {
            ctx->pc = 0x2F22C0u;
            goto label_2f22c0;
        }
    }
    ctx->pc = 0x2F2100u;
label_2f2100:
    // 0x2f2100: 0x94432cc8  lhu         $v1, 0x2CC8($v0)
    ctx->pc = 0x2f2100u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 11464)));
label_2f2104:
    // 0x2f2104: 0x24442cc8  addiu       $a0, $v0, 0x2CC8
    ctx->pc = 0x2f2104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 11464));
label_2f2108:
    // 0x2f2108: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x2f2108u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
label_2f210c:
    // 0x2f210c: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x2f210cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
label_2f2110:
    // 0x2f2110: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x2f2110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_2f2114:
    // 0x2f2114: 0x18a00011  blez        $a1, . + 4 + (0x11 << 2)
label_2f2118:
    if (ctx->pc == 0x2F2118u) {
        ctx->pc = 0x2F2118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2114u;
        // 0x2f2118: 0xa4432cc8  sh          $v1, 0x2CC8($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F211Cu;
        goto label_2f211c;
    }
    ctx->pc = 0x2F2114u;
    {
        const bool branch_taken_0x2f2114 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x2F2118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2114u;
        // 0x2f2118: 0xa4432cc8  sh          $v1, 0x2CC8($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2114) {
            ctx->pc = 0x2F215Cu;
            goto label_2f215c;
        }
    }
    ctx->pc = 0x2F211Cu;
label_2f211c:
    // 0x2f211c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f211cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2f2120:
    // 0x2f2120: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x2f2120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2f2124:
    // 0x2f2124: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x2f2124u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_2f2128:
    // 0x2f2128: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2f2128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2f212c:
    // 0x2f212c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2f212cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2f2130:
    // 0x2f2130: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f2130u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2f2134:
    // 0x2f2134: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f2134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2f2138:
    // 0x2f2138: 0xc0c5c68  jal         func_3171A0
label_2f213c:
    if (ctx->pc == 0x2F213Cu) {
        ctx->pc = 0x2F213Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2138u;
        // 0x2f213c: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2140u;
        goto label_2f2140;
    }
    ctx->pc = 0x2F2138u;
    SET_GPR_U32(ctx, 31, 0x2F2140u);
    ctx->pc = 0x2F213Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2138u;
    // 0x2f213c: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2F2138u, 0x2F2140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2140u;
label_2f2140:
    // 0x2f2140: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x2f2140u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2f2144:
    // 0x2f2144: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f2144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f2148:
    // 0x2f2148: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2f2148u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2f214c:
    // 0x2f214c: 0xc0bc508  jal         func_2F1420
label_2f2150:
    if (ctx->pc == 0x2F2150u) {
        ctx->pc = 0x2F2150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F214Cu;
        // 0x2f2150: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2154u;
        goto label_2f2154;
    }
    ctx->pc = 0x2F214Cu;
    SET_GPR_U32(ctx, 31, 0x2F2154u);
    ctx->pc = 0x2F2150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F214Cu;
    // 0x2f2150: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1420u, 0x2F214Cu, 0x2F2154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2154u;
label_2f2154:
    // 0x2f2154: 0x10000007  b           . + 4 + (0x7 << 2)
label_2f2158:
    if (ctx->pc == 0x2F2158u) {
        ctx->pc = 0x2F2158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2154u;
        // 0x2f2158: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F215Cu;
        goto label_2f215c;
    }
    ctx->pc = 0x2F2154u;
    {
        const bool branch_taken_0x2f2154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2154u;
        // 0x2f2158: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2154) {
            ctx->pc = 0x2F2174u;
            goto label_2f2174;
        }
    }
    ctx->pc = 0x2F215Cu;
label_2f215c:
    // 0x2f215c: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x2f215cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_2f2160:
    // 0x2f2160: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f2160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f2164:
    // 0x2f2164: 0x24c68718  addiu       $a2, $a2, -0x78E8
    ctx->pc = 0x2f2164u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936344));
label_2f2168:
    // 0x2f2168: 0xc0bc508  jal         func_2F1420
label_2f216c:
    if (ctx->pc == 0x2F216Cu) {
        ctx->pc = 0x2F216Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2168u;
        // 0x2f216c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2170u;
        goto label_2f2170;
    }
    ctx->pc = 0x2F2168u;
    SET_GPR_U32(ctx, 31, 0x2F2170u);
    ctx->pc = 0x2F216Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2168u;
    // 0x2f216c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1420u, 0x2F2168u, 0x2F2170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2170u;
label_2f2170:
    // 0x2f2170: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2f2170u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2f2174:
    // 0x2f2174: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x2f2174u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_2f2178:
    // 0x2f2178: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_2f217c:
    if (ctx->pc == 0x2F217Cu) {
        ctx->pc = 0x2F217Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2178u;
        // 0x2f217c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2180u;
        goto label_2f2180;
    }
    ctx->pc = 0x2F2178u;
    {
        const bool branch_taken_0x2f2178 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F217Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2178u;
        // 0x2f217c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2178) {
            ctx->pc = 0x2F2200u;
            goto label_2f2200;
        }
    }
    ctx->pc = 0x2F2180u;
label_2f2180:
    // 0x2f2180: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f2180u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f2184:
    // 0x2f2184: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x2f2184u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2f2188:
    // 0x2f2188: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2f2188u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2f218c:
    // 0x2f218c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2f218cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2f2190:
    // 0x2f2190: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2f2190u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2f2194:
    // 0x2f2194: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x2f2194u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_2f2198:
    // 0x2f2198: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2f2198u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2f219c:
    // 0x2f219c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2f219cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2f21a0:
    // 0x2f21a0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2f21a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2f21a4:
    // 0x2f21a4: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2f21a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f21a8:
    // 0x2f21a8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2f21ac:
    if (ctx->pc == 0x2F21ACu) {
        ctx->pc = 0x2F21ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F21A8u;
        // 0x2f21ac: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F21B0u;
        goto label_2f21b0;
    }
    ctx->pc = 0x2F21A8u;
    {
        const bool branch_taken_0x2f21a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f21a8) {
            ctx->pc = 0x2F21ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F21A8u;
            // 0x2f21ac: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F21C4u;
            goto label_2f21c4;
        }
    }
    ctx->pc = 0x2F21B0u;
label_2f21b0:
    // 0x2f21b0: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2f21b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2f21b4:
    // 0x2f21b4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2f21b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2f21b8:
    // 0x2f21b8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2f21b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2f21bc:
    // 0x2f21bc: 0x10000006  b           . + 4 + (0x6 << 2)
label_2f21c0:
    if (ctx->pc == 0x2F21C0u) {
        ctx->pc = 0x2F21C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F21BCu;
        // 0x2f21c0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F21C4u;
        goto label_2f21c4;
    }
    ctx->pc = 0x2F21BCu;
    {
        const bool branch_taken_0x2f21bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F21C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F21BCu;
        // 0x2f21c0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f21bc) {
            ctx->pc = 0x2F21D8u;
            goto label_2f21d8;
        }
    }
    ctx->pc = 0x2F21C4u;
label_2f21c4:
    // 0x2f21c4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f21c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2f21c8:
    // 0x2f21c8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2f21c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2f21cc:
    // 0x2f21cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2f21ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2f21d0:
    // 0x2f21d0: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2f21d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2f21d4:
    // 0x2f21d4: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2f21d4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2f21d8:
    // 0x2f21d8: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x2f21d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2f21dc:
    // 0x2f21dc: 0xc0c9d22  jal         func_327488
label_2f21e0:
    if (ctx->pc == 0x2F21E0u) {
        ctx->pc = 0x2F21E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F21DCu;
        // 0x2f21e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F21E4u;
        goto label_2f21e4;
    }
    ctx->pc = 0x2F21DCu;
    SET_GPR_U32(ctx, 31, 0x2F21E4u);
    ctx->pc = 0x2F21E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F21DCu;
    // 0x2f21e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x2F21DCu, 0x2F21E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F21E4u;
label_2f21e4:
    // 0x2f21e4: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_2f21e8:
    if (ctx->pc == 0x2F21E8u) {
        ctx->pc = 0x2F21E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F21E4u;
        // 0x2f21e8: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F21ECu;
        goto label_2f21ec;
    }
    ctx->pc = 0x2F21E4u;
    {
        const bool branch_taken_0x2f21e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F21E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F21E4u;
        // 0x2f21e8: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f21e4) {
            ctx->pc = 0x2F2220u;
            goto label_2f2220;
        }
    }
    ctx->pc = 0x2F21ECu;
label_2f21ec:
    // 0x2f21ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2f21ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f21f0:
    // 0x2f21f0: 0xc0c7c90  jal         func_31F240
label_2f21f4:
    if (ctx->pc == 0x2F21F4u) {
        ctx->pc = 0x2F21F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F21F0u;
        // 0x2f21f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F21F8u;
        goto label_2f21f8;
    }
    ctx->pc = 0x2F21F0u;
    SET_GPR_U32(ctx, 31, 0x2F21F8u);
    ctx->pc = 0x2F21F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F21F0u;
    // 0x2f21f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x2F21F0u, 0x2F21F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F21F8u;
label_2f21f8:
    // 0x2f21f8: 0x10000009  b           . + 4 + (0x9 << 2)
label_2f21fc:
    if (ctx->pc == 0x2F21FCu) {
        ctx->pc = 0x2F21FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F21F8u;
        // 0x2f21fc: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2200u;
        goto label_2f2200;
    }
    ctx->pc = 0x2F21F8u;
    {
        const bool branch_taken_0x2f21f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F21FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F21F8u;
        // 0x2f21fc: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f21f8) {
            ctx->pc = 0x2F2220u;
            goto label_2f2220;
        }
    }
    ctx->pc = 0x2F2200u;
label_2f2200:
    // 0x2f2200: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f2200u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f2204:
    // 0x2f2204: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2f2204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2f2208:
    // 0x2f2208: 0x40f809  jalr        $v0
label_2f220c:
    if (ctx->pc == 0x2F220Cu) {
        ctx->pc = 0x2F220Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2208u;
        // 0x2f220c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2210u;
        goto label_2f2210;
    }
    ctx->pc = 0x2F2208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F2210u);
        ctx->pc = 0x2F220Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2208u;
        // 0x2f220c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2208u, 0x2F2210u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F2210u;
label_2f2210:
    // 0x2f2210: 0xc0c4dba  jal         func_3136E8
label_2f2214:
    if (ctx->pc == 0x2F2214u) {
        ctx->pc = 0x2F2214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2210u;
        // 0x2f2214: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2218u;
        goto label_2f2218;
    }
    ctx->pc = 0x2F2210u;
    SET_GPR_U32(ctx, 31, 0x2F2218u);
    ctx->pc = 0x2F2214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2210u;
    // 0x2f2214: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x2F2210u, 0x2F2218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2218u;
label_2f2218:
    // 0x2f2218: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f2218u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f221c:
    // 0x2f221c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2f221cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f2220:
    // 0x2f2220: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2f2220u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2f2224:
    // 0x2f2224: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f2224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2f2228:
    // 0x2f2228: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2f2228u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2f222c:
    // 0x2f222c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2f222cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2f2230:
    // 0x2f2230: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f2230u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f2234:
    // 0x2f2234: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f2234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f2238:
    // 0x2f2238: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f2238u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f223c:
    // 0x2f223c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f2240:
    if (ctx->pc == 0x2F2240u) {
        ctx->pc = 0x2F2240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F223Cu;
        // 0x2f2240: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2244u;
        goto label_2f2244;
    }
    ctx->pc = 0x2F223Cu;
    {
        const bool branch_taken_0x2f223c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F2240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F223Cu;
        // 0x2f2240: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f223c) {
            ctx->pc = 0x2F2258u;
            goto label_2f2258;
        }
    }
    ctx->pc = 0x2F2244u;
label_2f2244:
    // 0x2f2244: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f2244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f2248:
    // 0x2f2248: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f2248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f224c:
    // 0x2f224c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f224cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f2250:
    // 0x2f2250: 0xa0f809  jalr        $a1
label_2f2254:
    if (ctx->pc == 0x2F2254u) {
        ctx->pc = 0x2F2258u;
        goto label_2f2258;
    }
    ctx->pc = 0x2F2250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F2258u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2250u, 0x2F2258u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F2258u;
label_2f2258:
    // 0x2f2258: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2f2258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f225c:
    // 0x2f225c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2f225cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_2f2260:
    // 0x2f2260: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2f2260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2f2264:
    // 0x2f2264: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f2264u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f2268:
    // 0x2f2268: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f2268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f226c:
    // 0x2f226c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f226cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f2270:
    // 0x2f2270: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f2274:
    if (ctx->pc == 0x2F2274u) {
        ctx->pc = 0x2F2274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2270u;
        // 0x2f2274: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2278u;
        goto label_2f2278;
    }
    ctx->pc = 0x2F2270u;
    {
        const bool branch_taken_0x2f2270 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F2274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2270u;
        // 0x2f2274: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2270) {
            ctx->pc = 0x2F228Cu;
            goto label_2f228c;
        }
    }
    ctx->pc = 0x2F2278u;
label_2f2278:
    // 0x2f2278: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f2278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f227c:
    // 0x2f227c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f227cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f2280:
    // 0x2f2280: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f2280u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f2284:
    // 0x2f2284: 0xa0f809  jalr        $a1
label_2f2288:
    if (ctx->pc == 0x2F2288u) {
        ctx->pc = 0x2F228Cu;
        goto label_2f228c;
    }
    ctx->pc = 0x2F2284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F228Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2284u, 0x2F228Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F228Cu;
label_2f228c:
    // 0x2f228c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2f228cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f2290:
    // 0x2f2290: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f2290u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f2294:
    // 0x2f2294: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f2294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f2298:
    // 0x2f2298: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f2298u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f229c:
    // 0x2f229c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f22a0:
    if (ctx->pc == 0x2F22A0u) {
        ctx->pc = 0x2F22A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F229Cu;
        // 0x2f22a0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F22A4u;
        goto label_2f22a4;
    }
    ctx->pc = 0x2F229Cu;
    {
        const bool branch_taken_0x2f229c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F22A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F229Cu;
        // 0x2f22a0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f229c) {
            ctx->pc = 0x2F22B8u;
            goto label_2f22b8;
        }
    }
    ctx->pc = 0x2F22A4u;
label_2f22a4:
    // 0x2f22a4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f22a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f22a8:
    // 0x2f22a8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f22a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f22ac:
    // 0x2f22ac: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f22acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f22b0:
    // 0x2f22b0: 0xa0f809  jalr        $a1
label_2f22b4:
    if (ctx->pc == 0x2F22B4u) {
        ctx->pc = 0x2F22B8u;
        goto label_2f22b8;
    }
    ctx->pc = 0x2F22B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F22B8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F22B0u, 0x2F22B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F22B8u;
label_2f22b8:
    // 0x2f22b8: 0x10000003  b           . + 4 + (0x3 << 2)
label_2f22bc:
    if (ctx->pc == 0x2F22BCu) {
        ctx->pc = 0x2F22BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F22B8u;
        // 0x2f22bc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F22C0u;
        goto label_2f22c0;
    }
    ctx->pc = 0x2F22B8u;
    {
        const bool branch_taken_0x2f22b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F22BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F22B8u;
        // 0x2f22bc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f22b8) {
            ctx->pc = 0x2F22C8u;
            goto label_2f22c8;
        }
    }
    ctx->pc = 0x2F22C0u;
label_2f22c0:
    // 0x2f22c0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f22c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f22c4:
    // 0x2f22c4: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x2f22c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_2f22c8:
    // 0x2f22c8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2f22c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2f22cc:
    // 0x2f22cc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2f22ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f22d0:
    // 0x2f22d0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2f22d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2f22d4:
    // 0x2f22d4: 0x3e00008  jr          $ra
label_2f22d8:
    if (ctx->pc == 0x2F22D8u) {
        ctx->pc = 0x2F22D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F22D4u;
        // 0x2f22d8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F22DCu;
        goto label_2f22dc;
    }
    ctx->pc = 0x2F22D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F22D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F22D4u;
        // 0x2f22d8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F22D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F22DCu;
label_2f22dc:
    // 0x2f22dc: 0x0  nop
    ctx->pc = 0x2f22dcu;
    // NOP
label_2f22e0:
    // 0x2f22e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f22e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2f22e4:
    // 0x2f22e4: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f22e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2f22e8:
    // 0x2f22e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2f22e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_2f22ec:
    // 0x2f22ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f22ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f22f0:
    // 0x2f22f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f22f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f22f4:
    // 0x2f22f4: 0x8c4643dc  lw          $a2, 0x43DC($v0)
    ctx->pc = 0x2f22f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2f22f8:
    // 0x2f22f8: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x2f22f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_2f22fc:
    // 0x2f22fc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f22fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f2300:
    // 0x2f2300: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2f2300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2f2304:
    // 0x2f2304: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_2f2308:
    if (ctx->pc == 0x2F2308u) {
        ctx->pc = 0x2F2308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2304u;
        // 0x2f2308: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F230Cu;
        goto label_2f230c;
    }
    ctx->pc = 0x2F2304u;
    {
        const bool branch_taken_0x2f2304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2F2308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2304u;
        // 0x2f2308: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2304) {
            ctx->pc = 0x2F2314u;
            goto label_2f2314;
        }
    }
    ctx->pc = 0x2F230Cu;
label_2f230c:
    // 0x2f230c: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2f230cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2f2310:
    // 0x2f2310: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2f2310u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f2314:
    // 0x2f2314: 0x50a0000f  beql        $a1, $zero, . + 4 + (0xF << 2)
label_2f2318:
    if (ctx->pc == 0x2F2318u) {
        ctx->pc = 0x2F2318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2314u;
        // 0x2f2318: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F231Cu;
        goto label_2f231c;
    }
    ctx->pc = 0x2F2314u;
    {
        const bool branch_taken_0x2f2314 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f2314) {
            ctx->pc = 0x2F2318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F2314u;
            // 0x2f2318: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F2354u;
            goto label_2f2354;
        }
    }
    ctx->pc = 0x2F231Cu;
label_2f231c:
    // 0x2f231c: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x2f231cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_2f2320:
    // 0x2f2320: 0x18a0000b  blez        $a1, . + 4 + (0xB << 2)
label_2f2324:
    if (ctx->pc == 0x2F2324u) {
        ctx->pc = 0x2F2324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2320u;
        // 0x2f2324: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2328u;
        goto label_2f2328;
    }
    ctx->pc = 0x2F2320u;
    {
        const bool branch_taken_0x2f2320 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x2F2324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2320u;
        // 0x2f2324: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2320) {
            ctx->pc = 0x2F2350u;
            goto label_2f2350;
        }
    }
    ctx->pc = 0x2F2328u;
label_2f2328:
    // 0x2f2328: 0xc0bc4f4  jal         func_2F13D0
label_2f232c:
    if (ctx->pc == 0x2F232Cu) {
        ctx->pc = 0x2F232Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2328u;
        // 0x2f232c: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2330u;
        goto label_2f2330;
    }
    ctx->pc = 0x2F2328u;
    SET_GPR_U32(ctx, 31, 0x2F2330u);
    ctx->pc = 0x2F232Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2328u;
    // 0x2f232c: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F13D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F13D0u, 0x2F2328u, 0x2F2330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2330u;
label_2f2330:
    // 0x2f2330: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2f2330u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_2f2334:
    // 0x2f2334: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2f2334u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f2338:
    // 0x2f2338: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x2f2338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_2f233c:
    // 0x2f233c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2f233cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2f2340:
    // 0x2f2340: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2f2340u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2f2344:
    // 0x2f2344: 0xae030024  sw          $v1, 0x24($s0)
    ctx->pc = 0x2f2344u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
label_2f2348:
    // 0x2f2348: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f2348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2f234c:
    // 0x2f234c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2f234cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_2f2350:
    // 0x2f2350: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2f2350u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f2354:
    // 0x2f2354: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x2f2354u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2f2358:
    // 0x2f2358: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f2358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f235c:
    // 0x2f235c: 0x3e00008  jr          $ra
label_2f2360:
    if (ctx->pc == 0x2F2360u) {
        ctx->pc = 0x2F2360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F235Cu;
        // 0x2f2360: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2364u;
        goto label_2f2364;
    }
    ctx->pc = 0x2F235Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F2360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F235Cu;
        // 0x2f2360: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F235Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F2364u;
label_2f2364:
    // 0x2f2364: 0x0  nop
    ctx->pc = 0x2f2364u;
    // NOP
label_2f2368:
    // 0x2f2368: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2f2368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_2f236c:
    // 0x2f236c: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x2f236cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_2f2370:
    // 0x2f2370: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2f2370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_2f2374:
    // 0x2f2374: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2f2374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_2f2378:
    // 0x2f2378: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2f2378u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f237c:
    // 0x2f237c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2f237cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_2f2380:
    // 0x2f2380: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2f2380u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2f2384:
    // 0x2f2384: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2f2384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2f2388:
    // 0x2f2388: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2f2388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_2f238c:
    // 0x2f238c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x2f238cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_2f2390:
    // 0x2f2390: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f2390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f2394:
    // 0x2f2394: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2f2394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2f2398:
    // 0x2f2398: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2f2398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2f239c:
    // 0x2f239c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_2f23a0:
    if (ctx->pc == 0x2F23A0u) {
        ctx->pc = 0x2F23A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F239Cu;
        // 0x2f23a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F23A4u;
        goto label_2f23a4;
    }
    ctx->pc = 0x2F239Cu;
    {
        const bool branch_taken_0x2f239c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2F23A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F239Cu;
        // 0x2f23a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f239c) {
            ctx->pc = 0x2F23ACu;
            goto label_2f23ac;
        }
    }
    ctx->pc = 0x2F23A4u;
label_2f23a4:
    // 0x2f23a4: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2f23a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2f23a8:
    // 0x2f23a8: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2f23a8u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f23ac:
    // 0x2f23ac: 0x10a0003d  beqz        $a1, . + 4 + (0x3D << 2)
label_2f23b0:
    if (ctx->pc == 0x2F23B0u) {
        ctx->pc = 0x2F23B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F23ACu;
        // 0x2f23b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F23B4u;
        goto label_2f23b4;
    }
    ctx->pc = 0x2F23ACu;
    {
        const bool branch_taken_0x2f23ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F23B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F23ACu;
        // 0x2f23b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f23ac) {
            ctx->pc = 0x2F24A4u;
            goto label_2f24a4;
        }
    }
    ctx->pc = 0x2F23B4u;
label_2f23b4:
    // 0x2f23b4: 0x1a400010  blez        $s2, . + 4 + (0x10 << 2)
label_2f23b8:
    if (ctx->pc == 0x2F23B8u) {
        ctx->pc = 0x2F23B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F23B4u;
        // 0x2f23b8: 0x3c150089  lui         $s5, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F23BCu;
        goto label_2f23bc;
    }
    ctx->pc = 0x2F23B4u;
    {
        const bool branch_taken_0x2f23b4 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x2F23B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F23B4u;
        // 0x2f23b8: 0x3c150089  lui         $s5, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f23b4) {
            ctx->pc = 0x2F23F8u;
            goto label_2f23f8;
        }
    }
    ctx->pc = 0x2F23BCu;
label_2f23bc:
    // 0x2f23bc: 0x3c130097  lui         $s3, 0x97
    ctx->pc = 0x2f23bcu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)151 << 16));
label_2f23c0:
    // 0x2f23c0: 0x26743148  addiu       $s4, $s3, 0x3148
    ctx->pc = 0x2f23c0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 12616));
label_2f23c4:
    // 0x2f23c4: 0x8e623148  lw          $v0, 0x3148($s3)
    ctx->pc = 0x2f23c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12616)));
label_2f23c8:
    // 0x2f23c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2f23c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f23cc:
    // 0x2f23cc: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x2f23ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2f23d0:
    // 0x2f23d0: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2f23d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2f23d4:
    // 0x2f23d4: 0x8e250024  lw          $a1, 0x24($s1)
    ctx->pc = 0x2f23d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2f23d8:
    // 0x2f23d8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f23d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2f23dc:
    // 0x2f23dc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2f23dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2f23e0:
    // 0x2f23e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f23e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2f23e4:
    // 0x2f23e4: 0xc0bc4c6  jal         func_2F1318
label_2f23e8:
    if (ctx->pc == 0x2F23E8u) {
        ctx->pc = 0x2F23E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F23E4u;
        // 0x2f23e8: 0x8c46fffc  lw          $a2, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F23ECu;
        goto label_2f23ec;
    }
    ctx->pc = 0x2F23E4u;
    SET_GPR_U32(ctx, 31, 0x2F23ECu);
    ctx->pc = 0x2F23E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F23E4u;
    // 0x2f23e8: 0x8c46fffc  lw          $a2, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1318u, 0x2F23E4u, 0x2F23ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F23ECu;
label_2f23ec:
    // 0x2f23ec: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x2f23ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_2f23f0:
    // 0x2f23f0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_2f23f4:
    if (ctx->pc == 0x2F23F4u) {
        ctx->pc = 0x2F23F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F23F0u;
        // 0x2f23f4: 0x8e623148  lw          $v0, 0x3148($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12616)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F23F8u;
        goto label_2f23f8;
    }
    ctx->pc = 0x2F23F0u;
    {
        const bool branch_taken_0x2f23f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F23F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F23F0u;
        // 0x2f23f4: 0x8e623148  lw          $v0, 0x3148($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12616)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f23f0) {
            ctx->pc = 0x2F23C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f23c8;
        }
    }
    ctx->pc = 0x2F23F8u;
label_2f23f8:
    // 0x2f23f8: 0x8eb02cc4  lw          $s0, 0x2CC4($s5)
    ctx->pc = 0x2f23f8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 11460)));
label_2f23fc:
    // 0x2f23fc: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2f2400:
    if (ctx->pc == 0x2F2400u) {
        ctx->pc = 0x2F2400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F23FCu;
        // 0x2f2400: 0x8e310024  lw          $s1, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2404u;
        goto label_2f2404;
    }
    ctx->pc = 0x2F23FCu;
    {
        const bool branch_taken_0x2f23fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F23FCu;
        // 0x2f2400: 0x8e310024  lw          $s1, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f23fc) {
            ctx->pc = 0x2F246Cu;
            goto label_2f246c;
        }
    }
    ctx->pc = 0x2F2404u;
label_2f2404:
    // 0x2f2404: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f2404u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f2408:
    // 0x2f2408: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f2408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f240c:
    // 0x2f240c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2f240cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2f2410:
    // 0x2f2410: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2f2410u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2f2414:
    // 0x2f2414: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2f2414u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2f2418:
    // 0x2f2418: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2f2418u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2f241c:
    // 0x2f241c: 0xaea52cc4  sw          $a1, 0x2CC4($s5)
    ctx->pc = 0x2f241cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 11460), GPR_U32(ctx, 5));
label_2f2420:
    // 0x2f2420: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2f2420u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2f2424:
    // 0x2f2424: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2f2424u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2f2428:
    // 0x2f2428: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2f2428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2f242c:
    // 0x2f242c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2f242cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f2430:
    // 0x2f2430: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2f2434:
    if (ctx->pc == 0x2F2434u) {
        ctx->pc = 0x2F2434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2430u;
        // 0x2f2434: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2438u;
        goto label_2f2438;
    }
    ctx->pc = 0x2F2430u;
    {
        const bool branch_taken_0x2f2430 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f2430) {
            ctx->pc = 0x2F2434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F2430u;
            // 0x2f2434: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F244Cu;
            goto label_2f244c;
        }
    }
    ctx->pc = 0x2F2438u;
label_2f2438:
    // 0x2f2438: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2f2438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2f243c:
    // 0x2f243c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2f243cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2f2440:
    // 0x2f2440: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2f2440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2f2444:
    // 0x2f2444: 0x10000006  b           . + 4 + (0x6 << 2)
label_2f2448:
    if (ctx->pc == 0x2F2448u) {
        ctx->pc = 0x2F2448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2444u;
        // 0x2f2448: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F244Cu;
        goto label_2f244c;
    }
    ctx->pc = 0x2F2444u;
    {
        const bool branch_taken_0x2f2444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2444u;
        // 0x2f2448: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2444) {
            ctx->pc = 0x2F2460u;
            goto label_2f2460;
        }
    }
    ctx->pc = 0x2F244Cu;
label_2f244c:
    // 0x2f244c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f244cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2f2450:
    // 0x2f2450: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2f2450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2f2454:
    // 0x2f2454: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2f2454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2f2458:
    // 0x2f2458: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2f2458u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2f245c:
    // 0x2f245c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2f245cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2f2460:
    // 0x2f2460: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2f2460u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2f2464:
    // 0x2f2464: 0x10000011  b           . + 4 + (0x11 << 2)
label_2f2468:
    if (ctx->pc == 0x2F2468u) {
        ctx->pc = 0x2F2468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2464u;
        // 0x2f2468: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F246Cu;
        goto label_2f246c;
    }
    ctx->pc = 0x2F2464u;
    {
        const bool branch_taken_0x2f2464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2464u;
        // 0x2f2468: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2464) {
            ctx->pc = 0x2F24ACu;
            goto label_2f24ac;
        }
    }
    ctx->pc = 0x2F246Cu;
label_2f246c:
    // 0x2f246c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f246cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f2470:
    // 0x2f2470: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2f2470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2f2474:
    // 0x2f2474: 0x40f809  jalr        $v0
label_2f2478:
    if (ctx->pc == 0x2F2478u) {
        ctx->pc = 0x2F2478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2474u;
        // 0x2f2478: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F247Cu;
        goto label_2f247c;
    }
    ctx->pc = 0x2F2474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F247Cu);
        ctx->pc = 0x2F2478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2474u;
        // 0x2f2478: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2474u, 0x2F247Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F247Cu;
label_2f247c:
    // 0x2f247c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f247cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f2480:
    // 0x2f2480: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2f2480u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2f2484:
    // 0x2f2484: 0xc0ca318  jal         func_328C60
label_2f2488:
    if (ctx->pc == 0x2F2488u) {
        ctx->pc = 0x2F2488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2484u;
        // 0x2f2488: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F248Cu;
        goto label_2f248c;
    }
    ctx->pc = 0x2F2484u;
    SET_GPR_U32(ctx, 31, 0x2F248Cu);
    ctx->pc = 0x2F2488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2484u;
    // 0x2f2488: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2F2484u, 0x2F248Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F248Cu;
label_2f248c:
    // 0x2f248c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2f248cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2f2490:
    // 0x2f2490: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2f2490u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2f2494:
    // 0x2f2494: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2f2494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2f2498:
    // 0x2f2498: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2f2498u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f249c:
    // 0x2f249c: 0x10000003  b           . + 4 + (0x3 << 2)
label_2f24a0:
    if (ctx->pc == 0x2F24A0u) {
        ctx->pc = 0x2F24A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F249Cu;
        // 0x2f24a0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F24A4u;
        goto label_2f24a4;
    }
    ctx->pc = 0x2F249Cu;
    {
        const bool branch_taken_0x2f249c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F24A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F249Cu;
        // 0x2f24a0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f249c) {
            ctx->pc = 0x2F24ACu;
            goto label_2f24ac;
        }
    }
    ctx->pc = 0x2F24A4u;
label_2f24a4:
    // 0x2f24a4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f24a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f24a8:
    // 0x2f24a8: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x2f24a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_2f24ac:
    // 0x2f24ac: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2f24acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2f24b0:
    // 0x2f24b0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2f24b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2f24b4:
    // 0x2f24b4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2f24b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2f24b8:
    // 0x2f24b8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2f24b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f24bc:
    // 0x2f24bc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2f24bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f24c0:
    // 0x2f24c0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x2f24c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f24c4:
    // 0x2f24c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f24c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f24c8:
    // 0x2f24c8: 0x3e00008  jr          $ra
label_2f24cc:
    if (ctx->pc == 0x2F24CCu) {
        ctx->pc = 0x2F24CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F24C8u;
        // 0x2f24cc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F24D0u;
        goto label_2f24d0;
    }
    ctx->pc = 0x2F24C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F24CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F24C8u;
        // 0x2f24cc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F24C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F24D0u;
label_2f24d0:
    // 0x2f24d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2f24d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2f24d4:
    // 0x2f24d4: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f24d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2f24d8:
    // 0x2f24d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2f24d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2f24dc:
    // 0x2f24dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2f24dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2f24e0:
    // 0x2f24e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f24e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f24e4:
    // 0x2f24e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f24e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f24e8:
    // 0x2f24e8: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x2f24e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_2f24ec:
    // 0x2f24ec: 0x8c5143dc  lw          $s1, 0x43DC($v0)
    ctx->pc = 0x2f24ecu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2f24f0:
    // 0x2f24f0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f24f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f24f4:
    // 0x2f24f4: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2f24f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2f24f8:
    // 0x2f24f8: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_2f24fc:
    if (ctx->pc == 0x2F24FCu) {
        ctx->pc = 0x2F24FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F24F8u;
        // 0x2f24fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2500u;
        goto label_2f2500;
    }
    ctx->pc = 0x2F24F8u;
    {
        const bool branch_taken_0x2f24f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2F24FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F24F8u;
        // 0x2f24fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f24f8) {
            ctx->pc = 0x2F2508u;
            goto label_2f2508;
        }
    }
    ctx->pc = 0x2F2500u;
label_2f2500:
    // 0x2f2500: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2f2500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2f2504:
    // 0x2f2504: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2f2504u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f2508:
    // 0x2f2508: 0x10a00015  beqz        $a1, . + 4 + (0x15 << 2)
label_2f250c:
    if (ctx->pc == 0x2F250Cu) {
        ctx->pc = 0x2F250Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2508u;
        // 0x2f250c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2510u;
        goto label_2f2510;
    }
    ctx->pc = 0x2F2508u;
    {
        const bool branch_taken_0x2f2508 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F250Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2508u;
        // 0x2f250c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2508) {
            ctx->pc = 0x2F2560u;
            goto label_2f2560;
        }
    }
    ctx->pc = 0x2F2510u;
label_2f2510:
    // 0x2f2510: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x2f2510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_2f2514:
    // 0x2f2514: 0x18400011  blez        $v0, . + 4 + (0x11 << 2)
label_2f2518:
    if (ctx->pc == 0x2F2518u) {
        ctx->pc = 0x2F2518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2514u;
        // 0x2f2518: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F251Cu;
        goto label_2f251c;
    }
    ctx->pc = 0x2F2514u;
    {
        const bool branch_taken_0x2f2514 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2F2518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2514u;
        // 0x2f2518: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2514) {
            ctx->pc = 0x2F255Cu;
            goto label_2f255c;
        }
    }
    ctx->pc = 0x2F251Cu;
label_2f251c:
    // 0x2f251c: 0xc0bc4f4  jal         func_2F13D0
label_2f2520:
    if (ctx->pc == 0x2F2520u) {
        ctx->pc = 0x2F2520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F251Cu;
        // 0x2f2520: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2524u;
        goto label_2f2524;
    }
    ctx->pc = 0x2F251Cu;
    SET_GPR_U32(ctx, 31, 0x2F2524u);
    ctx->pc = 0x2F2520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F251Cu;
    // 0x2f2520: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F13D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F13D0u, 0x2F251Cu, 0x2F2524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2524u;
label_2f2524:
    // 0x2f2524: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2f2524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_2f2528:
    // 0x2f2528: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2f2528u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f252c:
    // 0x2f252c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2f252cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2f2530:
    // 0x2f2530: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_2f2534:
    if (ctx->pc == 0x2F2534u) {
        ctx->pc = 0x2F2534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2530u;
        // 0x2f2534: 0xae030024  sw          $v1, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2538u;
        goto label_2f2538;
    }
    ctx->pc = 0x2F2530u;
    {
        const bool branch_taken_0x2f2530 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2530u;
        // 0x2f2534: 0xae030024  sw          $v1, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2530) {
            ctx->pc = 0x2F2548u;
            goto label_2f2548;
        }
    }
    ctx->pc = 0x2F2538u;
label_2f2538:
    // 0x2f2538: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x2f2538u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_2f253c:
    // 0x2f253c: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x2f253cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2f2540:
    // 0x2f2540: 0xc1eb592  jal         func_7AD648
label_2f2544:
    if (ctx->pc == 0x2F2544u) {
        ctx->pc = 0x2F2544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2540u;
        // 0x2f2544: 0x24850004  addiu       $a1, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2548u;
        goto label_2f2548;
    }
    ctx->pc = 0x2F2540u;
    SET_GPR_U32(ctx, 31, 0x2F2548u);
    ctx->pc = 0x2F2544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2540u;
    // 0x2f2544: 0x24850004  addiu       $a1, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x2F2540u, 0x2F2548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2548u;
label_2f2548:
    // 0x2f2548: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x2f2548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_2f254c:
    // 0x2f254c: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x2f254cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_2f2550:
    // 0x2f2550: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f2550u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2f2554:
    // 0x2f2554: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f2554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2f2558:
    // 0x2f2558: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2f2558u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_2f255c:
    // 0x2f255c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2f255cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f2560:
    // 0x2f2560: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2f2560u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f2564:
    // 0x2f2564: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2f2564u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f2568:
    // 0x2f2568: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f2568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f256c:
    // 0x2f256c: 0x3e00008  jr          $ra
label_2f2570:
    if (ctx->pc == 0x2F2570u) {
        ctx->pc = 0x2F2570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F256Cu;
        // 0x2f2570: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2574u;
        goto label_2f2574;
    }
    ctx->pc = 0x2F256Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F2570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F256Cu;
        // 0x2f2570: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F256Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F2574u;
label_2f2574:
    // 0x2f2574: 0x0  nop
    ctx->pc = 0x2f2574u;
    // NOP
label_2f2578:
    // 0x2f2578: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2f2578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_2f257c:
    // 0x2f257c: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x2f257cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_2f2580:
    // 0x2f2580: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2f2580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_2f2584:
    // 0x2f2584: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2f2584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_2f2588:
    // 0x2f2588: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2f2588u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f258c:
    // 0x2f258c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2f258cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_2f2590:
    // 0x2f2590: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2f2590u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2f2594:
    // 0x2f2594: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2f2594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2f2598:
    // 0x2f2598: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2f2598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_2f259c:
    // 0x2f259c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x2f259cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_2f25a0:
    // 0x2f25a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f25a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f25a4:
    // 0x2f25a4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2f25a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2f25a8:
    // 0x2f25a8: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2f25a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2f25ac:
    // 0x2f25ac: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_2f25b0:
    if (ctx->pc == 0x2F25B0u) {
        ctx->pc = 0x2F25B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F25ACu;
        // 0x2f25b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F25B4u;
        goto label_2f25b4;
    }
    ctx->pc = 0x2F25ACu;
    {
        const bool branch_taken_0x2f25ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2F25B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F25ACu;
        // 0x2f25b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f25ac) {
            ctx->pc = 0x2F25BCu;
            goto label_2f25bc;
        }
    }
    ctx->pc = 0x2F25B4u;
label_2f25b4:
    // 0x2f25b4: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2f25b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2f25b8:
    // 0x2f25b8: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2f25b8u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f25bc:
    // 0x2f25bc: 0x10a0004f  beqz        $a1, . + 4 + (0x4F << 2)
label_2f25c0:
    if (ctx->pc == 0x2F25C0u) {
        ctx->pc = 0x2F25C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F25BCu;
        // 0x2f25c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F25C4u;
        goto label_2f25c4;
    }
    ctx->pc = 0x2F25BCu;
    {
        const bool branch_taken_0x2f25bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F25C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F25BCu;
        // 0x2f25c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f25bc) {
            ctx->pc = 0x2F26FCu;
            goto label_2f26fc;
        }
    }
    ctx->pc = 0x2F25C4u;
label_2f25c4:
    // 0x2f25c4: 0x8e250024  lw          $a1, 0x24($s1)
    ctx->pc = 0x2f25c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2f25c8:
    // 0x2f25c8: 0x3c150089  lui         $s5, 0x89
    ctx->pc = 0x2f25c8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)137 << 16));
label_2f25cc:
    // 0x2f25cc: 0xc0bc48a  jal         func_2F1228
label_2f25d0:
    if (ctx->pc == 0x2F25D0u) {
        ctx->pc = 0x2F25D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F25CCu;
        // 0x2f25d0: 0xb22821  addu        $a1, $a1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F25D4u;
        goto label_2f25d4;
    }
    ctx->pc = 0x2F25CCu;
    SET_GPR_U32(ctx, 31, 0x2F25D4u);
    ctx->pc = 0x2F25D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F25CCu;
    // 0x2f25d0: 0xb22821  addu        $a1, $a1, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1228u, 0x2F25CCu, 0x2F25D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F25D4u;
label_2f25d4:
    // 0x2f25d4: 0x1240001e  beqz        $s2, . + 4 + (0x1E << 2)
label_2f25d8:
    if (ctx->pc == 0x2F25D8u) {
        ctx->pc = 0x2F25D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F25D4u;
        // 0x2f25d8: 0x122080  sll         $a0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F25DCu;
        goto label_2f25dc;
    }
    ctx->pc = 0x2F25D4u;
    {
        const bool branch_taken_0x2f25d4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F25D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F25D4u;
        // 0x2f25d8: 0x122080  sll         $a0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f25d4) {
            ctx->pc = 0x2F2650u;
            goto label_2f2650;
        }
    }
    ctx->pc = 0x2F25DCu;
label_2f25dc:
    // 0x2f25dc: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x2f25dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_2f25e0:
    // 0x2f25e0: 0x8e260024  lw          $a2, 0x24($s1)
    ctx->pc = 0x2f25e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2f25e4:
    // 0x2f25e4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2f25e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f25e8:
    // 0x2f25e8: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x2f25e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_2f25ec:
    // 0x2f25ec: 0xc1eb592  jal         func_7AD648
label_2f25f0:
    if (ctx->pc == 0x2F25F0u) {
        ctx->pc = 0x2F25F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F25ECu;
        // 0x2f25f0: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F25F4u;
        goto label_2f25f4;
    }
    ctx->pc = 0x2F25ECu;
    SET_GPR_U32(ctx, 31, 0x2F25F4u);
    ctx->pc = 0x2F25F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F25ECu;
    // 0x2f25f0: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x2F25ECu, 0x2F25F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F25F4u;
label_2f25f4:
    // 0x2f25f4: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x2f25f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2f25f8:
    // 0x2f25f8: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x2f25f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_2f25fc:
    // 0x2f25fc: 0x1a400014  blez        $s2, . + 4 + (0x14 << 2)
label_2f2600:
    if (ctx->pc == 0x2F2600u) {
        ctx->pc = 0x2F2600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F25FCu;
        // 0x2f2600: 0xae230024  sw          $v1, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2604u;
        goto label_2f2604;
    }
    ctx->pc = 0x2F25FCu;
    {
        const bool branch_taken_0x2f25fc = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x2F2600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F25FCu;
        // 0x2f2600: 0xae230024  sw          $v1, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f25fc) {
            ctx->pc = 0x2F2650u;
            goto label_2f2650;
        }
    }
    ctx->pc = 0x2F2604u;
label_2f2604:
    // 0x2f2604: 0x3c130097  lui         $s3, 0x97
    ctx->pc = 0x2f2604u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)151 << 16));
label_2f2608:
    // 0x2f2608: 0x26743148  addiu       $s4, $s3, 0x3148
    ctx->pc = 0x2f2608u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 12616));
label_2f260c:
    // 0x2f260c: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x2f260cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_2f2610:
    // 0x2f2610: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x2f2610u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_2f2614:
    // 0x2f2614: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2f2614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f2618:
    // 0x2f2618: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2f2618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f261c:
    // 0x2f261c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2f261cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2f2620:
    // 0x2f2620: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x2f2620u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_2f2624:
    // 0x2f2624: 0x8e623148  lw          $v0, 0x3148($s3)
    ctx->pc = 0x2f2624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12616)));
label_2f2628:
    // 0x2f2628: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x2f2628u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2f262c:
    // 0x2f262c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2f262cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2f2630:
    // 0x2f2630: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f2630u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2f2634:
    // 0x2f2634: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2f2634u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2f2638:
    // 0x2f2638: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f2638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2f263c:
    // 0x2f263c: 0xc0bc4c6  jal         func_2F1318
label_2f2640:
    if (ctx->pc == 0x2F2640u) {
        ctx->pc = 0x2F2640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F263Cu;
        // 0x2f2640: 0x8c46fffc  lw          $a2, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2644u;
        goto label_2f2644;
    }
    ctx->pc = 0x2F263Cu;
    SET_GPR_U32(ctx, 31, 0x2F2644u);
    ctx->pc = 0x2F2640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F263Cu;
    // 0x2f2640: 0x8c46fffc  lw          $a2, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1318u, 0x2F263Cu, 0x2F2644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2644u;
label_2f2644:
    // 0x2f2644: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x2f2644u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_2f2648:
    // 0x2f2648: 0x5440fff1  bnel        $v0, $zero, . + 4 + (-0xF << 2)
label_2f264c:
    if (ctx->pc == 0x2F264Cu) {
        ctx->pc = 0x2F264Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2648u;
        // 0x2f264c: 0x8e22001c  lw          $v0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2650u;
        goto label_2f2650;
    }
    ctx->pc = 0x2F2648u;
    {
        const bool branch_taken_0x2f2648 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f2648) {
            ctx->pc = 0x2F264Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F2648u;
            // 0x2f264c: 0x8e22001c  lw          $v0, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F2610u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f2610;
        }
    }
    ctx->pc = 0x2F2650u;
label_2f2650:
    // 0x2f2650: 0x8eb02cc4  lw          $s0, 0x2CC4($s5)
    ctx->pc = 0x2f2650u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 11460)));
label_2f2654:
    // 0x2f2654: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2f2658:
    if (ctx->pc == 0x2F2658u) {
        ctx->pc = 0x2F2658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2654u;
        // 0x2f2658: 0x8e310024  lw          $s1, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F265Cu;
        goto label_2f265c;
    }
    ctx->pc = 0x2F2654u;
    {
        const bool branch_taken_0x2f2654 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2654u;
        // 0x2f2658: 0x8e310024  lw          $s1, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2654) {
            ctx->pc = 0x2F26C4u;
            goto label_2f26c4;
        }
    }
    ctx->pc = 0x2F265Cu;
label_2f265c:
    // 0x2f265c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f265cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f2660:
    // 0x2f2660: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f2660u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f2664:
    // 0x2f2664: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2f2664u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2f2668:
    // 0x2f2668: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2f2668u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2f266c:
    // 0x2f266c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2f266cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2f2670:
    // 0x2f2670: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2f2670u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2f2674:
    // 0x2f2674: 0xaea52cc4  sw          $a1, 0x2CC4($s5)
    ctx->pc = 0x2f2674u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 11460), GPR_U32(ctx, 5));
label_2f2678:
    // 0x2f2678: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2f2678u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2f267c:
    // 0x2f267c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2f267cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2f2680:
    // 0x2f2680: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2f2680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2f2684:
    // 0x2f2684: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2f2684u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f2688:
    // 0x2f2688: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2f268c:
    if (ctx->pc == 0x2F268Cu) {
        ctx->pc = 0x2F268Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2688u;
        // 0x2f268c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2690u;
        goto label_2f2690;
    }
    ctx->pc = 0x2F2688u;
    {
        const bool branch_taken_0x2f2688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f2688) {
            ctx->pc = 0x2F268Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F2688u;
            // 0x2f268c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F26A4u;
            goto label_2f26a4;
        }
    }
    ctx->pc = 0x2F2690u;
label_2f2690:
    // 0x2f2690: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2f2690u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2f2694:
    // 0x2f2694: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2f2694u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2f2698:
    // 0x2f2698: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2f2698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2f269c:
    // 0x2f269c: 0x10000006  b           . + 4 + (0x6 << 2)
label_2f26a0:
    if (ctx->pc == 0x2F26A0u) {
        ctx->pc = 0x2F26A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F269Cu;
        // 0x2f26a0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F26A4u;
        goto label_2f26a4;
    }
    ctx->pc = 0x2F269Cu;
    {
        const bool branch_taken_0x2f269c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F26A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F269Cu;
        // 0x2f26a0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f269c) {
            ctx->pc = 0x2F26B8u;
            goto label_2f26b8;
        }
    }
    ctx->pc = 0x2F26A4u;
label_2f26a4:
    // 0x2f26a4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f26a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2f26a8:
    // 0x2f26a8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2f26a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2f26ac:
    // 0x2f26ac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2f26acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2f26b0:
    // 0x2f26b0: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2f26b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2f26b4:
    // 0x2f26b4: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2f26b4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2f26b8:
    // 0x2f26b8: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2f26b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2f26bc:
    // 0x2f26bc: 0x10000011  b           . + 4 + (0x11 << 2)
label_2f26c0:
    if (ctx->pc == 0x2F26C0u) {
        ctx->pc = 0x2F26C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F26BCu;
        // 0x2f26c0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F26C4u;
        goto label_2f26c4;
    }
    ctx->pc = 0x2F26BCu;
    {
        const bool branch_taken_0x2f26bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F26C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F26BCu;
        // 0x2f26c0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f26bc) {
            ctx->pc = 0x2F2704u;
            goto label_2f2704;
        }
    }
    ctx->pc = 0x2F26C4u;
label_2f26c4:
    // 0x2f26c4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f26c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f26c8:
    // 0x2f26c8: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2f26c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2f26cc:
    // 0x2f26cc: 0x40f809  jalr        $v0
label_2f26d0:
    if (ctx->pc == 0x2F26D0u) {
        ctx->pc = 0x2F26D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F26CCu;
        // 0x2f26d0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F26D4u;
        goto label_2f26d4;
    }
    ctx->pc = 0x2F26CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F26D4u);
        ctx->pc = 0x2F26D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F26CCu;
        // 0x2f26d0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F26CCu, 0x2F26D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F26D4u;
label_2f26d4:
    // 0x2f26d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f26d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f26d8:
    // 0x2f26d8: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2f26d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2f26dc:
    // 0x2f26dc: 0xc0ca318  jal         func_328C60
label_2f26e0:
    if (ctx->pc == 0x2F26E0u) {
        ctx->pc = 0x2F26E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F26DCu;
        // 0x2f26e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F26E4u;
        goto label_2f26e4;
    }
    ctx->pc = 0x2F26DCu;
    SET_GPR_U32(ctx, 31, 0x2F26E4u);
    ctx->pc = 0x2F26E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F26DCu;
    // 0x2f26e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2F26DCu, 0x2F26E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F26E4u;
label_2f26e4:
    // 0x2f26e4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2f26e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2f26e8:
    // 0x2f26e8: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2f26e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2f26ec:
    // 0x2f26ec: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2f26ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2f26f0:
    // 0x2f26f0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2f26f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f26f4:
    // 0x2f26f4: 0x10000003  b           . + 4 + (0x3 << 2)
label_2f26f8:
    if (ctx->pc == 0x2F26F8u) {
        ctx->pc = 0x2F26F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F26F4u;
        // 0x2f26f8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F26FCu;
        goto label_2f26fc;
    }
    ctx->pc = 0x2F26F4u;
    {
        const bool branch_taken_0x2f26f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F26F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F26F4u;
        // 0x2f26f8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f26f4) {
            ctx->pc = 0x2F2704u;
            goto label_2f2704;
        }
    }
    ctx->pc = 0x2F26FCu;
label_2f26fc:
    // 0x2f26fc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f26fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f2700:
    // 0x2f2700: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x2f2700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_2f2704:
    // 0x2f2704: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2f2704u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2f2708:
    // 0x2f2708: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2f2708u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2f270c:
    // 0x2f270c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2f270cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2f2710:
    // 0x2f2710: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2f2710u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f2714:
    // 0x2f2714: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2f2714u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f2718:
    // 0x2f2718: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x2f2718u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f271c:
    // 0x2f271c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f271cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f2720:
    // 0x2f2720: 0x3e00008  jr          $ra
label_2f2724:
    if (ctx->pc == 0x2F2724u) {
        ctx->pc = 0x2F2724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2720u;
        // 0x2f2724: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2728u;
        goto label_fallthrough_0x2f2720;
    }
    ctx->pc = 0x2F2720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F2724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2720u;
        // 0x2f2724: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2f2720:
    ctx->pc = 0x2F2728u;
}
