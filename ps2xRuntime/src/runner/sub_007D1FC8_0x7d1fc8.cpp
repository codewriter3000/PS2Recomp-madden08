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

// Function: sub_007D1FC8
// Address: 0x7d1fc8 - 0x7d26d0
void sub_007D1FC8_0x7d1fc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D1FC8_0x7d1fc8");
#endif

    switch (ctx->pc) {
        case 0x7d1fc8u: goto label_7d1fc8;
        case 0x7d1fccu: goto label_7d1fcc;
        case 0x7d1fd0u: goto label_7d1fd0;
        case 0x7d1fd4u: goto label_7d1fd4;
        case 0x7d1fd8u: goto label_7d1fd8;
        case 0x7d1fdcu: goto label_7d1fdc;
        case 0x7d1fe0u: goto label_7d1fe0;
        case 0x7d1fe4u: goto label_7d1fe4;
        case 0x7d1fe8u: goto label_7d1fe8;
        case 0x7d1fecu: goto label_7d1fec;
        case 0x7d1ff0u: goto label_7d1ff0;
        case 0x7d1ff4u: goto label_7d1ff4;
        case 0x7d1ff8u: goto label_7d1ff8;
        case 0x7d1ffcu: goto label_7d1ffc;
        case 0x7d2000u: goto label_7d2000;
        case 0x7d2004u: goto label_7d2004;
        case 0x7d2008u: goto label_7d2008;
        case 0x7d200cu: goto label_7d200c;
        case 0x7d2010u: goto label_7d2010;
        case 0x7d2014u: goto label_7d2014;
        case 0x7d2018u: goto label_7d2018;
        case 0x7d201cu: goto label_7d201c;
        case 0x7d2020u: goto label_7d2020;
        case 0x7d2024u: goto label_7d2024;
        case 0x7d2028u: goto label_7d2028;
        case 0x7d202cu: goto label_7d202c;
        case 0x7d2030u: goto label_7d2030;
        case 0x7d2034u: goto label_7d2034;
        case 0x7d2038u: goto label_7d2038;
        case 0x7d203cu: goto label_7d203c;
        case 0x7d2040u: goto label_7d2040;
        case 0x7d2044u: goto label_7d2044;
        case 0x7d2048u: goto label_7d2048;
        case 0x7d204cu: goto label_7d204c;
        case 0x7d2050u: goto label_7d2050;
        case 0x7d2054u: goto label_7d2054;
        case 0x7d2058u: goto label_7d2058;
        case 0x7d205cu: goto label_7d205c;
        case 0x7d2060u: goto label_7d2060;
        case 0x7d2064u: goto label_7d2064;
        case 0x7d2068u: goto label_7d2068;
        case 0x7d206cu: goto label_7d206c;
        case 0x7d2070u: goto label_7d2070;
        case 0x7d2074u: goto label_7d2074;
        case 0x7d2078u: goto label_7d2078;
        case 0x7d207cu: goto label_7d207c;
        case 0x7d2080u: goto label_7d2080;
        case 0x7d2084u: goto label_7d2084;
        case 0x7d2088u: goto label_7d2088;
        case 0x7d208cu: goto label_7d208c;
        case 0x7d2090u: goto label_7d2090;
        case 0x7d2094u: goto label_7d2094;
        case 0x7d2098u: goto label_7d2098;
        case 0x7d209cu: goto label_7d209c;
        case 0x7d20a0u: goto label_7d20a0;
        case 0x7d20a4u: goto label_7d20a4;
        case 0x7d20a8u: goto label_7d20a8;
        case 0x7d20acu: goto label_7d20ac;
        case 0x7d20b0u: goto label_7d20b0;
        case 0x7d20b4u: goto label_7d20b4;
        case 0x7d20b8u: goto label_7d20b8;
        case 0x7d20bcu: goto label_7d20bc;
        case 0x7d20c0u: goto label_7d20c0;
        case 0x7d20c4u: goto label_7d20c4;
        case 0x7d20c8u: goto label_7d20c8;
        case 0x7d20ccu: goto label_7d20cc;
        case 0x7d20d0u: goto label_7d20d0;
        case 0x7d20d4u: goto label_7d20d4;
        case 0x7d20d8u: goto label_7d20d8;
        case 0x7d20dcu: goto label_7d20dc;
        case 0x7d20e0u: goto label_7d20e0;
        case 0x7d20e4u: goto label_7d20e4;
        case 0x7d20e8u: goto label_7d20e8;
        case 0x7d20ecu: goto label_7d20ec;
        case 0x7d20f0u: goto label_7d20f0;
        case 0x7d20f4u: goto label_7d20f4;
        case 0x7d20f8u: goto label_7d20f8;
        case 0x7d20fcu: goto label_7d20fc;
        case 0x7d2100u: goto label_7d2100;
        case 0x7d2104u: goto label_7d2104;
        case 0x7d2108u: goto label_7d2108;
        case 0x7d210cu: goto label_7d210c;
        case 0x7d2110u: goto label_7d2110;
        case 0x7d2114u: goto label_7d2114;
        case 0x7d2118u: goto label_7d2118;
        case 0x7d211cu: goto label_7d211c;
        case 0x7d2120u: goto label_7d2120;
        case 0x7d2124u: goto label_7d2124;
        case 0x7d2128u: goto label_7d2128;
        case 0x7d212cu: goto label_7d212c;
        case 0x7d2130u: goto label_7d2130;
        case 0x7d2134u: goto label_7d2134;
        case 0x7d2138u: goto label_7d2138;
        case 0x7d213cu: goto label_7d213c;
        case 0x7d2140u: goto label_7d2140;
        case 0x7d2144u: goto label_7d2144;
        case 0x7d2148u: goto label_7d2148;
        case 0x7d214cu: goto label_7d214c;
        case 0x7d2150u: goto label_7d2150;
        case 0x7d2154u: goto label_7d2154;
        case 0x7d2158u: goto label_7d2158;
        case 0x7d215cu: goto label_7d215c;
        case 0x7d2160u: goto label_7d2160;
        case 0x7d2164u: goto label_7d2164;
        case 0x7d2168u: goto label_7d2168;
        case 0x7d216cu: goto label_7d216c;
        case 0x7d2170u: goto label_7d2170;
        case 0x7d2174u: goto label_7d2174;
        case 0x7d2178u: goto label_7d2178;
        case 0x7d217cu: goto label_7d217c;
        case 0x7d2180u: goto label_7d2180;
        case 0x7d2184u: goto label_7d2184;
        case 0x7d2188u: goto label_7d2188;
        case 0x7d218cu: goto label_7d218c;
        case 0x7d2190u: goto label_7d2190;
        case 0x7d2194u: goto label_7d2194;
        case 0x7d2198u: goto label_7d2198;
        case 0x7d219cu: goto label_7d219c;
        case 0x7d21a0u: goto label_7d21a0;
        case 0x7d21a4u: goto label_7d21a4;
        case 0x7d21a8u: goto label_7d21a8;
        case 0x7d21acu: goto label_7d21ac;
        case 0x7d21b0u: goto label_7d21b0;
        case 0x7d21b4u: goto label_7d21b4;
        case 0x7d21b8u: goto label_7d21b8;
        case 0x7d21bcu: goto label_7d21bc;
        case 0x7d21c0u: goto label_7d21c0;
        case 0x7d21c4u: goto label_7d21c4;
        case 0x7d21c8u: goto label_7d21c8;
        case 0x7d21ccu: goto label_7d21cc;
        case 0x7d21d0u: goto label_7d21d0;
        case 0x7d21d4u: goto label_7d21d4;
        case 0x7d21d8u: goto label_7d21d8;
        case 0x7d21dcu: goto label_7d21dc;
        case 0x7d21e0u: goto label_7d21e0;
        case 0x7d21e4u: goto label_7d21e4;
        case 0x7d21e8u: goto label_7d21e8;
        case 0x7d21ecu: goto label_7d21ec;
        case 0x7d21f0u: goto label_7d21f0;
        case 0x7d21f4u: goto label_7d21f4;
        case 0x7d21f8u: goto label_7d21f8;
        case 0x7d21fcu: goto label_7d21fc;
        case 0x7d2200u: goto label_7d2200;
        case 0x7d2204u: goto label_7d2204;
        case 0x7d2208u: goto label_7d2208;
        case 0x7d220cu: goto label_7d220c;
        case 0x7d2210u: goto label_7d2210;
        case 0x7d2214u: goto label_7d2214;
        case 0x7d2218u: goto label_7d2218;
        case 0x7d221cu: goto label_7d221c;
        case 0x7d2220u: goto label_7d2220;
        case 0x7d2224u: goto label_7d2224;
        case 0x7d2228u: goto label_7d2228;
        case 0x7d222cu: goto label_7d222c;
        case 0x7d2230u: goto label_7d2230;
        case 0x7d2234u: goto label_7d2234;
        case 0x7d2238u: goto label_7d2238;
        case 0x7d223cu: goto label_7d223c;
        case 0x7d2240u: goto label_7d2240;
        case 0x7d2244u: goto label_7d2244;
        case 0x7d2248u: goto label_7d2248;
        case 0x7d224cu: goto label_7d224c;
        case 0x7d2250u: goto label_7d2250;
        case 0x7d2254u: goto label_7d2254;
        case 0x7d2258u: goto label_7d2258;
        case 0x7d225cu: goto label_7d225c;
        case 0x7d2260u: goto label_7d2260;
        case 0x7d2264u: goto label_7d2264;
        case 0x7d2268u: goto label_7d2268;
        case 0x7d226cu: goto label_7d226c;
        case 0x7d2270u: goto label_7d2270;
        case 0x7d2274u: goto label_7d2274;
        case 0x7d2278u: goto label_7d2278;
        case 0x7d227cu: goto label_7d227c;
        case 0x7d2280u: goto label_7d2280;
        case 0x7d2284u: goto label_7d2284;
        case 0x7d2288u: goto label_7d2288;
        case 0x7d228cu: goto label_7d228c;
        case 0x7d2290u: goto label_7d2290;
        case 0x7d2294u: goto label_7d2294;
        case 0x7d2298u: goto label_7d2298;
        case 0x7d229cu: goto label_7d229c;
        case 0x7d22a0u: goto label_7d22a0;
        case 0x7d22a4u: goto label_7d22a4;
        case 0x7d22a8u: goto label_7d22a8;
        case 0x7d22acu: goto label_7d22ac;
        case 0x7d22b0u: goto label_7d22b0;
        case 0x7d22b4u: goto label_7d22b4;
        case 0x7d22b8u: goto label_7d22b8;
        case 0x7d22bcu: goto label_7d22bc;
        case 0x7d22c0u: goto label_7d22c0;
        case 0x7d22c4u: goto label_7d22c4;
        case 0x7d22c8u: goto label_7d22c8;
        case 0x7d22ccu: goto label_7d22cc;
        case 0x7d22d0u: goto label_7d22d0;
        case 0x7d22d4u: goto label_7d22d4;
        case 0x7d22d8u: goto label_7d22d8;
        case 0x7d22dcu: goto label_7d22dc;
        case 0x7d22e0u: goto label_7d22e0;
        case 0x7d22e4u: goto label_7d22e4;
        case 0x7d22e8u: goto label_7d22e8;
        case 0x7d22ecu: goto label_7d22ec;
        case 0x7d22f0u: goto label_7d22f0;
        case 0x7d22f4u: goto label_7d22f4;
        case 0x7d22f8u: goto label_7d22f8;
        case 0x7d22fcu: goto label_7d22fc;
        case 0x7d2300u: goto label_7d2300;
        case 0x7d2304u: goto label_7d2304;
        case 0x7d2308u: goto label_7d2308;
        case 0x7d230cu: goto label_7d230c;
        case 0x7d2310u: goto label_7d2310;
        case 0x7d2314u: goto label_7d2314;
        case 0x7d2318u: goto label_7d2318;
        case 0x7d231cu: goto label_7d231c;
        case 0x7d2320u: goto label_7d2320;
        case 0x7d2324u: goto label_7d2324;
        case 0x7d2328u: goto label_7d2328;
        case 0x7d232cu: goto label_7d232c;
        case 0x7d2330u: goto label_7d2330;
        case 0x7d2334u: goto label_7d2334;
        case 0x7d2338u: goto label_7d2338;
        case 0x7d233cu: goto label_7d233c;
        case 0x7d2340u: goto label_7d2340;
        case 0x7d2344u: goto label_7d2344;
        case 0x7d2348u: goto label_7d2348;
        case 0x7d234cu: goto label_7d234c;
        case 0x7d2350u: goto label_7d2350;
        case 0x7d2354u: goto label_7d2354;
        case 0x7d2358u: goto label_7d2358;
        case 0x7d235cu: goto label_7d235c;
        case 0x7d2360u: goto label_7d2360;
        case 0x7d2364u: goto label_7d2364;
        case 0x7d2368u: goto label_7d2368;
        case 0x7d236cu: goto label_7d236c;
        case 0x7d2370u: goto label_7d2370;
        case 0x7d2374u: goto label_7d2374;
        case 0x7d2378u: goto label_7d2378;
        case 0x7d237cu: goto label_7d237c;
        case 0x7d2380u: goto label_7d2380;
        case 0x7d2384u: goto label_7d2384;
        case 0x7d2388u: goto label_7d2388;
        case 0x7d238cu: goto label_7d238c;
        case 0x7d2390u: goto label_7d2390;
        case 0x7d2394u: goto label_7d2394;
        case 0x7d2398u: goto label_7d2398;
        case 0x7d239cu: goto label_7d239c;
        case 0x7d23a0u: goto label_7d23a0;
        case 0x7d23a4u: goto label_7d23a4;
        case 0x7d23a8u: goto label_7d23a8;
        case 0x7d23acu: goto label_7d23ac;
        case 0x7d23b0u: goto label_7d23b0;
        case 0x7d23b4u: goto label_7d23b4;
        case 0x7d23b8u: goto label_7d23b8;
        case 0x7d23bcu: goto label_7d23bc;
        case 0x7d23c0u: goto label_7d23c0;
        case 0x7d23c4u: goto label_7d23c4;
        case 0x7d23c8u: goto label_7d23c8;
        case 0x7d23ccu: goto label_7d23cc;
        case 0x7d23d0u: goto label_7d23d0;
        case 0x7d23d4u: goto label_7d23d4;
        case 0x7d23d8u: goto label_7d23d8;
        case 0x7d23dcu: goto label_7d23dc;
        case 0x7d23e0u: goto label_7d23e0;
        case 0x7d23e4u: goto label_7d23e4;
        case 0x7d23e8u: goto label_7d23e8;
        case 0x7d23ecu: goto label_7d23ec;
        case 0x7d23f0u: goto label_7d23f0;
        case 0x7d23f4u: goto label_7d23f4;
        case 0x7d23f8u: goto label_7d23f8;
        case 0x7d23fcu: goto label_7d23fc;
        case 0x7d2400u: goto label_7d2400;
        case 0x7d2404u: goto label_7d2404;
        case 0x7d2408u: goto label_7d2408;
        case 0x7d240cu: goto label_7d240c;
        case 0x7d2410u: goto label_7d2410;
        case 0x7d2414u: goto label_7d2414;
        case 0x7d2418u: goto label_7d2418;
        case 0x7d241cu: goto label_7d241c;
        case 0x7d2420u: goto label_7d2420;
        case 0x7d2424u: goto label_7d2424;
        case 0x7d2428u: goto label_7d2428;
        case 0x7d242cu: goto label_7d242c;
        case 0x7d2430u: goto label_7d2430;
        case 0x7d2434u: goto label_7d2434;
        case 0x7d2438u: goto label_7d2438;
        case 0x7d243cu: goto label_7d243c;
        case 0x7d2440u: goto label_7d2440;
        case 0x7d2444u: goto label_7d2444;
        case 0x7d2448u: goto label_7d2448;
        case 0x7d244cu: goto label_7d244c;
        case 0x7d2450u: goto label_7d2450;
        case 0x7d2454u: goto label_7d2454;
        case 0x7d2458u: goto label_7d2458;
        case 0x7d245cu: goto label_7d245c;
        case 0x7d2460u: goto label_7d2460;
        case 0x7d2464u: goto label_7d2464;
        case 0x7d2468u: goto label_7d2468;
        case 0x7d246cu: goto label_7d246c;
        case 0x7d2470u: goto label_7d2470;
        case 0x7d2474u: goto label_7d2474;
        case 0x7d2478u: goto label_7d2478;
        case 0x7d247cu: goto label_7d247c;
        case 0x7d2480u: goto label_7d2480;
        case 0x7d2484u: goto label_7d2484;
        case 0x7d2488u: goto label_7d2488;
        case 0x7d248cu: goto label_7d248c;
        case 0x7d2490u: goto label_7d2490;
        case 0x7d2494u: goto label_7d2494;
        case 0x7d2498u: goto label_7d2498;
        case 0x7d249cu: goto label_7d249c;
        case 0x7d24a0u: goto label_7d24a0;
        case 0x7d24a4u: goto label_7d24a4;
        case 0x7d24a8u: goto label_7d24a8;
        case 0x7d24acu: goto label_7d24ac;
        case 0x7d24b0u: goto label_7d24b0;
        case 0x7d24b4u: goto label_7d24b4;
        case 0x7d24b8u: goto label_7d24b8;
        case 0x7d24bcu: goto label_7d24bc;
        case 0x7d24c0u: goto label_7d24c0;
        case 0x7d24c4u: goto label_7d24c4;
        case 0x7d24c8u: goto label_7d24c8;
        case 0x7d24ccu: goto label_7d24cc;
        case 0x7d24d0u: goto label_7d24d0;
        case 0x7d24d4u: goto label_7d24d4;
        case 0x7d24d8u: goto label_7d24d8;
        case 0x7d24dcu: goto label_7d24dc;
        case 0x7d24e0u: goto label_7d24e0;
        case 0x7d24e4u: goto label_7d24e4;
        case 0x7d24e8u: goto label_7d24e8;
        case 0x7d24ecu: goto label_7d24ec;
        case 0x7d24f0u: goto label_7d24f0;
        case 0x7d24f4u: goto label_7d24f4;
        case 0x7d24f8u: goto label_7d24f8;
        case 0x7d24fcu: goto label_7d24fc;
        case 0x7d2500u: goto label_7d2500;
        case 0x7d2504u: goto label_7d2504;
        case 0x7d2508u: goto label_7d2508;
        case 0x7d250cu: goto label_7d250c;
        case 0x7d2510u: goto label_7d2510;
        case 0x7d2514u: goto label_7d2514;
        case 0x7d2518u: goto label_7d2518;
        case 0x7d251cu: goto label_7d251c;
        case 0x7d2520u: goto label_7d2520;
        case 0x7d2524u: goto label_7d2524;
        case 0x7d2528u: goto label_7d2528;
        case 0x7d252cu: goto label_7d252c;
        case 0x7d2530u: goto label_7d2530;
        case 0x7d2534u: goto label_7d2534;
        case 0x7d2538u: goto label_7d2538;
        case 0x7d253cu: goto label_7d253c;
        case 0x7d2540u: goto label_7d2540;
        case 0x7d2544u: goto label_7d2544;
        case 0x7d2548u: goto label_7d2548;
        case 0x7d254cu: goto label_7d254c;
        case 0x7d2550u: goto label_7d2550;
        case 0x7d2554u: goto label_7d2554;
        case 0x7d2558u: goto label_7d2558;
        case 0x7d255cu: goto label_7d255c;
        case 0x7d2560u: goto label_7d2560;
        case 0x7d2564u: goto label_7d2564;
        case 0x7d2568u: goto label_7d2568;
        case 0x7d256cu: goto label_7d256c;
        case 0x7d2570u: goto label_7d2570;
        case 0x7d2574u: goto label_7d2574;
        case 0x7d2578u: goto label_7d2578;
        case 0x7d257cu: goto label_7d257c;
        case 0x7d2580u: goto label_7d2580;
        case 0x7d2584u: goto label_7d2584;
        case 0x7d2588u: goto label_7d2588;
        case 0x7d258cu: goto label_7d258c;
        case 0x7d2590u: goto label_7d2590;
        case 0x7d2594u: goto label_7d2594;
        case 0x7d2598u: goto label_7d2598;
        case 0x7d259cu: goto label_7d259c;
        case 0x7d25a0u: goto label_7d25a0;
        case 0x7d25a4u: goto label_7d25a4;
        case 0x7d25a8u: goto label_7d25a8;
        case 0x7d25acu: goto label_7d25ac;
        case 0x7d25b0u: goto label_7d25b0;
        case 0x7d25b4u: goto label_7d25b4;
        case 0x7d25b8u: goto label_7d25b8;
        case 0x7d25bcu: goto label_7d25bc;
        case 0x7d25c0u: goto label_7d25c0;
        case 0x7d25c4u: goto label_7d25c4;
        case 0x7d25c8u: goto label_7d25c8;
        case 0x7d25ccu: goto label_7d25cc;
        case 0x7d25d0u: goto label_7d25d0;
        case 0x7d25d4u: goto label_7d25d4;
        case 0x7d25d8u: goto label_7d25d8;
        case 0x7d25dcu: goto label_7d25dc;
        case 0x7d25e0u: goto label_7d25e0;
        case 0x7d25e4u: goto label_7d25e4;
        case 0x7d25e8u: goto label_7d25e8;
        case 0x7d25ecu: goto label_7d25ec;
        case 0x7d25f0u: goto label_7d25f0;
        case 0x7d25f4u: goto label_7d25f4;
        case 0x7d25f8u: goto label_7d25f8;
        case 0x7d25fcu: goto label_7d25fc;
        case 0x7d2600u: goto label_7d2600;
        case 0x7d2604u: goto label_7d2604;
        case 0x7d2608u: goto label_7d2608;
        case 0x7d260cu: goto label_7d260c;
        case 0x7d2610u: goto label_7d2610;
        case 0x7d2614u: goto label_7d2614;
        case 0x7d2618u: goto label_7d2618;
        case 0x7d261cu: goto label_7d261c;
        case 0x7d2620u: goto label_7d2620;
        case 0x7d2624u: goto label_7d2624;
        case 0x7d2628u: goto label_7d2628;
        case 0x7d262cu: goto label_7d262c;
        case 0x7d2630u: goto label_7d2630;
        case 0x7d2634u: goto label_7d2634;
        case 0x7d2638u: goto label_7d2638;
        case 0x7d263cu: goto label_7d263c;
        case 0x7d2640u: goto label_7d2640;
        case 0x7d2644u: goto label_7d2644;
        case 0x7d2648u: goto label_7d2648;
        case 0x7d264cu: goto label_7d264c;
        case 0x7d2650u: goto label_7d2650;
        case 0x7d2654u: goto label_7d2654;
        case 0x7d2658u: goto label_7d2658;
        case 0x7d265cu: goto label_7d265c;
        case 0x7d2660u: goto label_7d2660;
        case 0x7d2664u: goto label_7d2664;
        case 0x7d2668u: goto label_7d2668;
        case 0x7d266cu: goto label_7d266c;
        case 0x7d2670u: goto label_7d2670;
        case 0x7d2674u: goto label_7d2674;
        case 0x7d2678u: goto label_7d2678;
        case 0x7d267cu: goto label_7d267c;
        case 0x7d2680u: goto label_7d2680;
        case 0x7d2684u: goto label_7d2684;
        case 0x7d2688u: goto label_7d2688;
        case 0x7d268cu: goto label_7d268c;
        case 0x7d2690u: goto label_7d2690;
        case 0x7d2694u: goto label_7d2694;
        case 0x7d2698u: goto label_7d2698;
        case 0x7d269cu: goto label_7d269c;
        case 0x7d26a0u: goto label_7d26a0;
        case 0x7d26a4u: goto label_7d26a4;
        case 0x7d26a8u: goto label_7d26a8;
        case 0x7d26acu: goto label_7d26ac;
        case 0x7d26b0u: goto label_7d26b0;
        case 0x7d26b4u: goto label_7d26b4;
        case 0x7d26b8u: goto label_7d26b8;
        case 0x7d26bcu: goto label_7d26bc;
        case 0x7d26c0u: goto label_7d26c0;
        case 0x7d26c4u: goto label_7d26c4;
        case 0x7d26c8u: goto label_7d26c8;
        case 0x7d26ccu: goto label_7d26cc;
        default: break;
    }

    ctx->pc = 0x7d1fc8u;

label_7d1fc8:
    // 0x7d1fc8: 0x278259a0  addiu       $v0, $gp, 0x59A0
    ctx->pc = 0x7d1fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 22944));
label_7d1fcc:
    // 0x7d1fcc: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x7d1fccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_7d1fd0:
    // 0x7d1fd0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7d1fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_7d1fd4:
    // 0x7d1fd4: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x7d1fd4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_7d1fd8:
    // 0x7d1fd8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x7d1fd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_7d1fdc:
    // 0x7d1fdc: 0x3e00008  jr          $ra
label_7d1fe0:
    if (ctx->pc == 0x7D1FE0u) {
        ctx->pc = 0x7D1FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1FDCu;
        // 0x7d1fe0: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D1FE4u;
        goto label_7d1fe4;
    }
    ctx->pc = 0x7D1FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D1FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1FDCu;
        // 0x7d1fe0: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D1FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D1FE4u;
label_7d1fe4:
    // 0x7d1fe4: 0x0  nop
    ctx->pc = 0x7d1fe4u;
    // NOP
label_7d1fe8:
    // 0x7d1fe8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7d1fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_7d1fec:
    // 0x7d1fec: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7d1fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_7d1ff0:
    // 0x7d1ff0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7d1ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_7d1ff4:
    // 0x7d1ff4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7d1ff4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7d1ff8:
    // 0x7d1ff8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7d1ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_7d1ffc:
    // 0x7d1ffc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7d1ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_7d2000:
    // 0x7d2000: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d2000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7d2004:
    // 0x7d2004: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7d2004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_7d2008:
    // 0x7d2008: 0x90b00000  lbu         $s0, 0x0($a1)
    ctx->pc = 0x7d2008u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_7d200c:
    // 0x7d200c: 0x2e020008  sltiu       $v0, $s0, 0x8
    ctx->pc = 0x7d200cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_7d2010:
    // 0x7d2010: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_7d2014:
    if (ctx->pc == 0x7D2014u) {
        ctx->pc = 0x7D2014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2010u;
        // 0x7d2014: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2018u;
        goto label_7d2018;
    }
    ctx->pc = 0x7D2010u;
    {
        const bool branch_taken_0x7d2010 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D2014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2010u;
        // 0x7d2014: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2010) {
            ctx->pc = 0x7D2020u;
            goto label_7d2020;
        }
    }
    ctx->pc = 0x7D2018u;
label_7d2018:
    // 0x7d2018: 0x10000027  b           . + 4 + (0x27 << 2)
label_7d201c:
    if (ctx->pc == 0x7D201Cu) {
        ctx->pc = 0x7D201Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2018u;
        // 0x7d201c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2020u;
        goto label_7d2020;
    }
    ctx->pc = 0x7D2018u;
    {
        const bool branch_taken_0x7d2018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D201Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2018u;
        // 0x7d201c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2018) {
            ctx->pc = 0x7D20B8u;
            goto label_7d20b8;
        }
    }
    ctx->pc = 0x7D2020u;
label_7d2020:
    // 0x7d2020: 0x109082  srl         $s2, $s0, 2
    ctx->pc = 0x7d2020u;
    SET_GPR_S32(ctx, 18, (int32_t)SRL32(GPR_U32(ctx, 16), 2));
label_7d2024:
    // 0x7d2024: 0x32130003  andi        $s3, $s0, 0x3
    ctx->pc = 0x7d2024u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)3);
label_7d2028:
    // 0x7d2028: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7d2028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7d202c:
    // 0x7d202c: 0xc20c126  jal         func_830498
label_7d2030:
    if (ctx->pc == 0x7D2030u) {
        ctx->pc = 0x7D2030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D202Cu;
        // 0x7d2030: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2034u;
        goto label_7d2034;
    }
    ctx->pc = 0x7D202Cu;
    SET_GPR_U32(ctx, 31, 0x7D2034u);
    ctx->pc = 0x7D2030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D202Cu;
    // 0x7d2030: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x830498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x830498u, 0x7D202Cu, 0x7D2034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2034u;
label_7d2034:
    // 0x7d2034: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
label_7d2038:
    if (ctx->pc == 0x7D2038u) {
        ctx->pc = 0x7D2038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2034u;
        // 0x7d2038: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D203Cu;
        goto label_7d203c;
    }
    ctx->pc = 0x7D2034u;
    {
        const bool branch_taken_0x7d2034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2034u;
        // 0x7d2038: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2034) {
            ctx->pc = 0x7D20B8u;
            goto label_7d20b8;
        }
    }
    ctx->pc = 0x7D203Cu;
label_7d203c:
    // 0x7d203c: 0xc1f47e4  jal         func_7D1F90
label_7d2040:
    if (ctx->pc == 0x7D2040u) {
        ctx->pc = 0x7D2040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D203Cu;
        // 0x7d2040: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2044u;
        goto label_7d2044;
    }
    ctx->pc = 0x7D203Cu;
    SET_GPR_U32(ctx, 31, 0x7D2044u);
    ctx->pc = 0x7D2040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D203Cu;
    // 0x7d2040: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1F90u, 0x7D203Cu, 0x7D2044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2044u;
label_7d2044:
    // 0x7d2044: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7d2044u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7d2048:
    // 0x7d2048: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7d2048u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d204c:
    // 0x7d204c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d204cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7d2050:
    // 0x7d2050: 0xc1eb53a  jal         func_7AD4E8
label_7d2054:
    if (ctx->pc == 0x7D2054u) {
        ctx->pc = 0x7D2054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2050u;
        // 0x7d2054: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2058u;
        goto label_7d2058;
    }
    ctx->pc = 0x7D2050u;
    SET_GPR_U32(ctx, 31, 0x7D2058u);
    ctx->pc = 0x7D2054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D2050u;
    // 0x7d2054: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7D2050u, 0x7D2058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2058u;
label_7d2058:
    // 0x7d2058: 0xa6120000  sh          $s2, 0x0($s0)
    ctx->pc = 0x7d2058u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 18));
label_7d205c:
    // 0x7d205c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x7d205cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_7d2060:
    // 0x7d2060: 0xa6130002  sh          $s3, 0x2($s0)
    ctx->pc = 0x7d2060u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 19));
label_7d2064:
    // 0x7d2064: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7d2064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d2068:
    // 0x7d2068: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x7d2068u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_7d206c:
    // 0x7d206c: 0x2603000e  addiu       $v1, $s0, 0xE
    ctx->pc = 0x7d206cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 14));
label_7d2070:
    // 0x7d2070: 0xa2000014  sb          $zero, 0x14($s0)
    ctx->pc = 0x7d2070u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
label_7d2074:
    // 0x7d2074: 0x0  nop
    ctx->pc = 0x7d2074u;
    // NOP
label_7d2078:
    // 0x7d2078: 0xa065fffa  sb          $a1, -0x6($v1)
    ctx->pc = 0x7d2078u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4294967290), (uint8_t)GPR_U32(ctx, 5));
label_7d207c:
    // 0x7d207c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7d207cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_7d2080:
    // 0x7d2080: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x7d2080u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
label_7d2084:
    // 0x7d2084: 0x2c820006  sltiu       $v0, $a0, 0x6
    ctx->pc = 0x7d2084u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_7d2088:
    // 0x7d2088: 0x0  nop
    ctx->pc = 0x7d2088u;
    // NOP
label_7d208c:
    // 0x7d208c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_7d2090:
    if (ctx->pc == 0x7D2090u) {
        ctx->pc = 0x7D2090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D208Cu;
        // 0x7d2090: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2094u;
        goto label_7d2094;
    }
    ctx->pc = 0x7D208Cu;
    {
        const bool branch_taken_0x7d208c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D2090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D208Cu;
        // 0x7d2090: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d208c) {
            ctx->pc = 0x7D2078u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d2078;
        }
    }
    ctx->pc = 0x7D2094u;
label_7d2094:
    // 0x7d2094: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x7d2094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_7d2098:
    // 0x7d2098: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7d2098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7d209c:
    // 0x7d209c: 0xa6230016  sh          $v1, 0x16($s1)
    ctx->pc = 0x7d209cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 22), (uint16_t)GPR_U32(ctx, 3));
label_7d20a0:
    // 0x7d20a0: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x7d20a0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7d20a4:
    // 0x7d20a4: 0xae300008  sw          $s0, 0x8($s1)
    ctx->pc = 0x7d20a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
label_7d20a8:
    // 0x7d20a8: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x7d20a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_7d20ac:
    // 0x7d20ac: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x7d20acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
label_7d20b0:
    // 0x7d20b0: 0xa6230014  sh          $v1, 0x14($s1)
    ctx->pc = 0x7d20b0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 20), (uint16_t)GPR_U32(ctx, 3));
label_7d20b4:
    // 0x7d20b4: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x7d20b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7d20b8:
    // 0x7d20b8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7d20b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7d20bc:
    // 0x7d20bc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7d20bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7d20c0:
    // 0x7d20c0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7d20c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7d20c4:
    // 0x7d20c4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7d20c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7d20c8:
    // 0x7d20c8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7d20c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7d20cc:
    // 0x7d20cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d20ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7d20d0:
    // 0x7d20d0: 0x3e00008  jr          $ra
label_7d20d4:
    if (ctx->pc == 0x7D20D4u) {
        ctx->pc = 0x7D20D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D20D0u;
        // 0x7d20d4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D20D8u;
        goto label_7d20d8;
    }
    ctx->pc = 0x7D20D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D20D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D20D0u;
        // 0x7d20d4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D20D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D20D8u;
label_7d20d8:
    // 0x7d20d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7d20d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7d20dc:
    // 0x7d20dc: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x7d20dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
label_7d20e0:
    // 0x7d20e0: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x7d20e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
label_7d20e4:
    // 0x7d20e4: 0x3e00008  jr          $ra
label_7d20e8:
    if (ctx->pc == 0x7D20E8u) {
        ctx->pc = 0x7D20E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D20E4u;
        // 0x7d20e8: 0xac80000c  sw          $zero, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D20ECu;
        goto label_7d20ec;
    }
    ctx->pc = 0x7D20E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D20E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D20E4u;
        // 0x7d20e8: 0xac80000c  sw          $zero, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D20E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D20ECu;
label_7d20ec:
    // 0x7d20ec: 0x0  nop
    ctx->pc = 0x7d20ecu;
    // NOP
label_7d20f0:
    // 0x7d20f0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x7d20f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
label_7d20f4:
    // 0x7d20f4: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x7d20f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
label_7d20f8:
    // 0x7d20f8: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x7d20f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
label_7d20fc:
    // 0x7d20fc: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x7d20fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
label_7d2100:
    // 0x7d2100: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x7d2100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
label_7d2104:
    // 0x7d2104: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x7d2104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
label_7d2108:
    // 0x7d2108: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x7d2108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
label_7d210c:
    // 0x7d210c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x7d210cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_7d2110:
    // 0x7d2110: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x7d2110u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7d2114:
    // 0x7d2114: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x7d2114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
label_7d2118:
    // 0x7d2118: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x7d2118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
label_7d211c:
    // 0x7d211c: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x7d211cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
label_7d2120:
    // 0x7d2120: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x7d2120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_7d2124:
    // 0x7d2124: 0xc1f46d8  jal         func_7D1B60
label_7d2128:
    if (ctx->pc == 0x7D2128u) {
        ctx->pc = 0x7D2128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2124u;
        // 0x7d2128: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D212Cu;
        goto label_7d212c;
    }
    ctx->pc = 0x7D2124u;
    SET_GPR_U32(ctx, 31, 0x7D212Cu);
    ctx->pc = 0x7D2128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D2124u;
    // 0x7d2128: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1B60u, 0x7D2124u, 0x7D212Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D212Cu;
label_7d212c:
    // 0x7d212c: 0x8eb70008  lw          $s7, 0x8($s5)
    ctx->pc = 0x7d212cu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_7d2130:
    // 0x7d2130: 0x3056ffff  andi        $s6, $v0, 0xFFFF
    ctx->pc = 0x7d2130u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_7d2134:
    // 0x7d2134: 0x2f402  srl         $fp, $v0, 16
    ctx->pc = 0x7d2134u;
    SET_GPR_S32(ctx, 30, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
label_7d2138:
    // 0x7d2138: 0x86f30000  lh          $s3, 0x0($s7)
    ctx->pc = 0x7d2138u;
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
label_7d213c:
    // 0x7d213c: 0x86f20002  lh          $s2, 0x2($s7)
    ctx->pc = 0x7d213cu;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 23), 2)));
label_7d2140:
    // 0x7d2140: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7d2140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7d2144:
    // 0x7d2144: 0x8ef40004  lw          $s4, 0x4($s7)
    ctx->pc = 0x7d2144u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
label_7d2148:
    // 0x7d2148: 0xc20c126  jal         func_830498
label_7d214c:
    if (ctx->pc == 0x7D214Cu) {
        ctx->pc = 0x7D214Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2148u;
        // 0x7d214c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2150u;
        goto label_7d2150;
    }
    ctx->pc = 0x7D2148u;
    SET_GPR_U32(ctx, 31, 0x7D2150u);
    ctx->pc = 0x7D214Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D2148u;
    // 0x7d214c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x830498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x830498u, 0x7D2148u, 0x7D2150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2150u;
label_7d2150:
    // 0x7d2150: 0x8eb0001c  lw          $s0, 0x1C($s5)
    ctx->pc = 0x7d2150u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
label_7d2154:
    // 0x7d2154: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7d2154u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7d2158:
    // 0x7d2158: 0xc1f46bc  jal         func_7D1AF0
label_7d215c:
    if (ctx->pc == 0x7D215Cu) {
        ctx->pc = 0x7D215Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2158u;
        // 0x7d215c: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2160u;
        goto label_7d2160;
    }
    ctx->pc = 0x7D2158u;
    SET_GPR_U32(ctx, 31, 0x7D2160u);
    ctx->pc = 0x7D215Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D2158u;
    // 0x7d215c: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1AF0u, 0x7D2158u, 0x7D2160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2160u;
label_7d2160:
    // 0x7d2160: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d2160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7d2164:
    // 0x7d2164: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7d2164u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d2168:
    // 0x7d2168: 0xc1eb53a  jal         func_7AD4E8
label_7d216c:
    if (ctx->pc == 0x7D216Cu) {
        ctx->pc = 0x7D216Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2168u;
        // 0x7d216c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2170u;
        goto label_7d2170;
    }
    ctx->pc = 0x7D2168u;
    SET_GPR_U32(ctx, 31, 0x7D2170u);
    ctx->pc = 0x7D216Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D2168u;
    // 0x7d216c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7D2168u, 0x7D2170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2170u;
label_7d2170:
    // 0x7d2170: 0x2404ff80  addiu       $a0, $zero, -0x80
    ctx->pc = 0x7d2170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
label_7d2174:
    // 0x7d2174: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x7d2174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7d2178:
    // 0x7d2178: 0x8ea2001c  lw          $v0, 0x1C($s5)
    ctx->pc = 0x7d2178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
label_7d217c:
    // 0x7d217c: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x7d217cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_7d2180:
    // 0x7d2180: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7d2180u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_7d2184:
    // 0x7d2184: 0x2ca30010  sltiu       $v1, $a1, 0x10
    ctx->pc = 0x7d2184u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
label_7d2188:
    // 0x7d2188: 0x0  nop
    ctx->pc = 0x7d2188u;
    // NOP
label_7d218c:
    // 0x7d218c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
label_7d2190:
    if (ctx->pc == 0x7D2190u) {
        ctx->pc = 0x7D2190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D218Cu;
        // 0x7d2190: 0xa0440008  sb          $a0, 0x8($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2194u;
        goto label_7d2194;
    }
    ctx->pc = 0x7D218Cu;
    {
        const bool branch_taken_0x7d218c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D2190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D218Cu;
        // 0x7d2190: 0xa0440008  sb          $a0, 0x8($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d218c) {
            ctx->pc = 0x7D2178u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d2178;
        }
    }
    ctx->pc = 0x7D2194u;
label_7d2194:
    // 0x7d2194: 0x2e82000a  sltiu       $v0, $s4, 0xA
    ctx->pc = 0x7d2194u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_7d2198:
    // 0x7d2198: 0x10400101  beqz        $v0, . + 4 + (0x101 << 2)
label_7d219c:
    if (ctx->pc == 0x7D219Cu) {
        ctx->pc = 0x7D219Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2198u;
        // 0x7d219c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D21A0u;
        goto label_7d21a0;
    }
    ctx->pc = 0x7D2198u;
    {
        const bool branch_taken_0x7d2198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D219Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2198u;
        // 0x7d219c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2198) {
            ctx->pc = 0x7D25A0u;
            goto label_7d25a0;
        }
    }
    ctx->pc = 0x7D21A0u;
label_7d21a0:
    // 0x7d21a0: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x7d21a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
label_7d21a4:
    // 0x7d21a4: 0x24420f80  addiu       $v0, $v0, 0xF80
    ctx->pc = 0x7d21a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3968));
label_7d21a8:
    // 0x7d21a8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7d21a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7d21ac:
    // 0x7d21ac: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7d21acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7d21b0:
    // 0x7d21b0: 0x800008  jr          $a0
label_7d21b4:
    if (ctx->pc == 0x7D21B4u) {
        ctx->pc = 0x7D21B8u;
        goto label_7d21b8;
    }
    ctx->pc = 0x7D21B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7D21B8u: goto label_7d21b8;
            case 0x7D2250u: goto label_7d2250;
            case 0x7D2274u: goto label_7d2274;
            case 0x7D2298u: goto label_7d2298;
            case 0x7D22C8u: goto label_7d22c8;
            case 0x7D22E8u: goto label_7d22e8;
            case 0x7D2304u: goto label_7d2304;
            case 0x7D233Cu: goto label_7d233c;
            case 0x7D2390u: goto label_7d2390;
            case 0x7D23B0u: goto label_7d23b0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D21B0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7D21B8u;
label_7d21b8:
    // 0x7d21b8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x7d21b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_7d21bc:
    // 0x7d21bc: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
label_7d21c0:
    if (ctx->pc == 0x7D21C0u) {
        ctx->pc = 0x7D21C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D21BCu;
        // 0x7d21c0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D21C4u;
        goto label_7d21c4;
    }
    ctx->pc = 0x7D21BCu;
    {
        const bool branch_taken_0x7d21bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D21C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D21BCu;
        // 0x7d21c0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d21bc) {
            ctx->pc = 0x7D21CCu;
            goto label_7d21cc;
        }
    }
    ctx->pc = 0x7D21C4u;
label_7d21c4:
    // 0x7d21c4: 0x16220020  bne         $s1, $v0, . + 4 + (0x20 << 2)
label_7d21c8:
    if (ctx->pc == 0x7D21C8u) {
        ctx->pc = 0x7D21C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D21C4u;
        // 0x7d21c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D21CCu;
        goto label_7d21cc;
    }
    ctx->pc = 0x7D21C4u;
    {
        const bool branch_taken_0x7d21c4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x7D21C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D21C4u;
        // 0x7d21c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d21c4) {
            ctx->pc = 0x7D2248u;
            goto label_7d2248;
        }
    }
    ctx->pc = 0x7D21CCu;
label_7d21cc:
    // 0x7d21cc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7d21ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7d21d0:
    // 0x7d21d0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7d21d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7d21d4:
    // 0x7d21d4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7d21d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7d21d8:
    // 0x7d21d8: 0xc20c1d4  jal         func_830750
label_7d21dc:
    if (ctx->pc == 0x7D21DCu) {
        ctx->pc = 0x7D21DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D21D8u;
        // 0x7d21dc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D21E0u;
        goto label_7d21e0;
    }
    ctx->pc = 0x7D21D8u;
    SET_GPR_U32(ctx, 31, 0x7D21E0u);
    ctx->pc = 0x7D21DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D21D8u;
    // 0x7d21dc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x830750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x830750u, 0x7D21D8u, 0x7D21E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D21E0u;
label_7d21e0:
    // 0x7d21e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7d21e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7d21e4:
    // 0x7d21e4: 0x12000014  beqz        $s0, . + 4 + (0x14 << 2)
label_7d21e8:
    if (ctx->pc == 0x7D21E8u) {
        ctx->pc = 0x7D21E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D21E4u;
        // 0x7d21e8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D21ECu;
        goto label_7d21ec;
    }
    ctx->pc = 0x7D21E4u;
    {
        const bool branch_taken_0x7d21e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D21E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D21E4u;
        // 0x7d21e8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d21e4) {
            ctx->pc = 0x7D2238u;
            goto label_7d2238;
        }
    }
    ctx->pc = 0x7D21ECu;
label_7d21ec:
    // 0x7d21ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7d21ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7d21f0:
    // 0x7d21f0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x7d21f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7d21f4:
    // 0x7d21f4: 0xc20c1d4  jal         func_830750
label_7d21f8:
    if (ctx->pc == 0x7D21F8u) {
        ctx->pc = 0x7D21F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D21F4u;
        // 0x7d21f8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D21FCu;
        goto label_7d21fc;
    }
    ctx->pc = 0x7D21F4u;
    SET_GPR_U32(ctx, 31, 0x7D21FCu);
    ctx->pc = 0x7D21F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D21F4u;
    // 0x7d21f8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x830750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x830750u, 0x7D21F4u, 0x7D21FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D21FCu;
label_7d21fc:
    // 0x7d21fc: 0x28430001  slti        $v1, $v0, 0x1
    ctx->pc = 0x7d21fcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1) ? 1 : 0);
label_7d2200:
    // 0x7d2200: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x7d2200u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7d2204:
    // 0x7d2204: 0x43800a  movz        $s0, $v0, $v1
    ctx->pc = 0x7d2204u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_7d2208:
    // 0x7d2208: 0x12040005  beq         $s0, $a0, . + 4 + (0x5 << 2)
label_7d220c:
    if (ctx->pc == 0x7D220Cu) {
        ctx->pc = 0x7D220Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2208u;
        // 0x7d220c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2210u;
        goto label_7d2210;
    }
    ctx->pc = 0x7D2208u;
    {
        const bool branch_taken_0x7d2208 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        ctx->pc = 0x7D220Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2208u;
        // 0x7d220c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2208) {
            ctx->pc = 0x7D2220u;
            goto label_7d2220;
        }
    }
    ctx->pc = 0x7D2210u;
label_7d2210:
    // 0x7d2210: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
label_7d2214:
    if (ctx->pc == 0x7D2214u) {
        ctx->pc = 0x7D2214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2210u;
        // 0x7d2214: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2218u;
        goto label_7d2218;
    }
    ctx->pc = 0x7D2210u;
    {
        const bool branch_taken_0x7d2210 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D2214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2210u;
        // 0x7d2214: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2210) {
            ctx->pc = 0x7D2228u;
            goto label_7d2228;
        }
    }
    ctx->pc = 0x7D2218u;
label_7d2218:
    // 0x7d2218: 0x10000005  b           . + 4 + (0x5 << 2)
label_7d221c:
    if (ctx->pc == 0x7D221Cu) {
        ctx->pc = 0x7D221Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2218u;
        // 0x7d221c: 0x24140009  addiu       $s4, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2220u;
        goto label_7d2220;
    }
    ctx->pc = 0x7D2218u;
    {
        const bool branch_taken_0x7d2218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D221Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2218u;
        // 0x7d221c: 0x24140009  addiu       $s4, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2218) {
            ctx->pc = 0x7D2230u;
            goto label_7d2230;
        }
    }
    ctx->pc = 0x7D2220u;
label_7d2220:
    // 0x7d2220: 0x10000005  b           . + 4 + (0x5 << 2)
label_7d2224:
    if (ctx->pc == 0x7D2224u) {
        ctx->pc = 0x7D2224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2220u;
        // 0x7d2224: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2228u;
        goto label_7d2228;
    }
    ctx->pc = 0x7D2220u;
    {
        const bool branch_taken_0x7d2220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2220u;
        // 0x7d2224: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2220) {
            ctx->pc = 0x7D2238u;
            goto label_7d2238;
        }
    }
    ctx->pc = 0x7D2228u;
label_7d2228:
    // 0x7d2228: 0x10000003  b           . + 4 + (0x3 << 2)
label_7d222c:
    if (ctx->pc == 0x7D222Cu) {
        ctx->pc = 0x7D222Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2228u;
        // 0x7d222c: 0x24140004  addiu       $s4, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2230u;
        goto label_7d2230;
    }
    ctx->pc = 0x7D2228u;
    {
        const bool branch_taken_0x7d2228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D222Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2228u;
        // 0x7d222c: 0x24140004  addiu       $s4, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2228) {
            ctx->pc = 0x7D2238u;
            goto label_7d2238;
        }
    }
    ctx->pc = 0x7D2230u;
label_7d2230:
    // 0x7d2230: 0xaea2000c  sw          $v0, 0xC($s5)
    ctx->pc = 0x7d2230u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 12), GPR_U32(ctx, 2));
label_7d2234:
    // 0x7d2234: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x7d2234u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7d2238:
    // 0x7d2238: 0xc20bebe  jal         func_82FAF8
label_7d223c:
    if (ctx->pc == 0x7D223Cu) {
        ctx->pc = 0x7D223Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2238u;
        // 0x7d223c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2240u;
        goto label_7d2240;
    }
    ctx->pc = 0x7D2238u;
    SET_GPR_U32(ctx, 31, 0x7D2240u);
    ctx->pc = 0x7D223Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D2238u;
    // 0x7d223c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82FAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82FAF8u, 0x7D2238u, 0x7D2240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2240u;
label_7d2240:
    // 0x7d2240: 0x100000d7  b           . + 4 + (0xD7 << 2)
label_7d2244:
    if (ctx->pc == 0x7D2244u) {
        ctx->pc = 0x7D2244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2240u;
        // 0x7d2244: 0xa2e20014  sb          $v0, 0x14($s7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 23), 20), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2248u;
        goto label_7d2248;
    }
    ctx->pc = 0x7D2240u;
    {
        const bool branch_taken_0x7d2240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2240u;
        // 0x7d2244: 0xa2e20014  sb          $v0, 0x14($s7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 23), 20), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2240) {
            ctx->pc = 0x7D25A0u;
            goto label_7d25a0;
        }
    }
    ctx->pc = 0x7D2248u;
label_7d2248:
    // 0x7d2248: 0x100000d5  b           . + 4 + (0xD5 << 2)
label_7d224c:
    if (ctx->pc == 0x7D224Cu) {
        ctx->pc = 0x7D224Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2248u;
        // 0x7d224c: 0xaea2000c  sw          $v0, 0xC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2250u;
        goto label_7d2250;
    }
    ctx->pc = 0x7D2248u;
    {
        const bool branch_taken_0x7d2248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D224Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2248u;
        // 0x7d224c: 0xaea2000c  sw          $v0, 0xC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2248) {
            ctx->pc = 0x7D25A0u;
            goto label_7d25a0;
        }
    }
    ctx->pc = 0x7D2250u;
label_7d2250:
    // 0x7d2250: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7d2250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7d2254:
    // 0x7d2254: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7d2254u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7d2258:
    // 0x7d2258: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x7d2258u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7d225c:
    // 0x7d225c: 0xc20c1d4  jal         func_830750
label_7d2260:
    if (ctx->pc == 0x7D2260u) {
        ctx->pc = 0x7D2260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D225Cu;
        // 0x7d2260: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2264u;
        goto label_7d2264;
    }
    ctx->pc = 0x7D225Cu;
    SET_GPR_U32(ctx, 31, 0x7D2264u);
    ctx->pc = 0x7D2260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D225Cu;
    // 0x7d2260: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x830750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x830750u, 0x7D225Cu, 0x7D2264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2264u;
label_7d2264:
    // 0x7d2264: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
label_7d2268:
    if (ctx->pc == 0x7D2268u) {
        ctx->pc = 0x7D2268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2264u;
        // 0x7d2268: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D226Cu;
        goto label_7d226c;
    }
    ctx->pc = 0x7D2264u;
    {
        const bool branch_taken_0x7d2264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2264u;
        // 0x7d2268: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2264) {
            ctx->pc = 0x7D239Cu;
            goto label_7d239c;
        }
    }
    ctx->pc = 0x7D226Cu;
label_7d226c:
    // 0x7d226c: 0x100000cd  b           . + 4 + (0xCD << 2)
label_7d2270:
    if (ctx->pc == 0x7D2270u) {
        ctx->pc = 0x7D2270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D226Cu;
        // 0x7d2270: 0x32c2ffff  andi        $v0, $s6, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2274u;
        goto label_7d2274;
    }
    ctx->pc = 0x7D226Cu;
    {
        const bool branch_taken_0x7d226c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D226Cu;
        // 0x7d2270: 0x32c2ffff  andi        $v0, $s6, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d226c) {
            ctx->pc = 0x7D25A4u;
            goto label_7d25a4;
        }
    }
    ctx->pc = 0x7D2274u;
label_7d2274:
    // 0x7d2274: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7d2274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7d2278:
    // 0x7d2278: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7d2278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7d227c:
    // 0x7d227c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7d227cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7d2280:
    // 0x7d2280: 0xc20c222  jal         func_830888
label_7d2284:
    if (ctx->pc == 0x7D2284u) {
        ctx->pc = 0x7D2284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2280u;
        // 0x7d2284: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2288u;
        goto label_7d2288;
    }
    ctx->pc = 0x7D2280u;
    SET_GPR_U32(ctx, 31, 0x7D2288u);
    ctx->pc = 0x7D2284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D2280u;
    // 0x7d2284: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x830888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x830888u, 0x7D2280u, 0x7D2288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2288u;
label_7d2288:
    // 0x7d2288: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x7d2288u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_7d228c:
    // 0x7d228c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x7d228cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7d2290:
    // 0x7d2290: 0x100000c3  b           . + 4 + (0xC3 << 2)
label_7d2294:
    if (ctx->pc == 0x7D2294u) {
        ctx->pc = 0x7D2294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2290u;
        // 0x7d2294: 0x62a00a  movz        $s4, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2298u;
        goto label_7d2298;
    }
    ctx->pc = 0x7D2290u;
    {
        const bool branch_taken_0x7d2290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2290u;
        // 0x7d2294: 0x62a00a  movz        $s4, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2290) {
            ctx->pc = 0x7D25A0u;
            goto label_7d25a0;
        }
    }
    ctx->pc = 0x7D2298u;
label_7d2298:
    // 0x7d2298: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7d2298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7d229c:
    // 0x7d229c: 0xc20c174  jal         func_8305D0
label_7d22a0:
    if (ctx->pc == 0x7D22A0u) {
        ctx->pc = 0x7D22A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D229Cu;
        // 0x7d22a0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D22A4u;
        goto label_7d22a4;
    }
    ctx->pc = 0x7D229Cu;
    SET_GPR_U32(ctx, 31, 0x7D22A4u);
    ctx->pc = 0x7D22A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D229Cu;
    // 0x7d22a0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8305D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8305D0u, 0x7D229Cu, 0x7D22A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D22A4u;
label_7d22a4:
    // 0x7d22a4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x7d22a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7d22a8:
    // 0x7d22a8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x7d22a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_7d22ac:
    // 0x7d22ac: 0x62a00a  movz        $s4, $v1, $v0
    ctx->pc = 0x7d22acu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
label_7d22b0:
    // 0x7d22b0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7d22b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7d22b4:
    // 0x7d22b4: 0xc20c174  jal         func_8305D0
label_7d22b8:
    if (ctx->pc == 0x7D22B8u) {
        ctx->pc = 0x7D22B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D22B4u;
        // 0x7d22b8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D22BCu;
        goto label_7d22bc;
    }
    ctx->pc = 0x7D22B4u;
    SET_GPR_U32(ctx, 31, 0x7D22BCu);
    ctx->pc = 0x7D22B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D22B4u;
    // 0x7d22b8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8305D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8305D0u, 0x7D22B4u, 0x7D22BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D22BCu;
label_7d22bc:
    // 0x7d22bc: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x7d22bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7d22c0:
    // 0x7d22c0: 0x100000b7  b           . + 4 + (0xB7 << 2)
label_7d22c4:
    if (ctx->pc == 0x7D22C4u) {
        ctx->pc = 0x7D22C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D22C0u;
        // 0x7d22c4: 0x62a00a  movz        $s4, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D22C8u;
        goto label_7d22c8;
    }
    ctx->pc = 0x7D22C0u;
    {
        const bool branch_taken_0x7d22c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D22C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D22C0u;
        // 0x7d22c4: 0x62a00a  movz        $s4, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d22c0) {
            ctx->pc = 0x7D25A0u;
            goto label_7d25a0;
        }
    }
    ctx->pc = 0x7D22C8u;
label_7d22c8:
    // 0x7d22c8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7d22c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7d22cc:
    // 0x7d22cc: 0xc20c2e4  jal         func_830B90
label_7d22d0:
    if (ctx->pc == 0x7D22D0u) {
        ctx->pc = 0x7D22D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D22CCu;
        // 0x7d22d0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D22D4u;
        goto label_7d22d4;
    }
    ctx->pc = 0x7D22CCu;
    SET_GPR_U32(ctx, 31, 0x7D22D4u);
    ctx->pc = 0x7D22D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D22CCu;
    // 0x7d22d0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x830B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x830B90u, 0x7D22CCu, 0x7D22D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D22D4u;
label_7d22d4:
    // 0x7d22d4: 0x24140007  addiu       $s4, $zero, 0x7
    ctx->pc = 0x7d22d4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_7d22d8:
    // 0x7d22d8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x7d22d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_7d22dc:
    // 0x7d22dc: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x7d22dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_7d22e0:
    // 0x7d22e0: 0x100000af  b           . + 4 + (0xAF << 2)
label_7d22e4:
    if (ctx->pc == 0x7D22E4u) {
        ctx->pc = 0x7D22E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D22E0u;
        // 0x7d22e4: 0x62a00a  movz        $s4, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D22E8u;
        goto label_7d22e8;
    }
    ctx->pc = 0x7D22E0u;
    {
        const bool branch_taken_0x7d22e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D22E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D22E0u;
        // 0x7d22e4: 0x62a00a  movz        $s4, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d22e0) {
            ctx->pc = 0x7D25A0u;
            goto label_7d25a0;
        }
    }
    ctx->pc = 0x7D22E8u;
label_7d22e8:
    // 0x7d22e8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7d22e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7d22ec:
    // 0x7d22ec: 0xc20c304  jal         func_830C10
label_7d22f0:
    if (ctx->pc == 0x7D22F0u) {
        ctx->pc = 0x7D22F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D22ECu;
        // 0x7d22f0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D22F4u;
        goto label_7d22f4;
    }
    ctx->pc = 0x7D22ECu;
    SET_GPR_U32(ctx, 31, 0x7D22F4u);
    ctx->pc = 0x7D22F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D22ECu;
    // 0x7d22f0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x830C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x830C10u, 0x7D22ECu, 0x7D22F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D22F4u;
label_7d22f4:
    // 0x7d22f4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x7d22f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_7d22f8:
    // 0x7d22f8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x7d22f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_7d22fc:
    // 0x7d22fc: 0x100000a8  b           . + 4 + (0xA8 << 2)
label_7d2300:
    if (ctx->pc == 0x7D2300u) {
        ctx->pc = 0x7D2300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D22FCu;
        // 0x7d2300: 0x62a00a  movz        $s4, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2304u;
        goto label_7d2304;
    }
    ctx->pc = 0x7D22FCu;
    {
        const bool branch_taken_0x7d22fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D22FCu;
        // 0x7d2300: 0x62a00a  movz        $s4, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d22fc) {
            ctx->pc = 0x7D25A0u;
            goto label_7d25a0;
        }
    }
    ctx->pc = 0x7D2304u;
label_7d2304:
    // 0x7d2304: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7d2304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7d2308:
    // 0x7d2308: 0xc20c174  jal         func_8305D0
label_7d230c:
    if (ctx->pc == 0x7D230Cu) {
        ctx->pc = 0x7D230Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2308u;
        // 0x7d230c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2310u;
        goto label_7d2310;
    }
    ctx->pc = 0x7D2308u;
    SET_GPR_U32(ctx, 31, 0x7D2310u);
    ctx->pc = 0x7D230Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D2308u;
    // 0x7d230c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8305D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8305D0u, 0x7D2308u, 0x7D2310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2310u;
label_7d2310:
    // 0x7d2310: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x7d2310u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_7d2314:
    // 0x7d2314: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x7d2314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_7d2318:
    // 0x7d2318: 0x62a00a  movz        $s4, $v1, $v0
    ctx->pc = 0x7d2318u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
label_7d231c:
    // 0x7d231c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7d231cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7d2320:
    // 0x7d2320: 0xc20c174  jal         func_8305D0
label_7d2324:
    if (ctx->pc == 0x7D2324u) {
        ctx->pc = 0x7D2324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2320u;
        // 0x7d2324: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2328u;
        goto label_7d2328;
    }
    ctx->pc = 0x7D2320u;
    SET_GPR_U32(ctx, 31, 0x7D2328u);
    ctx->pc = 0x7D2324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D2320u;
    // 0x7d2324: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8305D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8305D0u, 0x7D2320u, 0x7D2328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2328u;
label_7d2328:
    // 0x7d2328: 0x1440009e  bnez        $v0, . + 4 + (0x9E << 2)
label_7d232c:
    if (ctx->pc == 0x7D232Cu) {
        ctx->pc = 0x7D232Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2328u;
        // 0x7d232c: 0x32c2ffff  andi        $v0, $s6, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2330u;
        goto label_7d2330;
    }
    ctx->pc = 0x7D2328u;
    {
        const bool branch_taken_0x7d2328 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D232Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2328u;
        // 0x7d232c: 0x32c2ffff  andi        $v0, $s6, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2328) {
            ctx->pc = 0x7D25A4u;
            goto label_7d25a4;
        }
    }
    ctx->pc = 0x7D2330u;
label_7d2330:
    // 0x7d2330: 0x36d60400  ori         $s6, $s6, 0x400
    ctx->pc = 0x7d2330u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)1024);
label_7d2334:
    // 0x7d2334: 0x1000009a  b           . + 4 + (0x9A << 2)
label_7d2338:
    if (ctx->pc == 0x7D2338u) {
        ctx->pc = 0x7D2338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2334u;
        // 0x7d2338: 0x24140007  addiu       $s4, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D233Cu;
        goto label_7d233c;
    }
    ctx->pc = 0x7D2334u;
    {
        const bool branch_taken_0x7d2334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2334u;
        // 0x7d2338: 0x24140007  addiu       $s4, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2334) {
            ctx->pc = 0x7D25A0u;
            goto label_7d25a0;
        }
    }
    ctx->pc = 0x7D233Cu;
label_7d233c:
    // 0x7d233c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x7d233cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_7d2340:
    // 0x7d2340: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
label_7d2344:
    if (ctx->pc == 0x7D2344u) {
        ctx->pc = 0x7D2344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2340u;
        // 0x7d2344: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2348u;
        goto label_7d2348;
    }
    ctx->pc = 0x7D2340u;
    {
        const bool branch_taken_0x7d2340 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D2344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2340u;
        // 0x7d2344: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2340) {
            ctx->pc = 0x7D2350u;
            goto label_7d2350;
        }
    }
    ctx->pc = 0x7D2348u;
label_7d2348:
    // 0x7d2348: 0x16220096  bne         $s1, $v0, . + 4 + (0x96 << 2)
label_7d234c:
    if (ctx->pc == 0x7D234Cu) {
        ctx->pc = 0x7D234Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2348u;
        // 0x7d234c: 0x32c2ffff  andi        $v0, $s6, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2350u;
        goto label_7d2350;
    }
    ctx->pc = 0x7D2348u;
    {
        const bool branch_taken_0x7d2348 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x7D234Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2348u;
        // 0x7d234c: 0x32c2ffff  andi        $v0, $s6, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2348) {
            ctx->pc = 0x7D25A4u;
            goto label_7d25a4;
        }
    }
    ctx->pc = 0x7D2350u;
label_7d2350:
    // 0x7d2350: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7d2350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7d2354:
    // 0x7d2354: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7d2354u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7d2358:
    // 0x7d2358: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x7d2358u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7d235c:
    // 0x7d235c: 0xc20c18c  jal         func_830630
label_7d2360:
    if (ctx->pc == 0x7D2360u) {
        ctx->pc = 0x7D2360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D235Cu;
        // 0x7d2360: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2364u;
        goto label_7d2364;
    }
    ctx->pc = 0x7D235Cu;
    SET_GPR_U32(ctx, 31, 0x7D2364u);
    ctx->pc = 0x7D2360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D235Cu;
    // 0x7d2360: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x830630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x830630u, 0x7D235Cu, 0x7D2364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2364u;
label_7d2364:
    // 0x7d2364: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_7d2368:
    if (ctx->pc == 0x7D2368u) {
        ctx->pc = 0x7D2368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2364u;
        // 0x7d2368: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D236Cu;
        goto label_7d236c;
    }
    ctx->pc = 0x7D2364u;
    {
        const bool branch_taken_0x7d2364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2364u;
        // 0x7d2368: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2364) {
            ctx->pc = 0x7D239Cu;
            goto label_7d239c;
        }
    }
    ctx->pc = 0x7D236Cu;
label_7d236c:
    // 0x7d236c: 0xa2e00008  sb          $zero, 0x8($s7)
    ctx->pc = 0x7d236cu;
    WRITE8(ADD32(GPR_U32(ctx, 23), 8), (uint8_t)GPR_U32(ctx, 0));
label_7d2370:
    // 0x7d2370: 0xa2e20009  sb          $v0, 0x9($s7)
    ctx->pc = 0x7d2370u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 9), (uint8_t)GPR_U32(ctx, 2));
label_7d2374:
    // 0x7d2374: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7d2374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7d2378:
    // 0x7d2378: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7d2378u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7d237c:
    // 0x7d237c: 0xc20c282  jal         func_830A08
label_7d2380:
    if (ctx->pc == 0x7D2380u) {
        ctx->pc = 0x7D2380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D237Cu;
        // 0x7d2380: 0x26e60008  addiu       $a2, $s7, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2384u;
        goto label_7d2384;
    }
    ctx->pc = 0x7D237Cu;
    SET_GPR_U32(ctx, 31, 0x7D2384u);
    ctx->pc = 0x7D2380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D237Cu;
    // 0x7d2380: 0x26e60008  addiu       $a2, $s7, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x830A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x830A08u, 0x7D237Cu, 0x7D2384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2384u;
label_7d2384:
    // 0x7d2384: 0x36d60200  ori         $s6, $s6, 0x200
    ctx->pc = 0x7d2384u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)512);
label_7d2388:
    // 0x7d2388: 0x10000085  b           . + 4 + (0x85 << 2)
label_7d238c:
    if (ctx->pc == 0x7D238Cu) {
        ctx->pc = 0x7D238Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2388u;
        // 0x7d238c: 0x24140008  addiu       $s4, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2390u;
        goto label_7d2390;
    }
    ctx->pc = 0x7D2388u;
    {
        const bool branch_taken_0x7d2388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D238Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2388u;
        // 0x7d238c: 0x24140008  addiu       $s4, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2388) {
            ctx->pc = 0x7D25A0u;
            goto label_7d25a0;
        }
    }
    ctx->pc = 0x7D2390u;
label_7d2390:
    // 0x7d2390: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x7d2390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_7d2394:
    // 0x7d2394: 0x12220083  beq         $s1, $v0, . + 4 + (0x83 << 2)
label_7d2398:
    if (ctx->pc == 0x7D2398u) {
        ctx->pc = 0x7D2398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2394u;
        // 0x7d2398: 0x32c2ffff  andi        $v0, $s6, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D239Cu;
        goto label_7d239c;
    }
    ctx->pc = 0x7D2394u;
    {
        const bool branch_taken_0x7d2394 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D2398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2394u;
        // 0x7d2398: 0x32c2ffff  andi        $v0, $s6, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2394) {
            ctx->pc = 0x7D25A4u;
            goto label_7d25a4;
        }
    }
    ctx->pc = 0x7D239Cu;
label_7d239c:
    // 0x7d239c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7d239cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7d23a0:
    // 0x7d23a0: 0x24140009  addiu       $s4, $zero, 0x9
    ctx->pc = 0x7d23a0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_7d23a4:
    // 0x7d23a4: 0xaea2000c  sw          $v0, 0xC($s5)
    ctx->pc = 0x7d23a4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 12), GPR_U32(ctx, 2));
label_7d23a8:
    // 0x7d23a8: 0x1000007d  b           . + 4 + (0x7D << 2)
label_7d23ac:
    if (ctx->pc == 0x7D23ACu) {
        ctx->pc = 0x7D23ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D23A8u;
        // 0x7d23ac: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D23B0u;
        goto label_7d23b0;
    }
    ctx->pc = 0x7D23A8u;
    {
        const bool branch_taken_0x7d23a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D23ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D23A8u;
        // 0x7d23ac: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d23a8) {
            ctx->pc = 0x7D25A0u;
            goto label_7d25a0;
        }
    }
    ctx->pc = 0x7D23B0u;
label_7d23b0:
    // 0x7d23b0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x7d23b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_7d23b4:
    // 0x7d23b4: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
label_7d23b8:
    if (ctx->pc == 0x7D23B8u) {
        ctx->pc = 0x7D23B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D23B4u;
        // 0x7d23b8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D23BCu;
        goto label_7d23bc;
    }
    ctx->pc = 0x7D23B4u;
    {
        const bool branch_taken_0x7d23b4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D23B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D23B4u;
        // 0x7d23b8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d23b4) {
            ctx->pc = 0x7D23C4u;
            goto label_7d23c4;
        }
    }
    ctx->pc = 0x7D23BCu;
label_7d23bc:
    // 0x7d23bc: 0x16220079  bne         $s1, $v0, . + 4 + (0x79 << 2)
label_7d23c0:
    if (ctx->pc == 0x7D23C0u) {
        ctx->pc = 0x7D23C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D23BCu;
        // 0x7d23c0: 0x32c2ffff  andi        $v0, $s6, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D23C4u;
        goto label_7d23c4;
    }
    ctx->pc = 0x7D23BCu;
    {
        const bool branch_taken_0x7d23bc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x7D23C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D23BCu;
        // 0x7d23c0: 0x32c2ffff  andi        $v0, $s6, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d23bc) {
            ctx->pc = 0x7D25A4u;
            goto label_7d25a4;
        }
    }
    ctx->pc = 0x7D23C4u;
label_7d23c4:
    // 0x7d23c4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7d23c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7d23c8:
    // 0x7d23c8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7d23c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7d23cc:
    // 0x7d23cc: 0xc20c108  jal         func_830420
label_7d23d0:
    if (ctx->pc == 0x7D23D0u) {
        ctx->pc = 0x7D23D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D23CCu;
        // 0x7d23d0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D23D4u;
        goto label_7d23d4;
    }
    ctx->pc = 0x7D23CCu;
    SET_GPR_U32(ctx, 31, 0x7D23D4u);
    ctx->pc = 0x7D23D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D23CCu;
    // 0x7d23d0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x830420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x830420u, 0x7D23CCu, 0x7D23D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D23D4u;
label_7d23d4:
    // 0x7d23d4: 0x10400072  beqz        $v0, . + 4 + (0x72 << 2)
label_7d23d8:
    if (ctx->pc == 0x7D23D8u) {
        ctx->pc = 0x7D23D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D23D4u;
        // 0x7d23d8: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D23DCu;
        goto label_7d23dc;
    }
    ctx->pc = 0x7D23D4u;
    {
        const bool branch_taken_0x7d23d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D23D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D23D4u;
        // 0x7d23d8: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d23d4) {
            ctx->pc = 0x7D25A0u;
            goto label_7d25a0;
        }
    }
    ctx->pc = 0x7D23DCu;
label_7d23dc:
    // 0x7d23dc: 0x14400071  bnez        $v0, . + 4 + (0x71 << 2)
label_7d23e0:
    if (ctx->pc == 0x7D23E0u) {
        ctx->pc = 0x7D23E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D23DCu;
        // 0x7d23e0: 0x32c2ffff  andi        $v0, $s6, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D23E4u;
        goto label_7d23e4;
    }
    ctx->pc = 0x7D23DCu;
    {
        const bool branch_taken_0x7d23dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D23E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D23DCu;
        // 0x7d23e0: 0x32c2ffff  andi        $v0, $s6, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d23dc) {
            ctx->pc = 0x7D25A4u;
            goto label_7d25a4;
        }
    }
    ctx->pc = 0x7D23E4u;
label_7d23e4:
    // 0x7d23e4: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x7d23e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
label_7d23e8:
    // 0x7d23e8: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x7d23e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_7d23ec:
    // 0x7d23ec: 0x93a40003  lbu         $a0, 0x3($sp)
    ctx->pc = 0x7d23ecu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
label_7d23f0:
    // 0x7d23f0: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x7d23f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_7d23f4:
    // 0x7d23f4: 0x93a30001  lbu         $v1, 0x1($sp)
    ctx->pc = 0x7d23f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
label_7d23f8:
    // 0x7d23f8: 0x441027  nor         $v0, $v0, $a0
    ctx->pc = 0x7d23f8u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 2) | GPR_U64(ctx, 4)));
label_7d23fc:
    // 0x7d23fc: 0x31902  srl         $v1, $v1, 4
    ctx->pc = 0x7d23fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
label_7d2400:
    // 0x7d2400: 0x1465000a  bne         $v1, $a1, . + 4 + (0xA << 2)
label_7d2404:
    if (ctx->pc == 0x7D2404u) {
        ctx->pc = 0x7D2404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2400u;
        // 0x7d2404: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2408u;
        goto label_7d2408;
    }
    ctx->pc = 0x7D2400u;
    {
        const bool branch_taken_0x7d2400 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x7D2404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2400u;
        // 0x7d2404: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2400) {
            ctx->pc = 0x7D242Cu;
            goto label_7d242c;
        }
    }
    ctx->pc = 0x7D2408u;
label_7d2408:
    // 0x7d2408: 0x32c50100  andi        $a1, $s6, 0x100
    ctx->pc = 0x7d2408u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)256);
label_7d240c:
    // 0x7d240c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x7d240cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7d2410:
    // 0x7d2410: 0x36d60100  ori         $s6, $s6, 0x100
    ctx->pc = 0x7d2410u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)256);
label_7d2414:
    // 0x7d2414: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x7d2414u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7d2418:
    // 0x7d2418: 0x32c30400  andi        $v1, $s6, 0x400
    ctx->pc = 0x7d2418u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)1024);
label_7d241c:
    // 0x7d241c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x7d241cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_7d2420:
    // 0x7d2420: 0x85a00a  movz        $s4, $a0, $a1
    ctx->pc = 0x7d2420u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 4));
label_7d2424:
    // 0x7d2424: 0x10000013  b           . + 4 + (0x13 << 2)
label_7d2428:
    if (ctx->pc == 0x7D2428u) {
        ctx->pc = 0x7D2428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2424u;
        // 0x7d2428: 0x43480b  movn        $t1, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D242Cu;
        goto label_7d242c;
    }
    ctx->pc = 0x7D2424u;
    {
        const bool branch_taken_0x7d2424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2424u;
        // 0x7d2428: 0x43480b  movn        $t1, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2424) {
            ctx->pc = 0x7D2474u;
            goto label_7d2474;
        }
    }
    ctx->pc = 0x7D242Cu;
label_7d242c:
    // 0x7d242c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7d242cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_7d2430:
    // 0x7d2430: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x7d2430u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_7d2434:
    // 0x7d2434: 0x3442fbff  ori         $v0, $v0, 0xFBFF
    ctx->pc = 0x7d2434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64511);
label_7d2438:
    // 0x7d2438: 0x3463feff  ori         $v1, $v1, 0xFEFF
    ctx->pc = 0x7d2438u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65279);
label_7d243c:
    // 0x7d243c: 0x2c2b024  and         $s6, $s6, $v0
    ctx->pc = 0x7d243cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 2));
label_7d2440:
    // 0x7d2440: 0x2c3b024  and         $s6, $s6, $v1
    ctx->pc = 0x7d2440u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 3));
label_7d2444:
    // 0x7d2444: 0x32c20200  andi        $v0, $s6, 0x200
    ctx->pc = 0x7d2444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)512);
label_7d2448:
    // 0x7d2448: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_7d244c:
    if (ctx->pc == 0x7D244Cu) {
        ctx->pc = 0x7D244Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2448u;
        // 0x7d244c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2450u;
        goto label_7d2450;
    }
    ctx->pc = 0x7D2448u;
    {
        const bool branch_taken_0x7d2448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D244Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2448u;
        // 0x7d244c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2448) {
            ctx->pc = 0x7D2470u;
            goto label_7d2470;
        }
    }
    ctx->pc = 0x7D2450u;
label_7d2450:
    // 0x7d2450: 0xa2e0000e  sb          $zero, 0xE($s7)
    ctx->pc = 0x7d2450u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 14), (uint8_t)GPR_U32(ctx, 0));
label_7d2454:
    // 0x7d2454: 0xa2e0000f  sb          $zero, 0xF($s7)
    ctx->pc = 0x7d2454u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 15), (uint8_t)GPR_U32(ctx, 0));
label_7d2458:
    // 0x7d2458: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7d2458u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7d245c:
    // 0x7d245c: 0xc20c250  jal         func_830940
label_7d2460:
    if (ctx->pc == 0x7D2460u) {
        ctx->pc = 0x7D2460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D245Cu;
        // 0x7d2460: 0x26e6000e  addiu       $a2, $s7, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2464u;
        goto label_7d2464;
    }
    ctx->pc = 0x7D245Cu;
    SET_GPR_U32(ctx, 31, 0x7D2464u);
    ctx->pc = 0x7D2460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D245Cu;
    // 0x7d2460: 0x26e6000e  addiu       $a2, $s7, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x830940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x830940u, 0x7D245Cu, 0x7D2464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2464u;
label_7d2464:
    // 0x7d2464: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x7d2464u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_7d2468:
    // 0x7d2468: 0x3463fdff  ori         $v1, $v1, 0xFDFF
    ctx->pc = 0x7d2468u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65023);
label_7d246c:
    // 0x7d246c: 0x2c3b024  and         $s6, $s6, $v1
    ctx->pc = 0x7d246cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & GPR_U64(ctx, 3));
label_7d2470:
    // 0x7d2470: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7d2470u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d2474:
    // 0x7d2474: 0x8f825974  lw          $v0, 0x5974($gp)
    ctx->pc = 0x7d2474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22900)));
label_7d2478:
    // 0x7d2478: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
label_7d247c:
    if (ctx->pc == 0x7D247Cu) {
        ctx->pc = 0x7D247Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2478u;
        // 0x7d247c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2480u;
        goto label_7d2480;
    }
    ctx->pc = 0x7D2478u;
    {
        const bool branch_taken_0x7d2478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D247Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2478u;
        // 0x7d247c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2478) {
            ctx->pc = 0x7D2548u;
            goto label_7d2548;
        }
    }
    ctx->pc = 0x7D2480u;
label_7d2480:
    // 0x7d2480: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x7d2480u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7d2484:
    // 0x7d2484: 0x27881df8  addiu       $t0, $gp, 0x1DF8
    ctx->pc = 0x7d2484u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 7672));
label_7d2488:
    // 0x7d2488: 0x96a20014  lhu         $v0, 0x14($s5)
    ctx->pc = 0x7d2488u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 20)));
label_7d248c:
    // 0x7d248c: 0x0  nop
    ctx->pc = 0x7d248cu;
    // NOP
label_7d2490:
    // 0x7d2490: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x7d2490u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7d2494:
    // 0x7d2494: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_7d2498:
    if (ctx->pc == 0x7D2498u) {
        ctx->pc = 0x7D2498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2494u;
        // 0x7d2498: 0x8f845978  lw          $a0, 0x5978($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22904)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D249Cu;
        goto label_7d249c;
    }
    ctx->pc = 0x7D2494u;
    {
        const bool branch_taken_0x7d2494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2494u;
        // 0x7d2498: 0x8f845978  lw          $a0, 0x5978($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22904)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2494) {
            ctx->pc = 0x7D2500u;
            goto label_7d2500;
        }
    }
    ctx->pc = 0x7D249Cu;
label_7d249c:
    // 0x7d249c: 0x618c2  srl         $v1, $a2, 3
    ctx->pc = 0x7d249cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
label_7d24a0:
    // 0x7d24a0: 0xca1004  sllv        $v0, $t2, $a2
    ctx->pc = 0x7d24a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 6) & 0x1F));
label_7d24a4:
    // 0x7d24a4: 0x30c50007  andi        $a1, $a2, 0x7
    ctx->pc = 0x7d24a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
label_7d24a8:
    // 0x7d24a8: 0x2021024  and         $v0, $s0, $v0
    ctx->pc = 0x7d24a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
label_7d24ac:
    // 0x7d24ac: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_7d24b0:
    if (ctx->pc == 0x7D24B0u) {
        ctx->pc = 0x7D24B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D24ACu;
        // 0x7d24b0: 0x833821  addu        $a3, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D24B4u;
        goto label_7d24b4;
    }
    ctx->pc = 0x7D24ACu;
    {
        const bool branch_taken_0x7d24ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D24B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D24ACu;
        // 0x7d24b0: 0x833821  addu        $a3, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d24ac) {
            ctx->pc = 0x7D24DCu;
            goto label_7d24dc;
        }
    }
    ctx->pc = 0x7D24B4u;
label_7d24b4:
    // 0x7d24b4: 0x8ea3001c  lw          $v1, 0x1C($s5)
    ctx->pc = 0x7d24b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
label_7d24b8:
    // 0x7d24b8: 0xa81021  addu        $v0, $a1, $t0
    ctx->pc = 0x7d24b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
label_7d24bc:
    // 0x7d24bc: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x7d24bcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7d24c0:
    // 0x7d24c0: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x7d24c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_7d24c4:
    // 0x7d24c4: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x7d24c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_7d24c8:
    // 0x7d24c8: 0x42027  nor         $a0, $zero, $a0
    ctx->pc = 0x7d24c8u;
    SET_GPR_U64(ctx, 4, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 4)));
label_7d24cc:
    // 0x7d24cc: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7d24ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_7d24d0:
    // 0x7d24d0: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x7d24d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
label_7d24d4:
    // 0x7d24d4: 0x10000017  b           . + 4 + (0x17 << 2)
label_7d24d8:
    if (ctx->pc == 0x7D24D8u) {
        ctx->pc = 0x7D24D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D24D4u;
        // 0x7d24d8: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D24DCu;
        goto label_7d24dc;
    }
    ctx->pc = 0x7D24D4u;
    {
        const bool branch_taken_0x7d24d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D24D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D24D4u;
        // 0x7d24d8: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d24d4) {
            ctx->pc = 0x7D2534u;
            goto label_7d2534;
        }
    }
    ctx->pc = 0x7D24DCu;
label_7d24dc:
    // 0x7d24dc: 0x8ea3001c  lw          $v1, 0x1C($s5)
    ctx->pc = 0x7d24dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
label_7d24e0:
    // 0x7d24e0: 0xa81021  addu        $v0, $a1, $t0
    ctx->pc = 0x7d24e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
label_7d24e4:
    // 0x7d24e4: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x7d24e4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7d24e8:
    // 0x7d24e8: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x7d24e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_7d24ec:
    // 0x7d24ec: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x7d24ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_7d24f0:
    // 0x7d24f0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7d24f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_7d24f4:
    // 0x7d24f4: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x7d24f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
label_7d24f8:
    // 0x7d24f8: 0x1000000e  b           . + 4 + (0xE << 2)
label_7d24fc:
    if (ctx->pc == 0x7D24FCu) {
        ctx->pc = 0x7D24FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D24F8u;
        // 0x7d24fc: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2500u;
        goto label_7d2500;
    }
    ctx->pc = 0x7D24F8u;
    {
        const bool branch_taken_0x7d24f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D24FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D24F8u;
        // 0x7d24fc: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d24f8) {
            ctx->pc = 0x7D2534u;
            goto label_7d2534;
        }
    }
    ctx->pc = 0x7D2500u;
label_7d2500:
    // 0x7d2500: 0x8f855978  lw          $a1, 0x5978($gp)
    ctx->pc = 0x7d2500u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22904)));
label_7d2504:
    // 0x7d2504: 0x618c2  srl         $v1, $a2, 3
    ctx->pc = 0x7d2504u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
label_7d2508:
    // 0x7d2508: 0x8ea4001c  lw          $a0, 0x1C($s5)
    ctx->pc = 0x7d2508u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
label_7d250c:
    // 0x7d250c: 0x30c20007  andi        $v0, $a2, 0x7
    ctx->pc = 0x7d250cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
label_7d2510:
    // 0x7d2510: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x7d2510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_7d2514:
    // 0x7d2514: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x7d2514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
label_7d2518:
    // 0x7d2518: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x7d2518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_7d251c:
    // 0x7d251c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7d251cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7d2520:
    // 0x7d2520: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x7d2520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_7d2524:
    // 0x7d2524: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x7d2524u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_7d2528:
    // 0x7d2528: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x7d2528u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
label_7d252c:
    // 0x7d252c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7d252cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_7d2530:
    // 0x7d2530: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x7d2530u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_7d2534:
    // 0x7d2534: 0x8f825974  lw          $v0, 0x5974($gp)
    ctx->pc = 0x7d2534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22900)));
label_7d2538:
    // 0x7d2538: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x7d2538u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_7d253c:
    // 0x7d253c: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x7d253cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7d2540:
    // 0x7d2540: 0x5440ffd3  bnel        $v0, $zero, . + 4 + (-0x2D << 2)
label_7d2544:
    if (ctx->pc == 0x7D2544u) {
        ctx->pc = 0x7D2544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2540u;
        // 0x7d2544: 0x96a20014  lhu         $v0, 0x14($s5) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2548u;
        goto label_7d2548;
    }
    ctx->pc = 0x7D2540u;
    {
        const bool branch_taken_0x7d2540 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d2540) {
            ctx->pc = 0x7D2544u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D2540u;
            // 0x7d2544: 0x96a20014  lhu         $v0, 0x14($s5) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D2490u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d2490;
        }
    }
    ctx->pc = 0x7D2548u;
label_7d2548:
    // 0x7d2548: 0x1120000c  beqz        $t1, . + 4 + (0xC << 2)
label_7d254c:
    if (ctx->pc == 0x7D254Cu) {
        ctx->pc = 0x7D254Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2548u;
        // 0x7d254c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2550u;
        goto label_7d2550;
    }
    ctx->pc = 0x7D2548u;
    {
        const bool branch_taken_0x7d2548 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D254Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2548u;
        // 0x7d254c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2548) {
            ctx->pc = 0x7D257Cu;
            goto label_7d257c;
        }
    }
    ctx->pc = 0x7D2550u;
label_7d2550:
    // 0x7d2550: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x7d2550u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
label_7d2554:
    // 0x7d2554: 0x0  nop
    ctx->pc = 0x7d2554u;
    // NOP
label_7d2558:
    // 0x7d2558: 0x8ea4001c  lw          $a0, 0x1C($s5)
    ctx->pc = 0x7d2558u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
label_7d255c:
    // 0x7d255c: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x7d255cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
label_7d2560:
    // 0x7d2560: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x7d2560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_7d2564:
    // 0x7d2564: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x7d2564u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_7d2568:
    // 0x7d2568: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x7d2568u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_7d256c:
    // 0x7d256c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7d256cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_7d2570:
    // 0x7d2570: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x7d2570u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
label_7d2574:
    // 0x7d2574: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
label_7d2578:
    if (ctx->pc == 0x7D2578u) {
        ctx->pc = 0x7D2578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2574u;
        // 0x7d2578: 0xa0830008  sb          $v1, 0x8($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D257Cu;
        goto label_7d257c;
    }
    ctx->pc = 0x7D2574u;
    {
        const bool branch_taken_0x7d2574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D2578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2574u;
        // 0x7d2578: 0xa0830008  sb          $v1, 0x8($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2574) {
            ctx->pc = 0x7D2558u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d2558;
        }
    }
    ctx->pc = 0x7D257Cu;
label_7d257c:
    // 0x7d257c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x7d257cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_7d2580:
    // 0x7d2580: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7d2584:
    if (ctx->pc == 0x7D2584u) {
        ctx->pc = 0x7D2584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2580u;
        // 0x7d2584: 0x8eb0001c  lw          $s0, 0x1C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2588u;
        goto label_7d2588;
    }
    ctx->pc = 0x7D2580u;
    {
        const bool branch_taken_0x7d2580 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2580u;
        // 0x7d2584: 0x8eb0001c  lw          $s0, 0x1C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2580) {
            ctx->pc = 0x7D2598u;
            goto label_7d2598;
        }
    }
    ctx->pc = 0x7D2588u;
label_7d2588:
    // 0x7d2588: 0x40f809  jalr        $v0
label_7d258c:
    if (ctx->pc == 0x7D258Cu) {
        ctx->pc = 0x7D258Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2588u;
        // 0x7d258c: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2590u;
        goto label_7d2590;
    }
    ctx->pc = 0x7D2588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7D2590u);
        ctx->pc = 0x7D258Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2588u;
        // 0x7d258c: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D2588u, 0x7D2590u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7D2590u;
label_7d2590:
    // 0x7d2590: 0x10000003  b           . + 4 + (0x3 << 2)
label_7d2594:
    if (ctx->pc == 0x7D2594u) {
        ctx->pc = 0x7D2594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2590u;
        // 0x7d2594: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2598u;
        goto label_7d2598;
    }
    ctx->pc = 0x7D2590u;
    {
        const bool branch_taken_0x7d2590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2590u;
        // 0x7d2594: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2590) {
            ctx->pc = 0x7D25A0u;
            goto label_7d25a0;
        }
    }
    ctx->pc = 0x7D2598u;
label_7d2598:
    // 0x7d2598: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7d2598u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d259c:
    // 0x7d259c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x7d259cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_7d25a0:
    // 0x7d25a0: 0x32c2ffff  andi        $v0, $s6, 0xFFFF
    ctx->pc = 0x7d25a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
label_7d25a4:
    // 0x7d25a4: 0x1e1c00  sll         $v1, $fp, 16
    ctx->pc = 0x7d25a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 30), 16));
label_7d25a8:
    // 0x7d25a8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7d25a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7d25ac:
    // 0x7d25ac: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x7d25acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_7d25b0:
    // 0x7d25b0: 0xaea30010  sw          $v1, 0x10($s5)
    ctx->pc = 0x7d25b0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 16), GPR_U32(ctx, 3));
label_7d25b4:
    // 0x7d25b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7d25b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7d25b8:
    // 0x7d25b8: 0xaef40004  sw          $s4, 0x4($s7)
    ctx->pc = 0x7d25b8u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4), GPR_U32(ctx, 20));
label_7d25bc:
    // 0x7d25bc: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x7d25bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_7d25c0:
    // 0x7d25c0: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x7d25c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_7d25c4:
    // 0x7d25c4: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x7d25c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7d25c8:
    // 0x7d25c8: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x7d25c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7d25cc:
    // 0x7d25cc: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x7d25ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7d25d0:
    // 0x7d25d0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x7d25d0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7d25d4:
    // 0x7d25d4: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x7d25d4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7d25d8:
    // 0x7d25d8: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x7d25d8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7d25dc:
    // 0x7d25dc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x7d25dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_7d25e0:
    // 0x7d25e0: 0x3e00008  jr          $ra
label_7d25e4:
    if (ctx->pc == 0x7D25E4u) {
        ctx->pc = 0x7D25E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D25E0u;
        // 0x7d25e4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D25E8u;
        goto label_7d25e8;
    }
    ctx->pc = 0x7D25E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D25E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D25E0u;
        // 0x7d25e4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D25E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D25E8u;
label_7d25e8:
    // 0x7d25e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7d25e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_7d25ec:
    // 0x7d25ec: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7d25ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_7d25f0:
    // 0x7d25f0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7d25f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_7d25f4:
    // 0x7d25f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7d25f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7d25f8:
    // 0x7d25f8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7d25f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_7d25fc:
    // 0x7d25fc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7d25fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7d2600:
    // 0x7d2600: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d2600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7d2604:
    // 0x7d2604: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x7d2604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_7d2608:
    // 0x7d2608: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7d2608u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_7d260c:
    // 0x7d260c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_7d2610:
    if (ctx->pc == 0x7D2610u) {
        ctx->pc = 0x7D2610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D260Cu;
        // 0x7d2610: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2614u;
        goto label_7d2614;
    }
    ctx->pc = 0x7D260Cu;
    {
        const bool branch_taken_0x7d260c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D260Cu;
        // 0x7d2610: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d260c) {
            ctx->pc = 0x7D2638u;
            goto label_7d2638;
        }
    }
    ctx->pc = 0x7D2614u;
label_7d2614:
    // 0x7d2614: 0xc1f46c0  jal         func_7D1B00
label_7d2618:
    if (ctx->pc == 0x7D2618u) {
        ctx->pc = 0x7D261Cu;
        goto label_7d261c;
    }
    ctx->pc = 0x7D2614u;
    SET_GPR_U32(ctx, 31, 0x7D261Cu);
    ctx->pc = 0x7D1B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1B00u, 0x7D2614u, 0x7D261Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D261Cu;
label_7d261c:
    // 0x7d261c: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x7d261cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_7d2620:
    // 0x7d2620: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7d2620u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7d2624:
    // 0x7d2624: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7d2624u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d2628:
    // 0x7d2628: 0xc1f1f88  jal         func_7C7E20
label_7d262c:
    if (ctx->pc == 0x7D262Cu) {
        ctx->pc = 0x7D262Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2628u;
        // 0x7d262c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2630u;
        goto label_7d2630;
    }
    ctx->pc = 0x7D2628u;
    SET_GPR_U32(ctx, 31, 0x7D2630u);
    ctx->pc = 0x7D262Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D2628u;
    // 0x7d262c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x7D2628u, 0x7D2630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2630u;
label_7d2630:
    // 0x7d2630: 0x10000009  b           . + 4 + (0x9 << 2)
label_7d2634:
    if (ctx->pc == 0x7D2634u) {
        ctx->pc = 0x7D2634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2630u;
        // 0x7d2634: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2638u;
        goto label_7d2638;
    }
    ctx->pc = 0x7D2630u;
    {
        const bool branch_taken_0x7d2630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2630u;
        // 0x7d2634: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2630) {
            ctx->pc = 0x7D2658u;
            goto label_7d2658;
        }
    }
    ctx->pc = 0x7D2638u;
label_7d2638:
    // 0x7d2638: 0x8e10001c  lw          $s0, 0x1C($s0)
    ctx->pc = 0x7d2638u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_7d263c:
    // 0x7d263c: 0xc1f46c0  jal         func_7D1B00
label_7d2640:
    if (ctx->pc == 0x7D2640u) {
        ctx->pc = 0x7D2640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D263Cu;
        // 0x7d2640: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2644u;
        goto label_7d2644;
    }
    ctx->pc = 0x7D263Cu;
    SET_GPR_U32(ctx, 31, 0x7D2644u);
    ctx->pc = 0x7D2640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D263Cu;
    // 0x7d2640: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1B00u, 0x7D263Cu, 0x7D2644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2644u;
label_7d2644:
    // 0x7d2644: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7d2644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7d2648:
    // 0x7d2648: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7d2648u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7d264c:
    // 0x7d264c: 0xc1eb55c  jal         func_7AD570
label_7d2650:
    if (ctx->pc == 0x7D2650u) {
        ctx->pc = 0x7D2650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D264Cu;
        // 0x7d2650: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2654u;
        goto label_7d2654;
    }
    ctx->pc = 0x7D264Cu;
    SET_GPR_U32(ctx, 31, 0x7D2654u);
    ctx->pc = 0x7D2650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D264Cu;
    // 0x7d2650: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7D264Cu, 0x7D2654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2654u;
label_7d2654:
    // 0x7d2654: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7d2654u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7d2658:
    // 0x7d2658: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7d2658u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7d265c:
    // 0x7d265c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7d265cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7d2660:
    // 0x7d2660: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7d2660u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7d2664:
    // 0x7d2664: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d2664u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7d2668:
    // 0x7d2668: 0x3e00008  jr          $ra
label_7d266c:
    if (ctx->pc == 0x7D266Cu) {
        ctx->pc = 0x7D266Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2668u;
        // 0x7d266c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2670u;
        goto label_7d2670;
    }
    ctx->pc = 0x7D2668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D266Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2668u;
        // 0x7d266c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D2668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D2670u;
label_7d2670:
    // 0x7d2670: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7d2670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7d2674:
    // 0x7d2674: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x7d2674u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7d2678:
    // 0x7d2678: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d2678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7d267c:
    // 0x7d267c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7d267cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d2680:
    // 0x7d2680: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x7d2680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_7d2684:
    // 0x7d2684: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_7d2688:
    if (ctx->pc == 0x7D2688u) {
        ctx->pc = 0x7D2688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2684u;
        // 0x7d2688: 0x8c830008  lw          $v1, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D268Cu;
        goto label_7d268c;
    }
    ctx->pc = 0x7D2684u;
    {
        const bool branch_taken_0x7d2684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2684u;
        // 0x7d2688: 0x8c830008  lw          $v1, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2684) {
            ctx->pc = 0x7D26BCu;
            goto label_7d26bc;
        }
    }
    ctx->pc = 0x7D268Cu;
label_7d268c:
    // 0x7d268c: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x7d268cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_7d2690:
    // 0x7d2690: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x7d2690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
label_7d2694:
    // 0x7d2694: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_7d2698:
    if (ctx->pc == 0x7D2698u) {
        ctx->pc = 0x7D2698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2694u;
        // 0x7d2698: 0x2466000e  addiu       $a2, $v1, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D269Cu;
        goto label_7d269c;
    }
    ctx->pc = 0x7D2694u;
    {
        const bool branch_taken_0x7d2694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2694u;
        // 0x7d2698: 0x2466000e  addiu       $a2, $v1, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2694) {
            ctx->pc = 0x7D26B8u;
            goto label_7d26b8;
        }
    }
    ctx->pc = 0x7D269Cu;
label_7d269c:
    // 0x7d269c: 0x90e20008  lbu         $v0, 0x8($a3)
    ctx->pc = 0x7d269cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 8)));
label_7d26a0:
    // 0x7d26a0: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x7d26a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_7d26a4:
    // 0x7d26a4: 0xa062000e  sb          $v0, 0xE($v1)
    ctx->pc = 0x7d26a4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 2));
label_7d26a8:
    // 0x7d26a8: 0x84650002  lh          $a1, 0x2($v1)
    ctx->pc = 0x7d26a8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_7d26ac:
    // 0x7d26ac: 0x90e20009  lbu         $v0, 0x9($a3)
    ctx->pc = 0x7d26acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 9)));
label_7d26b0:
    // 0x7d26b0: 0xc20c250  jal         func_830940
label_7d26b4:
    if (ctx->pc == 0x7D26B4u) {
        ctx->pc = 0x7D26B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D26B0u;
        // 0x7d26b4: 0xa062000f  sb          $v0, 0xF($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 15), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D26B8u;
        goto label_7d26b8;
    }
    ctx->pc = 0x7D26B0u;
    SET_GPR_U32(ctx, 31, 0x7D26B8u);
    ctx->pc = 0x7D26B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D26B0u;
    // 0x7d26b4: 0xa062000f  sb          $v0, 0xF($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 15), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x830940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x830940u, 0x7D26B0u, 0x7D26B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D26B8u;
label_7d26b8:
    // 0x7d26b8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7d26b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7d26bc:
    // 0x7d26bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d26bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7d26c0:
    // 0x7d26c0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x7d26c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7d26c4:
    // 0x7d26c4: 0x3e00008  jr          $ra
label_7d26c8:
    if (ctx->pc == 0x7D26C8u) {
        ctx->pc = 0x7D26C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D26C4u;
        // 0x7d26c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D26CCu;
        goto label_7d26cc;
    }
    ctx->pc = 0x7D26C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D26C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D26C4u;
        // 0x7d26c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D26C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D26CCu;
label_7d26cc:
    // 0x7d26cc: 0x0  nop
    ctx->pc = 0x7d26ccu;
    // NOP
}
