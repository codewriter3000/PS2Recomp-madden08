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

// Function: FUN_002c2710
// Address: 0x2c2710 - 0x2c2e7c
void FUN_002c2710_0x2c2710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c2710_0x2c2710");
#endif

    switch (ctx->pc) {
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
        default: break;
    }

    ctx->pc = 0x2c2710u;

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
        goto label_fallthrough_0x2c2e74;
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
label_fallthrough_0x2c2e74:
    ctx->pc = 0x2C2E7Cu;
}
