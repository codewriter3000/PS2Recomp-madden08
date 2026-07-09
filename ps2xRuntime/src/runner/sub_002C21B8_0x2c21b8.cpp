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

// Function: sub_002C21B8
// Address: 0x2c21b8 - 0x2c2e80
void sub_002C21B8_0x2c21b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C21B8_0x2c21b8");
#endif

    switch (ctx->pc) {
        case 0x2c21b8u: goto label_2c21b8;
        case 0x2c21bcu: goto label_2c21bc;
        case 0x2c21c0u: goto label_2c21c0;
        case 0x2c21c4u: goto label_2c21c4;
        case 0x2c21c8u: goto label_2c21c8;
        case 0x2c21ccu: goto label_2c21cc;
        case 0x2c21d0u: goto label_2c21d0;
        case 0x2c21d4u: goto label_2c21d4;
        case 0x2c21d8u: goto label_2c21d8;
        case 0x2c21dcu: goto label_2c21dc;
        case 0x2c21e0u: goto label_2c21e0;
        case 0x2c21e4u: goto label_2c21e4;
        case 0x2c21e8u: goto label_2c21e8;
        case 0x2c21ecu: goto label_2c21ec;
        case 0x2c21f0u: goto label_2c21f0;
        case 0x2c21f4u: goto label_2c21f4;
        case 0x2c21f8u: goto label_2c21f8;
        case 0x2c21fcu: goto label_2c21fc;
        case 0x2c2200u: goto label_2c2200;
        case 0x2c2204u: goto label_2c2204;
        case 0x2c2208u: goto label_2c2208;
        case 0x2c220cu: goto label_2c220c;
        case 0x2c2210u: goto label_2c2210;
        case 0x2c2214u: goto label_2c2214;
        case 0x2c2218u: goto label_2c2218;
        case 0x2c221cu: goto label_2c221c;
        case 0x2c2220u: goto label_2c2220;
        case 0x2c2224u: goto label_2c2224;
        case 0x2c2228u: goto label_2c2228;
        case 0x2c222cu: goto label_2c222c;
        case 0x2c2230u: goto label_2c2230;
        case 0x2c2234u: goto label_2c2234;
        case 0x2c2238u: goto label_2c2238;
        case 0x2c223cu: goto label_2c223c;
        case 0x2c2240u: goto label_2c2240;
        case 0x2c2244u: goto label_2c2244;
        case 0x2c2248u: goto label_2c2248;
        case 0x2c224cu: goto label_2c224c;
        case 0x2c2250u: goto label_2c2250;
        case 0x2c2254u: goto label_2c2254;
        case 0x2c2258u: goto label_2c2258;
        case 0x2c225cu: goto label_2c225c;
        case 0x2c2260u: goto label_2c2260;
        case 0x2c2264u: goto label_2c2264;
        case 0x2c2268u: goto label_2c2268;
        case 0x2c226cu: goto label_2c226c;
        case 0x2c2270u: goto label_2c2270;
        case 0x2c2274u: goto label_2c2274;
        case 0x2c2278u: goto label_2c2278;
        case 0x2c227cu: goto label_2c227c;
        case 0x2c2280u: goto label_2c2280;
        case 0x2c2284u: goto label_2c2284;
        case 0x2c2288u: goto label_2c2288;
        case 0x2c228cu: goto label_2c228c;
        case 0x2c2290u: goto label_2c2290;
        case 0x2c2294u: goto label_2c2294;
        case 0x2c2298u: goto label_2c2298;
        case 0x2c229cu: goto label_2c229c;
        case 0x2c22a0u: goto label_2c22a0;
        case 0x2c22a4u: goto label_2c22a4;
        case 0x2c22a8u: goto label_2c22a8;
        case 0x2c22acu: goto label_2c22ac;
        case 0x2c22b0u: goto label_2c22b0;
        case 0x2c22b4u: goto label_2c22b4;
        case 0x2c22b8u: goto label_2c22b8;
        case 0x2c22bcu: goto label_2c22bc;
        case 0x2c22c0u: goto label_2c22c0;
        case 0x2c22c4u: goto label_2c22c4;
        case 0x2c22c8u: goto label_2c22c8;
        case 0x2c22ccu: goto label_2c22cc;
        case 0x2c22d0u: goto label_2c22d0;
        case 0x2c22d4u: goto label_2c22d4;
        case 0x2c22d8u: goto label_2c22d8;
        case 0x2c22dcu: goto label_2c22dc;
        case 0x2c22e0u: goto label_2c22e0;
        case 0x2c22e4u: goto label_2c22e4;
        case 0x2c22e8u: goto label_2c22e8;
        case 0x2c22ecu: goto label_2c22ec;
        case 0x2c22f0u: goto label_2c22f0;
        case 0x2c22f4u: goto label_2c22f4;
        case 0x2c22f8u: goto label_2c22f8;
        case 0x2c22fcu: goto label_2c22fc;
        case 0x2c2300u: goto label_2c2300;
        case 0x2c2304u: goto label_2c2304;
        case 0x2c2308u: goto label_2c2308;
        case 0x2c230cu: goto label_2c230c;
        case 0x2c2310u: goto label_2c2310;
        case 0x2c2314u: goto label_2c2314;
        case 0x2c2318u: goto label_2c2318;
        case 0x2c231cu: goto label_2c231c;
        case 0x2c2320u: goto label_2c2320;
        case 0x2c2324u: goto label_2c2324;
        case 0x2c2328u: goto label_2c2328;
        case 0x2c232cu: goto label_2c232c;
        case 0x2c2330u: goto label_2c2330;
        case 0x2c2334u: goto label_2c2334;
        case 0x2c2338u: goto label_2c2338;
        case 0x2c233cu: goto label_2c233c;
        case 0x2c2340u: goto label_2c2340;
        case 0x2c2344u: goto label_2c2344;
        case 0x2c2348u: goto label_2c2348;
        case 0x2c234cu: goto label_2c234c;
        case 0x2c2350u: goto label_2c2350;
        case 0x2c2354u: goto label_2c2354;
        case 0x2c2358u: goto label_2c2358;
        case 0x2c235cu: goto label_2c235c;
        case 0x2c2360u: goto label_2c2360;
        case 0x2c2364u: goto label_2c2364;
        case 0x2c2368u: goto label_2c2368;
        case 0x2c236cu: goto label_2c236c;
        case 0x2c2370u: goto label_2c2370;
        case 0x2c2374u: goto label_2c2374;
        case 0x2c2378u: goto label_2c2378;
        case 0x2c237cu: goto label_2c237c;
        case 0x2c2380u: goto label_2c2380;
        case 0x2c2384u: goto label_2c2384;
        case 0x2c2388u: goto label_2c2388;
        case 0x2c238cu: goto label_2c238c;
        case 0x2c2390u: goto label_2c2390;
        case 0x2c2394u: goto label_2c2394;
        case 0x2c2398u: goto label_2c2398;
        case 0x2c239cu: goto label_2c239c;
        case 0x2c23a0u: goto label_2c23a0;
        case 0x2c23a4u: goto label_2c23a4;
        case 0x2c23a8u: goto label_2c23a8;
        case 0x2c23acu: goto label_2c23ac;
        case 0x2c23b0u: goto label_2c23b0;
        case 0x2c23b4u: goto label_2c23b4;
        case 0x2c23b8u: goto label_2c23b8;
        case 0x2c23bcu: goto label_2c23bc;
        case 0x2c23c0u: goto label_2c23c0;
        case 0x2c23c4u: goto label_2c23c4;
        case 0x2c23c8u: goto label_2c23c8;
        case 0x2c23ccu: goto label_2c23cc;
        case 0x2c23d0u: goto label_2c23d0;
        case 0x2c23d4u: goto label_2c23d4;
        case 0x2c23d8u: goto label_2c23d8;
        case 0x2c23dcu: goto label_2c23dc;
        case 0x2c23e0u: goto label_2c23e0;
        case 0x2c23e4u: goto label_2c23e4;
        case 0x2c23e8u: goto label_2c23e8;
        case 0x2c23ecu: goto label_2c23ec;
        case 0x2c23f0u: goto label_2c23f0;
        case 0x2c23f4u: goto label_2c23f4;
        case 0x2c23f8u: goto label_2c23f8;
        case 0x2c23fcu: goto label_2c23fc;
        case 0x2c2400u: goto label_2c2400;
        case 0x2c2404u: goto label_2c2404;
        case 0x2c2408u: goto label_2c2408;
        case 0x2c240cu: goto label_2c240c;
        case 0x2c2410u: goto label_2c2410;
        case 0x2c2414u: goto label_2c2414;
        case 0x2c2418u: goto label_2c2418;
        case 0x2c241cu: goto label_2c241c;
        case 0x2c2420u: goto label_2c2420;
        case 0x2c2424u: goto label_2c2424;
        case 0x2c2428u: goto label_2c2428;
        case 0x2c242cu: goto label_2c242c;
        case 0x2c2430u: goto label_2c2430;
        case 0x2c2434u: goto label_2c2434;
        case 0x2c2438u: goto label_2c2438;
        case 0x2c243cu: goto label_2c243c;
        case 0x2c2440u: goto label_2c2440;
        case 0x2c2444u: goto label_2c2444;
        case 0x2c2448u: goto label_2c2448;
        case 0x2c244cu: goto label_2c244c;
        case 0x2c2450u: goto label_2c2450;
        case 0x2c2454u: goto label_2c2454;
        case 0x2c2458u: goto label_2c2458;
        case 0x2c245cu: goto label_2c245c;
        case 0x2c2460u: goto label_2c2460;
        case 0x2c2464u: goto label_2c2464;
        case 0x2c2468u: goto label_2c2468;
        case 0x2c246cu: goto label_2c246c;
        case 0x2c2470u: goto label_2c2470;
        case 0x2c2474u: goto label_2c2474;
        case 0x2c2478u: goto label_2c2478;
        case 0x2c247cu: goto label_2c247c;
        case 0x2c2480u: goto label_2c2480;
        case 0x2c2484u: goto label_2c2484;
        case 0x2c2488u: goto label_2c2488;
        case 0x2c248cu: goto label_2c248c;
        case 0x2c2490u: goto label_2c2490;
        case 0x2c2494u: goto label_2c2494;
        case 0x2c2498u: goto label_2c2498;
        case 0x2c249cu: goto label_2c249c;
        case 0x2c24a0u: goto label_2c24a0;
        case 0x2c24a4u: goto label_2c24a4;
        case 0x2c24a8u: goto label_2c24a8;
        case 0x2c24acu: goto label_2c24ac;
        case 0x2c24b0u: goto label_2c24b0;
        case 0x2c24b4u: goto label_2c24b4;
        case 0x2c24b8u: goto label_2c24b8;
        case 0x2c24bcu: goto label_2c24bc;
        case 0x2c24c0u: goto label_2c24c0;
        case 0x2c24c4u: goto label_2c24c4;
        case 0x2c24c8u: goto label_2c24c8;
        case 0x2c24ccu: goto label_2c24cc;
        case 0x2c24d0u: goto label_2c24d0;
        case 0x2c24d4u: goto label_2c24d4;
        case 0x2c24d8u: goto label_2c24d8;
        case 0x2c24dcu: goto label_2c24dc;
        case 0x2c24e0u: goto label_2c24e0;
        case 0x2c24e4u: goto label_2c24e4;
        case 0x2c24e8u: goto label_2c24e8;
        case 0x2c24ecu: goto label_2c24ec;
        case 0x2c24f0u: goto label_2c24f0;
        case 0x2c24f4u: goto label_2c24f4;
        case 0x2c24f8u: goto label_2c24f8;
        case 0x2c24fcu: goto label_2c24fc;
        case 0x2c2500u: goto label_2c2500;
        case 0x2c2504u: goto label_2c2504;
        case 0x2c2508u: goto label_2c2508;
        case 0x2c250cu: goto label_2c250c;
        case 0x2c2510u: goto label_2c2510;
        case 0x2c2514u: goto label_2c2514;
        case 0x2c2518u: goto label_2c2518;
        case 0x2c251cu: goto label_2c251c;
        case 0x2c2520u: goto label_2c2520;
        case 0x2c2524u: goto label_2c2524;
        case 0x2c2528u: goto label_2c2528;
        case 0x2c252cu: goto label_2c252c;
        case 0x2c2530u: goto label_2c2530;
        case 0x2c2534u: goto label_2c2534;
        case 0x2c2538u: goto label_2c2538;
        case 0x2c253cu: goto label_2c253c;
        case 0x2c2540u: goto label_2c2540;
        case 0x2c2544u: goto label_2c2544;
        case 0x2c2548u: goto label_2c2548;
        case 0x2c254cu: goto label_2c254c;
        case 0x2c2550u: goto label_2c2550;
        case 0x2c2554u: goto label_2c2554;
        case 0x2c2558u: goto label_2c2558;
        case 0x2c255cu: goto label_2c255c;
        case 0x2c2560u: goto label_2c2560;
        case 0x2c2564u: goto label_2c2564;
        case 0x2c2568u: goto label_2c2568;
        case 0x2c256cu: goto label_2c256c;
        case 0x2c2570u: goto label_2c2570;
        case 0x2c2574u: goto label_2c2574;
        case 0x2c2578u: goto label_2c2578;
        case 0x2c257cu: goto label_2c257c;
        case 0x2c2580u: goto label_2c2580;
        case 0x2c2584u: goto label_2c2584;
        case 0x2c2588u: goto label_2c2588;
        case 0x2c258cu: goto label_2c258c;
        case 0x2c2590u: goto label_2c2590;
        case 0x2c2594u: goto label_2c2594;
        case 0x2c2598u: goto label_2c2598;
        case 0x2c259cu: goto label_2c259c;
        case 0x2c25a0u: goto label_2c25a0;
        case 0x2c25a4u: goto label_2c25a4;
        case 0x2c25a8u: goto label_2c25a8;
        case 0x2c25acu: goto label_2c25ac;
        case 0x2c25b0u: goto label_2c25b0;
        case 0x2c25b4u: goto label_2c25b4;
        case 0x2c25b8u: goto label_2c25b8;
        case 0x2c25bcu: goto label_2c25bc;
        case 0x2c25c0u: goto label_2c25c0;
        case 0x2c25c4u: goto label_2c25c4;
        case 0x2c25c8u: goto label_2c25c8;
        case 0x2c25ccu: goto label_2c25cc;
        case 0x2c25d0u: goto label_2c25d0;
        case 0x2c25d4u: goto label_2c25d4;
        case 0x2c25d8u: goto label_2c25d8;
        case 0x2c25dcu: goto label_2c25dc;
        case 0x2c25e0u: goto label_2c25e0;
        case 0x2c25e4u: goto label_2c25e4;
        case 0x2c25e8u: goto label_2c25e8;
        case 0x2c25ecu: goto label_2c25ec;
        case 0x2c25f0u: goto label_2c25f0;
        case 0x2c25f4u: goto label_2c25f4;
        case 0x2c25f8u: goto label_2c25f8;
        case 0x2c25fcu: goto label_2c25fc;
        case 0x2c2600u: goto label_2c2600;
        case 0x2c2604u: goto label_2c2604;
        case 0x2c2608u: goto label_2c2608;
        case 0x2c260cu: goto label_2c260c;
        case 0x2c2610u: goto label_2c2610;
        case 0x2c2614u: goto label_2c2614;
        case 0x2c2618u: goto label_2c2618;
        case 0x2c261cu: goto label_2c261c;
        case 0x2c2620u: goto label_2c2620;
        case 0x2c2624u: goto label_2c2624;
        case 0x2c2628u: goto label_2c2628;
        case 0x2c262cu: goto label_2c262c;
        case 0x2c2630u: goto label_2c2630;
        case 0x2c2634u: goto label_2c2634;
        case 0x2c2638u: goto label_2c2638;
        case 0x2c263cu: goto label_2c263c;
        case 0x2c2640u: goto label_2c2640;
        case 0x2c2644u: goto label_2c2644;
        case 0x2c2648u: goto label_2c2648;
        case 0x2c264cu: goto label_2c264c;
        case 0x2c2650u: goto label_2c2650;
        case 0x2c2654u: goto label_2c2654;
        case 0x2c2658u: goto label_2c2658;
        case 0x2c265cu: goto label_2c265c;
        case 0x2c2660u: goto label_2c2660;
        case 0x2c2664u: goto label_2c2664;
        case 0x2c2668u: goto label_2c2668;
        case 0x2c266cu: goto label_2c266c;
        case 0x2c2670u: goto label_2c2670;
        case 0x2c2674u: goto label_2c2674;
        case 0x2c2678u: goto label_2c2678;
        case 0x2c267cu: goto label_2c267c;
        case 0x2c2680u: goto label_2c2680;
        case 0x2c2684u: goto label_2c2684;
        case 0x2c2688u: goto label_2c2688;
        case 0x2c268cu: goto label_2c268c;
        case 0x2c2690u: goto label_2c2690;
        case 0x2c2694u: goto label_2c2694;
        case 0x2c2698u: goto label_2c2698;
        case 0x2c269cu: goto label_2c269c;
        case 0x2c26a0u: goto label_2c26a0;
        case 0x2c26a4u: goto label_2c26a4;
        case 0x2c26a8u: goto label_2c26a8;
        case 0x2c26acu: goto label_2c26ac;
        case 0x2c26b0u: goto label_2c26b0;
        case 0x2c26b4u: goto label_2c26b4;
        case 0x2c26b8u: goto label_2c26b8;
        case 0x2c26bcu: goto label_2c26bc;
        case 0x2c26c0u: goto label_2c26c0;
        case 0x2c26c4u: goto label_2c26c4;
        case 0x2c26c8u: goto label_2c26c8;
        case 0x2c26ccu: goto label_2c26cc;
        case 0x2c26d0u: goto label_2c26d0;
        case 0x2c26d4u: goto label_2c26d4;
        case 0x2c26d8u: goto label_2c26d8;
        case 0x2c26dcu: goto label_2c26dc;
        case 0x2c26e0u: goto label_2c26e0;
        case 0x2c26e4u: goto label_2c26e4;
        case 0x2c26e8u: goto label_2c26e8;
        case 0x2c26ecu: goto label_2c26ec;
        case 0x2c26f0u: goto label_2c26f0;
        case 0x2c26f4u: goto label_2c26f4;
        case 0x2c26f8u: goto label_2c26f8;
        case 0x2c26fcu: goto label_2c26fc;
        case 0x2c2700u: goto label_2c2700;
        case 0x2c2704u: goto label_2c2704;
        case 0x2c2708u: goto label_2c2708;
        case 0x2c270cu: goto label_2c270c;
        case 0x2c2710u: goto label_2c2710;
        case 0x2c2714u: goto label_2c2714;
        case 0x2c2718u: goto label_2c2718;
        case 0x2c271cu: goto label_2c271c;
        case 0x2c2720u: goto label_2c2720;
        case 0x2c2724u: goto label_2c2724;
        case 0x2c2728u: goto label_2c2728;
        case 0x2c272cu: goto label_2c272c;
        case 0x2c2730u: goto label_2c2730;
        case 0x2c2734u: goto label_2c2734;
        case 0x2c2738u: goto label_2c2738;
        case 0x2c273cu: goto label_2c273c;
        case 0x2c2740u: goto label_2c2740;
        case 0x2c2744u: goto label_2c2744;
        case 0x2c2748u: goto label_2c2748;
        case 0x2c274cu: goto label_2c274c;
        case 0x2c2750u: goto label_2c2750;
        case 0x2c2754u: goto label_2c2754;
        case 0x2c2758u: goto label_2c2758;
        case 0x2c275cu: goto label_2c275c;
        case 0x2c2760u: goto label_2c2760;
        case 0x2c2764u: goto label_2c2764;
        case 0x2c2768u: goto label_2c2768;
        case 0x2c276cu: goto label_2c276c;
        case 0x2c2770u: goto label_2c2770;
        case 0x2c2774u: goto label_2c2774;
        case 0x2c2778u: goto label_2c2778;
        case 0x2c277cu: goto label_2c277c;
        case 0x2c2780u: goto label_2c2780;
        case 0x2c2784u: goto label_2c2784;
        case 0x2c2788u: goto label_2c2788;
        case 0x2c278cu: goto label_2c278c;
        case 0x2c2790u: goto label_2c2790;
        case 0x2c2794u: goto label_2c2794;
        case 0x2c2798u: goto label_2c2798;
        case 0x2c279cu: goto label_2c279c;
        case 0x2c27a0u: goto label_2c27a0;
        case 0x2c27a4u: goto label_2c27a4;
        case 0x2c27a8u: goto label_2c27a8;
        case 0x2c27acu: goto label_2c27ac;
        case 0x2c27b0u: goto label_2c27b0;
        case 0x2c27b4u: goto label_2c27b4;
        case 0x2c27b8u: goto label_2c27b8;
        case 0x2c27bcu: goto label_2c27bc;
        case 0x2c27c0u: goto label_2c27c0;
        case 0x2c27c4u: goto label_2c27c4;
        case 0x2c27c8u: goto label_2c27c8;
        case 0x2c27ccu: goto label_2c27cc;
        case 0x2c27d0u: goto label_2c27d0;
        case 0x2c27d4u: goto label_2c27d4;
        case 0x2c27d8u: goto label_2c27d8;
        case 0x2c27dcu: goto label_2c27dc;
        case 0x2c27e0u: goto label_2c27e0;
        case 0x2c27e4u: goto label_2c27e4;
        case 0x2c27e8u: goto label_2c27e8;
        case 0x2c27ecu: goto label_2c27ec;
        case 0x2c27f0u: goto label_2c27f0;
        case 0x2c27f4u: goto label_2c27f4;
        case 0x2c27f8u: goto label_2c27f8;
        case 0x2c27fcu: goto label_2c27fc;
        case 0x2c2800u: goto label_2c2800;
        case 0x2c2804u: goto label_2c2804;
        case 0x2c2808u: goto label_2c2808;
        case 0x2c280cu: goto label_2c280c;
        case 0x2c2810u: goto label_2c2810;
        case 0x2c2814u: goto label_2c2814;
        case 0x2c2818u: goto label_2c2818;
        case 0x2c281cu: goto label_2c281c;
        case 0x2c2820u: goto label_2c2820;
        case 0x2c2824u: goto label_2c2824;
        case 0x2c2828u: goto label_2c2828;
        case 0x2c282cu: goto label_2c282c;
        case 0x2c2830u: goto label_2c2830;
        case 0x2c2834u: goto label_2c2834;
        case 0x2c2838u: goto label_2c2838;
        case 0x2c283cu: goto label_2c283c;
        case 0x2c2840u: goto label_2c2840;
        case 0x2c2844u: goto label_2c2844;
        case 0x2c2848u: goto label_2c2848;
        case 0x2c284cu: goto label_2c284c;
        case 0x2c2850u: goto label_2c2850;
        case 0x2c2854u: goto label_2c2854;
        case 0x2c2858u: goto label_2c2858;
        case 0x2c285cu: goto label_2c285c;
        case 0x2c2860u: goto label_2c2860;
        case 0x2c2864u: goto label_2c2864;
        case 0x2c2868u: goto label_2c2868;
        case 0x2c286cu: goto label_2c286c;
        case 0x2c2870u: goto label_2c2870;
        case 0x2c2874u: goto label_2c2874;
        case 0x2c2878u: goto label_2c2878;
        case 0x2c287cu: goto label_2c287c;
        case 0x2c2880u: goto label_2c2880;
        case 0x2c2884u: goto label_2c2884;
        case 0x2c2888u: goto label_2c2888;
        case 0x2c288cu: goto label_2c288c;
        case 0x2c2890u: goto label_2c2890;
        case 0x2c2894u: goto label_2c2894;
        case 0x2c2898u: goto label_2c2898;
        case 0x2c289cu: goto label_2c289c;
        case 0x2c28a0u: goto label_2c28a0;
        case 0x2c28a4u: goto label_2c28a4;
        case 0x2c28a8u: goto label_2c28a8;
        case 0x2c28acu: goto label_2c28ac;
        case 0x2c28b0u: goto label_2c28b0;
        case 0x2c28b4u: goto label_2c28b4;
        case 0x2c28b8u: goto label_2c28b8;
        case 0x2c28bcu: goto label_2c28bc;
        case 0x2c28c0u: goto label_2c28c0;
        case 0x2c28c4u: goto label_2c28c4;
        case 0x2c28c8u: goto label_2c28c8;
        case 0x2c28ccu: goto label_2c28cc;
        case 0x2c28d0u: goto label_2c28d0;
        case 0x2c28d4u: goto label_2c28d4;
        case 0x2c28d8u: goto label_2c28d8;
        case 0x2c28dcu: goto label_2c28dc;
        case 0x2c28e0u: goto label_2c28e0;
        case 0x2c28e4u: goto label_2c28e4;
        case 0x2c28e8u: goto label_2c28e8;
        case 0x2c28ecu: goto label_2c28ec;
        case 0x2c28f0u: goto label_2c28f0;
        case 0x2c28f4u: goto label_2c28f4;
        case 0x2c28f8u: goto label_2c28f8;
        case 0x2c28fcu: goto label_2c28fc;
        case 0x2c2900u: goto label_2c2900;
        case 0x2c2904u: goto label_2c2904;
        case 0x2c2908u: goto label_2c2908;
        case 0x2c290cu: goto label_2c290c;
        case 0x2c2910u: goto label_2c2910;
        case 0x2c2914u: goto label_2c2914;
        case 0x2c2918u: goto label_2c2918;
        case 0x2c291cu: goto label_2c291c;
        case 0x2c2920u: goto label_2c2920;
        case 0x2c2924u: goto label_2c2924;
        case 0x2c2928u: goto label_2c2928;
        case 0x2c292cu: goto label_2c292c;
        case 0x2c2930u: goto label_2c2930;
        case 0x2c2934u: goto label_2c2934;
        case 0x2c2938u: goto label_2c2938;
        case 0x2c293cu: goto label_2c293c;
        case 0x2c2940u: goto label_2c2940;
        case 0x2c2944u: goto label_2c2944;
        case 0x2c2948u: goto label_2c2948;
        case 0x2c294cu: goto label_2c294c;
        case 0x2c2950u: goto label_2c2950;
        case 0x2c2954u: goto label_2c2954;
        case 0x2c2958u: goto label_2c2958;
        case 0x2c295cu: goto label_2c295c;
        case 0x2c2960u: goto label_2c2960;
        case 0x2c2964u: goto label_2c2964;
        case 0x2c2968u: goto label_2c2968;
        case 0x2c296cu: goto label_2c296c;
        case 0x2c2970u: goto label_2c2970;
        case 0x2c2974u: goto label_2c2974;
        case 0x2c2978u: goto label_2c2978;
        case 0x2c297cu: goto label_2c297c;
        case 0x2c2980u: goto label_2c2980;
        case 0x2c2984u: goto label_2c2984;
        case 0x2c2988u: goto label_2c2988;
        case 0x2c298cu: goto label_2c298c;
        case 0x2c2990u: goto label_2c2990;
        case 0x2c2994u: goto label_2c2994;
        case 0x2c2998u: goto label_2c2998;
        case 0x2c299cu: goto label_2c299c;
        case 0x2c29a0u: goto label_2c29a0;
        case 0x2c29a4u: goto label_2c29a4;
        case 0x2c29a8u: goto label_2c29a8;
        case 0x2c29acu: goto label_2c29ac;
        case 0x2c29b0u: goto label_2c29b0;
        case 0x2c29b4u: goto label_2c29b4;
        case 0x2c29b8u: goto label_2c29b8;
        case 0x2c29bcu: goto label_2c29bc;
        case 0x2c29c0u: goto label_2c29c0;
        case 0x2c29c4u: goto label_2c29c4;
        case 0x2c29c8u: goto label_2c29c8;
        case 0x2c29ccu: goto label_2c29cc;
        case 0x2c29d0u: goto label_2c29d0;
        case 0x2c29d4u: goto label_2c29d4;
        case 0x2c29d8u: goto label_2c29d8;
        case 0x2c29dcu: goto label_2c29dc;
        case 0x2c29e0u: goto label_2c29e0;
        case 0x2c29e4u: goto label_2c29e4;
        case 0x2c29e8u: goto label_2c29e8;
        case 0x2c29ecu: goto label_2c29ec;
        case 0x2c29f0u: goto label_2c29f0;
        case 0x2c29f4u: goto label_2c29f4;
        case 0x2c29f8u: goto label_2c29f8;
        case 0x2c29fcu: goto label_2c29fc;
        case 0x2c2a00u: goto label_2c2a00;
        case 0x2c2a04u: goto label_2c2a04;
        case 0x2c2a08u: goto label_2c2a08;
        case 0x2c2a0cu: goto label_2c2a0c;
        case 0x2c2a10u: goto label_2c2a10;
        case 0x2c2a14u: goto label_2c2a14;
        case 0x2c2a18u: goto label_2c2a18;
        case 0x2c2a1cu: goto label_2c2a1c;
        case 0x2c2a20u: goto label_2c2a20;
        case 0x2c2a24u: goto label_2c2a24;
        case 0x2c2a28u: goto label_2c2a28;
        case 0x2c2a2cu: goto label_2c2a2c;
        case 0x2c2a30u: goto label_2c2a30;
        case 0x2c2a34u: goto label_2c2a34;
        case 0x2c2a38u: goto label_2c2a38;
        case 0x2c2a3cu: goto label_2c2a3c;
        case 0x2c2a40u: goto label_2c2a40;
        case 0x2c2a44u: goto label_2c2a44;
        case 0x2c2a48u: goto label_2c2a48;
        case 0x2c2a4cu: goto label_2c2a4c;
        case 0x2c2a50u: goto label_2c2a50;
        case 0x2c2a54u: goto label_2c2a54;
        case 0x2c2a58u: goto label_2c2a58;
        case 0x2c2a5cu: goto label_2c2a5c;
        case 0x2c2a60u: goto label_2c2a60;
        case 0x2c2a64u: goto label_2c2a64;
        case 0x2c2a68u: goto label_2c2a68;
        case 0x2c2a6cu: goto label_2c2a6c;
        case 0x2c2a70u: goto label_2c2a70;
        case 0x2c2a74u: goto label_2c2a74;
        case 0x2c2a78u: goto label_2c2a78;
        case 0x2c2a7cu: goto label_2c2a7c;
        case 0x2c2a80u: goto label_2c2a80;
        case 0x2c2a84u: goto label_2c2a84;
        case 0x2c2a88u: goto label_2c2a88;
        case 0x2c2a8cu: goto label_2c2a8c;
        case 0x2c2a90u: goto label_2c2a90;
        case 0x2c2a94u: goto label_2c2a94;
        case 0x2c2a98u: goto label_2c2a98;
        case 0x2c2a9cu: goto label_2c2a9c;
        case 0x2c2aa0u: goto label_2c2aa0;
        case 0x2c2aa4u: goto label_2c2aa4;
        case 0x2c2aa8u: goto label_2c2aa8;
        case 0x2c2aacu: goto label_2c2aac;
        case 0x2c2ab0u: goto label_2c2ab0;
        case 0x2c2ab4u: goto label_2c2ab4;
        case 0x2c2ab8u: goto label_2c2ab8;
        case 0x2c2abcu: goto label_2c2abc;
        case 0x2c2ac0u: goto label_2c2ac0;
        case 0x2c2ac4u: goto label_2c2ac4;
        case 0x2c2ac8u: goto label_2c2ac8;
        case 0x2c2accu: goto label_2c2acc;
        case 0x2c2ad0u: goto label_2c2ad0;
        case 0x2c2ad4u: goto label_2c2ad4;
        case 0x2c2ad8u: goto label_2c2ad8;
        case 0x2c2adcu: goto label_2c2adc;
        case 0x2c2ae0u: goto label_2c2ae0;
        case 0x2c2ae4u: goto label_2c2ae4;
        case 0x2c2ae8u: goto label_2c2ae8;
        case 0x2c2aecu: goto label_2c2aec;
        case 0x2c2af0u: goto label_2c2af0;
        case 0x2c2af4u: goto label_2c2af4;
        case 0x2c2af8u: goto label_2c2af8;
        case 0x2c2afcu: goto label_2c2afc;
        case 0x2c2b00u: goto label_2c2b00;
        case 0x2c2b04u: goto label_2c2b04;
        case 0x2c2b08u: goto label_2c2b08;
        case 0x2c2b0cu: goto label_2c2b0c;
        case 0x2c2b10u: goto label_2c2b10;
        case 0x2c2b14u: goto label_2c2b14;
        case 0x2c2b18u: goto label_2c2b18;
        case 0x2c2b1cu: goto label_2c2b1c;
        case 0x2c2b20u: goto label_2c2b20;
        case 0x2c2b24u: goto label_2c2b24;
        case 0x2c2b28u: goto label_2c2b28;
        case 0x2c2b2cu: goto label_2c2b2c;
        case 0x2c2b30u: goto label_2c2b30;
        case 0x2c2b34u: goto label_2c2b34;
        case 0x2c2b38u: goto label_2c2b38;
        case 0x2c2b3cu: goto label_2c2b3c;
        case 0x2c2b40u: goto label_2c2b40;
        case 0x2c2b44u: goto label_2c2b44;
        case 0x2c2b48u: goto label_2c2b48;
        case 0x2c2b4cu: goto label_2c2b4c;
        case 0x2c2b50u: goto label_2c2b50;
        case 0x2c2b54u: goto label_2c2b54;
        case 0x2c2b58u: goto label_2c2b58;
        case 0x2c2b5cu: goto label_2c2b5c;
        case 0x2c2b60u: goto label_2c2b60;
        case 0x2c2b64u: goto label_2c2b64;
        case 0x2c2b68u: goto label_2c2b68;
        case 0x2c2b6cu: goto label_2c2b6c;
        case 0x2c2b70u: goto label_2c2b70;
        case 0x2c2b74u: goto label_2c2b74;
        case 0x2c2b78u: goto label_2c2b78;
        case 0x2c2b7cu: goto label_2c2b7c;
        case 0x2c2b80u: goto label_2c2b80;
        case 0x2c2b84u: goto label_2c2b84;
        case 0x2c2b88u: goto label_2c2b88;
        case 0x2c2b8cu: goto label_2c2b8c;
        case 0x2c2b90u: goto label_2c2b90;
        case 0x2c2b94u: goto label_2c2b94;
        case 0x2c2b98u: goto label_2c2b98;
        case 0x2c2b9cu: goto label_2c2b9c;
        case 0x2c2ba0u: goto label_2c2ba0;
        case 0x2c2ba4u: goto label_2c2ba4;
        case 0x2c2ba8u: goto label_2c2ba8;
        case 0x2c2bacu: goto label_2c2bac;
        case 0x2c2bb0u: goto label_2c2bb0;
        case 0x2c2bb4u: goto label_2c2bb4;
        case 0x2c2bb8u: goto label_2c2bb8;
        case 0x2c2bbcu: goto label_2c2bbc;
        case 0x2c2bc0u: goto label_2c2bc0;
        case 0x2c2bc4u: goto label_2c2bc4;
        case 0x2c2bc8u: goto label_2c2bc8;
        case 0x2c2bccu: goto label_2c2bcc;
        case 0x2c2bd0u: goto label_2c2bd0;
        case 0x2c2bd4u: goto label_2c2bd4;
        case 0x2c2bd8u: goto label_2c2bd8;
        case 0x2c2bdcu: goto label_2c2bdc;
        case 0x2c2be0u: goto label_2c2be0;
        case 0x2c2be4u: goto label_2c2be4;
        case 0x2c2be8u: goto label_2c2be8;
        case 0x2c2becu: goto label_2c2bec;
        case 0x2c2bf0u: goto label_2c2bf0;
        case 0x2c2bf4u: goto label_2c2bf4;
        case 0x2c2bf8u: goto label_2c2bf8;
        case 0x2c2bfcu: goto label_2c2bfc;
        case 0x2c2c00u: goto label_2c2c00;
        case 0x2c2c04u: goto label_2c2c04;
        case 0x2c2c08u: goto label_2c2c08;
        case 0x2c2c0cu: goto label_2c2c0c;
        case 0x2c2c10u: goto label_2c2c10;
        case 0x2c2c14u: goto label_2c2c14;
        case 0x2c2c18u: goto label_2c2c18;
        case 0x2c2c1cu: goto label_2c2c1c;
        case 0x2c2c20u: goto label_2c2c20;
        case 0x2c2c24u: goto label_2c2c24;
        case 0x2c2c28u: goto label_2c2c28;
        case 0x2c2c2cu: goto label_2c2c2c;
        case 0x2c2c30u: goto label_2c2c30;
        case 0x2c2c34u: goto label_2c2c34;
        case 0x2c2c38u: goto label_2c2c38;
        case 0x2c2c3cu: goto label_2c2c3c;
        case 0x2c2c40u: goto label_2c2c40;
        case 0x2c2c44u: goto label_2c2c44;
        case 0x2c2c48u: goto label_2c2c48;
        case 0x2c2c4cu: goto label_2c2c4c;
        case 0x2c2c50u: goto label_2c2c50;
        case 0x2c2c54u: goto label_2c2c54;
        case 0x2c2c58u: goto label_2c2c58;
        case 0x2c2c5cu: goto label_2c2c5c;
        case 0x2c2c60u: goto label_2c2c60;
        case 0x2c2c64u: goto label_2c2c64;
        case 0x2c2c68u: goto label_2c2c68;
        case 0x2c2c6cu: goto label_2c2c6c;
        case 0x2c2c70u: goto label_2c2c70;
        case 0x2c2c74u: goto label_2c2c74;
        case 0x2c2c78u: goto label_2c2c78;
        case 0x2c2c7cu: goto label_2c2c7c;
        case 0x2c2c80u: goto label_2c2c80;
        case 0x2c2c84u: goto label_2c2c84;
        case 0x2c2c88u: goto label_2c2c88;
        case 0x2c2c8cu: goto label_2c2c8c;
        case 0x2c2c90u: goto label_2c2c90;
        case 0x2c2c94u: goto label_2c2c94;
        case 0x2c2c98u: goto label_2c2c98;
        case 0x2c2c9cu: goto label_2c2c9c;
        case 0x2c2ca0u: goto label_2c2ca0;
        case 0x2c2ca4u: goto label_2c2ca4;
        case 0x2c2ca8u: goto label_2c2ca8;
        case 0x2c2cacu: goto label_2c2cac;
        case 0x2c2cb0u: goto label_2c2cb0;
        case 0x2c2cb4u: goto label_2c2cb4;
        case 0x2c2cb8u: goto label_2c2cb8;
        case 0x2c2cbcu: goto label_2c2cbc;
        case 0x2c2cc0u: goto label_2c2cc0;
        case 0x2c2cc4u: goto label_2c2cc4;
        case 0x2c2cc8u: goto label_2c2cc8;
        case 0x2c2cccu: goto label_2c2ccc;
        case 0x2c2cd0u: goto label_2c2cd0;
        case 0x2c2cd4u: goto label_2c2cd4;
        case 0x2c2cd8u: goto label_2c2cd8;
        case 0x2c2cdcu: goto label_2c2cdc;
        case 0x2c2ce0u: goto label_2c2ce0;
        case 0x2c2ce4u: goto label_2c2ce4;
        case 0x2c2ce8u: goto label_2c2ce8;
        case 0x2c2cecu: goto label_2c2cec;
        case 0x2c2cf0u: goto label_2c2cf0;
        case 0x2c2cf4u: goto label_2c2cf4;
        case 0x2c2cf8u: goto label_2c2cf8;
        case 0x2c2cfcu: goto label_2c2cfc;
        case 0x2c2d00u: goto label_2c2d00;
        case 0x2c2d04u: goto label_2c2d04;
        case 0x2c2d08u: goto label_2c2d08;
        case 0x2c2d0cu: goto label_2c2d0c;
        case 0x2c2d10u: goto label_2c2d10;
        case 0x2c2d14u: goto label_2c2d14;
        case 0x2c2d18u: goto label_2c2d18;
        case 0x2c2d1cu: goto label_2c2d1c;
        case 0x2c2d20u: goto label_2c2d20;
        case 0x2c2d24u: goto label_2c2d24;
        case 0x2c2d28u: goto label_2c2d28;
        case 0x2c2d2cu: goto label_2c2d2c;
        case 0x2c2d30u: goto label_2c2d30;
        case 0x2c2d34u: goto label_2c2d34;
        case 0x2c2d38u: goto label_2c2d38;
        case 0x2c2d3cu: goto label_2c2d3c;
        case 0x2c2d40u: goto label_2c2d40;
        case 0x2c2d44u: goto label_2c2d44;
        case 0x2c2d48u: goto label_2c2d48;
        case 0x2c2d4cu: goto label_2c2d4c;
        case 0x2c2d50u: goto label_2c2d50;
        case 0x2c2d54u: goto label_2c2d54;
        case 0x2c2d58u: goto label_2c2d58;
        case 0x2c2d5cu: goto label_2c2d5c;
        case 0x2c2d60u: goto label_2c2d60;
        case 0x2c2d64u: goto label_2c2d64;
        case 0x2c2d68u: goto label_2c2d68;
        case 0x2c2d6cu: goto label_2c2d6c;
        case 0x2c2d70u: goto label_2c2d70;
        case 0x2c2d74u: goto label_2c2d74;
        case 0x2c2d78u: goto label_2c2d78;
        case 0x2c2d7cu: goto label_2c2d7c;
        case 0x2c2d80u: goto label_2c2d80;
        case 0x2c2d84u: goto label_2c2d84;
        case 0x2c2d88u: goto label_2c2d88;
        case 0x2c2d8cu: goto label_2c2d8c;
        case 0x2c2d90u: goto label_2c2d90;
        case 0x2c2d94u: goto label_2c2d94;
        case 0x2c2d98u: goto label_2c2d98;
        case 0x2c2d9cu: goto label_2c2d9c;
        case 0x2c2da0u: goto label_2c2da0;
        case 0x2c2da4u: goto label_2c2da4;
        case 0x2c2da8u: goto label_2c2da8;
        case 0x2c2dacu: goto label_2c2dac;
        case 0x2c2db0u: goto label_2c2db0;
        case 0x2c2db4u: goto label_2c2db4;
        case 0x2c2db8u: goto label_2c2db8;
        case 0x2c2dbcu: goto label_2c2dbc;
        case 0x2c2dc0u: goto label_2c2dc0;
        case 0x2c2dc4u: goto label_2c2dc4;
        case 0x2c2dc8u: goto label_2c2dc8;
        case 0x2c2dccu: goto label_2c2dcc;
        case 0x2c2dd0u: goto label_2c2dd0;
        case 0x2c2dd4u: goto label_2c2dd4;
        case 0x2c2dd8u: goto label_2c2dd8;
        case 0x2c2ddcu: goto label_2c2ddc;
        case 0x2c2de0u: goto label_2c2de0;
        case 0x2c2de4u: goto label_2c2de4;
        case 0x2c2de8u: goto label_2c2de8;
        case 0x2c2decu: goto label_2c2dec;
        case 0x2c2df0u: goto label_2c2df0;
        case 0x2c2df4u: goto label_2c2df4;
        case 0x2c2df8u: goto label_2c2df8;
        case 0x2c2dfcu: goto label_2c2dfc;
        case 0x2c2e00u: goto label_2c2e00;
        case 0x2c2e04u: goto label_2c2e04;
        case 0x2c2e08u: goto label_2c2e08;
        case 0x2c2e0cu: goto label_2c2e0c;
        case 0x2c2e10u: goto label_2c2e10;
        case 0x2c2e14u: goto label_2c2e14;
        case 0x2c2e18u: goto label_2c2e18;
        case 0x2c2e1cu: goto label_2c2e1c;
        case 0x2c2e20u: goto label_2c2e20;
        case 0x2c2e24u: goto label_2c2e24;
        case 0x2c2e28u: goto label_2c2e28;
        case 0x2c2e2cu: goto label_2c2e2c;
        case 0x2c2e30u: goto label_2c2e30;
        case 0x2c2e34u: goto label_2c2e34;
        case 0x2c2e38u: goto label_2c2e38;
        case 0x2c2e3cu: goto label_2c2e3c;
        case 0x2c2e40u: goto label_2c2e40;
        case 0x2c2e44u: goto label_2c2e44;
        case 0x2c2e48u: goto label_2c2e48;
        case 0x2c2e4cu: goto label_2c2e4c;
        case 0x2c2e50u: goto label_2c2e50;
        case 0x2c2e54u: goto label_2c2e54;
        case 0x2c2e58u: goto label_2c2e58;
        case 0x2c2e5cu: goto label_2c2e5c;
        case 0x2c2e60u: goto label_2c2e60;
        case 0x2c2e64u: goto label_2c2e64;
        case 0x2c2e68u: goto label_2c2e68;
        case 0x2c2e6cu: goto label_2c2e6c;
        case 0x2c2e70u: goto label_2c2e70;
        case 0x2c2e74u: goto label_2c2e74;
        case 0x2c2e78u: goto label_2c2e78;
        case 0x2c2e7cu: goto label_2c2e7c;
        default: break;
    }

    ctx->pc = 0x2c21b8u;

label_2c21b8:
    // 0x2c21b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c21b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2c21bc:
    // 0x2c21bc: 0x938206a9  lbu         $v0, 0x6A9($gp)
    ctx->pc = 0x2c21bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 1705)));
label_2c21c0:
    // 0x2c21c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2c21c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_2c21c4:
    // 0x2c21c4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_2c21c8:
    if (ctx->pc == 0x2C21C8u) {
        ctx->pc = 0x2C21C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C21C4u;
        // 0x2c21c8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C21CCu;
        goto label_2c21cc;
    }
    ctx->pc = 0x2C21C4u;
    {
        const bool branch_taken_0x2c21c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C21C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C21C4u;
        // 0x2c21c8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c21c4) {
            ctx->pc = 0x2C2208u;
            goto label_2c2208;
        }
    }
    ctx->pc = 0x2C21CCu;
label_2c21cc:
    // 0x2c21cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c21ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c21d0:
    // 0x2c21d0: 0xc162a08  jal         func_58A820
label_2c21d4:
    if (ctx->pc == 0x2C21D4u) {
        ctx->pc = 0x2C21D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C21D0u;
        // 0x2c21d4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C21D8u;
        goto label_2c21d8;
    }
    ctx->pc = 0x2C21D0u;
    SET_GPR_U32(ctx, 31, 0x2C21D8u);
    ctx->pc = 0x2C21D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C21D0u;
    // 0x2c21d4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58A820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A820u, 0x2C21D0u, 0x2C21D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C21D8u;
label_2c21d8:
    // 0x2c21d8: 0x278506b8  addiu       $a1, $gp, 0x6B8
    ctx->pc = 0x2c21d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 1720));
label_2c21dc:
    // 0x2c21dc: 0xc12e0a0  jal         func_4B8280
label_2c21e0:
    if (ctx->pc == 0x2C21E0u) {
        ctx->pc = 0x2C21E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C21DCu;
        // 0x2c21e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C21E4u;
        goto label_2c21e4;
    }
    ctx->pc = 0x2C21DCu;
    SET_GPR_U32(ctx, 31, 0x2C21E4u);
    ctx->pc = 0x2C21E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C21DCu;
    // 0x2c21e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8280u, 0x2C21DCu, 0x2C21E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C21E4u;
label_2c21e4:
    // 0x2c21e4: 0x0  nop
    ctx->pc = 0x2c21e4u;
    // NOP
label_2c21e8:
    // 0x2c21e8: 0xc15ffa0  jal         func_57FE80
label_2c21ec:
    if (ctx->pc == 0x2C21ECu) {
        ctx->pc = 0x2C21ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C21E8u;
        // 0x2c21ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C21F0u;
        goto label_2c21f0;
    }
    ctx->pc = 0x2C21E8u;
    SET_GPR_U32(ctx, 31, 0x2C21F0u);
    ctx->pc = 0x2C21ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C21E8u;
    // 0x2c21ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57FE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57FE80u, 0x2C21E8u, 0x2C21F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C21F0u;
label_2c21f0:
    // 0x2c21f0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2c21f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2c21f4:
    // 0x2c21f4: 0x2e02000c  sltiu       $v0, $s0, 0xC
    ctx->pc = 0x2c21f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
label_2c21f8:
    // 0x2c21f8: 0x0  nop
    ctx->pc = 0x2c21f8u;
    // NOP
label_2c21fc:
    // 0x2c21fc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_2c2200:
    if (ctx->pc == 0x2C2200u) {
        ctx->pc = 0x2C2204u;
        goto label_2c2204;
    }
    ctx->pc = 0x2C21FCu;
    {
        const bool branch_taken_0x2c21fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c21fc) {
            ctx->pc = 0x2C21E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c21e8;
        }
    }
    ctx->pc = 0x2C2204u;
label_2c2204:
    // 0x2c2204: 0xa38006a9  sb          $zero, 0x6A9($gp)
    ctx->pc = 0x2c2204u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 1705), (uint8_t)GPR_U32(ctx, 0));
label_2c2208:
    // 0x2c2208: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2c2208u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2c220c:
    // 0x2c220c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c220cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c2210:
    // 0x2c2210: 0x3e00008  jr          $ra
label_2c2214:
    if (ctx->pc == 0x2C2214u) {
        ctx->pc = 0x2C2214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2210u;
        // 0x2c2214: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2218u;
        goto label_2c2218;
    }
    ctx->pc = 0x2C2210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C2214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2210u;
        // 0x2c2214: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C2210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C2218u;
label_2c2218:
    // 0x2c2218: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2c2218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_2c221c:
    // 0x2c221c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2c221cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_2c2220:
    // 0x2c2220: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x2c2220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_2c2224:
    // 0x2c2224: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2c2224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_2c2228:
    // 0x2c2228: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2c2228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_2c222c:
    // 0x2c222c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2c222cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_2c2230:
    // 0x2c2230: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2c2230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_2c2234:
    // 0x2c2234: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2c2234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_2c2238:
    // 0x2c2238: 0xc1f1ba6  jal         func_7C6E98
label_2c223c:
    if (ctx->pc == 0x2C223Cu) {
        ctx->pc = 0x2C223Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2238u;
        // 0x2c223c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2240u;
        goto label_2c2240;
    }
    ctx->pc = 0x2C2238u;
    SET_GPR_U32(ctx, 31, 0x2C2240u);
    ctx->pc = 0x2C223Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2238u;
    // 0x2c223c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x2C2238u, 0x2C2240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2240u;
label_2c2240:
    // 0x2c2240: 0xc0b1c12  jal         func_2C7048
label_2c2244:
    if (ctx->pc == 0x2C2244u) {
        ctx->pc = 0x2C2244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2240u;
        // 0x2c2244: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2248u;
        goto label_2c2248;
    }
    ctx->pc = 0x2C2240u;
    SET_GPR_U32(ctx, 31, 0x2C2248u);
    ctx->pc = 0x2C2244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2240u;
    // 0x2c2244: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7048u, 0x2C2240u, 0x2C2248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2248u;
label_2c2248:
    // 0x2c2248: 0xc1f1b9e  jal         func_7C6E78
label_2c224c:
    if (ctx->pc == 0x2C224Cu) {
        ctx->pc = 0x2C224Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2248u;
        // 0x2c224c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2250u;
        goto label_2c2250;
    }
    ctx->pc = 0x2C2248u;
    SET_GPR_U32(ctx, 31, 0x2C2250u);
    ctx->pc = 0x2C224Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2248u;
    // 0x2c224c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C2248u, 0x2C2250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2250u;
label_2c2250:
    // 0x2c2250: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
label_2c2254:
    if (ctx->pc == 0x2C2254u) {
        ctx->pc = 0x2C2254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2250u;
        // 0x2c2254: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2258u;
        goto label_2c2258;
    }
    ctx->pc = 0x2C2250u;
    {
        const bool branch_taken_0x2c2250 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2250u;
        // 0x2c2254: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2250) {
            ctx->pc = 0x2C226Cu;
            goto label_2c226c;
        }
    }
    ctx->pc = 0x2C2258u;
label_2c2258:
    // 0x2c2258: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2c2258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2c225c:
    // 0x2c225c: 0x3c02504c  lui         $v0, 0x504C
    ctx->pc = 0x2c225cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20556 << 16));
label_2c2260:
    // 0x2c2260: 0x34425952  ori         $v0, $v0, 0x5952
    ctx->pc = 0x2c2260u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22866);
label_2c2264:
    // 0x2c2264: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c2264u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
label_2c2268:
    // 0x2c2268: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c2268u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c226c:
    // 0x2c226c: 0x1040005b  beqz        $v0, . + 4 + (0x5B << 2)
label_2c2270:
    if (ctx->pc == 0x2C2270u) {
        ctx->pc = 0x2C2274u;
        goto label_2c2274;
    }
    ctx->pc = 0x2C226Cu;
    {
        const bool branch_taken_0x2c226c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c226c) {
            ctx->pc = 0x2C23DCu;
            goto label_2c23dc;
        }
    }
    ctx->pc = 0x2C2274u;
label_2c2274:
    // 0x2c2274: 0xc0b0848  jal         func_2C2120
label_2c2278:
    if (ctx->pc == 0x2C2278u) {
        ctx->pc = 0x2C2278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2274u;
        // 0x2c2278: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C227Cu;
        goto label_2c227c;
    }
    ctx->pc = 0x2C2274u;
    SET_GPR_U32(ctx, 31, 0x2C227Cu);
    ctx->pc = 0x2C2278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2274u;
    // 0x2c2278: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2120u, 0x2C2274u, 0x2C227Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C227Cu;
label_2c227c:
    // 0x2c227c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c227cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2c2280:
    // 0x2c2280: 0xc0b063e  jal         func_2C18F8
label_2c2284:
    if (ctx->pc == 0x2C2284u) {
        ctx->pc = 0x2C2284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2280u;
        // 0x2c2284: 0x241201e4  addiu       $s2, $zero, 0x1E4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 484));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2288u;
        goto label_2c2288;
    }
    ctx->pc = 0x2C2280u;
    SET_GPR_U32(ctx, 31, 0x2C2288u);
    ctx->pc = 0x2C2284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2280u;
    // 0x2c2284: 0x241201e4  addiu       $s2, $zero, 0x1E4 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 484));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C18F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C18F8u, 0x2C2280u, 0x2C2288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2288u;
label_2c2288:
    // 0x2c2288: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2c2288u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2c228c:
    // 0x2c228c: 0xc0b081e  jal         func_2C2078
label_2c2290:
    if (ctx->pc == 0x2C2290u) {
        ctx->pc = 0x2C2290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C228Cu;
        // 0x2c2290: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2294u;
        goto label_2c2294;
    }
    ctx->pc = 0x2C228Cu;
    SET_GPR_U32(ctx, 31, 0x2C2294u);
    ctx->pc = 0x2C2290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C228Cu;
    // 0x2c2290: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2078u, 0x2C228Cu, 0x2C2294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2294u;
label_2c2294:
    // 0x2c2294: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c2294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c2298:
    // 0x2c2298: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c2298u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2c229c:
    // 0x2c229c: 0xa7a30002  sh          $v1, 0x2($sp)
    ctx->pc = 0x2c229cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 3));
label_2c22a0:
    // 0x2c22a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c22a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c22a4:
    // 0x2c22a4: 0xc0b1c0c  jal         func_2C7030
label_2c22a8:
    if (ctx->pc == 0x2C22A8u) {
        ctx->pc = 0x2C22A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C22A4u;
        // 0x2c22a8: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C22ACu;
        goto label_2c22ac;
    }
    ctx->pc = 0x2C22A4u;
    SET_GPR_U32(ctx, 31, 0x2C22ACu);
    ctx->pc = 0x2C22A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C22A4u;
    // 0x2c22a8: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7030u, 0x2C22A4u, 0x2C22ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C22ACu;
label_2c22ac:
    // 0x2c22ac: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2c22acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_2c22b0:
    // 0x2c22b0: 0xc0b1c0c  jal         func_2C7030
label_2c22b4:
    if (ctx->pc == 0x2C22B4u) {
        ctx->pc = 0x2C22B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C22B0u;
        // 0x2c22b4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C22B8u;
        goto label_2c22b8;
    }
    ctx->pc = 0x2C22B0u;
    SET_GPR_U32(ctx, 31, 0x2C22B8u);
    ctx->pc = 0x2C22B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C22B0u;
    // 0x2c22b4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7030u, 0x2C22B0u, 0x2C22B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C22B8u;
label_2c22b8:
    // 0x2c22b8: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x2c22b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
label_2c22bc:
    // 0x2c22bc: 0xc0b1c0c  jal         func_2C7030
label_2c22c0:
    if (ctx->pc == 0x2C22C0u) {
        ctx->pc = 0x2C22C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C22BCu;
        // 0x2c22c0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C22C4u;
        goto label_2c22c4;
    }
    ctx->pc = 0x2C22BCu;
    SET_GPR_U32(ctx, 31, 0x2C22C4u);
    ctx->pc = 0x2C22C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C22BCu;
    // 0x2c22c0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7030u, 0x2C22BCu, 0x2C22C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C22C4u;
label_2c22c4:
    // 0x2c22c4: 0x32830001  andi        $v1, $s4, 0x1
    ctx->pc = 0x2c22c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
label_2c22c8:
    // 0x2c22c8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2c22c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2c22cc:
    // 0x2c22cc: 0xa3a30004  sb          $v1, 0x4($sp)
    ctx->pc = 0x2c22ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 3));
label_2c22d0:
    // 0x2c22d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c22d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c22d4:
    // 0x2c22d4: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x2c22d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_2c22d8:
    // 0x2c22d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c22d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c22dc:
    // 0x2c22dc: 0xa3a00005  sb          $zero, 0x5($sp)
    ctx->pc = 0x2c22dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 5), (uint8_t)GPR_U32(ctx, 0));
label_2c22e0:
    // 0x2c22e0: 0xc1f356c  jal         func_7CD5B0
label_2c22e4:
    if (ctx->pc == 0x2C22E4u) {
        ctx->pc = 0x2C22E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C22E0u;
        // 0x2c22e4: 0xa3a00007  sb          $zero, 0x7($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 7), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C22E8u;
        goto label_2c22e8;
    }
    ctx->pc = 0x2C22E0u;
    SET_GPR_U32(ctx, 31, 0x2C22E8u);
    ctx->pc = 0x2C22E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C22E0u;
    // 0x2c22e4: 0xa3a00007  sb          $zero, 0x7($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 7), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD5B0u, 0x2C22E0u, 0x2C22E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C22E8u;
label_2c22e8:
    // 0x2c22e8: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x2c22e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_2c22ec:
    // 0x2c22ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c22ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2c22f0:
    // 0x2c22f0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2c22f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2c22f4:
    // 0x2c22f4: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x2c22f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
label_2c22f8:
    // 0x2c22f8: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x2c22f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
label_2c22fc:
    // 0x2c22fc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2c22fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2c2300:
    // 0x2c2300: 0xc150050  jal         func_540140
label_2c2304:
    if (ctx->pc == 0x2C2304u) {
        ctx->pc = 0x2C2304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2300u;
        // 0x2c2304: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2308u;
        goto label_2c2308;
    }
    ctx->pc = 0x2C2300u;
    SET_GPR_U32(ctx, 31, 0x2C2308u);
    ctx->pc = 0x2C2304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2300u;
    // 0x2c2304: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x540140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x540140u, 0x2C2300u, 0x2C2308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2308u;
label_2c2308:
    // 0x2c2308: 0xc123eb6  jal         func_48FAD8
label_2c230c:
    if (ctx->pc == 0x2C230Cu) {
        ctx->pc = 0x2C230Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2308u;
        // 0x2c230c: 0x260401b0  addiu       $a0, $s0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2310u;
        goto label_2c2310;
    }
    ctx->pc = 0x2C2308u;
    SET_GPR_U32(ctx, 31, 0x2C2310u);
    ctx->pc = 0x2C230Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2308u;
    // 0x2c230c: 0x260401b0  addiu       $a0, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FAD8u, 0x2C2308u, 0x2C2310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2310u;
label_2c2310:
    // 0x2c2310: 0xc16e37a  jal         func_5B8DE8
label_2c2314:
    if (ctx->pc == 0x2C2314u) {
        ctx->pc = 0x2C2314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2310u;
        // 0x2c2314: 0x26040208  addiu       $a0, $s0, 0x208 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 520));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2318u;
        goto label_2c2318;
    }
    ctx->pc = 0x2C2310u;
    SET_GPR_U32(ctx, 31, 0x2C2318u);
    ctx->pc = 0x2C2314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2310u;
    // 0x2c2314: 0x26040208  addiu       $a0, $s0, 0x208 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8DE8u, 0x2C2310u, 0x2C2318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2318u;
label_2c2318:
    // 0x2c2318: 0xc16e37a  jal         func_5B8DE8
label_2c231c:
    if (ctx->pc == 0x2C231Cu) {
        ctx->pc = 0x2C231Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2318u;
        // 0x2c231c: 0x26040218  addiu       $a0, $s0, 0x218 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 536));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2320u;
        goto label_2c2320;
    }
    ctx->pc = 0x2C2318u;
    SET_GPR_U32(ctx, 31, 0x2C2320u);
    ctx->pc = 0x2C231Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2318u;
    // 0x2c231c: 0x26040218  addiu       $a0, $s0, 0x218 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8DE8u, 0x2C2318u, 0x2C2320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2320u;
label_2c2320:
    // 0x2c2320: 0x93a60004  lbu         $a2, 0x4($sp)
    ctx->pc = 0x2c2320u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
label_2c2324:
    // 0x2c2324: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c2324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2c2328:
    // 0x2c2328: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2c2328u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2c232c:
    // 0x2c232c: 0xc14df5c  jal         func_537D70
label_2c2330:
    if (ctx->pc == 0x2C2330u) {
        ctx->pc = 0x2C2330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C232Cu;
        // 0x2c2330: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2334u;
        goto label_2c2334;
    }
    ctx->pc = 0x2C232Cu;
    SET_GPR_U32(ctx, 31, 0x2C2334u);
    ctx->pc = 0x2C2330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C232Cu;
    // 0x2c2330: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D70u, 0x2C232Cu, 0x2C2334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2334u;
label_2c2334:
    // 0x2c2334: 0x3c01432a  lui         $at, 0x432A
    ctx->pc = 0x2c2334u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17194 << 16));
label_2c2338:
    // 0x2c2338: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2c2338u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2c233c:
    // 0x2c233c: 0x26030bfc  addiu       $v1, $s0, 0xBFC
    ctx->pc = 0x2c233cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 3068));
label_2c2340:
    // 0x2c2340: 0x26040980  addiu       $a0, $s0, 0x980
    ctx->pc = 0x2c2340u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2432));
label_2c2344:
    // 0x2c2344: 0x2605049c  addiu       $a1, $s0, 0x49C
    ctx->pc = 0x2c2344u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1180));
label_2c2348:
    // 0x2c2348: 0x260604a8  addiu       $a2, $s0, 0x4A8
    ctx->pc = 0x2c2348u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1192));
label_2c234c:
    // 0x2c234c: 0x26070e28  addiu       $a3, $s0, 0xE28
    ctx->pc = 0x2c234cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 3624));
label_2c2350:
    // 0x2c2350: 0x26080c2c  addiu       $t0, $s0, 0xC2C
    ctx->pc = 0x2c2350u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 3116));
label_2c2354:
    // 0x2c2354: 0x26090c38  addiu       $t1, $s0, 0xC38
    ctx->pc = 0x2c2354u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 3128));
label_2c2358:
    // 0x2c2358: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2c2358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2c235c:
    // 0x2c235c: 0xae03031c  sw          $v1, 0x31C($s0)
    ctx->pc = 0x2c235cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 796), GPR_U32(ctx, 3));
label_2c2360:
    // 0x2c2360: 0xa2020b2c  sb          $v0, 0xB2C($s0)
    ctx->pc = 0x2c2360u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2860), (uint8_t)GPR_U32(ctx, 2));
label_2c2364:
    // 0x2c2364: 0xae040324  sw          $a0, 0x324($s0)
    ctx->pc = 0x2c2364u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 804), GPR_U32(ctx, 4));
label_2c2368:
    // 0x2c2368: 0xae050328  sw          $a1, 0x328($s0)
    ctx->pc = 0x2c2368u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 808), GPR_U32(ctx, 5));
label_2c236c:
    // 0x2c236c: 0xae06032c  sw          $a2, 0x32C($s0)
    ctx->pc = 0x2c236cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 812), GPR_U32(ctx, 6));
label_2c2370:
    // 0x2c2370: 0xae070330  sw          $a3, 0x330($s0)
    ctx->pc = 0x2c2370u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 816), GPR_U32(ctx, 7));
label_2c2374:
    // 0x2c2374: 0xae080334  sw          $t0, 0x334($s0)
    ctx->pc = 0x2c2374u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 820), GPR_U32(ctx, 8));
label_2c2378:
    // 0x2c2378: 0xae090338  sw          $t1, 0x338($s0)
    ctx->pc = 0x2c2378u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 824), GPR_U32(ctx, 9));
label_2c237c:
    // 0x2c237c: 0xe6000204  swc1        $f0, 0x204($s0)
    ctx->pc = 0x2c237cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 516), bits); }
label_2c2380:
    // 0x2c2380: 0xa2000008  sb          $zero, 0x8($s0)
    ctx->pc = 0x2c2380u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 0));
label_2c2384:
    // 0x2c2384: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x2c2384u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_2c2388:
    // 0x2c2388: 0xa2000009  sb          $zero, 0x9($s0)
    ctx->pc = 0x2c2388u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 0));
label_2c238c:
    // 0x2c238c: 0x0  nop
    ctx->pc = 0x2c238cu;
    // NOP
label_2c2390:
    // 0x2c2390: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x2c2390u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2c2394:
    // 0x2c2394: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x2c2394u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_2c2398:
    // 0x2c2398: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2c2398u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_2c239c:
    // 0x2c239c: 0xc2057ba  jal         func_815EE8
label_2c23a0:
    if (ctx->pc == 0x2C23A0u) {
        ctx->pc = 0x2C23A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C239Cu;
        // 0x2c23a0: 0x922021  addu        $a0, $a0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C23A4u;
        goto label_2c23a4;
    }
    ctx->pc = 0x2C239Cu;
    SET_GPR_U32(ctx, 31, 0x2C23A4u);
    ctx->pc = 0x2C23A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C239Cu;
    // 0x2c23a0: 0x922021  addu        $a0, $a0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815EE8u, 0x2C239Cu, 0x2C23A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C23A4u;
label_2c23a4:
    // 0x2c23a4: 0x2e62000c  sltiu       $v0, $s3, 0xC
    ctx->pc = 0x2c23a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
label_2c23a8:
    // 0x2c23a8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
label_2c23ac:
    if (ctx->pc == 0x2C23ACu) {
        ctx->pc = 0x2C23ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C23A8u;
        // 0x2c23ac: 0x265200d4  addiu       $s2, $s2, 0xD4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 212));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C23B0u;
        goto label_2c23b0;
    }
    ctx->pc = 0x2C23A8u;
    {
        const bool branch_taken_0x2c23a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C23ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C23A8u;
        // 0x2c23ac: 0x265200d4  addiu       $s2, $s2, 0xD4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 212));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c23a8) {
            ctx->pc = 0x2C2390u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c2390;
        }
    }
    ctx->pc = 0x2C23B0u;
label_2c23b0:
    // 0x2c23b0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2c23b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2c23b4:
    // 0x2c23b4: 0x32840007  andi        $a0, $s4, 0x7
    ctx->pc = 0x2c23b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)7);
label_2c23b8:
    // 0x2c23b8: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x2c23b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_2c23bc:
    // 0x2c23bc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2c23bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c23c0:
    // 0x2c23c0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2c23c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2c23c4:
    // 0x2c23c4: 0xa0440b2e  sb          $a0, 0xB2E($v0)
    ctx->pc = 0x2c23c4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2862), (uint8_t)GPR_U32(ctx, 4));
label_2c23c8:
    // 0x2c23c8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2c23c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2c23cc:
    // 0x2c23cc: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x2c23ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2c23d0:
    // 0x2c23d0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2c23d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2c23d4:
    // 0x2c23d4: 0xc1dcbd2  jal         func_772F48
label_2c23d8:
    if (ctx->pc == 0x2C23D8u) {
        ctx->pc = 0x2C23D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C23D4u;
        // 0x2c23d8: 0x90460b2e  lbu         $a2, 0xB2E($v0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2862)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C23DCu;
        goto label_2c23dc;
    }
    ctx->pc = 0x2C23D4u;
    SET_GPR_U32(ctx, 31, 0x2C23DCu);
    ctx->pc = 0x2C23D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C23D4u;
    // 0x2c23d8: 0x90460b2e  lbu         $a2, 0xB2E($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2862)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x2C23D4u, 0x2C23DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C23DCu;
label_2c23dc:
    // 0x2c23dc: 0xc1f1b9e  jal         func_7C6E78
label_2c23e0:
    if (ctx->pc == 0x2C23E0u) {
        ctx->pc = 0x2C23E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C23DCu;
        // 0x2c23e0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C23E4u;
        goto label_2c23e4;
    }
    ctx->pc = 0x2C23DCu;
    SET_GPR_U32(ctx, 31, 0x2C23E4u);
    ctx->pc = 0x2C23E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C23DCu;
    // 0x2c23e0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C23DCu, 0x2C23E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C23E4u;
label_2c23e4:
    // 0x2c23e4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2c23e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2c23e8:
    // 0x2c23e8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2c23e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2c23ec:
    // 0x2c23ec: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x2c23ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2c23f0:
    // 0x2c23f0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x2c23f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2c23f4:
    // 0x2c23f4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2c23f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2c23f8:
    // 0x2c23f8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x2c23f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2c23fc:
    // 0x2c23fc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2c23fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2c2400:
    // 0x2c2400: 0x3e00008  jr          $ra
label_2c2404:
    if (ctx->pc == 0x2C2404u) {
        ctx->pc = 0x2C2404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2400u;
        // 0x2c2404: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2408u;
        goto label_2c2408;
    }
    ctx->pc = 0x2C2400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C2404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2400u;
        // 0x2c2404: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C2400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C2408u;
label_2c2408:
    // 0x2c2408: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2c2408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2c240c:
    // 0x2c240c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2c240cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2c2410:
    // 0x2c2410: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c2410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2c2414:
    // 0x2c2414: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c2414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2c2418:
    // 0x2c2418: 0xc1f1ba6  jal         func_7C6E98
label_2c241c:
    if (ctx->pc == 0x2C241Cu) {
        ctx->pc = 0x2C241Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2418u;
        // 0x2c241c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2420u;
        goto label_2c2420;
    }
    ctx->pc = 0x2C2418u;
    SET_GPR_U32(ctx, 31, 0x2C2420u);
    ctx->pc = 0x2C241Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2418u;
    // 0x2c241c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x2C2418u, 0x2C2420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2420u;
label_2c2420:
    // 0x2c2420: 0xc0b1c12  jal         func_2C7048
label_2c2424:
    if (ctx->pc == 0x2C2424u) {
        ctx->pc = 0x2C2424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2420u;
        // 0x2c2424: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2428u;
        goto label_2c2428;
    }
    ctx->pc = 0x2C2420u;
    SET_GPR_U32(ctx, 31, 0x2C2428u);
    ctx->pc = 0x2C2424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2420u;
    // 0x2c2424: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7048u, 0x2C2420u, 0x2C2428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2428u;
label_2c2428:
    // 0x2c2428: 0xc1f1b9e  jal         func_7C6E78
label_2c242c:
    if (ctx->pc == 0x2C242Cu) {
        ctx->pc = 0x2C242Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2428u;
        // 0x2c242c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2430u;
        goto label_2c2430;
    }
    ctx->pc = 0x2C2428u;
    SET_GPR_U32(ctx, 31, 0x2C2430u);
    ctx->pc = 0x2C242Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2428u;
    // 0x2c242c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C2428u, 0x2C2430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2430u;
label_2c2430:
    // 0x2c2430: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
label_2c2434:
    if (ctx->pc == 0x2C2434u) {
        ctx->pc = 0x2C2434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2430u;
        // 0x2c2434: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2438u;
        goto label_2c2438;
    }
    ctx->pc = 0x2C2430u;
    {
        const bool branch_taken_0x2c2430 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2430u;
        // 0x2c2434: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2430) {
            ctx->pc = 0x2C244Cu;
            goto label_2c244c;
        }
    }
    ctx->pc = 0x2C2438u;
label_2c2438:
    // 0x2c2438: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2c2438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2c243c:
    // 0x2c243c: 0x3c02504c  lui         $v0, 0x504C
    ctx->pc = 0x2c243cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20556 << 16));
label_2c2440:
    // 0x2c2440: 0x34425952  ori         $v0, $v0, 0x5952
    ctx->pc = 0x2c2440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22866);
label_2c2444:
    // 0x2c2444: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c2444u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
label_2c2448:
    // 0x2c2448: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c2448u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c244c:
    // 0x2c244c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_2c2450:
    if (ctx->pc == 0x2C2450u) {
        ctx->pc = 0x2C2450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C244Cu;
        // 0x2c2450: 0x24090006  addiu       $t1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2454u;
        goto label_2c2454;
    }
    ctx->pc = 0x2C244Cu;
    {
        const bool branch_taken_0x2c244c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C244Cu;
        // 0x2c2450: 0x24090006  addiu       $t1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c244c) {
            ctx->pc = 0x2C2480u;
            goto label_2c2480;
        }
    }
    ctx->pc = 0x2C2454u;
label_2c2454:
    // 0x2c2454: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2c2454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2c2458:
    // 0x2c2458: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2c2458u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_2c245c:
    // 0x2c245c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x2c245cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_2c2460:
    // 0x2c2460: 0x24070052  addiu       $a3, $zero, 0x52
    ctx->pc = 0x2c2460u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
label_2c2464:
    // 0x2c2464: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2c2464u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2c2468:
    // 0x2c2468: 0x8c640324  lw          $a0, 0x324($v1)
    ctx->pc = 0x2c2468u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 804)));
label_2c246c:
    // 0x2c246c: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x2c246cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2c2470:
    // 0x2c2470: 0x8c650328  lw          $a1, 0x328($v1)
    ctx->pc = 0x2c2470u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 808)));
label_2c2474:
    // 0x2c2474: 0x8c66032c  lw          $a2, 0x32C($v1)
    ctx->pc = 0x2c2474u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 812)));
label_2c2478:
    // 0x2c2478: 0xc1ea7f6  jal         func_7A9FD8
label_2c247c:
    if (ctx->pc == 0x2C247Cu) {
        ctx->pc = 0x2C247Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2478u;
        // 0x2c247c: 0xac6903fc  sw          $t1, 0x3FC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 1020), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2480u;
        goto label_2c2480;
    }
    ctx->pc = 0x2C2478u;
    SET_GPR_U32(ctx, 31, 0x2C2480u);
    ctx->pc = 0x2C247Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2478u;
    // 0x2c247c: 0xac6903fc  sw          $t1, 0x3FC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 1020), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x2C2478u, 0x2C2480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2480u;
label_2c2480:
    // 0x2c2480: 0xc1f1b9e  jal         func_7C6E78
label_2c2484:
    if (ctx->pc == 0x2C2484u) {
        ctx->pc = 0x2C2484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2480u;
        // 0x2c2484: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2488u;
        goto label_2c2488;
    }
    ctx->pc = 0x2C2480u;
    SET_GPR_U32(ctx, 31, 0x2C2488u);
    ctx->pc = 0x2C2484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2480u;
    // 0x2c2484: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C2480u, 0x2C2488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2488u;
label_2c2488:
    // 0x2c2488: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2c2488u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2c248c:
    // 0x2c248c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c248cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2c2490:
    // 0x2c2490: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c2490u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c2494:
    // 0x2c2494: 0x3e00008  jr          $ra
label_2c2498:
    if (ctx->pc == 0x2C2498u) {
        ctx->pc = 0x2C2498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2494u;
        // 0x2c2498: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C249Cu;
        goto label_2c249c;
    }
    ctx->pc = 0x2C2494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C2498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2494u;
        // 0x2c2498: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C2494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C249Cu;
label_2c249c:
    // 0x2c249c: 0x0  nop
    ctx->pc = 0x2c249cu;
    // NOP
label_2c24a0:
    // 0x2c24a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2c24a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2c24a4:
    // 0x2c24a4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2c24a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c24a8:
    // 0x2c24a8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2c24a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2c24ac:
    // 0x2c24ac: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2c24acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2c24b0:
    // 0x2c24b0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2c24b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2c24b4:
    // 0x2c24b4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2c24b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2c24b8:
    // 0x2c24b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c24b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2c24bc:
    // 0x2c24bc: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
label_2c24c0:
    if (ctx->pc == 0x2C24C0u) {
        ctx->pc = 0x2C24C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C24BCu;
        // 0x2c24c0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C24C4u;
        goto label_2c24c4;
    }
    ctx->pc = 0x2C24BCu;
    {
        const bool branch_taken_0x2c24bc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C24C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C24BCu;
        // 0x2c24c0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c24bc) {
            ctx->pc = 0x2C24D8u;
            goto label_2c24d8;
        }
    }
    ctx->pc = 0x2C24C4u;
label_2c24c4:
    // 0x2c24c4: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x2c24c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2c24c8:
    // 0x2c24c8: 0x3c02504c  lui         $v0, 0x504C
    ctx->pc = 0x2c24c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20556 << 16));
label_2c24cc:
    // 0x2c24cc: 0x34425952  ori         $v0, $v0, 0x5952
    ctx->pc = 0x2c24ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22866);
label_2c24d0:
    // 0x2c24d0: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c24d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
label_2c24d4:
    // 0x2c24d4: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c24d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c24d8:
    // 0x2c24d8: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_2c24dc:
    if (ctx->pc == 0x2C24DCu) {
        ctx->pc = 0x2C24DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C24D8u;
        // 0x2c24dc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C24E0u;
        goto label_2c24e0;
    }
    ctx->pc = 0x2C24D8u;
    {
        const bool branch_taken_0x2c24d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C24DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C24D8u;
        // 0x2c24dc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c24d8) {
            ctx->pc = 0x2C253Cu;
            goto label_2c253c;
        }
    }
    ctx->pc = 0x2C24E0u;
label_2c24e0:
    // 0x2c24e0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2c24e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2c24e4:
    // 0x2c24e4: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x2c24e4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2c24e8:
    // 0x2c24e8: 0x8c520004  lw          $s2, 0x4($v0)
    ctx->pc = 0x2c24e8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_2c24ec:
    // 0x2c24ec: 0xc0b064e  jal         func_2C1938
label_2c24f0:
    if (ctx->pc == 0x2C24F0u) {
        ctx->pc = 0x2C24F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C24ECu;
        // 0x2c24f0: 0x8e300004  lw          $s0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C24F4u;
        goto label_2c24f4;
    }
    ctx->pc = 0x2C24ECu;
    SET_GPR_U32(ctx, 31, 0x2C24F4u);
    ctx->pc = 0x2C24F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C24ECu;
    // 0x2c24f0: 0x8e300004  lw          $s0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1938u, 0x2C24ECu, 0x2C24F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C24F4u;
label_2c24f4:
    // 0x2c24f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2c24f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c24f8:
    // 0x2c24f8: 0xc0b0d56  jal         func_2C3558
label_2c24fc:
    if (ctx->pc == 0x2C24FCu) {
        ctx->pc = 0x2C24FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C24F8u;
        // 0x2c24fc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2500u;
        goto label_2c2500;
    }
    ctx->pc = 0x2C24F8u;
    SET_GPR_U32(ctx, 31, 0x2C2500u);
    ctx->pc = 0x2C24FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C24F8u;
    // 0x2c24fc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3558u, 0x2C24F8u, 0x2C2500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2500u;
label_2c2500:
    // 0x2c2500: 0xc16004a  jal         func_580128
label_2c2504:
    if (ctx->pc == 0x2C2504u) {
        ctx->pc = 0x2C2504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2500u;
        // 0x2c2504: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2508u;
        goto label_2c2508;
    }
    ctx->pc = 0x2C2500u;
    SET_GPR_U32(ctx, 31, 0x2C2508u);
    ctx->pc = 0x2C2504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2500u;
    // 0x2c2504: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x580128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x580128u, 0x2C2500u, 0x2C2508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2508u;
label_2c2508:
    // 0x2c2508: 0xc1f1cd8  jal         func_7C7360
label_2c250c:
    if (ctx->pc == 0x2C250Cu) {
        ctx->pc = 0x2C250Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2508u;
        // 0x2c250c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2510u;
        goto label_2c2510;
    }
    ctx->pc = 0x2C2508u;
    SET_GPR_U32(ctx, 31, 0x2C2510u);
    ctx->pc = 0x2C250Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2508u;
    // 0x2c250c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x2C2508u, 0x2C2510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2510u;
label_2c2510:
    // 0x2c2510: 0xc1f1cd8  jal         func_7C7360
label_2c2514:
    if (ctx->pc == 0x2C2514u) {
        ctx->pc = 0x2C2514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2510u;
        // 0x2c2514: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2518u;
        goto label_2c2518;
    }
    ctx->pc = 0x2C2510u;
    SET_GPR_U32(ctx, 31, 0x2C2518u);
    ctx->pc = 0x2C2514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2510u;
    // 0x2c2514: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x2C2510u, 0x2C2518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2518u;
label_2c2518:
    // 0x2c2518: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x2c2518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2c251c:
    // 0x2c251c: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x2c251cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_2c2520:
    // 0x2c2520: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2c2520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2c2524:
    // 0x2c2524: 0xc0b061e  jal         func_2C1878
label_2c2528:
    if (ctx->pc == 0x2C2528u) {
        ctx->pc = 0x2C2528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2524u;
        // 0x2c2528: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C252Cu;
        goto label_2c252c;
    }
    ctx->pc = 0x2C2524u;
    SET_GPR_U32(ctx, 31, 0x2C252Cu);
    ctx->pc = 0x2C2528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2524u;
    // 0x2c2528: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1878u, 0x2C2524u, 0x2C252Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C252Cu;
label_2c252c:
    // 0x2c252c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_2c2530:
    if (ctx->pc == 0x2C2530u) {
        ctx->pc = 0x2C2530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C252Cu;
        // 0x2c2530: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2534u;
        goto label_2c2534;
    }
    ctx->pc = 0x2C252Cu;
    {
        const bool branch_taken_0x2c252c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C2530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C252Cu;
        // 0x2c2530: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c252c) {
            ctx->pc = 0x2C2540u;
            goto label_2c2540;
        }
    }
    ctx->pc = 0x2C2534u;
label_2c2534:
    // 0x2c2534: 0xc0b086e  jal         func_2C21B8
label_2c2538:
    if (ctx->pc == 0x2C2538u) {
        ctx->pc = 0x2C253Cu;
        goto label_2c253c;
    }
    ctx->pc = 0x2C2534u;
    SET_GPR_U32(ctx, 31, 0x2C253Cu);
    ctx->pc = 0x2C21B8u;
    goto label_2c21b8;
    ctx->pc = 0x2C253Cu;
label_2c253c:
    // 0x2c253c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2c253cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2c2540:
    // 0x2c2540: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2c2540u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2c2544:
    // 0x2c2544: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c2544u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2c2548:
    // 0x2c2548: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2c2548u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2c254c:
    // 0x2c254c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c254cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c2550:
    // 0x2c2550: 0x3e00008  jr          $ra
label_2c2554:
    if (ctx->pc == 0x2C2554u) {
        ctx->pc = 0x2C2554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2550u;
        // 0x2c2554: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2558u;
        goto label_2c2558;
    }
    ctx->pc = 0x2C2550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C2554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2550u;
        // 0x2c2554: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C2550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C2558u;
label_2c2558:
    // 0x2c2558: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2c2558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_2c255c:
    // 0x2c255c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x2c255cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_2c2560:
    // 0x2c2560: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x2c2560u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
label_2c2564:
    // 0x2c2564: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c2564u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2c2568:
    // 0x2c2568: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x2c2568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_2c256c:
    // 0x2c256c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x2c256cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_2c2570:
    // 0x2c2570: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x2c2570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_2c2574:
    // 0x2c2574: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x2c2574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_2c2578:
    // 0x2c2578: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2c2578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_2c257c:
    // 0x2c257c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x2c257cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_2c2580:
    // 0x2c2580: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x2c2580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_2c2584:
    // 0x2c2584: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x2c2584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_2c2588:
    // 0x2c2588: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c2588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2c258c:
    // 0x2c258c: 0xc1f1ba6  jal         func_7C6E98
label_2c2590:
    if (ctx->pc == 0x2C2590u) {
        ctx->pc = 0x2C2590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C258Cu;
        // 0x2c2590: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2594u;
        goto label_2c2594;
    }
    ctx->pc = 0x2C258Cu;
    SET_GPR_U32(ctx, 31, 0x2C2594u);
    ctx->pc = 0x2C2590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C258Cu;
    // 0x2c2590: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x2C258Cu, 0x2C2594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2594u;
label_2c2594:
    // 0x2c2594: 0xc0b1c12  jal         func_2C7048
label_2c2598:
    if (ctx->pc == 0x2C2598u) {
        ctx->pc = 0x2C2598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2594u;
        // 0x2c2598: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C259Cu;
        goto label_2c259c;
    }
    ctx->pc = 0x2C2594u;
    SET_GPR_U32(ctx, 31, 0x2C259Cu);
    ctx->pc = 0x2C2598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2594u;
    // 0x2c2598: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7048u, 0x2C2594u, 0x2C259Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C259Cu;
label_2c259c:
    // 0x2c259c: 0xc1f1b9e  jal         func_7C6E78
label_2c25a0:
    if (ctx->pc == 0x2C25A0u) {
        ctx->pc = 0x2C25A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C259Cu;
        // 0x2c25a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C25A4u;
        goto label_2c25a4;
    }
    ctx->pc = 0x2C259Cu;
    SET_GPR_U32(ctx, 31, 0x2C25A4u);
    ctx->pc = 0x2C25A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C259Cu;
    // 0x2c25a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C259Cu, 0x2C25A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C25A4u;
label_2c25a4:
    // 0x2c25a4: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
label_2c25a8:
    if (ctx->pc == 0x2C25A8u) {
        ctx->pc = 0x2C25A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C25A4u;
        // 0x2c25a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C25ACu;
        goto label_2c25ac;
    }
    ctx->pc = 0x2C25A4u;
    {
        const bool branch_taken_0x2c25a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C25A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C25A4u;
        // 0x2c25a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c25a4) {
            ctx->pc = 0x2C25C0u;
            goto label_2c25c0;
        }
    }
    ctx->pc = 0x2C25ACu;
label_2c25ac:
    // 0x2c25ac: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2c25acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2c25b0:
    // 0x2c25b0: 0x3c02504c  lui         $v0, 0x504C
    ctx->pc = 0x2c25b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20556 << 16));
label_2c25b4:
    // 0x2c25b4: 0x34425952  ori         $v0, $v0, 0x5952
    ctx->pc = 0x2c25b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22866);
label_2c25b8:
    // 0x2c25b8: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c25b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
label_2c25bc:
    // 0x2c25bc: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c25bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c25c0:
    // 0x2c25c0: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
label_2c25c4:
    if (ctx->pc == 0x2C25C4u) {
        ctx->pc = 0x2C25C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C25C0u;
        // 0x2c25c4: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C25C8u;
        goto label_2c25c8;
    }
    ctx->pc = 0x2C25C0u;
    {
        const bool branch_taken_0x2c25c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C25C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C25C0u;
        // 0x2c25c4: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c25c0) {
            ctx->pc = 0x2C26D4u;
            goto label_2c26d4;
        }
    }
    ctx->pc = 0x2C25C8u;
label_2c25c8:
    // 0x2c25c8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2c25c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2c25cc:
    // 0x2c25cc: 0x8e160004  lw          $s6, 0x4($s0)
    ctx->pc = 0x2c25ccu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2c25d0:
    // 0x2c25d0: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x2c25d0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2c25d4:
    // 0x2c25d4: 0xc1ea990  jal         func_7AA640
label_2c25d8:
    if (ctx->pc == 0x2C25D8u) {
        ctx->pc = 0x2C25D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C25D4u;
        // 0x2c25d8: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C25DCu;
        goto label_2c25dc;
    }
    ctx->pc = 0x2C25D4u;
    SET_GPR_U32(ctx, 31, 0x2C25DCu);
    ctx->pc = 0x2C25D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C25D4u;
    // 0x2c25d8: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x2C25D4u, 0x2C25DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C25DCu;
label_2c25dc:
    // 0x2c25dc: 0x3057ffff  andi        $s7, $v0, 0xFFFF
    ctx->pc = 0x2c25dcu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2c25e0:
    // 0x2c25e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c25e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c25e4:
    // 0x2c25e4: 0x26250bfc  addiu       $a1, $s1, 0xBFC
    ctx->pc = 0x2c25e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 3068));
label_2c25e8:
    // 0x2c25e8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2c25e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2c25ec:
    // 0x2c25ec: 0xc12e10e  jal         func_4B8438
label_2c25f0:
    if (ctx->pc == 0x2C25F0u) {
        ctx->pc = 0x2C25F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C25ECu;
        // 0x2c25f0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C25F4u;
        goto label_2c25f4;
    }
    ctx->pc = 0x2C25ECu;
    SET_GPR_U32(ctx, 31, 0x2C25F4u);
    ctx->pc = 0x2C25F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C25ECu;
    // 0x2c25f0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8438u, 0x2C25ECu, 0x2C25F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C25F4u;
label_2c25f4:
    // 0x2c25f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c25f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2c25f8:
    // 0x2c25f8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2c25f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2c25fc:
    // 0x2c25fc: 0xc0b065a  jal         func_2C1968
label_2c2600:
    if (ctx->pc == 0x2C2600u) {
        ctx->pc = 0x2C2600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C25FCu;
        // 0x2c2600: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2604u;
        goto label_2c2604;
    }
    ctx->pc = 0x2C25FCu;
    SET_GPR_U32(ctx, 31, 0x2C2604u);
    ctx->pc = 0x2C2600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C25FCu;
    // 0x2c2600: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1968u, 0x2C25FCu, 0x2C2604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2604u;
label_2c2604:
    // 0x2c2604: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2c2604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_2c2608:
    // 0x2c2608: 0x16e20005  bne         $s7, $v0, . + 4 + (0x5 << 2)
label_2c260c:
    if (ctx->pc == 0x2C260Cu) {
        ctx->pc = 0x2C260Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2608u;
        // 0x2c260c: 0x26340980  addiu       $s4, $s1, 0x980 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 2432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2610u;
        goto label_2c2610;
    }
    ctx->pc = 0x2C2608u;
    {
        const bool branch_taken_0x2c2608 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        ctx->pc = 0x2C260Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2608u;
        // 0x2c260c: 0x26340980  addiu       $s4, $s1, 0x980 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 2432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2608) {
            ctx->pc = 0x2C2620u;
            goto label_2c2620;
        }
    }
    ctx->pc = 0x2C2610u;
label_2c2610:
    // 0x2c2610: 0xc12df10  jal         func_4B7C40
label_2c2614:
    if (ctx->pc == 0x2C2614u) {
        ctx->pc = 0x2C2614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2610u;
        // 0x2c2614: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2618u;
        goto label_2c2618;
    }
    ctx->pc = 0x2C2610u;
    SET_GPR_U32(ctx, 31, 0x2C2618u);
    ctx->pc = 0x2C2614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2610u;
    // 0x2c2614: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B7C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B7C40u, 0x2C2610u, 0x2C2618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2618u;
label_2c2618:
    // 0x2c2618: 0x2a80b  movn        $s5, $zero, $v0
    ctx->pc = 0x2c2618u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
label_2c261c:
    // 0x2c261c: 0x26340980  addiu       $s4, $s1, 0x980
    ctx->pc = 0x2c261cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 2432));
label_2c2620:
    // 0x2c2620: 0x2632049c  addiu       $s2, $s1, 0x49C
    ctx->pc = 0x2c2620u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1180));
label_2c2624:
    // 0x2c2624: 0x12a0000c  beqz        $s5, . + 4 + (0xC << 2)
label_2c2628:
    if (ctx->pc == 0x2C2628u) {
        ctx->pc = 0x2C2628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2624u;
        // 0x2c2628: 0x263304a8  addiu       $s3, $s1, 0x4A8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 1192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C262Cu;
        goto label_2c262c;
    }
    ctx->pc = 0x2C2624u;
    {
        const bool branch_taken_0x2c2624 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2624u;
        // 0x2c2628: 0x263304a8  addiu       $s3, $s1, 0x4A8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 1192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2624) {
            ctx->pc = 0x2C2658u;
            goto label_2c2658;
        }
    }
    ctx->pc = 0x2C262Cu;
label_2c262c:
    // 0x2c262c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2c262cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2c2630:
    // 0x2c2630: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2c2630u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2c2634:
    // 0x2c2634: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2c2634u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2c2638:
    // 0x2c2638: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x2c2638u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_2c263c:
    // 0x2c263c: 0xc1ea8f4  jal         func_7AA3D0
label_2c2640:
    if (ctx->pc == 0x2C2640u) {
        ctx->pc = 0x2C2640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C263Cu;
        // 0x2c2640: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2644u;
        goto label_2c2644;
    }
    ctx->pc = 0x2C263Cu;
    SET_GPR_U32(ctx, 31, 0x2C2644u);
    ctx->pc = 0x2C2640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C263Cu;
    // 0x2c2640: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA3D0u, 0x2C263Cu, 0x2C2644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2644u;
label_2c2644:
    // 0x2c2644: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x2c2644u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_2c2648:
    // 0x2c2648: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c2648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2c264c:
    // 0x2c264c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2c264cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2c2650:
    // 0x2c2650: 0xc1e95d2  jal         func_7A5748
label_2c2654:
    if (ctx->pc == 0x2C2654u) {
        ctx->pc = 0x2C2654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2650u;
        // 0x2c2654: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2658u;
        goto label_2c2658;
    }
    ctx->pc = 0x2C2650u;
    SET_GPR_U32(ctx, 31, 0x2C2658u);
    ctx->pc = 0x2C2654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2650u;
    // 0x2c2654: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5748u, 0x2C2650u, 0x2C2658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2658u;
label_2c2658:
    // 0x2c2658: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2c2658u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2c265c:
    // 0x2c265c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c265cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2c2660:
    // 0x2c2660: 0xc1ea174  jal         func_7A85D0
label_2c2664:
    if (ctx->pc == 0x2C2664u) {
        ctx->pc = 0x2C2664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2660u;
        // 0x2c2664: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2668u;
        goto label_2c2668;
    }
    ctx->pc = 0x2C2660u;
    SET_GPR_U32(ctx, 31, 0x2C2668u);
    ctx->pc = 0x2C2664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2660u;
    // 0x2c2664: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A85D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A85D0u, 0x2C2660u, 0x2C2668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2668u;
label_2c2668:
    // 0x2c2668: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c2668u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2c266c:
    // 0x2c266c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2c266cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2c2670:
    // 0x2c2670: 0xc16072e  jal         func_581CB8
label_2c2674:
    if (ctx->pc == 0x2C2674u) {
        ctx->pc = 0x2C2674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2670u;
        // 0x2c2674: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2678u;
        goto label_2c2678;
    }
    ctx->pc = 0x2C2670u;
    SET_GPR_U32(ctx, 31, 0x2C2678u);
    ctx->pc = 0x2C2674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2670u;
    // 0x2c2674: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581CB8u, 0x2C2670u, 0x2C2678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2678u;
label_2c2678:
    // 0x2c2678: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2c2678u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c267c:
    // 0x2c267c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c267cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2c2680:
    // 0x2c2680: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2c2680u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2c2684:
    // 0x2c2684: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2c2684u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2c2688:
    // 0x2c2688: 0x2627022c  addiu       $a3, $s1, 0x22C
    ctx->pc = 0x2c2688u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 556));
label_2c268c:
    // 0x2c268c: 0xc1ea24c  jal         func_7A8930
label_2c2690:
    if (ctx->pc == 0x2C2690u) {
        ctx->pc = 0x2C2690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C268Cu;
        // 0x2c2690: 0x3408ffff  ori         $t0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2694u;
        goto label_2c2694;
    }
    ctx->pc = 0x2C268Cu;
    SET_GPR_U32(ctx, 31, 0x2C2694u);
    ctx->pc = 0x2C2690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C268Cu;
    // 0x2c2690: 0x3408ffff  ori         $t0, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A8930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A8930u, 0x2C268Cu, 0x2C2694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2694u;
label_2c2694:
    // 0x2c2694: 0x8e29000c  lw          $t1, 0xC($s1)
    ctx->pc = 0x2c2694u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_2c2698:
    // 0x2c2698: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c2698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2c269c:
    // 0x2c269c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2c269cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2c26a0:
    // 0x2c26a0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2c26a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2c26a4:
    // 0x2c26a4: 0x31290200  andi        $t1, $t1, 0x200
    ctx->pc = 0x2c26a4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)512);
label_2c26a8:
    // 0x2c26a8: 0x26270230  addiu       $a3, $s1, 0x230
    ctx->pc = 0x2c26a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 560));
label_2c26ac:
    // 0x2c26ac: 0xa2220228  sb          $v0, 0x228($s1)
    ctx->pc = 0x2c26acu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 552), (uint8_t)GPR_U32(ctx, 2));
label_2c26b0:
    // 0x2c26b0: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x2c26b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2c26b4:
    // 0x2c26b4: 0xc1ea2e4  jal         func_7A8B90
label_2c26b8:
    if (ctx->pc == 0x2C26B8u) {
        ctx->pc = 0x2C26B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C26B4u;
        // 0x2c26b8: 0x2d290001  sltiu       $t1, $t1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 9, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C26BCu;
        goto label_2c26bc;
    }
    ctx->pc = 0x2C26B4u;
    SET_GPR_U32(ctx, 31, 0x2C26BCu);
    ctx->pc = 0x2C26B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C26B4u;
    // 0x2c26b8: 0x2d290001  sltiu       $t1, $t1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 9, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A8B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A8B90u, 0x2C26B4u, 0x2C26BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C26BCu;
label_2c26bc:
    // 0x2c26bc: 0x962604a0  lhu         $a2, 0x4A0($s1)
    ctx->pc = 0x2c26bcu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 1184)));
label_2c26c0:
    // 0x2c26c0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2c26c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2c26c4:
    // 0x2c26c4: 0xa2220229  sb          $v0, 0x229($s1)
    ctx->pc = 0x2c26c4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 553), (uint8_t)GPR_U32(ctx, 2));
label_2c26c8:
    // 0x2c26c8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2c26c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2c26cc:
    // 0x2c26cc: 0xc160736  jal         func_581CD8
label_2c26d0:
    if (ctx->pc == 0x2C26D0u) {
        ctx->pc = 0x2C26D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C26CCu;
        // 0x2c26d0: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C26D4u;
        goto label_2c26d4;
    }
    ctx->pc = 0x2C26CCu;
    SET_GPR_U32(ctx, 31, 0x2C26D4u);
    ctx->pc = 0x2C26D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C26CCu;
    // 0x2c26d0: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581CD8u, 0x2C26CCu, 0x2C26D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C26D4u;
label_2c26d4:
    // 0x2c26d4: 0xc1f1b9e  jal         func_7C6E78
label_2c26d8:
    if (ctx->pc == 0x2C26D8u) {
        ctx->pc = 0x2C26D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C26D4u;
        // 0x2c26d8: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C26DCu;
        goto label_2c26dc;
    }
    ctx->pc = 0x2C26D4u;
    SET_GPR_U32(ctx, 31, 0x2C26DCu);
    ctx->pc = 0x2C26D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C26D4u;
    // 0x2c26d8: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C26D4u, 0x2C26DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C26DCu;
label_2c26dc:
    // 0x2c26dc: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x2c26dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2c26e0:
    // 0x2c26e0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x2c26e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2c26e4:
    // 0x2c26e4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x2c26e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2c26e8:
    // 0x2c26e8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x2c26e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2c26ec:
    // 0x2c26ec: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2c26ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2c26f0:
    // 0x2c26f0: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x2c26f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2c26f4:
    // 0x2c26f4: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x2c26f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2c26f8:
    // 0x2c26f8: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x2c26f8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2c26fc:
    // 0x2c26fc: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x2c26fcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2c2700:
    // 0x2c2700: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c2700u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c2704:
    // 0x2c2704: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x2c2704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2c2708:
    // 0x2c2708: 0x3e00008  jr          $ra
label_2c270c:
    if (ctx->pc == 0x2C270Cu) {
        ctx->pc = 0x2C270Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2708u;
        // 0x2c270c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2710u;
        goto label_2c2710;
    }
    ctx->pc = 0x2C2708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C270Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2708u;
        // 0x2c270c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C2708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C2710u;
label_2c2710:
    // 0x2c2710: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2c2710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_2c2714:
    // 0x2c2714: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2c2714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_2c2718:
    // 0x2c2718: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x2c2718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_2c271c:
    // 0x2c271c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2c271cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2c2720:
    // 0x2c2720: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2c2720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_2c2724:
    // 0x2c2724: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2c2724u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2c2728:
    // 0x2c2728: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x2c2728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_2c272c:
    // 0x2c272c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x2c272cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_2c2730:
    // 0x2c2730: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2c2730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_2c2734:
    // 0x2c2734: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x2c2734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_2c2738:
    // 0x2c2738: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x2c2738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_2c273c:
    // 0x2c273c: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x2c273cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_2c2740:
    // 0x2c2740: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c2740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2c2744:
    // 0x2c2744: 0xc1f1ba6  jal         func_7C6E98
label_2c2748:
    if (ctx->pc == 0x2C2748u) {
        ctx->pc = 0x2C2748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2744u;
        // 0x2c2748: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C274Cu;
        goto label_2c274c;
    }
    ctx->pc = 0x2C2744u;
    SET_GPR_U32(ctx, 31, 0x2C274Cu);
    ctx->pc = 0x2C2748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2744u;
    // 0x2c2748: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x2C2744u, 0x2C274Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C274Cu;
label_2c274c:
    // 0x2c274c: 0xc0b1c12  jal         func_2C7048
label_2c2750:
    if (ctx->pc == 0x2C2750u) {
        ctx->pc = 0x2C2750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C274Cu;
        // 0x2c2750: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2754u;
        goto label_2c2754;
    }
    ctx->pc = 0x2C274Cu;
    SET_GPR_U32(ctx, 31, 0x2C2754u);
    ctx->pc = 0x2C2750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C274Cu;
    // 0x2c2750: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7048u, 0x2C274Cu, 0x2C2754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2754u;
label_2c2754:
    // 0x2c2754: 0xc1f1b9e  jal         func_7C6E78
label_2c2758:
    if (ctx->pc == 0x2C2758u) {
        ctx->pc = 0x2C2758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2754u;
        // 0x2c2758: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C275Cu;
        goto label_2c275c;
    }
    ctx->pc = 0x2C2754u;
    SET_GPR_U32(ctx, 31, 0x2C275Cu);
    ctx->pc = 0x2C2758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2754u;
    // 0x2c2758: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C2754u, 0x2C275Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C275Cu;
label_2c275c:
    // 0x2c275c: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
label_2c2760:
    if (ctx->pc == 0x2C2760u) {
        ctx->pc = 0x2C2760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C275Cu;
        // 0x2c2760: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2764u;
        goto label_2c2764;
    }
    ctx->pc = 0x2C275Cu;
    {
        const bool branch_taken_0x2c275c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C275Cu;
        // 0x2c2760: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c275c) {
            ctx->pc = 0x2C2778u;
            goto label_2c2778;
        }
    }
    ctx->pc = 0x2C2764u;
label_2c2764:
    // 0x2c2764: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x2c2764u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2c2768:
    // 0x2c2768: 0x3c02504c  lui         $v0, 0x504C
    ctx->pc = 0x2c2768u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20556 << 16));
label_2c276c:
    // 0x2c276c: 0x34425952  ori         $v0, $v0, 0x5952
    ctx->pc = 0x2c276cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22866);
label_2c2770:
    // 0x2c2770: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c2770u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
label_2c2774:
    // 0x2c2774: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c2774u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c2778:
    // 0x2c2778: 0x104001b2  beqz        $v0, . + 4 + (0x1B2 << 2)
label_2c277c:
    if (ctx->pc == 0x2C277Cu) {
        ctx->pc = 0x2C2780u;
        goto label_2c2780;
    }
    ctx->pc = 0x2C2778u;
    {
        const bool branch_taken_0x2c2778 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2778) {
            ctx->pc = 0x2C2E44u;
            goto label_2c2e44;
        }
    }
    ctx->pc = 0x2C2780u;
label_2c2780:
    // 0x2c2780: 0x124001b0  beqz        $s2, . + 4 + (0x1B0 << 2)
label_2c2784:
    if (ctx->pc == 0x2C2784u) {
        ctx->pc = 0x2C2784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2780u;
        // 0x2c2784: 0x2e9e001a  sltiu       $fp, $s4, 0x1A (Delay Slot)
        SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2788u;
        goto label_2c2788;
    }
    ctx->pc = 0x2C2780u;
    {
        const bool branch_taken_0x2c2780 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2780u;
        // 0x2c2784: 0x2e9e001a  sltiu       $fp, $s4, 0x1A (Delay Slot)
        SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2780) {
            ctx->pc = 0x2C2E44u;
            goto label_2c2e44;
        }
    }
    ctx->pc = 0x2C2788u;
label_2c2788:
    // 0x2c2788: 0x13c001ae  beqz        $fp, . + 4 + (0x1AE << 2)
label_2c278c:
    if (ctx->pc == 0x2C278Cu) {
        ctx->pc = 0x2C2790u;
        goto label_2c2790;
    }
    ctx->pc = 0x2C2788u;
    {
        const bool branch_taken_0x2c2788 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2788) {
            ctx->pc = 0x2C2E44u;
            goto label_2c2e44;
        }
    }
    ctx->pc = 0x2C2790u;
label_2c2790:
    // 0x2c2790: 0xc1b133c  jal         func_6C4CF0
label_2c2794:
    if (ctx->pc == 0x2C2794u) {
        ctx->pc = 0x2C2798u;
        goto label_2c2798;
    }
    ctx->pc = 0x2C2790u;
    SET_GPR_U32(ctx, 31, 0x2C2798u);
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x2C2790u, 0x2C2798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2798u;
label_2c2798:
    // 0x2c2798: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x2c2798u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_2c279c:
    // 0x2c279c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c279cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2c27a0:
    // 0x2c27a0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2c27a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2c27a4:
    // 0x2c27a4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2c27a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2c27a8:
    // 0x2c27a8: 0xc0b0c8e  jal         func_2C3238
label_2c27ac:
    if (ctx->pc == 0x2C27ACu) {
        ctx->pc = 0x2C27ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C27A8u;
        // 0x2c27ac: 0x8c560004  lw          $s6, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C27B0u;
        goto label_2c27b0;
    }
    ctx->pc = 0x2C27A8u;
    SET_GPR_U32(ctx, 31, 0x2C27B0u);
    ctx->pc = 0x2C27ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C27A8u;
    // 0x2c27ac: 0x8c560004  lw          $s6, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3238u, 0x2C27A8u, 0x2C27B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C27B0u;
label_2c27b0:
    // 0x2c27b0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x2c27b0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2c27b4:
    // 0x2c27b4: 0x8ec4536c  lw          $a0, 0x536C($s6)
    ctx->pc = 0x2c27b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 21356)));
label_2c27b8:
    // 0x2c27b8: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x2c27b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_2c27bc:
    // 0x2c27bc: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
label_2c27c0:
    if (ctx->pc == 0x2C27C0u) {
        ctx->pc = 0x2C27C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C27BCu;
        // 0x2c27c0: 0x2682fff4  addiu       $v0, $s4, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C27C4u;
        goto label_2c27c4;
    }
    ctx->pc = 0x2C27BCu;
    {
        const bool branch_taken_0x2c27bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C27C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C27BCu;
        // 0x2c27c0: 0x2682fff4  addiu       $v0, $s4, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c27bc) {
            ctx->pc = 0x2C27D0u;
            goto label_2c27d0;
        }
    }
    ctx->pc = 0x2C27C4u;
label_2c27c4:
    // 0x2c27c4: 0xc1b0d3e  jal         func_6C34F8
label_2c27c8:
    if (ctx->pc == 0x2C27C8u) {
        ctx->pc = 0x2C27CCu;
        goto label_2c27cc;
    }
    ctx->pc = 0x2C27C4u;
    SET_GPR_U32(ctx, 31, 0x2C27CCu);
    ctx->pc = 0x6C34F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C34F8u, 0x2C27C4u, 0x2C27CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C27CCu;
label_2c27cc:
    // 0x2c27cc: 0x2682fff4  addiu       $v0, $s4, -0xC
    ctx->pc = 0x2c27ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967284));
label_2c27d0:
    // 0x2c27d0: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x2c27d0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2c27d4:
    // 0x2c27d4: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2c27d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_2c27d8:
    // 0x2c27d8: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
label_2c27dc:
    if (ctx->pc == 0x2C27DCu) {
        ctx->pc = 0x2C27DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C27D8u;
        // 0x2c27dc: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C27E0u;
        goto label_2c27e0;
    }
    ctx->pc = 0x2C27D8u;
    {
        const bool branch_taken_0x2c27d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C27DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C27D8u;
        // 0x2c27dc: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c27d8) {
            ctx->pc = 0x2C28FCu;
            goto label_2c28fc;
        }
    }
    ctx->pc = 0x2C27E0u;
label_2c27e0:
    // 0x2c27e0: 0x171880  sll         $v1, $s7, 2
    ctx->pc = 0x2c27e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
label_2c27e4:
    // 0x2c27e4: 0x24425db0  addiu       $v0, $v0, 0x5DB0
    ctx->pc = 0x2c27e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23984));
label_2c27e8:
    // 0x2c27e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2c27e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2c27ec:
    // 0x2c27ec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2c27ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2c27f0:
    // 0x2c27f0: 0x800008  jr          $a0
label_2c27f4:
    if (ctx->pc == 0x2C27F4u) {
        ctx->pc = 0x2C27F8u;
        goto label_2c27f8;
    }
    ctx->pc = 0x2C27F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C27F0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2C27F8u;
label_2c27f8:
    // 0x2c27f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c27f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2c27fc:
    // 0x2c27fc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2c27fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2c2800:
    // 0x2c2800: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2c2800u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2c2804:
    // 0x2c2804: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2c2804u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c2808:
    // 0x2c2808: 0xc0b06a2  jal         func_2C1A88
label_2c280c:
    if (ctx->pc == 0x2C280Cu) {
        ctx->pc = 0x2C280Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2808u;
        // 0x2c280c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2810u;
        goto label_2c2810;
    }
    ctx->pc = 0x2C2808u;
    SET_GPR_U32(ctx, 31, 0x2C2810u);
    ctx->pc = 0x2C280Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2808u;
    // 0x2c280c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1A88u, 0x2C2808u, 0x2C2810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2810u;
label_2c2810:
    // 0x2c2810: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2c2810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_2c2814:
    // 0x2c2814: 0x16820005  bne         $s4, $v0, . + 4 + (0x5 << 2)
label_2c2818:
    if (ctx->pc == 0x2C2818u) {
        ctx->pc = 0x2C2818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2814u;
        // 0x2c2818: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C281Cu;
        goto label_2c281c;
    }
    ctx->pc = 0x2C2814u;
    {
        const bool branch_taken_0x2c2814 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x2C2818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2814u;
        // 0x2c2818: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2814) {
            ctx->pc = 0x2C282Cu;
            goto label_2c282c;
        }
    }
    ctx->pc = 0x2C281Cu;
label_2c281c:
    // 0x2c281c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c281cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2c2820:
    // 0x2c2820: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x2c2820u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_2c2824:
    // 0x2c2824: 0x10000016  b           . + 4 + (0x16 << 2)
label_2c2828:
    if (ctx->pc == 0x2C2828u) {
        ctx->pc = 0x2C2828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2824u;
        // 0x2c2828: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C282Cu;
        goto label_2c282c;
    }
    ctx->pc = 0x2C2824u;
    {
        const bool branch_taken_0x2c2824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2824u;
        // 0x2c2828: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2824) {
            ctx->pc = 0x2C2880u;
            goto label_2c2880;
        }
    }
    ctx->pc = 0x2C282Cu;
label_2c282c:
    // 0x2c282c: 0x16820005  bne         $s4, $v0, . + 4 + (0x5 << 2)
label_2c2830:
    if (ctx->pc == 0x2C2830u) {
        ctx->pc = 0x2C2830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C282Cu;
        // 0x2c2830: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2834u;
        goto label_2c2834;
    }
    ctx->pc = 0x2C282Cu;
    {
        const bool branch_taken_0x2c282c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x2C2830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C282Cu;
        // 0x2c2830: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c282c) {
            ctx->pc = 0x2C2844u;
            goto label_2c2844;
        }
    }
    ctx->pc = 0x2C2834u;
label_2c2834:
    // 0x2c2834: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c2834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2c2838:
    // 0x2c2838: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x2c2838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_2c283c:
    // 0x2c283c: 0x10000010  b           . + 4 + (0x10 << 2)
label_2c2840:
    if (ctx->pc == 0x2C2840u) {
        ctx->pc = 0x2C2840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C283Cu;
        // 0x2c2840: 0x24060015  addiu       $a2, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2844u;
        goto label_2c2844;
    }
    ctx->pc = 0x2C283Cu;
    {
        const bool branch_taken_0x2c283c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C283Cu;
        // 0x2c2840: 0x24060015  addiu       $a2, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c283c) {
            ctx->pc = 0x2C2880u;
            goto label_2c2880;
        }
    }
    ctx->pc = 0x2C2844u;
label_2c2844:
    // 0x2c2844: 0x1682002e  bne         $s4, $v0, . + 4 + (0x2E << 2)
label_2c2848:
    if (ctx->pc == 0x2C2848u) {
        ctx->pc = 0x2C2848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2844u;
        // 0x2c2848: 0x2e820014  sltiu       $v0, $s4, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C284Cu;
        goto label_2c284c;
    }
    ctx->pc = 0x2C2844u;
    {
        const bool branch_taken_0x2c2844 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x2C2848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2844u;
        // 0x2c2848: 0x2e820014  sltiu       $v0, $s4, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2844) {
            ctx->pc = 0x2C2900u;
            goto label_2c2900;
        }
    }
    ctx->pc = 0x2C284Cu;
label_2c284c:
    // 0x2c284c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c284cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2c2850:
    // 0x2c2850: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x2c2850u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_2c2854:
    // 0x2c2854: 0x1000000a  b           . + 4 + (0xA << 2)
label_2c2858:
    if (ctx->pc == 0x2C2858u) {
        ctx->pc = 0x2C2858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2854u;
        // 0x2c2858: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C285Cu;
        goto label_2c285c;
    }
    ctx->pc = 0x2C2854u;
    {
        const bool branch_taken_0x2c2854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2854u;
        // 0x2c2858: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2854) {
            ctx->pc = 0x2C2880u;
            goto label_2c2880;
        }
    }
    ctx->pc = 0x2C285Cu;
label_2c285c:
    // 0x2c285c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c285cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2c2860:
    // 0x2c2860: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2c2860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2c2864:
    // 0x2c2864: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2c2864u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2c2868:
    // 0x2c2868: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2c2868u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c286c:
    // 0x2c286c: 0xc0b06a2  jal         func_2C1A88
label_2c2870:
    if (ctx->pc == 0x2C2870u) {
        ctx->pc = 0x2C2870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C286Cu;
        // 0x2c2870: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2874u;
        goto label_2c2874;
    }
    ctx->pc = 0x2C286Cu;
    SET_GPR_U32(ctx, 31, 0x2C2874u);
    ctx->pc = 0x2C2870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C286Cu;
    // 0x2c2870: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1A88u, 0x2C286Cu, 0x2C2874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2874u;
label_2c2874:
    // 0x2c2874: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c2874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2c2878:
    // 0x2c2878: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x2c2878u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_2c287c:
    // 0x2c287c: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x2c287cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_2c2880:
    // 0x2c2880: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2c2880u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c2884:
    // 0x2c2884: 0xc0b06a2  jal         func_2C1A88
label_2c2888:
    if (ctx->pc == 0x2C2888u) {
        ctx->pc = 0x2C2888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2884u;
        // 0x2c2888: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C288Cu;
        goto label_2c288c;
    }
    ctx->pc = 0x2C2884u;
    SET_GPR_U32(ctx, 31, 0x2C288Cu);
    ctx->pc = 0x2C2888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2884u;
    // 0x2c2888: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1A88u, 0x2C2884u, 0x2C288Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C288Cu;
label_2c288c:
    // 0x2c288c: 0x1000001c  b           . + 4 + (0x1C << 2)
label_2c2890:
    if (ctx->pc == 0x2C2890u) {
        ctx->pc = 0x2C2890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C288Cu;
        // 0x2c2890: 0x2e820014  sltiu       $v0, $s4, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2894u;
        goto label_2c2894;
    }
    ctx->pc = 0x2C288Cu;
    {
        const bool branch_taken_0x2c288c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C288Cu;
        // 0x2c2890: 0x2e820014  sltiu       $v0, $s4, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c288c) {
            ctx->pc = 0x2C2900u;
            goto label_2c2900;
        }
    }
    ctx->pc = 0x2C2894u;
label_2c2894:
    // 0x2c2894: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c2894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2c2898:
    // 0x2c2898: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2c2898u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2c289c:
    // 0x2c289c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2c289cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2c28a0:
    // 0x2c28a0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2c28a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c28a4:
    // 0x2c28a4: 0xc0b06a2  jal         func_2C1A88
label_2c28a8:
    if (ctx->pc == 0x2C28A8u) {
        ctx->pc = 0x2C28A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C28A4u;
        // 0x2c28a8: 0x24080012  addiu       $t0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C28ACu;
        goto label_2c28ac;
    }
    ctx->pc = 0x2C28A4u;
    SET_GPR_U32(ctx, 31, 0x2C28ACu);
    ctx->pc = 0x2C28A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C28A4u;
    // 0x2c28a8: 0x24080012  addiu       $t0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1A88u, 0x2C28A4u, 0x2C28ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C28ACu;
label_2c28ac:
    // 0x2c28ac: 0x10000014  b           . + 4 + (0x14 << 2)
label_2c28b0:
    if (ctx->pc == 0x2C28B0u) {
        ctx->pc = 0x2C28B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C28ACu;
        // 0x2c28b0: 0x2e820014  sltiu       $v0, $s4, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C28B4u;
        goto label_2c28b4;
    }
    ctx->pc = 0x2C28ACu;
    {
        const bool branch_taken_0x2c28ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C28B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C28ACu;
        // 0x2c28b0: 0x2e820014  sltiu       $v0, $s4, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c28ac) {
            ctx->pc = 0x2C2900u;
            goto label_2c2900;
        }
    }
    ctx->pc = 0x2C28B4u;
label_2c28b4:
    // 0x2c28b4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c28b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2c28b8:
    // 0x2c28b8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2c28b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2c28bc:
    // 0x2c28bc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2c28bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2c28c0:
    // 0x2c28c0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2c28c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c28c4:
    // 0x2c28c4: 0xc0b06a2  jal         func_2C1A88
label_2c28c8:
    if (ctx->pc == 0x2C28C8u) {
        ctx->pc = 0x2C28C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C28C4u;
        // 0x2c28c8: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C28CCu;
        goto label_2c28cc;
    }
    ctx->pc = 0x2C28C4u;
    SET_GPR_U32(ctx, 31, 0x2C28CCu);
    ctx->pc = 0x2C28C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C28C4u;
    // 0x2c28c8: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1A88u, 0x2C28C4u, 0x2C28CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C28CCu;
label_2c28cc:
    // 0x2c28cc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c28ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2c28d0:
    // 0x2c28d0: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x2c28d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_2c28d4:
    // 0x2c28d4: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x2c28d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_2c28d8:
    // 0x2c28d8: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x2c28d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2c28dc:
    // 0x2c28dc: 0xc0b06a2  jal         func_2C1A88
label_2c28e0:
    if (ctx->pc == 0x2C28E0u) {
        ctx->pc = 0x2C28E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C28DCu;
        // 0x2c28e0: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C28E4u;
        goto label_2c28e4;
    }
    ctx->pc = 0x2C28DCu;
    SET_GPR_U32(ctx, 31, 0x2C28E4u);
    ctx->pc = 0x2C28E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C28DCu;
    // 0x2c28e0: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1A88u, 0x2C28DCu, 0x2C28E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C28E4u;
label_2c28e4:
    // 0x2c28e4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c28e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2c28e8:
    // 0x2c28e8: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x2c28e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_2c28ec:
    // 0x2c28ec: 0x24060017  addiu       $a2, $zero, 0x17
    ctx->pc = 0x2c28ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_2c28f0:
    // 0x2c28f0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2c28f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c28f4:
    // 0x2c28f4: 0xc0b06a2  jal         func_2C1A88
label_2c28f8:
    if (ctx->pc == 0x2C28F8u) {
        ctx->pc = 0x2C28F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C28F4u;
        // 0x2c28f8: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C28FCu;
        goto label_2c28fc;
    }
    ctx->pc = 0x2C28F4u;
    SET_GPR_U32(ctx, 31, 0x2C28FCu);
    ctx->pc = 0x2C28F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C28F4u;
    // 0x2c28f8: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1A88u, 0x2C28F4u, 0x2C28FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C28FCu;
label_2c28fc:
    // 0x2c28fc: 0x2e820014  sltiu       $v0, $s4, 0x14
    ctx->pc = 0x2c28fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
label_2c2900:
    // 0x2c2900: 0x10400100  beqz        $v0, . + 4 + (0x100 << 2)
label_2c2904:
    if (ctx->pc == 0x2C2904u) {
        ctx->pc = 0x2C2904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2900u;
        // 0x2c2904: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2908u;
        goto label_2c2908;
    }
    ctx->pc = 0x2C2900u;
    {
        const bool branch_taken_0x2c2900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2900u;
        // 0x2c2904: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2900) {
            ctx->pc = 0x2C2D04u;
            goto label_2c2d04;
        }
    }
    ctx->pc = 0x2C2908u;
label_2c2908:
    // 0x2c2908: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x2c2908u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
label_2c290c:
    // 0x2c290c: 0x24425dd0  addiu       $v0, $v0, 0x5DD0
    ctx->pc = 0x2c290cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24016));
label_2c2910:
    // 0x2c2910: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2c2910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2c2914:
    // 0x2c2914: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2c2914u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2c2918:
    // 0x2c2918: 0x800008  jr          $a0
label_2c291c:
    if (ctx->pc == 0x2C291Cu) {
        ctx->pc = 0x2C2920u;
        goto label_2c2920;
    }
    ctx->pc = 0x2C2918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2C2920u: goto label_2c2920;
            case 0x2C29CCu: goto label_2c29cc;
            case 0x2C2A4Cu: goto label_2c2a4c;
            case 0x2C2AC8u: goto label_2c2ac8;
            case 0x2C2B64u: goto label_2c2b64;
            case 0x2C2B8Cu: goto label_2c2b8c;
            case 0x2C2BB4u: goto label_2c2bb4;
            case 0x2C2BDCu: goto label_2c2bdc;
            case 0x2C2CCCu: goto label_2c2ccc;
            case 0x2C2CF4u: goto label_2c2cf4;
            case 0x2C2D04u: goto label_2c2d04;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C2918u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2C2920u;
label_2c2920:
    // 0x2c2920: 0xc1f878c  jal         func_7E1E30
label_2c2924:
    if (ctx->pc == 0x2C2924u) {
        ctx->pc = 0x2C2924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2920u;
        // 0x2c2924: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2928u;
        goto label_2c2928;
    }
    ctx->pc = 0x2C2920u;
    SET_GPR_U32(ctx, 31, 0x2C2928u);
    ctx->pc = 0x2C2924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2920u;
    // 0x2c2924: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x2C2920u, 0x2C2928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2928u;
label_2c2928:
    // 0x2c2928: 0x96420006  lhu         $v0, 0x6($s2)
    ctx->pc = 0x2c2928u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
label_2c292c:
    // 0x2c292c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2c292cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2c2930:
    // 0x2c2930: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_2c2934:
    if (ctx->pc == 0x2C2934u) {
        ctx->pc = 0x2C2934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2930u;
        // 0x2c2934: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2938u;
        goto label_2c2938;
    }
    ctx->pc = 0x2C2930u;
    {
        const bool branch_taken_0x2c2930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2930u;
        // 0x2c2934: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2930) {
            ctx->pc = 0x2C2990u;
            goto label_2c2990;
        }
    }
    ctx->pc = 0x2C2938u;
label_2c2938:
    // 0x2c2938: 0xc0b0d56  jal         func_2C3558
label_2c293c:
    if (ctx->pc == 0x2C293Cu) {
        ctx->pc = 0x2C293Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2938u;
        // 0x2c293c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2940u;
        goto label_2c2940;
    }
    ctx->pc = 0x2C2938u;
    SET_GPR_U32(ctx, 31, 0x2C2940u);
    ctx->pc = 0x2C293Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2938u;
    // 0x2c293c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3558u, 0x2C2938u, 0x2C2940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2940u;
label_2c2940:
    // 0x2c2940: 0xc099a96  jal         func_266A58
label_2c2944:
    if (ctx->pc == 0x2C2944u) {
        ctx->pc = 0x2C2948u;
        goto label_2c2948;
    }
    ctx->pc = 0x2C2940u;
    SET_GPR_U32(ctx, 31, 0x2C2948u);
    ctx->pc = 0x266A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266A58u, 0x2C2940u, 0x2C2948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2948u;
label_2c2948:
    // 0x2c2948: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_2c294c:
    if (ctx->pc == 0x2C294Cu) {
        ctx->pc = 0x2C294Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2948u;
        // 0x2c294c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2950u;
        goto label_2c2950;
    }
    ctx->pc = 0x2C2948u;
    {
        const bool branch_taken_0x2c2948 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C294Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2948u;
        // 0x2c294c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2948) {
            ctx->pc = 0x2C2974u;
            goto label_2c2974;
        }
    }
    ctx->pc = 0x2C2950u;
label_2c2950:
    // 0x2c2950: 0xc098f90  jal         func_263E40
label_2c2954:
    if (ctx->pc == 0x2C2954u) {
        ctx->pc = 0x2C2958u;
        goto label_2c2958;
    }
    ctx->pc = 0x2C2950u;
    SET_GPR_U32(ctx, 31, 0x2C2958u);
    ctx->pc = 0x263E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263E40u, 0x2C2950u, 0x2C2958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2958u;
label_2c2958:
    // 0x2c2958: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_2c295c:
    if (ctx->pc == 0x2C295Cu) {
        ctx->pc = 0x2C295Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2958u;
        // 0x2c295c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2960u;
        goto label_2c2960;
    }
    ctx->pc = 0x2C2958u;
    {
        const bool branch_taken_0x2c2958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C295Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2958u;
        // 0x2c295c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2958) {
            ctx->pc = 0x2C2974u;
            goto label_2c2974;
        }
    }
    ctx->pc = 0x2C2960u;
label_2c2960:
    // 0x2c2960: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2c2960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2c2964:
    // 0x2c2964: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2c2964u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2c2968:
    // 0x2c2968: 0xc150b0a  jal         func_542C28
label_2c296c:
    if (ctx->pc == 0x2C296Cu) {
        ctx->pc = 0x2C296Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2968u;
        // 0x2c296c: 0x90850001  lbu         $a1, 0x1($a0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2970u;
        goto label_2c2970;
    }
    ctx->pc = 0x2C2968u;
    SET_GPR_U32(ctx, 31, 0x2C2970u);
    ctx->pc = 0x2C296Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2968u;
    // 0x2c296c: 0x90850001  lbu         $a1, 0x1($a0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x542C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x542C28u, 0x2C2968u, 0x2C2970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2970u;
label_2c2970:
    // 0x2c2970: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2c2970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2c2974:
    // 0x2c2974: 0xc1ddb6c  jal         func_776DB0
label_2c2978:
    if (ctx->pc == 0x2C2978u) {
        ctx->pc = 0x2C2978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2974u;
        // 0x2c2978: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C297Cu;
        goto label_2c297c;
    }
    ctx->pc = 0x2C2974u;
    SET_GPR_U32(ctx, 31, 0x2C297Cu);
    ctx->pc = 0x2C2978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2974u;
    // 0x2c2978: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776DB0u, 0x2C2974u, 0x2C297Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C297Cu;
label_2c297c:
    // 0x2c297c: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x2c297cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2c2980:
    // 0x2c2980: 0x8c6201b0  lw          $v0, 0x1B0($v1)
    ctx->pc = 0x2c2980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 432)));
label_2c2984:
    // 0x2c2984: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x2c2984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_2c2988:
    // 0x2c2988: 0x100000de  b           . + 4 + (0xDE << 2)
label_2c298c:
    if (ctx->pc == 0x2C298Cu) {
        ctx->pc = 0x2C298Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2988u;
        // 0x2c298c: 0xac6201b0  sw          $v0, 0x1B0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 432), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2990u;
        goto label_2c2990;
    }
    ctx->pc = 0x2C2988u;
    {
        const bool branch_taken_0x2c2988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C298Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2988u;
        // 0x2c298c: 0xac6201b0  sw          $v0, 0x1B0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 432), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2988) {
            ctx->pc = 0x2C2D04u;
            goto label_2c2d04;
        }
    }
    ctx->pc = 0x2C2990u;
label_2c2990:
    // 0x2c2990: 0xc0b1bb6  jal         func_2C6ED8
label_2c2994:
    if (ctx->pc == 0x2C2994u) {
        ctx->pc = 0x2C2998u;
        goto label_2c2998;
    }
    ctx->pc = 0x2C2990u;
    SET_GPR_U32(ctx, 31, 0x2C2998u);
    ctx->pc = 0x2C6ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6ED8u, 0x2C2990u, 0x2C2998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2998u;
label_2c2998:
    // 0x2c2998: 0x96a50000  lhu         $a1, 0x0($s5)
    ctx->pc = 0x2c2998u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
label_2c299c:
    // 0x2c299c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2c299cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2c29a0:
    // 0x2c29a0: 0xc1b6e6a  jal         func_6DB9A8
label_2c29a4:
    if (ctx->pc == 0x2C29A4u) {
        ctx->pc = 0x2C29A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C29A0u;
        // 0x2c29a4: 0x96a60006  lhu         $a2, 0x6($s5) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C29A8u;
        goto label_2c29a8;
    }
    ctx->pc = 0x2C29A0u;
    SET_GPR_U32(ctx, 31, 0x2C29A8u);
    ctx->pc = 0x2C29A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C29A0u;
    // 0x2c29a4: 0x96a60006  lhu         $a2, 0x6($s5) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB9A8u, 0x2C29A0u, 0x2C29A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C29A8u;
label_2c29a8:
    // 0x2c29a8: 0xc0b1bb6  jal         func_2C6ED8
label_2c29ac:
    if (ctx->pc == 0x2C29ACu) {
        ctx->pc = 0x2C29B0u;
        goto label_2c29b0;
    }
    ctx->pc = 0x2C29A8u;
    SET_GPR_U32(ctx, 31, 0x2C29B0u);
    ctx->pc = 0x2C6ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6ED8u, 0x2C29A8u, 0x2C29B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C29B0u;
label_2c29b0:
    // 0x2c29b0: 0x96a60006  lhu         $a2, 0x6($s5)
    ctx->pc = 0x2c29b0u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 6)));
label_2c29b4:
    // 0x2c29b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2c29b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2c29b8:
    // 0x2c29b8: 0x96a50000  lhu         $a1, 0x0($s5)
    ctx->pc = 0x2c29b8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
label_2c29bc:
    // 0x2c29bc: 0xc1b6e60  jal         func_6DB980
label_2c29c0:
    if (ctx->pc == 0x2C29C0u) {
        ctx->pc = 0x2C29C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C29BCu;
        // 0x2c29c0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C29C4u;
        goto label_2c29c4;
    }
    ctx->pc = 0x2C29BCu;
    SET_GPR_U32(ctx, 31, 0x2C29C4u);
    ctx->pc = 0x2C29C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C29BCu;
    // 0x2c29c0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB980u, 0x2C29BCu, 0x2C29C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C29C4u;
label_2c29c4:
    // 0x2c29c4: 0x100000d0  b           . + 4 + (0xD0 << 2)
label_2c29c8:
    if (ctx->pc == 0x2C29C8u) {
        ctx->pc = 0x2C29C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C29C4u;
        // 0x2c29c8: 0x2ee20009  sltiu       $v0, $s7, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C29CCu;
        goto label_2c29cc;
    }
    ctx->pc = 0x2C29C4u;
    {
        const bool branch_taken_0x2c29c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C29C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C29C4u;
        // 0x2c29c8: 0x2ee20009  sltiu       $v0, $s7, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c29c4) {
            ctx->pc = 0x2C2D08u;
            goto label_2c2d08;
        }
    }
    ctx->pc = 0x2C29CCu;
label_2c29cc:
    // 0x2c29cc: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x2c29ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2c29d0:
    // 0x2c29d0: 0x8e700004  lw          $s0, 0x4($s3)
    ctx->pc = 0x2c29d0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2c29d4:
    // 0x2c29d4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2c29d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2c29d8:
    // 0x2c29d8: 0xc0b1bb6  jal         func_2C6ED8
label_2c29dc:
    if (ctx->pc == 0x2C29DCu) {
        ctx->pc = 0x2C29DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C29D8u;
        // 0x2c29dc: 0x8c510004  lw          $s1, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C29E0u;
        goto label_2c29e0;
    }
    ctx->pc = 0x2C29D8u;
    SET_GPR_U32(ctx, 31, 0x2C29E0u);
    ctx->pc = 0x2C29DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C29D8u;
    // 0x2c29dc: 0x8c510004  lw          $s1, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6ED8u, 0x2C29D8u, 0x2C29E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C29E0u;
label_2c29e0:
    // 0x2c29e0: 0x96a50004  lhu         $a1, 0x4($s5)
    ctx->pc = 0x2c29e0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 4)));
label_2c29e4:
    // 0x2c29e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2c29e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2c29e8:
    // 0x2c29e8: 0xc1b6e42  jal         func_6DB908
label_2c29ec:
    if (ctx->pc == 0x2C29ECu) {
        ctx->pc = 0x2C29ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C29E8u;
        // 0x2c29ec: 0x96a6000a  lhu         $a2, 0xA($s5) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 10)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C29F0u;
        goto label_2c29f0;
    }
    ctx->pc = 0x2C29E8u;
    SET_GPR_U32(ctx, 31, 0x2C29F0u);
    ctx->pc = 0x2C29ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C29E8u;
    // 0x2c29ec: 0x96a6000a  lhu         $a2, 0xA($s5) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 10)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB908u, 0x2C29E8u, 0x2C29F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C29F0u;
label_2c29f0:
    // 0x2c29f0: 0x8e040d10  lw          $a0, 0xD10($s0)
    ctx->pc = 0x2c29f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3344)));
label_2c29f4:
    // 0x2c29f4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2c29f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2c29f8:
    // 0x2c29f8: 0xc1d6270  jal         func_7589C0
label_2c29fc:
    if (ctx->pc == 0x2C29FCu) {
        ctx->pc = 0x2C29FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C29F8u;
        // 0x2c29fc: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2A00u;
        goto label_2c2a00;
    }
    ctx->pc = 0x2C29F8u;
    SET_GPR_U32(ctx, 31, 0x2C2A00u);
    ctx->pc = 0x2C29FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C29F8u;
    // 0x2c29fc: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7589C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7589C0u, 0x2C29F8u, 0x2C2A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2A00u;
label_2c2a00:
    // 0x2c2a00: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x2c2a00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2c2a04:
    // 0x2c2a04: 0x96a4000a  lhu         $a0, 0xA($s5)
    ctx->pc = 0x2c2a04u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 10)));
label_2c2a08:
    // 0x2c2a08: 0x8c620d10  lw          $v0, 0xD10($v1)
    ctx->pc = 0x2c2a08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 3344)));
label_2c2a0c:
    // 0x2c2a0c: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x2c2a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
label_2c2a10:
    // 0x2c2a10: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x2c2a10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2c2a14:
    // 0x2c2a14: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x2c2a14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2c2a18:
    // 0x2c2a18: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x2c2a18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2c2a1c:
    // 0x2c2a1c: 0x8c860d10  lw          $a2, 0xD10($a0)
    ctx->pc = 0x2c2a1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3344)));
label_2c2a20:
    // 0x2c2a20: 0x90a20b2e  lbu         $v0, 0xB2E($a1)
    ctx->pc = 0x2c2a20u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2862)));
label_2c2a24:
    // 0x2c2a24: 0xa0c2000c  sb          $v0, 0xC($a2)
    ctx->pc = 0x2c2a24u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 12), (uint8_t)GPR_U32(ctx, 2));
label_2c2a28:
    // 0x2c2a28: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x2c2a28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2c2a2c:
    // 0x2c2a2c: 0x8c6201b0  lw          $v0, 0x1B0($v1)
    ctx->pc = 0x2c2a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 432)));
label_2c2a30:
    // 0x2c2a30: 0x3442000a  ori         $v0, $v0, 0xA
    ctx->pc = 0x2c2a30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
label_2c2a34:
    // 0x2c2a34: 0xac6201b0  sw          $v0, 0x1B0($v1)
    ctx->pc = 0x2c2a34u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 432), GPR_U32(ctx, 2));
label_2c2a38:
    // 0x2c2a38: 0x8e250d0c  lw          $a1, 0xD0C($s1)
    ctx->pc = 0x2c2a38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3340)));
label_2c2a3c:
    // 0x2c2a3c: 0xc1d6294  jal         func_758A50
label_2c2a40:
    if (ctx->pc == 0x2C2A40u) {
        ctx->pc = 0x2C2A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2A3Cu;
        // 0x2c2a40: 0x8e240d10  lw          $a0, 0xD10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3344)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2A44u;
        goto label_2c2a44;
    }
    ctx->pc = 0x2C2A3Cu;
    SET_GPR_U32(ctx, 31, 0x2C2A44u);
    ctx->pc = 0x2C2A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2A3Cu;
    // 0x2c2a40: 0x8e240d10  lw          $a0, 0xD10($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3344)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x758A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x758A50u, 0x2C2A3Cu, 0x2C2A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2A44u;
label_2c2a44:
    // 0x2c2a44: 0x100000b0  b           . + 4 + (0xB0 << 2)
label_2c2a48:
    if (ctx->pc == 0x2C2A48u) {
        ctx->pc = 0x2C2A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2A44u;
        // 0x2c2a48: 0x2ee20009  sltiu       $v0, $s7, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2A4Cu;
        goto label_2c2a4c;
    }
    ctx->pc = 0x2C2A44u;
    {
        const bool branch_taken_0x2c2a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2A44u;
        // 0x2c2a48: 0x2ee20009  sltiu       $v0, $s7, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2a44) {
            ctx->pc = 0x2C2D08u;
            goto label_2c2d08;
        }
    }
    ctx->pc = 0x2C2A4Cu;
label_2c2a4c:
    // 0x2c2a4c: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2c2a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2c2a50:
    // 0x2c2a50: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2c2a50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2c2a54:
    // 0x2c2a54: 0x8c700004  lw          $s0, 0x4($v1)
    ctx->pc = 0x2c2a54u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2c2a58:
    // 0x2c2a58: 0xc15ff88  jal         func_57FE20
label_2c2a5c:
    if (ctx->pc == 0x2C2A5Cu) {
        ctx->pc = 0x2C2A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2A58u;
        // 0x2c2a5c: 0x92040f7c  lbu         $a0, 0xF7C($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3964)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2A60u;
        goto label_2c2a60;
    }
    ctx->pc = 0x2C2A58u;
    SET_GPR_U32(ctx, 31, 0x2C2A60u);
    ctx->pc = 0x2C2A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2A58u;
    // 0x2c2a5c: 0x92040f7c  lbu         $a0, 0xF7C($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3964)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57FE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57FE20u, 0x2C2A58u, 0x2C2A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2A60u;
label_2c2a60:
    // 0x2c2a60: 0xc15ff52  jal         func_57FD48
label_2c2a64:
    if (ctx->pc == 0x2C2A64u) {
        ctx->pc = 0x2C2A68u;
        goto label_2c2a68;
    }
    ctx->pc = 0x2C2A60u;
    SET_GPR_U32(ctx, 31, 0x2C2A68u);
    ctx->pc = 0x57FD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57FD48u, 0x2C2A60u, 0x2C2A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2A68u;
label_2c2a68:
    // 0x2c2a68: 0x92020f81  lbu         $v0, 0xF81($s0)
    ctx->pc = 0x2c2a68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3969)));
label_2c2a6c:
    // 0x2c2a6c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_2c2a70:
    if (ctx->pc == 0x2C2A70u) {
        ctx->pc = 0x2C2A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2A6Cu;
        // 0x2c2a70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2A74u;
        goto label_2c2a74;
    }
    ctx->pc = 0x2C2A6Cu;
    {
        const bool branch_taken_0x2c2a6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2A6Cu;
        // 0x2c2a70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2a6c) {
            ctx->pc = 0x2C2A90u;
            goto label_2c2a90;
        }
    }
    ctx->pc = 0x2C2A74u;
label_2c2a74:
    // 0x2c2a74: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x2c2a74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2c2a78:
    // 0x2c2a78: 0x90850f7c  lbu         $a1, 0xF7C($a0)
    ctx->pc = 0x2c2a78u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3964)));
label_2c2a7c:
    // 0x2c2a7c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2c2a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2c2a80:
    // 0x2c2a80: 0x24420b14  addiu       $v0, $v0, 0xB14
    ctx->pc = 0x2c2a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2836));
label_2c2a84:
    // 0x2c2a84: 0x9047001a  lbu         $a3, 0x1A($v0)
    ctx->pc = 0x2c2a84u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
label_2c2a88:
    // 0x2c2a88: 0xc1dc980  jal         func_772600
label_2c2a8c:
    if (ctx->pc == 0x2C2A8Cu) {
        ctx->pc = 0x2C2A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2A88u;
        // 0x2c2a8c: 0x90460020  lbu         $a2, 0x20($v0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2A90u;
        goto label_2c2a90;
    }
    ctx->pc = 0x2C2A88u;
    SET_GPR_U32(ctx, 31, 0x2C2A90u);
    ctx->pc = 0x2C2A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2A88u;
    // 0x2c2a8c: 0x90460020  lbu         $a2, 0x20($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772600u, 0x2C2A88u, 0x2C2A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2A90u;
label_2c2a90:
    // 0x2c2a90: 0x96a30008  lhu         $v1, 0x8($s5)
    ctx->pc = 0x2c2a90u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 8)));
label_2c2a94:
    // 0x2c2a94: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x2c2a94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_2c2a98:
    // 0x2c2a98: 0x1062009b  beq         $v1, $v0, . + 4 + (0x9B << 2)
label_2c2a9c:
    if (ctx->pc == 0x2C2A9Cu) {
        ctx->pc = 0x2C2A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2A98u;
        // 0x2c2a9c: 0x2ee20009  sltiu       $v0, $s7, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2AA0u;
        goto label_2c2aa0;
    }
    ctx->pc = 0x2C2A98u;
    {
        const bool branch_taken_0x2c2a98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C2A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2A98u;
        // 0x2c2a9c: 0x2ee20009  sltiu       $v0, $s7, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2a98) {
            ctx->pc = 0x2C2D08u;
            goto label_2c2d08;
        }
    }
    ctx->pc = 0x2C2AA0u;
label_2c2aa0:
    // 0x2c2aa0: 0x96a20006  lhu         $v0, 0x6($s5)
    ctx->pc = 0x2c2aa0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 6)));
label_2c2aa4:
    // 0x2c2aa4: 0x10430097  beq         $v0, $v1, . + 4 + (0x97 << 2)
label_2c2aa8:
    if (ctx->pc == 0x2C2AA8u) {
        ctx->pc = 0x2C2AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2AA4u;
        // 0x2c2aa8: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2AACu;
        goto label_2c2aac;
    }
    ctx->pc = 0x2C2AA4u;
    {
        const bool branch_taken_0x2c2aa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x2C2AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2AA4u;
        // 0x2c2aa8: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2aa4) {
            ctx->pc = 0x2C2D04u;
            goto label_2c2d04;
        }
    }
    ctx->pc = 0x2C2AACu;
label_2c2aac:
    // 0x2c2aac: 0x2484fdf8  addiu       $a0, $a0, -0x208
    ctx->pc = 0x2c2aacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966776));
label_2c2ab0:
    // 0x2c2ab0: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x2c2ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_2c2ab4:
    // 0x2c2ab4: 0x2c82000c  sltiu       $v0, $a0, 0xC
    ctx->pc = 0x2c2ab4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
label_2c2ab8:
    // 0x2c2ab8: 0xc15ffa0  jal         func_57FE80
label_2c2abc:
    if (ctx->pc == 0x2C2ABCu) {
        ctx->pc = 0x2C2ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2AB8u;
        // 0x2c2abc: 0x62200a  movz        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2AC0u;
        goto label_2c2ac0;
    }
    ctx->pc = 0x2C2AB8u;
    SET_GPR_U32(ctx, 31, 0x2C2AC0u);
    ctx->pc = 0x2C2ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2AB8u;
    // 0x2c2abc: 0x62200a  movz        $a0, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57FE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57FE80u, 0x2C2AB8u, 0x2C2AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2AC0u;
label_2c2ac0:
    // 0x2c2ac0: 0x10000091  b           . + 4 + (0x91 << 2)
label_2c2ac4:
    if (ctx->pc == 0x2C2AC4u) {
        ctx->pc = 0x2C2AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2AC0u;
        // 0x2c2ac4: 0x2ee20009  sltiu       $v0, $s7, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2AC8u;
        goto label_2c2ac8;
    }
    ctx->pc = 0x2C2AC0u;
    {
        const bool branch_taken_0x2c2ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2AC0u;
        // 0x2c2ac4: 0x2ee20009  sltiu       $v0, $s7, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2ac0) {
            ctx->pc = 0x2C2D08u;
            goto label_2c2d08;
        }
    }
    ctx->pc = 0x2C2AC8u;
label_2c2ac8:
    // 0x2c2ac8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c2ac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2c2acc:
    // 0x2c2acc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2c2accu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2c2ad0:
    // 0x2c2ad0: 0xc1ddbf0  jal         func_776FC0
label_2c2ad4:
    if (ctx->pc == 0x2C2AD4u) {
        ctx->pc = 0x2C2AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2AD0u;
        // 0x2c2ad4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2AD8u;
        goto label_2c2ad8;
    }
    ctx->pc = 0x2C2AD0u;
    SET_GPR_U32(ctx, 31, 0x2C2AD8u);
    ctx->pc = 0x2C2AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2AD0u;
    // 0x2c2ad4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776FC0u, 0x2C2AD0u, 0x2C2AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2AD8u;
label_2c2ad8:
    // 0x2c2ad8: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2c2ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2c2adc:
    // 0x2c2adc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2c2adcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c2ae0:
    // 0x2c2ae0: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x2c2ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2c2ae4:
    // 0x2c2ae4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2c2ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2c2ae8:
    // 0x2c2ae8: 0x90a40f8b  lbu         $a0, 0xF8B($a1)
    ctx->pc = 0x2c2ae8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3979)));
label_2c2aec:
    // 0x2c2aec: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_2c2af0:
    if (ctx->pc == 0x2C2AF0u) {
        ctx->pc = 0x2C2AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2AECu;
        // 0x2c2af0: 0x24700b39  addiu       $s0, $v1, 0xB39 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 2873));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2AF4u;
        goto label_2c2af4;
    }
    ctx->pc = 0x2C2AECu;
    {
        const bool branch_taken_0x2c2aec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2AECu;
        // 0x2c2af0: 0x24700b39  addiu       $s0, $v1, 0xB39 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 2873));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2aec) {
            ctx->pc = 0x2C2AFCu;
            goto label_2c2afc;
        }
    }
    ctx->pc = 0x2C2AF4u;
label_2c2af4:
    // 0x2c2af4: 0x90a20f8a  lbu         $v0, 0xF8A($a1)
    ctx->pc = 0x2c2af4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3978)));
label_2c2af8:
    // 0x2c2af8: 0x2c470001  sltiu       $a3, $v0, 0x1
    ctx->pc = 0x2c2af8u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c2afc:
    // 0x2c2afc: 0x90a20f8c  lbu         $v0, 0xF8C($a1)
    ctx->pc = 0x2c2afcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3980)));
label_2c2b00:
    // 0x2c2b00: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2c2b04:
    if (ctx->pc == 0x2C2B04u) {
        ctx->pc = 0x2C2B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2B00u;
        // 0x2c2b04: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2B08u;
        goto label_2c2b08;
    }
    ctx->pc = 0x2C2B00u;
    {
        const bool branch_taken_0x2c2b00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2B00u;
        // 0x2c2b04: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2b00) {
            ctx->pc = 0x2C2B10u;
            goto label_2c2b10;
        }
    }
    ctx->pc = 0x2C2B08u;
label_2c2b08:
    // 0x2c2b08: 0x90a20f8a  lbu         $v0, 0xF8A($a1)
    ctx->pc = 0x2c2b08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3978)));
label_2c2b0c:
    // 0x2c2b0c: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2c2b0cu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c2b10:
    // 0x2c2b10: 0x90a20f89  lbu         $v0, 0xF89($a1)
    ctx->pc = 0x2c2b10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3977)));
label_2c2b14:
    // 0x2c2b14: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_2c2b18:
    if (ctx->pc == 0x2C2B18u) {
        ctx->pc = 0x2C2B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2B14u;
        // 0x2c2b18: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2B1Cu;
        goto label_2c2b1c;
    }
    ctx->pc = 0x2C2B14u;
    {
        const bool branch_taken_0x2c2b14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2B14u;
        // 0x2c2b18: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2b14) {
            ctx->pc = 0x2C2B3Cu;
            goto label_2c2b3c;
        }
    }
    ctx->pc = 0x2C2B1Cu;
label_2c2b1c:
    // 0x2c2b1c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c2b1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c2b20:
    // 0x2c2b20: 0x24050026  addiu       $a1, $zero, 0x26
    ctx->pc = 0x2c2b20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
label_2c2b24:
    // 0x2c2b24: 0xc1dcbd2  jal         func_772F48
label_2c2b28:
    if (ctx->pc == 0x2C2B28u) {
        ctx->pc = 0x2C2B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2B24u;
        // 0x2c2b28: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2B2Cu;
        goto label_2c2b2c;
    }
    ctx->pc = 0x2C2B24u;
    SET_GPR_U32(ctx, 31, 0x2C2B2Cu);
    ctx->pc = 0x2C2B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2B24u;
    // 0x2c2b28: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x2C2B24u, 0x2C2B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2B2Cu;
label_2c2b2c:
    // 0x2c2b2c: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x2c2b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2c2b30:
    // 0x2c2b30: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x2c2b30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
label_2c2b34:
    // 0x2c2b34: 0x10000061  b           . + 4 + (0x61 << 2)
label_2c2b38:
    if (ctx->pc == 0x2C2B38u) {
        ctx->pc = 0x2C2B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2B34u;
        // 0x2c2b38: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2B3Cu;
        goto label_2c2b3c;
    }
    ctx->pc = 0x2C2B34u;
    {
        const bool branch_taken_0x2c2b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2B34u;
        // 0x2c2b38: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2b34) {
            ctx->pc = 0x2C2CBCu;
            goto label_2c2cbc;
        }
    }
    ctx->pc = 0x2C2B3Cu;
label_2c2b3c:
    // 0x2c2b3c: 0x9206001b  lbu         $a2, 0x1B($s0)
    ctx->pc = 0x2c2b3cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 27)));
label_2c2b40:
    // 0x2c2b40: 0xc1dcbd2  jal         func_772F48
label_2c2b44:
    if (ctx->pc == 0x2C2B44u) {
        ctx->pc = 0x2C2B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2B40u;
        // 0x2c2b44: 0x24050026  addiu       $a1, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2B48u;
        goto label_2c2b48;
    }
    ctx->pc = 0x2C2B40u;
    SET_GPR_U32(ctx, 31, 0x2C2B48u);
    ctx->pc = 0x2C2B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2B40u;
    // 0x2c2b44: 0x24050026  addiu       $a1, $zero, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x2C2B40u, 0x2C2B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2B48u;
label_2c2b48:
    // 0x2c2b48: 0x9206001c  lbu         $a2, 0x1C($s0)
    ctx->pc = 0x2c2b48u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 28)));
label_2c2b4c:
    // 0x2c2b4c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2c2b4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2c2b50:
    // 0x2c2b50: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x2c2b50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2c2b54:
    // 0x2c2b54: 0xc1dcbd2  jal         func_772F48
label_2c2b58:
    if (ctx->pc == 0x2C2B58u) {
        ctx->pc = 0x2C2B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2B54u;
        // 0x2c2b58: 0x24050027  addiu       $a1, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2B5Cu;
        goto label_2c2b5c;
    }
    ctx->pc = 0x2C2B54u;
    SET_GPR_U32(ctx, 31, 0x2C2B5Cu);
    ctx->pc = 0x2C2B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2B54u;
    // 0x2c2b58: 0x24050027  addiu       $a1, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x2C2B54u, 0x2C2B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2B5Cu;
label_2c2b5c:
    // 0x2c2b5c: 0x1000006a  b           . + 4 + (0x6A << 2)
label_2c2b60:
    if (ctx->pc == 0x2C2B60u) {
        ctx->pc = 0x2C2B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2B5Cu;
        // 0x2c2b60: 0x2ee20009  sltiu       $v0, $s7, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2B64u;
        goto label_2c2b64;
    }
    ctx->pc = 0x2C2B5Cu;
    {
        const bool branch_taken_0x2c2b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2B5Cu;
        // 0x2c2b60: 0x2ee20009  sltiu       $v0, $s7, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2b5c) {
            ctx->pc = 0x2C2D08u;
            goto label_2c2d08;
        }
    }
    ctx->pc = 0x2C2B64u;
label_2c2b64:
    // 0x2c2b64: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x2c2b64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2c2b68:
    // 0x2c2b68: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2c2b68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2c2b6c:
    // 0x2c2b6c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c2b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2c2b70:
    // 0x2c2b70: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2c2b70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2c2b74:
    // 0x2c2b74: 0x9062001c  lbu         $v0, 0x1C($v1)
    ctx->pc = 0x2c2b74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 28)));
label_2c2b78:
    // 0x2c2b78: 0x304200fe  andi        $v0, $v0, 0xFE
    ctx->pc = 0x2c2b78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)254);
label_2c2b7c:
    // 0x2c2b7c: 0xc1ddbf0  jal         func_776FC0
label_2c2b80:
    if (ctx->pc == 0x2C2B80u) {
        ctx->pc = 0x2C2B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2B7Cu;
        // 0x2c2b80: 0xa062001c  sb          $v0, 0x1C($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 28), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2B84u;
        goto label_2c2b84;
    }
    ctx->pc = 0x2C2B7Cu;
    SET_GPR_U32(ctx, 31, 0x2C2B84u);
    ctx->pc = 0x2C2B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2B7Cu;
    // 0x2c2b80: 0xa062001c  sb          $v0, 0x1C($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 28), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776FC0u, 0x2C2B7Cu, 0x2C2B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2B84u;
label_2c2b84:
    // 0x2c2b84: 0x10000060  b           . + 4 + (0x60 << 2)
label_2c2b88:
    if (ctx->pc == 0x2C2B88u) {
        ctx->pc = 0x2C2B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2B84u;
        // 0x2c2b88: 0x2ee20009  sltiu       $v0, $s7, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2B8Cu;
        goto label_2c2b8c;
    }
    ctx->pc = 0x2C2B84u;
    {
        const bool branch_taken_0x2c2b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2B84u;
        // 0x2c2b88: 0x2ee20009  sltiu       $v0, $s7, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2b84) {
            ctx->pc = 0x2C2D08u;
            goto label_2c2d08;
        }
    }
    ctx->pc = 0x2C2B8Cu;
label_2c2b8c:
    // 0x2c2b8c: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x2c2b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2c2b90:
    // 0x2c2b90: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2c2b90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2c2b94:
    // 0x2c2b94: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c2b94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2c2b98:
    // 0x2c2b98: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2c2b98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2c2b9c:
    // 0x2c2b9c: 0x9062001d  lbu         $v0, 0x1D($v1)
    ctx->pc = 0x2c2b9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 29)));
label_2c2ba0:
    // 0x2c2ba0: 0x304200fe  andi        $v0, $v0, 0xFE
    ctx->pc = 0x2c2ba0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)254);
label_2c2ba4:
    // 0x2c2ba4: 0xc1ddbf0  jal         func_776FC0
label_2c2ba8:
    if (ctx->pc == 0x2C2BA8u) {
        ctx->pc = 0x2C2BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2BA4u;
        // 0x2c2ba8: 0xa062001d  sb          $v0, 0x1D($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 29), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2BACu;
        goto label_2c2bac;
    }
    ctx->pc = 0x2C2BA4u;
    SET_GPR_U32(ctx, 31, 0x2C2BACu);
    ctx->pc = 0x2C2BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2BA4u;
    // 0x2c2ba8: 0xa062001d  sb          $v0, 0x1D($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 29), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776FC0u, 0x2C2BA4u, 0x2C2BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2BACu;
label_2c2bac:
    // 0x2c2bac: 0x10000056  b           . + 4 + (0x56 << 2)
label_2c2bb0:
    if (ctx->pc == 0x2C2BB0u) {
        ctx->pc = 0x2C2BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2BACu;
        // 0x2c2bb0: 0x2ee20009  sltiu       $v0, $s7, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2BB4u;
        goto label_2c2bb4;
    }
    ctx->pc = 0x2C2BACu;
    {
        const bool branch_taken_0x2c2bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2BACu;
        // 0x2c2bb0: 0x2ee20009  sltiu       $v0, $s7, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2bac) {
            ctx->pc = 0x2C2D08u;
            goto label_2c2d08;
        }
    }
    ctx->pc = 0x2C2BB4u;
label_2c2bb4:
    // 0x2c2bb4: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x2c2bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2c2bb8:
    // 0x2c2bb8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2c2bb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2c2bbc:
    // 0x2c2bbc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c2bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2c2bc0:
    // 0x2c2bc0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2c2bc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2c2bc4:
    // 0x2c2bc4: 0x90620021  lbu         $v0, 0x21($v1)
    ctx->pc = 0x2c2bc4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 33)));
label_2c2bc8:
    // 0x2c2bc8: 0x304200fe  andi        $v0, $v0, 0xFE
    ctx->pc = 0x2c2bc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)254);
label_2c2bcc:
    // 0x2c2bcc: 0xc1ddbf0  jal         func_776FC0
label_2c2bd0:
    if (ctx->pc == 0x2C2BD0u) {
        ctx->pc = 0x2C2BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2BCCu;
        // 0x2c2bd0: 0xa0620021  sb          $v0, 0x21($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 33), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2BD4u;
        goto label_2c2bd4;
    }
    ctx->pc = 0x2C2BCCu;
    SET_GPR_U32(ctx, 31, 0x2C2BD4u);
    ctx->pc = 0x2C2BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2BCCu;
    // 0x2c2bd0: 0xa0620021  sb          $v0, 0x21($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 33), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776FC0u, 0x2C2BCCu, 0x2C2BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2BD4u;
label_2c2bd4:
    // 0x2c2bd4: 0x1000004c  b           . + 4 + (0x4C << 2)
label_2c2bd8:
    if (ctx->pc == 0x2C2BD8u) {
        ctx->pc = 0x2C2BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2BD4u;
        // 0x2c2bd8: 0x2ee20009  sltiu       $v0, $s7, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2BDCu;
        goto label_2c2bdc;
    }
    ctx->pc = 0x2C2BD4u;
    {
        const bool branch_taken_0x2c2bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2BD4u;
        // 0x2c2bd8: 0x2ee20009  sltiu       $v0, $s7, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2bd4) {
            ctx->pc = 0x2C2D08u;
            goto label_2c2d08;
        }
    }
    ctx->pc = 0x2C2BDCu;
label_2c2bdc:
    // 0x2c2bdc: 0x8e670000  lw          $a3, 0x0($s3)
    ctx->pc = 0x2c2bdcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2c2be0:
    // 0x2c2be0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2c2be0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2c2be4:
    // 0x2c2be4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c2be4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2c2be8:
    // 0x2c2be8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2c2be8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2c2bec:
    // 0x2c2bec: 0x90e2001e  lbu         $v0, 0x1E($a3)
    ctx->pc = 0x2c2becu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 30)));
label_2c2bf0:
    // 0x2c2bf0: 0x304200fe  andi        $v0, $v0, 0xFE
    ctx->pc = 0x2c2bf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)254);
label_2c2bf4:
    // 0x2c2bf4: 0xa0e2001e  sb          $v0, 0x1E($a3)
    ctx->pc = 0x2c2bf4u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 30), (uint8_t)GPR_U32(ctx, 2));
label_2c2bf8:
    // 0x2c2bf8: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x2c2bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2c2bfc:
    // 0x2c2bfc: 0x9062001f  lbu         $v0, 0x1F($v1)
    ctx->pc = 0x2c2bfcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 31)));
label_2c2c00:
    // 0x2c2c00: 0x304200fe  andi        $v0, $v0, 0xFE
    ctx->pc = 0x2c2c00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)254);
label_2c2c04:
    // 0x2c2c04: 0xc1ddbf0  jal         func_776FC0
label_2c2c08:
    if (ctx->pc == 0x2C2C08u) {
        ctx->pc = 0x2C2C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2C04u;
        // 0x2c2c08: 0xa062001f  sb          $v0, 0x1F($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 31), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2C0Cu;
        goto label_2c2c0c;
    }
    ctx->pc = 0x2C2C04u;
    SET_GPR_U32(ctx, 31, 0x2C2C0Cu);
    ctx->pc = 0x2C2C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2C04u;
    // 0x2c2c08: 0xa062001f  sb          $v0, 0x1F($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 31), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776FC0u, 0x2C2C04u, 0x2C2C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2C0Cu;
label_2c2c0c:
    // 0x2c2c0c: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2c2c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2c2c10:
    // 0x2c2c10: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2c2c10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2c2c14:
    // 0x2c2c14: 0xc098f92  jal         func_263E48
label_2c2c18:
    if (ctx->pc == 0x2C2C18u) {
        ctx->pc = 0x2C2C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2C14u;
        // 0x2c2c18: 0x90700001  lbu         $s0, 0x1($v1) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2C1Cu;
        goto label_2c2c1c;
    }
    ctx->pc = 0x2C2C14u;
    SET_GPR_U32(ctx, 31, 0x2C2C1Cu);
    ctx->pc = 0x2C2C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2C14u;
    // 0x2c2c18: 0x90700001  lbu         $s0, 0x1($v1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263E48u, 0x2C2C14u, 0x2C2C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2C1Cu;
label_2c2c1c:
    // 0x2c2c1c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2c2c1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2c2c20:
    // 0x2c2c20: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2c2c20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2c2c24:
    // 0x2c2c24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c2c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c2c28:
    // 0x2c2c28: 0xc09aa9e  jal         func_26AA78
label_2c2c2c:
    if (ctx->pc == 0x2C2C2Cu) {
        ctx->pc = 0x2C2C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2C28u;
        // 0x2c2c2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2C30u;
        goto label_2c2c30;
    }
    ctx->pc = 0x2C2C28u;
    SET_GPR_U32(ctx, 31, 0x2C2C30u);
    ctx->pc = 0x2C2C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2C28u;
    // 0x2c2c2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AA78u, 0x2C2C28u, 0x2C2C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2C30u;
label_2c2c30:
    // 0x2c2c30: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x2c2c30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2c2c34:
    // 0x2c2c34: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2c2c34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2c2c38:
    // 0x2c2c38: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2c2c38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2c2c3c:
    // 0x2c2c3c: 0xc098f92  jal         func_263E48
label_2c2c40:
    if (ctx->pc == 0x2C2C40u) {
        ctx->pc = 0x2C2C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2C3Cu;
        // 0x2c2c40: 0x90500001  lbu         $s0, 0x1($v0) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2C44u;
        goto label_2c2c44;
    }
    ctx->pc = 0x2C2C3Cu;
    SET_GPR_U32(ctx, 31, 0x2C2C44u);
    ctx->pc = 0x2C2C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2C3Cu;
    // 0x2c2c40: 0x90500001  lbu         $s0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263E48u, 0x2C2C3Cu, 0x2C2C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2C44u;
label_2c2c44:
    // 0x2c2c44: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2c2c44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2c2c48:
    // 0x2c2c48: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2c2c48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2c2c4c:
    // 0x2c2c4c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x2c2c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_2c2c50:
    // 0x2c2c50: 0xc09aa9e  jal         func_26AA78
label_2c2c54:
    if (ctx->pc == 0x2C2C54u) {
        ctx->pc = 0x2C2C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2C50u;
        // 0x2c2c54: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2C58u;
        goto label_2c2c58;
    }
    ctx->pc = 0x2C2C50u;
    SET_GPR_U32(ctx, 31, 0x2C2C58u);
    ctx->pc = 0x2C2C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2C50u;
    // 0x2c2c54: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AA78u, 0x2C2C50u, 0x2C2C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2C58u;
label_2c2c58:
    // 0x2c2c58: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x2c2c58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2c2c5c:
    // 0x2c2c5c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2c2c5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2c2c60:
    // 0x2c2c60: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2c2c60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2c2c64:
    // 0x2c2c64: 0xc098f92  jal         func_263E48
label_2c2c68:
    if (ctx->pc == 0x2C2C68u) {
        ctx->pc = 0x2C2C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2C64u;
        // 0x2c2c68: 0x90500001  lbu         $s0, 0x1($v0) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2C6Cu;
        goto label_2c2c6c;
    }
    ctx->pc = 0x2C2C64u;
    SET_GPR_U32(ctx, 31, 0x2C2C6Cu);
    ctx->pc = 0x2C2C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2C64u;
    // 0x2c2c68: 0x90500001  lbu         $s0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263E48u, 0x2C2C64u, 0x2C2C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2C6Cu;
label_2c2c6c:
    // 0x2c2c6c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2c2c6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2c2c70:
    // 0x2c2c70: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2c2c70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2c2c74:
    // 0x2c2c74: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2c2c74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2c2c78:
    // 0x2c2c78: 0xc09aa9e  jal         func_26AA78
label_2c2c7c:
    if (ctx->pc == 0x2C2C7Cu) {
        ctx->pc = 0x2C2C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2C78u;
        // 0x2c2c7c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2C80u;
        goto label_2c2c80;
    }
    ctx->pc = 0x2C2C78u;
    SET_GPR_U32(ctx, 31, 0x2C2C80u);
    ctx->pc = 0x2C2C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2C78u;
    // 0x2c2c7c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AA78u, 0x2C2C78u, 0x2C2C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2C80u;
label_2c2c80:
    // 0x2c2c80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c2c80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2c2c84:
    // 0x2c2c84: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2c2c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2c2c88:
    // 0x2c2c88: 0x16420007  bne         $s2, $v0, . + 4 + (0x7 << 2)
label_2c2c8c:
    if (ctx->pc == 0x2C2C8Cu) {
        ctx->pc = 0x2C2C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2C88u;
        // 0x2c2c8c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2C90u;
        goto label_2c2c90;
    }
    ctx->pc = 0x2C2C88u;
    {
        const bool branch_taken_0x2c2c88 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x2C2C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2C88u;
        // 0x2c2c8c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2c88) {
            ctx->pc = 0x2C2CA8u;
            goto label_2c2ca8;
        }
    }
    ctx->pc = 0x2C2C90u;
label_2c2c90:
    // 0x2c2c90: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x2c2c90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2c2c94:
    // 0x2c2c94: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x2c2c94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_2c2c98:
    // 0x2c2c98: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2c2c98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c2c9c:
    // 0x2c2c9c: 0xc1dcbd2  jal         func_772F48
label_2c2ca0:
    if (ctx->pc == 0x2C2CA0u) {
        ctx->pc = 0x2C2CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2C9Cu;
        // 0x2c2ca0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2CA4u;
        goto label_2c2ca4;
    }
    ctx->pc = 0x2C2C9Cu;
    SET_GPR_U32(ctx, 31, 0x2C2CA4u);
    ctx->pc = 0x2C2CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2C9Cu;
    // 0x2c2ca0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x2C2C9Cu, 0x2C2CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2CA4u;
label_2c2ca4:
    // 0x2c2ca4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2c2ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2c2ca8:
    // 0x2c2ca8: 0x16020017  bne         $s0, $v0, . + 4 + (0x17 << 2)
label_2c2cac:
    if (ctx->pc == 0x2C2CACu) {
        ctx->pc = 0x2C2CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2CA8u;
        // 0x2c2cac: 0x2ee20009  sltiu       $v0, $s7, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2CB0u;
        goto label_2c2cb0;
    }
    ctx->pc = 0x2C2CA8u;
    {
        const bool branch_taken_0x2c2ca8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2C2CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2CA8u;
        // 0x2c2cac: 0x2ee20009  sltiu       $v0, $s7, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2ca8) {
            ctx->pc = 0x2C2D08u;
            goto label_2c2d08;
        }
    }
    ctx->pc = 0x2C2CB0u;
label_2c2cb0:
    // 0x2c2cb0: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x2c2cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2c2cb4:
    // 0x2c2cb4: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x2c2cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_2c2cb8:
    // 0x2c2cb8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x2c2cb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2c2cbc:
    // 0x2c2cbc: 0xc1dcbd2  jal         func_772F48
label_2c2cc0:
    if (ctx->pc == 0x2C2CC0u) {
        ctx->pc = 0x2C2CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2CBCu;
        // 0x2c2cc0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2CC4u;
        goto label_2c2cc4;
    }
    ctx->pc = 0x2C2CBCu;
    SET_GPR_U32(ctx, 31, 0x2C2CC4u);
    ctx->pc = 0x2C2CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2CBCu;
    // 0x2c2cc0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x2C2CBCu, 0x2C2CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2CC4u;
label_2c2cc4:
    // 0x2c2cc4: 0x10000010  b           . + 4 + (0x10 << 2)
label_2c2cc8:
    if (ctx->pc == 0x2C2CC8u) {
        ctx->pc = 0x2C2CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2CC4u;
        // 0x2c2cc8: 0x2ee20009  sltiu       $v0, $s7, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2CCCu;
        goto label_2c2ccc;
    }
    ctx->pc = 0x2C2CC4u;
    {
        const bool branch_taken_0x2c2cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2CC4u;
        // 0x2c2cc8: 0x2ee20009  sltiu       $v0, $s7, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2cc4) {
            ctx->pc = 0x2C2D08u;
            goto label_2c2d08;
        }
    }
    ctx->pc = 0x2C2CCCu;
label_2c2ccc:
    // 0x2c2ccc: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x2c2cccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2c2cd0:
    // 0x2c2cd0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2c2cd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2c2cd4:
    // 0x2c2cd4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c2cd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2c2cd8:
    // 0x2c2cd8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2c2cd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2c2cdc:
    // 0x2c2cdc: 0x90620020  lbu         $v0, 0x20($v1)
    ctx->pc = 0x2c2cdcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32)));
label_2c2ce0:
    // 0x2c2ce0: 0x304200fe  andi        $v0, $v0, 0xFE
    ctx->pc = 0x2c2ce0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)254);
label_2c2ce4:
    // 0x2c2ce4: 0xc1ddbf0  jal         func_776FC0
label_2c2ce8:
    if (ctx->pc == 0x2C2CE8u) {
        ctx->pc = 0x2C2CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2CE4u;
        // 0x2c2ce8: 0xa0620020  sb          $v0, 0x20($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 32), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2CECu;
        goto label_2c2cec;
    }
    ctx->pc = 0x2C2CE4u;
    SET_GPR_U32(ctx, 31, 0x2C2CECu);
    ctx->pc = 0x2C2CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2CE4u;
    // 0x2c2ce8: 0xa0620020  sb          $v0, 0x20($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 32), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776FC0u, 0x2C2CE4u, 0x2C2CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2CECu;
label_2c2cec:
    // 0x2c2cec: 0x10000006  b           . + 4 + (0x6 << 2)
label_2c2cf0:
    if (ctx->pc == 0x2C2CF0u) {
        ctx->pc = 0x2C2CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2CECu;
        // 0x2c2cf0: 0x2ee20009  sltiu       $v0, $s7, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2CF4u;
        goto label_2c2cf4;
    }
    ctx->pc = 0x2C2CECu;
    {
        const bool branch_taken_0x2c2cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2CECu;
        // 0x2c2cf0: 0x2ee20009  sltiu       $v0, $s7, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2cec) {
            ctx->pc = 0x2C2D08u;
            goto label_2c2d08;
        }
    }
    ctx->pc = 0x2C2CF4u;
label_2c2cf4:
    // 0x2c2cf4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2c2cf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2c2cf8:
    // 0x2c2cf8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c2cf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2c2cfc:
    // 0x2c2cfc: 0xc1ddbf0  jal         func_776FC0
label_2c2d00:
    if (ctx->pc == 0x2C2D00u) {
        ctx->pc = 0x2C2D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2CFCu;
        // 0x2c2d00: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2D04u;
        goto label_2c2d04;
    }
    ctx->pc = 0x2C2CFCu;
    SET_GPR_U32(ctx, 31, 0x2C2D04u);
    ctx->pc = 0x2C2D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2CFCu;
    // 0x2c2d00: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776FC0u, 0x2C2CFCu, 0x2C2D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2D04u;
label_2c2d04:
    // 0x2c2d04: 0x2ee20009  sltiu       $v0, $s7, 0x9
    ctx->pc = 0x2c2d04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
label_2c2d08:
    // 0x2c2d08: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
label_2c2d0c:
    if (ctx->pc == 0x2C2D0Cu) {
        ctx->pc = 0x2C2D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2D08u;
        // 0x2c2d0c: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2D10u;
        goto label_2c2d10;
    }
    ctx->pc = 0x2C2D08u;
    {
        const bool branch_taken_0x2c2d08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2D08u;
        // 0x2c2d0c: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2d08) {
            ctx->pc = 0x2C2DF4u;
            goto label_2c2df4;
        }
    }
    ctx->pc = 0x2C2D10u;
label_2c2d10:
    // 0x2c2d10: 0x171880  sll         $v1, $s7, 2
    ctx->pc = 0x2c2d10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
label_2c2d14:
    // 0x2c2d14: 0x24425e20  addiu       $v0, $v0, 0x5E20
    ctx->pc = 0x2c2d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24096));
label_2c2d18:
    // 0x2c2d18: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2c2d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2c2d1c:
    // 0x2c2d1c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2c2d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2c2d20:
    // 0x2c2d20: 0x800008  jr          $a0
label_2c2d24:
    if (ctx->pc == 0x2C2D24u) {
        ctx->pc = 0x2C2D28u;
        goto label_2c2d28;
    }
    ctx->pc = 0x2C2D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2C2D28u: goto label_2c2d28;
            case 0x2C2D60u: goto label_2c2d60;
            case 0x2C2D78u: goto label_2c2d78;
            case 0x2C2DA0u: goto label_2c2da0;
            case 0x2C2DB8u: goto label_2c2db8;
            case 0x2C2DD0u: goto label_2c2dd0;
            case 0x2C2DF4u: goto label_2c2df4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C2D20u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2C2D28u;
label_2c2d28:
    // 0x2c2d28: 0x92c25370  lbu         $v0, 0x5370($s6)
    ctx->pc = 0x2c2d28u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 21360)));
label_2c2d2c:
    // 0x2c2d2c: 0x54400031  bnel        $v0, $zero, . + 4 + (0x31 << 2)
label_2c2d30:
    if (ctx->pc == 0x2C2D30u) {
        ctx->pc = 0x2C2D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2D2Cu;
        // 0x2c2d30: 0xa2c05370  sb          $zero, 0x5370($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 21360), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2D34u;
        goto label_2c2d34;
    }
    ctx->pc = 0x2C2D2Cu;
    {
        const bool branch_taken_0x2c2d2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c2d2c) {
            ctx->pc = 0x2C2D30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C2D2Cu;
            // 0x2c2d30: 0xa2c05370  sb          $zero, 0x5370($s6) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 22), 21360), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C2DF4u;
            goto label_2c2df4;
        }
    }
    ctx->pc = 0x2C2D34u;
label_2c2d34:
    // 0x2c2d34: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c2d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2c2d38:
    // 0x2c2d38: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x2c2d38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_2c2d3c:
    // 0x2c2d3c: 0xc098df8  jal         func_2637E0
label_2c2d40:
    if (ctx->pc == 0x2C2D40u) {
        ctx->pc = 0x2C2D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2D3Cu;
        // 0x2c2d40: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2D44u;
        goto label_2c2d44;
    }
    ctx->pc = 0x2C2D3Cu;
    SET_GPR_U32(ctx, 31, 0x2C2D44u);
    ctx->pc = 0x2C2D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2D3Cu;
    // 0x2c2d40: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2637E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2637E0u, 0x2C2D3Cu, 0x2C2D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2D44u;
label_2c2d44:
    // 0x2c2d44: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c2d44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2c2d48:
    // 0x2c2d48: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x2c2d48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_2c2d4c:
    // 0x2c2d4c: 0xc098df8  jal         func_2637E0
label_2c2d50:
    if (ctx->pc == 0x2C2D50u) {
        ctx->pc = 0x2C2D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2D4Cu;
        // 0x2c2d50: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2D54u;
        goto label_2c2d54;
    }
    ctx->pc = 0x2C2D4Cu;
    SET_GPR_U32(ctx, 31, 0x2C2D54u);
    ctx->pc = 0x2C2D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2D4Cu;
    // 0x2c2d50: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2637E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2637E0u, 0x2C2D4Cu, 0x2C2D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2D54u;
label_2c2d54:
    // 0x2c2d54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c2d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c2d58:
    // 0x2c2d58: 0x10000026  b           . + 4 + (0x26 << 2)
label_2c2d5c:
    if (ctx->pc == 0x2C2D5Cu) {
        ctx->pc = 0x2C2D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2D58u;
        // 0x2c2d5c: 0xa2c25370  sb          $v0, 0x5370($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 21360), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2D60u;
        goto label_2c2d60;
    }
    ctx->pc = 0x2C2D58u;
    {
        const bool branch_taken_0x2c2d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2D58u;
        // 0x2c2d5c: 0xa2c25370  sb          $v0, 0x5370($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 21360), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2d58) {
            ctx->pc = 0x2C2DF4u;
            goto label_2c2df4;
        }
    }
    ctx->pc = 0x2C2D60u;
label_2c2d60:
    // 0x2c2d60: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c2d60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2c2d64:
    // 0x2c2d64: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x2c2d64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_2c2d68:
    // 0x2c2d68: 0xc098df8  jal         func_2637E0
label_2c2d6c:
    if (ctx->pc == 0x2C2D6Cu) {
        ctx->pc = 0x2C2D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2D68u;
        // 0x2c2d6c: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2D70u;
        goto label_2c2d70;
    }
    ctx->pc = 0x2C2D68u;
    SET_GPR_U32(ctx, 31, 0x2C2D70u);
    ctx->pc = 0x2C2D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2D68u;
    // 0x2c2d6c: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2637E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2637E0u, 0x2C2D68u, 0x2C2D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2D70u;
label_2c2d70:
    // 0x2c2d70: 0x10000021  b           . + 4 + (0x21 << 2)
label_2c2d74:
    if (ctx->pc == 0x2C2D74u) {
        ctx->pc = 0x2C2D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2D70u;
        // 0x2c2d74: 0x2e820004  sltiu       $v0, $s4, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2D78u;
        goto label_2c2d78;
    }
    ctx->pc = 0x2C2D70u;
    {
        const bool branch_taken_0x2c2d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2D70u;
        // 0x2c2d74: 0x2e820004  sltiu       $v0, $s4, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2d70) {
            ctx->pc = 0x2C2DF8u;
            goto label_2c2df8;
        }
    }
    ctx->pc = 0x2C2D78u;
label_2c2d78:
    // 0x2c2d78: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c2d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2c2d7c:
    // 0x2c2d7c: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x2c2d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_2c2d80:
    // 0x2c2d80: 0xc098df8  jal         func_2637E0
label_2c2d84:
    if (ctx->pc == 0x2C2D84u) {
        ctx->pc = 0x2C2D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2D80u;
        // 0x2c2d84: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2D88u;
        goto label_2c2d88;
    }
    ctx->pc = 0x2C2D80u;
    SET_GPR_U32(ctx, 31, 0x2C2D88u);
    ctx->pc = 0x2C2D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2D80u;
    // 0x2c2d84: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2637E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2637E0u, 0x2C2D80u, 0x2C2D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2D88u;
label_2c2d88:
    // 0x2c2d88: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c2d88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2c2d8c:
    // 0x2c2d8c: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x2c2d8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_2c2d90:
    // 0x2c2d90: 0xc098df8  jal         func_2637E0
label_2c2d94:
    if (ctx->pc == 0x2C2D94u) {
        ctx->pc = 0x2C2D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2D90u;
        // 0x2c2d94: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2D98u;
        goto label_2c2d98;
    }
    ctx->pc = 0x2C2D90u;
    SET_GPR_U32(ctx, 31, 0x2C2D98u);
    ctx->pc = 0x2C2D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2D90u;
    // 0x2c2d94: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2637E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2637E0u, 0x2C2D90u, 0x2C2D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2D98u;
label_2c2d98:
    // 0x2c2d98: 0x10000017  b           . + 4 + (0x17 << 2)
label_2c2d9c:
    if (ctx->pc == 0x2C2D9Cu) {
        ctx->pc = 0x2C2D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2D98u;
        // 0x2c2d9c: 0x2e820004  sltiu       $v0, $s4, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2DA0u;
        goto label_2c2da0;
    }
    ctx->pc = 0x2C2D98u;
    {
        const bool branch_taken_0x2c2d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2D98u;
        // 0x2c2d9c: 0x2e820004  sltiu       $v0, $s4, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2d98) {
            ctx->pc = 0x2C2DF8u;
            goto label_2c2df8;
        }
    }
    ctx->pc = 0x2C2DA0u;
label_2c2da0:
    // 0x2c2da0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c2da0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2c2da4:
    // 0x2c2da4: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x2c2da4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_2c2da8:
    // 0x2c2da8: 0xc098df8  jal         func_2637E0
label_2c2dac:
    if (ctx->pc == 0x2C2DACu) {
        ctx->pc = 0x2C2DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2DA8u;
        // 0x2c2dac: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2DB0u;
        goto label_2c2db0;
    }
    ctx->pc = 0x2C2DA8u;
    SET_GPR_U32(ctx, 31, 0x2C2DB0u);
    ctx->pc = 0x2C2DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2DA8u;
    // 0x2c2dac: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2637E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2637E0u, 0x2C2DA8u, 0x2C2DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2DB0u;
label_2c2db0:
    // 0x2c2db0: 0x10000011  b           . + 4 + (0x11 << 2)
label_2c2db4:
    if (ctx->pc == 0x2C2DB4u) {
        ctx->pc = 0x2C2DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2DB0u;
        // 0x2c2db4: 0x2e820004  sltiu       $v0, $s4, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2DB8u;
        goto label_2c2db8;
    }
    ctx->pc = 0x2C2DB0u;
    {
        const bool branch_taken_0x2c2db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2DB0u;
        // 0x2c2db4: 0x2e820004  sltiu       $v0, $s4, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2db0) {
            ctx->pc = 0x2C2DF8u;
            goto label_2c2df8;
        }
    }
    ctx->pc = 0x2C2DB8u;
label_2c2db8:
    // 0x2c2db8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c2db8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2c2dbc:
    // 0x2c2dbc: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x2c2dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_2c2dc0:
    // 0x2c2dc0: 0xc098df8  jal         func_2637E0
label_2c2dc4:
    if (ctx->pc == 0x2C2DC4u) {
        ctx->pc = 0x2C2DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2DC0u;
        // 0x2c2dc4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2DC8u;
        goto label_2c2dc8;
    }
    ctx->pc = 0x2C2DC0u;
    SET_GPR_U32(ctx, 31, 0x2C2DC8u);
    ctx->pc = 0x2C2DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2DC0u;
    // 0x2c2dc4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2637E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2637E0u, 0x2C2DC0u, 0x2C2DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2DC8u;
label_2c2dc8:
    // 0x2c2dc8: 0x1000000b  b           . + 4 + (0xB << 2)
label_2c2dcc:
    if (ctx->pc == 0x2C2DCCu) {
        ctx->pc = 0x2C2DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2DC8u;
        // 0x2c2dcc: 0x2e820004  sltiu       $v0, $s4, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2DD0u;
        goto label_2c2dd0;
    }
    ctx->pc = 0x2C2DC8u;
    {
        const bool branch_taken_0x2c2dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2DC8u;
        // 0x2c2dcc: 0x2e820004  sltiu       $v0, $s4, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2dc8) {
            ctx->pc = 0x2C2DF8u;
            goto label_2c2df8;
        }
    }
    ctx->pc = 0x2C2DD0u;
label_2c2dd0:
    // 0x2c2dd0: 0x92c25371  lbu         $v0, 0x5371($s6)
    ctx->pc = 0x2c2dd0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 21361)));
label_2c2dd4:
    // 0x2c2dd4: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_2c2dd8:
    if (ctx->pc == 0x2C2DD8u) {
        ctx->pc = 0x2C2DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2DD4u;
        // 0x2c2dd8: 0xa2c05371  sb          $zero, 0x5371($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 21361), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2DDCu;
        goto label_2c2ddc;
    }
    ctx->pc = 0x2C2DD4u;
    {
        const bool branch_taken_0x2c2dd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c2dd4) {
            ctx->pc = 0x2C2DD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C2DD4u;
            // 0x2c2dd8: 0xa2c05371  sb          $zero, 0x5371($s6) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 22), 21361), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C2DF4u;
            goto label_2c2df4;
        }
    }
    ctx->pc = 0x2C2DDCu;
label_2c2ddc:
    // 0x2c2ddc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c2ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2c2de0:
    // 0x2c2de0: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x2c2de0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_2c2de4:
    // 0x2c2de4: 0xc098df8  jal         func_2637E0
label_2c2de8:
    if (ctx->pc == 0x2C2DE8u) {
        ctx->pc = 0x2C2DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2DE4u;
        // 0x2c2de8: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2DECu;
        goto label_2c2dec;
    }
    ctx->pc = 0x2C2DE4u;
    SET_GPR_U32(ctx, 31, 0x2C2DECu);
    ctx->pc = 0x2C2DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2DE4u;
    // 0x2c2de8: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2637E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2637E0u, 0x2C2DE4u, 0x2C2DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2DECu;
label_2c2dec:
    // 0x2c2dec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c2decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c2df0:
    // 0x2c2df0: 0xa2c25371  sb          $v0, 0x5371($s6)
    ctx->pc = 0x2c2df0u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 21361), (uint8_t)GPR_U32(ctx, 2));
label_2c2df4:
    // 0x2c2df4: 0x2e820004  sltiu       $v0, $s4, 0x4
    ctx->pc = 0x2c2df4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_2c2df8:
    // 0x2c2df8: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_2c2dfc:
    if (ctx->pc == 0x2C2DFCu) {
        ctx->pc = 0x2C2DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2DF8u;
        // 0x2c2dfc: 0x2e820008  sltiu       $v0, $s4, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2E00u;
        goto label_2c2e00;
    }
    ctx->pc = 0x2C2DF8u;
    {
        const bool branch_taken_0x2c2df8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C2DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2DF8u;
        // 0x2c2dfc: 0x2e820008  sltiu       $v0, $s4, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2df8) {
            ctx->pc = 0x2C2E3Cu;
            goto label_2c2e3c;
        }
    }
    ctx->pc = 0x2C2E00u;
label_2c2e00:
    // 0x2c2e00: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_2c2e04:
    if (ctx->pc == 0x2C2E04u) {
        ctx->pc = 0x2C2E08u;
        goto label_2c2e08;
    }
    ctx->pc = 0x2C2E00u;
    {
        const bool branch_taken_0x2c2e00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c2e00) {
            ctx->pc = 0x2C2E18u;
            goto label_2c2e18;
        }
    }
    ctx->pc = 0x2C2E08u;
label_2c2e08:
    // 0x2c2e08: 0x13c0000c  beqz        $fp, . + 4 + (0xC << 2)
label_2c2e0c:
    if (ctx->pc == 0x2C2E0Cu) {
        ctx->pc = 0x2C2E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2E08u;
        // 0x2c2e0c: 0x2e82000c  sltiu       $v0, $s4, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2E10u;
        goto label_2c2e10;
    }
    ctx->pc = 0x2C2E08u;
    {
        const bool branch_taken_0x2c2e08 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2E08u;
        // 0x2c2e0c: 0x2e82000c  sltiu       $v0, $s4, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2e08) {
            ctx->pc = 0x2C2E3Cu;
            goto label_2c2e3c;
        }
    }
    ctx->pc = 0x2C2E10u;
label_2c2e10:
    // 0x2c2e10: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_2c2e14:
    if (ctx->pc == 0x2C2E14u) {
        ctx->pc = 0x2C2E18u;
        goto label_2c2e18;
    }
    ctx->pc = 0x2C2E10u;
    {
        const bool branch_taken_0x2c2e10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c2e10) {
            ctx->pc = 0x2C2E3Cu;
            goto label_2c2e3c;
        }
    }
    ctx->pc = 0x2C2E18u;
label_2c2e18:
    // 0x2c2e18: 0xc099a96  jal         func_266A58
label_2c2e1c:
    if (ctx->pc == 0x2C2E1Cu) {
        ctx->pc = 0x2C2E20u;
        goto label_2c2e20;
    }
    ctx->pc = 0x2C2E18u;
    SET_GPR_U32(ctx, 31, 0x2C2E20u);
    ctx->pc = 0x266A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266A58u, 0x2C2E18u, 0x2C2E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2E20u;
label_2c2e20:
    // 0x2c2e20: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_2c2e24:
    if (ctx->pc == 0x2C2E24u) {
        ctx->pc = 0x2C2E28u;
        goto label_2c2e28;
    }
    ctx->pc = 0x2C2E20u;
    {
        const bool branch_taken_0x2c2e20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c2e20) {
            ctx->pc = 0x2C2E3Cu;
            goto label_2c2e3c;
        }
    }
    ctx->pc = 0x2C2E28u;
label_2c2e28:
    // 0x2c2e28: 0xc099a98  jal         func_266A60
label_2c2e2c:
    if (ctx->pc == 0x2C2E2Cu) {
        ctx->pc = 0x2C2E30u;
        goto label_2c2e30;
    }
    ctx->pc = 0x2C2E28u;
    SET_GPR_U32(ctx, 31, 0x2C2E30u);
    ctx->pc = 0x266A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266A60u, 0x2C2E28u, 0x2C2E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2E30u;
label_2c2e30:
    // 0x2c2e30: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x2c2e30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2c2e34:
    // 0x2c2e34: 0xc1dce4e  jal         func_773938
label_2c2e38:
    if (ctx->pc == 0x2C2E38u) {
        ctx->pc = 0x2C2E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2E34u;
        // 0x2c2e38: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2E3Cu;
        goto label_2c2e3c;
    }
    ctx->pc = 0x2C2E34u;
    SET_GPR_U32(ctx, 31, 0x2C2E3Cu);
    ctx->pc = 0x2C2E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2E34u;
    // 0x2c2e38: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x773938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x773938u, 0x2C2E34u, 0x2C2E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2E3Cu;
label_2c2e3c:
    // 0x2c2e3c: 0xc1b0d3e  jal         func_6C34F8
label_2c2e40:
    if (ctx->pc == 0x2C2E40u) {
        ctx->pc = 0x2C2E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2E3Cu;
        // 0x2c2e40: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2E44u;
        goto label_2c2e44;
    }
    ctx->pc = 0x2C2E3Cu;
    SET_GPR_U32(ctx, 31, 0x2C2E44u);
    ctx->pc = 0x2C2E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2E3Cu;
    // 0x2c2e40: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C34F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C34F8u, 0x2C2E3Cu, 0x2C2E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2E44u;
label_2c2e44:
    // 0x2c2e44: 0xc1f1b9e  jal         func_7C6E78
label_2c2e48:
    if (ctx->pc == 0x2C2E48u) {
        ctx->pc = 0x2C2E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2E44u;
        // 0x2c2e48: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2E4Cu;
        goto label_2c2e4c;
    }
    ctx->pc = 0x2C2E44u;
    SET_GPR_U32(ctx, 31, 0x2C2E4Cu);
    ctx->pc = 0x2C2E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2E44u;
    // 0x2c2e48: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C2E44u, 0x2C2E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2E4Cu;
label_2c2e4c:
    // 0x2c2e4c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x2c2e4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_2c2e50:
    // 0x2c2e50: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x2c2e50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2c2e54:
    // 0x2c2e54: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x2c2e54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2c2e58:
    // 0x2c2e58: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x2c2e58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2c2e5c:
    // 0x2c2e5c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x2c2e5cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2c2e60:
    // 0x2c2e60: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2c2e60u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2c2e64:
    // 0x2c2e64: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x2c2e64u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2c2e68:
    // 0x2c2e68: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x2c2e68u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2c2e6c:
    // 0x2c2e6c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x2c2e6cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2c2e70:
    // 0x2c2e70: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c2e70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2c2e74:
    // 0x2c2e74: 0x3e00008  jr          $ra
label_2c2e78:
    if (ctx->pc == 0x2C2E78u) {
        ctx->pc = 0x2C2E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2E74u;
        // 0x2c2e78: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C2E7Cu;
        goto label_2c2e7c;
    }
    ctx->pc = 0x2C2E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C2E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2E74u;
        // 0x2c2e78: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C2E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C2E7Cu;
label_2c2e7c:
    // 0x2c2e7c: 0x0  nop
    ctx->pc = 0x2c2e7cu;
    // NOP
}
