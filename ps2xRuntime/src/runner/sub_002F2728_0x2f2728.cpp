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

// Function: sub_002F2728
// Address: 0x2f2728 - 0x2f30b8
void sub_002F2728_0x2f2728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F2728_0x2f2728");
#endif

    switch (ctx->pc) {
        case 0x2f2728u: goto label_2f2728;
        case 0x2f272cu: goto label_2f272c;
        case 0x2f2730u: goto label_2f2730;
        case 0x2f2734u: goto label_2f2734;
        case 0x2f2738u: goto label_2f2738;
        case 0x2f273cu: goto label_2f273c;
        case 0x2f2740u: goto label_2f2740;
        case 0x2f2744u: goto label_2f2744;
        case 0x2f2748u: goto label_2f2748;
        case 0x2f274cu: goto label_2f274c;
        case 0x2f2750u: goto label_2f2750;
        case 0x2f2754u: goto label_2f2754;
        case 0x2f2758u: goto label_2f2758;
        case 0x2f275cu: goto label_2f275c;
        case 0x2f2760u: goto label_2f2760;
        case 0x2f2764u: goto label_2f2764;
        case 0x2f2768u: goto label_2f2768;
        case 0x2f276cu: goto label_2f276c;
        case 0x2f2770u: goto label_2f2770;
        case 0x2f2774u: goto label_2f2774;
        case 0x2f2778u: goto label_2f2778;
        case 0x2f277cu: goto label_2f277c;
        case 0x2f2780u: goto label_2f2780;
        case 0x2f2784u: goto label_2f2784;
        case 0x2f2788u: goto label_2f2788;
        case 0x2f278cu: goto label_2f278c;
        case 0x2f2790u: goto label_2f2790;
        case 0x2f2794u: goto label_2f2794;
        case 0x2f2798u: goto label_2f2798;
        case 0x2f279cu: goto label_2f279c;
        case 0x2f27a0u: goto label_2f27a0;
        case 0x2f27a4u: goto label_2f27a4;
        case 0x2f27a8u: goto label_2f27a8;
        case 0x2f27acu: goto label_2f27ac;
        case 0x2f27b0u: goto label_2f27b0;
        case 0x2f27b4u: goto label_2f27b4;
        case 0x2f27b8u: goto label_2f27b8;
        case 0x2f27bcu: goto label_2f27bc;
        case 0x2f27c0u: goto label_2f27c0;
        case 0x2f27c4u: goto label_2f27c4;
        case 0x2f27c8u: goto label_2f27c8;
        case 0x2f27ccu: goto label_2f27cc;
        case 0x2f27d0u: goto label_2f27d0;
        case 0x2f27d4u: goto label_2f27d4;
        case 0x2f27d8u: goto label_2f27d8;
        case 0x2f27dcu: goto label_2f27dc;
        case 0x2f27e0u: goto label_2f27e0;
        case 0x2f27e4u: goto label_2f27e4;
        case 0x2f27e8u: goto label_2f27e8;
        case 0x2f27ecu: goto label_2f27ec;
        case 0x2f27f0u: goto label_2f27f0;
        case 0x2f27f4u: goto label_2f27f4;
        case 0x2f27f8u: goto label_2f27f8;
        case 0x2f27fcu: goto label_2f27fc;
        case 0x2f2800u: goto label_2f2800;
        case 0x2f2804u: goto label_2f2804;
        case 0x2f2808u: goto label_2f2808;
        case 0x2f280cu: goto label_2f280c;
        case 0x2f2810u: goto label_2f2810;
        case 0x2f2814u: goto label_2f2814;
        case 0x2f2818u: goto label_2f2818;
        case 0x2f281cu: goto label_2f281c;
        case 0x2f2820u: goto label_2f2820;
        case 0x2f2824u: goto label_2f2824;
        case 0x2f2828u: goto label_2f2828;
        case 0x2f282cu: goto label_2f282c;
        case 0x2f2830u: goto label_2f2830;
        case 0x2f2834u: goto label_2f2834;
        case 0x2f2838u: goto label_2f2838;
        case 0x2f283cu: goto label_2f283c;
        case 0x2f2840u: goto label_2f2840;
        case 0x2f2844u: goto label_2f2844;
        case 0x2f2848u: goto label_2f2848;
        case 0x2f284cu: goto label_2f284c;
        case 0x2f2850u: goto label_2f2850;
        case 0x2f2854u: goto label_2f2854;
        case 0x2f2858u: goto label_2f2858;
        case 0x2f285cu: goto label_2f285c;
        case 0x2f2860u: goto label_2f2860;
        case 0x2f2864u: goto label_2f2864;
        case 0x2f2868u: goto label_2f2868;
        case 0x2f286cu: goto label_2f286c;
        case 0x2f2870u: goto label_2f2870;
        case 0x2f2874u: goto label_2f2874;
        case 0x2f2878u: goto label_2f2878;
        case 0x2f287cu: goto label_2f287c;
        case 0x2f2880u: goto label_2f2880;
        case 0x2f2884u: goto label_2f2884;
        case 0x2f2888u: goto label_2f2888;
        case 0x2f288cu: goto label_2f288c;
        case 0x2f2890u: goto label_2f2890;
        case 0x2f2894u: goto label_2f2894;
        case 0x2f2898u: goto label_2f2898;
        case 0x2f289cu: goto label_2f289c;
        case 0x2f28a0u: goto label_2f28a0;
        case 0x2f28a4u: goto label_2f28a4;
        case 0x2f28a8u: goto label_2f28a8;
        case 0x2f28acu: goto label_2f28ac;
        case 0x2f28b0u: goto label_2f28b0;
        case 0x2f28b4u: goto label_2f28b4;
        case 0x2f28b8u: goto label_2f28b8;
        case 0x2f28bcu: goto label_2f28bc;
        case 0x2f28c0u: goto label_2f28c0;
        case 0x2f28c4u: goto label_2f28c4;
        case 0x2f28c8u: goto label_2f28c8;
        case 0x2f28ccu: goto label_2f28cc;
        case 0x2f28d0u: goto label_2f28d0;
        case 0x2f28d4u: goto label_2f28d4;
        case 0x2f28d8u: goto label_2f28d8;
        case 0x2f28dcu: goto label_2f28dc;
        case 0x2f28e0u: goto label_2f28e0;
        case 0x2f28e4u: goto label_2f28e4;
        case 0x2f28e8u: goto label_2f28e8;
        case 0x2f28ecu: goto label_2f28ec;
        case 0x2f28f0u: goto label_2f28f0;
        case 0x2f28f4u: goto label_2f28f4;
        case 0x2f28f8u: goto label_2f28f8;
        case 0x2f28fcu: goto label_2f28fc;
        case 0x2f2900u: goto label_2f2900;
        case 0x2f2904u: goto label_2f2904;
        case 0x2f2908u: goto label_2f2908;
        case 0x2f290cu: goto label_2f290c;
        case 0x2f2910u: goto label_2f2910;
        case 0x2f2914u: goto label_2f2914;
        case 0x2f2918u: goto label_2f2918;
        case 0x2f291cu: goto label_2f291c;
        case 0x2f2920u: goto label_2f2920;
        case 0x2f2924u: goto label_2f2924;
        case 0x2f2928u: goto label_2f2928;
        case 0x2f292cu: goto label_2f292c;
        case 0x2f2930u: goto label_2f2930;
        case 0x2f2934u: goto label_2f2934;
        case 0x2f2938u: goto label_2f2938;
        case 0x2f293cu: goto label_2f293c;
        case 0x2f2940u: goto label_2f2940;
        case 0x2f2944u: goto label_2f2944;
        case 0x2f2948u: goto label_2f2948;
        case 0x2f294cu: goto label_2f294c;
        case 0x2f2950u: goto label_2f2950;
        case 0x2f2954u: goto label_2f2954;
        case 0x2f2958u: goto label_2f2958;
        case 0x2f295cu: goto label_2f295c;
        case 0x2f2960u: goto label_2f2960;
        case 0x2f2964u: goto label_2f2964;
        case 0x2f2968u: goto label_2f2968;
        case 0x2f296cu: goto label_2f296c;
        case 0x2f2970u: goto label_2f2970;
        case 0x2f2974u: goto label_2f2974;
        case 0x2f2978u: goto label_2f2978;
        case 0x2f297cu: goto label_2f297c;
        case 0x2f2980u: goto label_2f2980;
        case 0x2f2984u: goto label_2f2984;
        case 0x2f2988u: goto label_2f2988;
        case 0x2f298cu: goto label_2f298c;
        case 0x2f2990u: goto label_2f2990;
        case 0x2f2994u: goto label_2f2994;
        case 0x2f2998u: goto label_2f2998;
        case 0x2f299cu: goto label_2f299c;
        case 0x2f29a0u: goto label_2f29a0;
        case 0x2f29a4u: goto label_2f29a4;
        case 0x2f29a8u: goto label_2f29a8;
        case 0x2f29acu: goto label_2f29ac;
        case 0x2f29b0u: goto label_2f29b0;
        case 0x2f29b4u: goto label_2f29b4;
        case 0x2f29b8u: goto label_2f29b8;
        case 0x2f29bcu: goto label_2f29bc;
        case 0x2f29c0u: goto label_2f29c0;
        case 0x2f29c4u: goto label_2f29c4;
        case 0x2f29c8u: goto label_2f29c8;
        case 0x2f29ccu: goto label_2f29cc;
        case 0x2f29d0u: goto label_2f29d0;
        case 0x2f29d4u: goto label_2f29d4;
        case 0x2f29d8u: goto label_2f29d8;
        case 0x2f29dcu: goto label_2f29dc;
        case 0x2f29e0u: goto label_2f29e0;
        case 0x2f29e4u: goto label_2f29e4;
        case 0x2f29e8u: goto label_2f29e8;
        case 0x2f29ecu: goto label_2f29ec;
        case 0x2f29f0u: goto label_2f29f0;
        case 0x2f29f4u: goto label_2f29f4;
        case 0x2f29f8u: goto label_2f29f8;
        case 0x2f29fcu: goto label_2f29fc;
        case 0x2f2a00u: goto label_2f2a00;
        case 0x2f2a04u: goto label_2f2a04;
        case 0x2f2a08u: goto label_2f2a08;
        case 0x2f2a0cu: goto label_2f2a0c;
        case 0x2f2a10u: goto label_2f2a10;
        case 0x2f2a14u: goto label_2f2a14;
        case 0x2f2a18u: goto label_2f2a18;
        case 0x2f2a1cu: goto label_2f2a1c;
        case 0x2f2a20u: goto label_2f2a20;
        case 0x2f2a24u: goto label_2f2a24;
        case 0x2f2a28u: goto label_2f2a28;
        case 0x2f2a2cu: goto label_2f2a2c;
        case 0x2f2a30u: goto label_2f2a30;
        case 0x2f2a34u: goto label_2f2a34;
        case 0x2f2a38u: goto label_2f2a38;
        case 0x2f2a3cu: goto label_2f2a3c;
        case 0x2f2a40u: goto label_2f2a40;
        case 0x2f2a44u: goto label_2f2a44;
        case 0x2f2a48u: goto label_2f2a48;
        case 0x2f2a4cu: goto label_2f2a4c;
        case 0x2f2a50u: goto label_2f2a50;
        case 0x2f2a54u: goto label_2f2a54;
        case 0x2f2a58u: goto label_2f2a58;
        case 0x2f2a5cu: goto label_2f2a5c;
        case 0x2f2a60u: goto label_2f2a60;
        case 0x2f2a64u: goto label_2f2a64;
        case 0x2f2a68u: goto label_2f2a68;
        case 0x2f2a6cu: goto label_2f2a6c;
        case 0x2f2a70u: goto label_2f2a70;
        case 0x2f2a74u: goto label_2f2a74;
        case 0x2f2a78u: goto label_2f2a78;
        case 0x2f2a7cu: goto label_2f2a7c;
        case 0x2f2a80u: goto label_2f2a80;
        case 0x2f2a84u: goto label_2f2a84;
        case 0x2f2a88u: goto label_2f2a88;
        case 0x2f2a8cu: goto label_2f2a8c;
        case 0x2f2a90u: goto label_2f2a90;
        case 0x2f2a94u: goto label_2f2a94;
        case 0x2f2a98u: goto label_2f2a98;
        case 0x2f2a9cu: goto label_2f2a9c;
        case 0x2f2aa0u: goto label_2f2aa0;
        case 0x2f2aa4u: goto label_2f2aa4;
        case 0x2f2aa8u: goto label_2f2aa8;
        case 0x2f2aacu: goto label_2f2aac;
        case 0x2f2ab0u: goto label_2f2ab0;
        case 0x2f2ab4u: goto label_2f2ab4;
        case 0x2f2ab8u: goto label_2f2ab8;
        case 0x2f2abcu: goto label_2f2abc;
        case 0x2f2ac0u: goto label_2f2ac0;
        case 0x2f2ac4u: goto label_2f2ac4;
        case 0x2f2ac8u: goto label_2f2ac8;
        case 0x2f2accu: goto label_2f2acc;
        case 0x2f2ad0u: goto label_2f2ad0;
        case 0x2f2ad4u: goto label_2f2ad4;
        case 0x2f2ad8u: goto label_2f2ad8;
        case 0x2f2adcu: goto label_2f2adc;
        case 0x2f2ae0u: goto label_2f2ae0;
        case 0x2f2ae4u: goto label_2f2ae4;
        case 0x2f2ae8u: goto label_2f2ae8;
        case 0x2f2aecu: goto label_2f2aec;
        case 0x2f2af0u: goto label_2f2af0;
        case 0x2f2af4u: goto label_2f2af4;
        case 0x2f2af8u: goto label_2f2af8;
        case 0x2f2afcu: goto label_2f2afc;
        case 0x2f2b00u: goto label_2f2b00;
        case 0x2f2b04u: goto label_2f2b04;
        case 0x2f2b08u: goto label_2f2b08;
        case 0x2f2b0cu: goto label_2f2b0c;
        case 0x2f2b10u: goto label_2f2b10;
        case 0x2f2b14u: goto label_2f2b14;
        case 0x2f2b18u: goto label_2f2b18;
        case 0x2f2b1cu: goto label_2f2b1c;
        case 0x2f2b20u: goto label_2f2b20;
        case 0x2f2b24u: goto label_2f2b24;
        case 0x2f2b28u: goto label_2f2b28;
        case 0x2f2b2cu: goto label_2f2b2c;
        case 0x2f2b30u: goto label_2f2b30;
        case 0x2f2b34u: goto label_2f2b34;
        case 0x2f2b38u: goto label_2f2b38;
        case 0x2f2b3cu: goto label_2f2b3c;
        case 0x2f2b40u: goto label_2f2b40;
        case 0x2f2b44u: goto label_2f2b44;
        case 0x2f2b48u: goto label_2f2b48;
        case 0x2f2b4cu: goto label_2f2b4c;
        case 0x2f2b50u: goto label_2f2b50;
        case 0x2f2b54u: goto label_2f2b54;
        case 0x2f2b58u: goto label_2f2b58;
        case 0x2f2b5cu: goto label_2f2b5c;
        case 0x2f2b60u: goto label_2f2b60;
        case 0x2f2b64u: goto label_2f2b64;
        case 0x2f2b68u: goto label_2f2b68;
        case 0x2f2b6cu: goto label_2f2b6c;
        case 0x2f2b70u: goto label_2f2b70;
        case 0x2f2b74u: goto label_2f2b74;
        case 0x2f2b78u: goto label_2f2b78;
        case 0x2f2b7cu: goto label_2f2b7c;
        case 0x2f2b80u: goto label_2f2b80;
        case 0x2f2b84u: goto label_2f2b84;
        case 0x2f2b88u: goto label_2f2b88;
        case 0x2f2b8cu: goto label_2f2b8c;
        case 0x2f2b90u: goto label_2f2b90;
        case 0x2f2b94u: goto label_2f2b94;
        case 0x2f2b98u: goto label_2f2b98;
        case 0x2f2b9cu: goto label_2f2b9c;
        case 0x2f2ba0u: goto label_2f2ba0;
        case 0x2f2ba4u: goto label_2f2ba4;
        case 0x2f2ba8u: goto label_2f2ba8;
        case 0x2f2bacu: goto label_2f2bac;
        case 0x2f2bb0u: goto label_2f2bb0;
        case 0x2f2bb4u: goto label_2f2bb4;
        case 0x2f2bb8u: goto label_2f2bb8;
        case 0x2f2bbcu: goto label_2f2bbc;
        case 0x2f2bc0u: goto label_2f2bc0;
        case 0x2f2bc4u: goto label_2f2bc4;
        case 0x2f2bc8u: goto label_2f2bc8;
        case 0x2f2bccu: goto label_2f2bcc;
        case 0x2f2bd0u: goto label_2f2bd0;
        case 0x2f2bd4u: goto label_2f2bd4;
        case 0x2f2bd8u: goto label_2f2bd8;
        case 0x2f2bdcu: goto label_2f2bdc;
        case 0x2f2be0u: goto label_2f2be0;
        case 0x2f2be4u: goto label_2f2be4;
        case 0x2f2be8u: goto label_2f2be8;
        case 0x2f2becu: goto label_2f2bec;
        case 0x2f2bf0u: goto label_2f2bf0;
        case 0x2f2bf4u: goto label_2f2bf4;
        case 0x2f2bf8u: goto label_2f2bf8;
        case 0x2f2bfcu: goto label_2f2bfc;
        case 0x2f2c00u: goto label_2f2c00;
        case 0x2f2c04u: goto label_2f2c04;
        case 0x2f2c08u: goto label_2f2c08;
        case 0x2f2c0cu: goto label_2f2c0c;
        case 0x2f2c10u: goto label_2f2c10;
        case 0x2f2c14u: goto label_2f2c14;
        case 0x2f2c18u: goto label_2f2c18;
        case 0x2f2c1cu: goto label_2f2c1c;
        case 0x2f2c20u: goto label_2f2c20;
        case 0x2f2c24u: goto label_2f2c24;
        case 0x2f2c28u: goto label_2f2c28;
        case 0x2f2c2cu: goto label_2f2c2c;
        case 0x2f2c30u: goto label_2f2c30;
        case 0x2f2c34u: goto label_2f2c34;
        case 0x2f2c38u: goto label_2f2c38;
        case 0x2f2c3cu: goto label_2f2c3c;
        case 0x2f2c40u: goto label_2f2c40;
        case 0x2f2c44u: goto label_2f2c44;
        case 0x2f2c48u: goto label_2f2c48;
        case 0x2f2c4cu: goto label_2f2c4c;
        case 0x2f2c50u: goto label_2f2c50;
        case 0x2f2c54u: goto label_2f2c54;
        case 0x2f2c58u: goto label_2f2c58;
        case 0x2f2c5cu: goto label_2f2c5c;
        case 0x2f2c60u: goto label_2f2c60;
        case 0x2f2c64u: goto label_2f2c64;
        case 0x2f2c68u: goto label_2f2c68;
        case 0x2f2c6cu: goto label_2f2c6c;
        case 0x2f2c70u: goto label_2f2c70;
        case 0x2f2c74u: goto label_2f2c74;
        case 0x2f2c78u: goto label_2f2c78;
        case 0x2f2c7cu: goto label_2f2c7c;
        case 0x2f2c80u: goto label_2f2c80;
        case 0x2f2c84u: goto label_2f2c84;
        case 0x2f2c88u: goto label_2f2c88;
        case 0x2f2c8cu: goto label_2f2c8c;
        case 0x2f2c90u: goto label_2f2c90;
        case 0x2f2c94u: goto label_2f2c94;
        case 0x2f2c98u: goto label_2f2c98;
        case 0x2f2c9cu: goto label_2f2c9c;
        case 0x2f2ca0u: goto label_2f2ca0;
        case 0x2f2ca4u: goto label_2f2ca4;
        case 0x2f2ca8u: goto label_2f2ca8;
        case 0x2f2cacu: goto label_2f2cac;
        case 0x2f2cb0u: goto label_2f2cb0;
        case 0x2f2cb4u: goto label_2f2cb4;
        case 0x2f2cb8u: goto label_2f2cb8;
        case 0x2f2cbcu: goto label_2f2cbc;
        case 0x2f2cc0u: goto label_2f2cc0;
        case 0x2f2cc4u: goto label_2f2cc4;
        case 0x2f2cc8u: goto label_2f2cc8;
        case 0x2f2cccu: goto label_2f2ccc;
        case 0x2f2cd0u: goto label_2f2cd0;
        case 0x2f2cd4u: goto label_2f2cd4;
        case 0x2f2cd8u: goto label_2f2cd8;
        case 0x2f2cdcu: goto label_2f2cdc;
        case 0x2f2ce0u: goto label_2f2ce0;
        case 0x2f2ce4u: goto label_2f2ce4;
        case 0x2f2ce8u: goto label_2f2ce8;
        case 0x2f2cecu: goto label_2f2cec;
        case 0x2f2cf0u: goto label_2f2cf0;
        case 0x2f2cf4u: goto label_2f2cf4;
        case 0x2f2cf8u: goto label_2f2cf8;
        case 0x2f2cfcu: goto label_2f2cfc;
        case 0x2f2d00u: goto label_2f2d00;
        case 0x2f2d04u: goto label_2f2d04;
        case 0x2f2d08u: goto label_2f2d08;
        case 0x2f2d0cu: goto label_2f2d0c;
        case 0x2f2d10u: goto label_2f2d10;
        case 0x2f2d14u: goto label_2f2d14;
        case 0x2f2d18u: goto label_2f2d18;
        case 0x2f2d1cu: goto label_2f2d1c;
        case 0x2f2d20u: goto label_2f2d20;
        case 0x2f2d24u: goto label_2f2d24;
        case 0x2f2d28u: goto label_2f2d28;
        case 0x2f2d2cu: goto label_2f2d2c;
        case 0x2f2d30u: goto label_2f2d30;
        case 0x2f2d34u: goto label_2f2d34;
        case 0x2f2d38u: goto label_2f2d38;
        case 0x2f2d3cu: goto label_2f2d3c;
        case 0x2f2d40u: goto label_2f2d40;
        case 0x2f2d44u: goto label_2f2d44;
        case 0x2f2d48u: goto label_2f2d48;
        case 0x2f2d4cu: goto label_2f2d4c;
        case 0x2f2d50u: goto label_2f2d50;
        case 0x2f2d54u: goto label_2f2d54;
        case 0x2f2d58u: goto label_2f2d58;
        case 0x2f2d5cu: goto label_2f2d5c;
        case 0x2f2d60u: goto label_2f2d60;
        case 0x2f2d64u: goto label_2f2d64;
        case 0x2f2d68u: goto label_2f2d68;
        case 0x2f2d6cu: goto label_2f2d6c;
        case 0x2f2d70u: goto label_2f2d70;
        case 0x2f2d74u: goto label_2f2d74;
        case 0x2f2d78u: goto label_2f2d78;
        case 0x2f2d7cu: goto label_2f2d7c;
        case 0x2f2d80u: goto label_2f2d80;
        case 0x2f2d84u: goto label_2f2d84;
        case 0x2f2d88u: goto label_2f2d88;
        case 0x2f2d8cu: goto label_2f2d8c;
        case 0x2f2d90u: goto label_2f2d90;
        case 0x2f2d94u: goto label_2f2d94;
        case 0x2f2d98u: goto label_2f2d98;
        case 0x2f2d9cu: goto label_2f2d9c;
        case 0x2f2da0u: goto label_2f2da0;
        case 0x2f2da4u: goto label_2f2da4;
        case 0x2f2da8u: goto label_2f2da8;
        case 0x2f2dacu: goto label_2f2dac;
        case 0x2f2db0u: goto label_2f2db0;
        case 0x2f2db4u: goto label_2f2db4;
        case 0x2f2db8u: goto label_2f2db8;
        case 0x2f2dbcu: goto label_2f2dbc;
        case 0x2f2dc0u: goto label_2f2dc0;
        case 0x2f2dc4u: goto label_2f2dc4;
        case 0x2f2dc8u: goto label_2f2dc8;
        case 0x2f2dccu: goto label_2f2dcc;
        case 0x2f2dd0u: goto label_2f2dd0;
        case 0x2f2dd4u: goto label_2f2dd4;
        case 0x2f2dd8u: goto label_2f2dd8;
        case 0x2f2ddcu: goto label_2f2ddc;
        case 0x2f2de0u: goto label_2f2de0;
        case 0x2f2de4u: goto label_2f2de4;
        case 0x2f2de8u: goto label_2f2de8;
        case 0x2f2decu: goto label_2f2dec;
        case 0x2f2df0u: goto label_2f2df0;
        case 0x2f2df4u: goto label_2f2df4;
        case 0x2f2df8u: goto label_2f2df8;
        case 0x2f2dfcu: goto label_2f2dfc;
        case 0x2f2e00u: goto label_2f2e00;
        case 0x2f2e04u: goto label_2f2e04;
        case 0x2f2e08u: goto label_2f2e08;
        case 0x2f2e0cu: goto label_2f2e0c;
        case 0x2f2e10u: goto label_2f2e10;
        case 0x2f2e14u: goto label_2f2e14;
        case 0x2f2e18u: goto label_2f2e18;
        case 0x2f2e1cu: goto label_2f2e1c;
        case 0x2f2e20u: goto label_2f2e20;
        case 0x2f2e24u: goto label_2f2e24;
        case 0x2f2e28u: goto label_2f2e28;
        case 0x2f2e2cu: goto label_2f2e2c;
        case 0x2f2e30u: goto label_2f2e30;
        case 0x2f2e34u: goto label_2f2e34;
        case 0x2f2e38u: goto label_2f2e38;
        case 0x2f2e3cu: goto label_2f2e3c;
        case 0x2f2e40u: goto label_2f2e40;
        case 0x2f2e44u: goto label_2f2e44;
        case 0x2f2e48u: goto label_2f2e48;
        case 0x2f2e4cu: goto label_2f2e4c;
        case 0x2f2e50u: goto label_2f2e50;
        case 0x2f2e54u: goto label_2f2e54;
        case 0x2f2e58u: goto label_2f2e58;
        case 0x2f2e5cu: goto label_2f2e5c;
        case 0x2f2e60u: goto label_2f2e60;
        case 0x2f2e64u: goto label_2f2e64;
        case 0x2f2e68u: goto label_2f2e68;
        case 0x2f2e6cu: goto label_2f2e6c;
        case 0x2f2e70u: goto label_2f2e70;
        case 0x2f2e74u: goto label_2f2e74;
        case 0x2f2e78u: goto label_2f2e78;
        case 0x2f2e7cu: goto label_2f2e7c;
        case 0x2f2e80u: goto label_2f2e80;
        case 0x2f2e84u: goto label_2f2e84;
        case 0x2f2e88u: goto label_2f2e88;
        case 0x2f2e8cu: goto label_2f2e8c;
        case 0x2f2e90u: goto label_2f2e90;
        case 0x2f2e94u: goto label_2f2e94;
        case 0x2f2e98u: goto label_2f2e98;
        case 0x2f2e9cu: goto label_2f2e9c;
        case 0x2f2ea0u: goto label_2f2ea0;
        case 0x2f2ea4u: goto label_2f2ea4;
        case 0x2f2ea8u: goto label_2f2ea8;
        case 0x2f2eacu: goto label_2f2eac;
        case 0x2f2eb0u: goto label_2f2eb0;
        case 0x2f2eb4u: goto label_2f2eb4;
        case 0x2f2eb8u: goto label_2f2eb8;
        case 0x2f2ebcu: goto label_2f2ebc;
        case 0x2f2ec0u: goto label_2f2ec0;
        case 0x2f2ec4u: goto label_2f2ec4;
        case 0x2f2ec8u: goto label_2f2ec8;
        case 0x2f2eccu: goto label_2f2ecc;
        case 0x2f2ed0u: goto label_2f2ed0;
        case 0x2f2ed4u: goto label_2f2ed4;
        case 0x2f2ed8u: goto label_2f2ed8;
        case 0x2f2edcu: goto label_2f2edc;
        case 0x2f2ee0u: goto label_2f2ee0;
        case 0x2f2ee4u: goto label_2f2ee4;
        case 0x2f2ee8u: goto label_2f2ee8;
        case 0x2f2eecu: goto label_2f2eec;
        case 0x2f2ef0u: goto label_2f2ef0;
        case 0x2f2ef4u: goto label_2f2ef4;
        case 0x2f2ef8u: goto label_2f2ef8;
        case 0x2f2efcu: goto label_2f2efc;
        case 0x2f2f00u: goto label_2f2f00;
        case 0x2f2f04u: goto label_2f2f04;
        case 0x2f2f08u: goto label_2f2f08;
        case 0x2f2f0cu: goto label_2f2f0c;
        case 0x2f2f10u: goto label_2f2f10;
        case 0x2f2f14u: goto label_2f2f14;
        case 0x2f2f18u: goto label_2f2f18;
        case 0x2f2f1cu: goto label_2f2f1c;
        case 0x2f2f20u: goto label_2f2f20;
        case 0x2f2f24u: goto label_2f2f24;
        case 0x2f2f28u: goto label_2f2f28;
        case 0x2f2f2cu: goto label_2f2f2c;
        case 0x2f2f30u: goto label_2f2f30;
        case 0x2f2f34u: goto label_2f2f34;
        case 0x2f2f38u: goto label_2f2f38;
        case 0x2f2f3cu: goto label_2f2f3c;
        case 0x2f2f40u: goto label_2f2f40;
        case 0x2f2f44u: goto label_2f2f44;
        case 0x2f2f48u: goto label_2f2f48;
        case 0x2f2f4cu: goto label_2f2f4c;
        case 0x2f2f50u: goto label_2f2f50;
        case 0x2f2f54u: goto label_2f2f54;
        case 0x2f2f58u: goto label_2f2f58;
        case 0x2f2f5cu: goto label_2f2f5c;
        case 0x2f2f60u: goto label_2f2f60;
        case 0x2f2f64u: goto label_2f2f64;
        case 0x2f2f68u: goto label_2f2f68;
        case 0x2f2f6cu: goto label_2f2f6c;
        case 0x2f2f70u: goto label_2f2f70;
        case 0x2f2f74u: goto label_2f2f74;
        case 0x2f2f78u: goto label_2f2f78;
        case 0x2f2f7cu: goto label_2f2f7c;
        case 0x2f2f80u: goto label_2f2f80;
        case 0x2f2f84u: goto label_2f2f84;
        case 0x2f2f88u: goto label_2f2f88;
        case 0x2f2f8cu: goto label_2f2f8c;
        case 0x2f2f90u: goto label_2f2f90;
        case 0x2f2f94u: goto label_2f2f94;
        case 0x2f2f98u: goto label_2f2f98;
        case 0x2f2f9cu: goto label_2f2f9c;
        case 0x2f2fa0u: goto label_2f2fa0;
        case 0x2f2fa4u: goto label_2f2fa4;
        case 0x2f2fa8u: goto label_2f2fa8;
        case 0x2f2facu: goto label_2f2fac;
        case 0x2f2fb0u: goto label_2f2fb0;
        case 0x2f2fb4u: goto label_2f2fb4;
        case 0x2f2fb8u: goto label_2f2fb8;
        case 0x2f2fbcu: goto label_2f2fbc;
        case 0x2f2fc0u: goto label_2f2fc0;
        case 0x2f2fc4u: goto label_2f2fc4;
        case 0x2f2fc8u: goto label_2f2fc8;
        case 0x2f2fccu: goto label_2f2fcc;
        case 0x2f2fd0u: goto label_2f2fd0;
        case 0x2f2fd4u: goto label_2f2fd4;
        case 0x2f2fd8u: goto label_2f2fd8;
        case 0x2f2fdcu: goto label_2f2fdc;
        case 0x2f2fe0u: goto label_2f2fe0;
        case 0x2f2fe4u: goto label_2f2fe4;
        case 0x2f2fe8u: goto label_2f2fe8;
        case 0x2f2fecu: goto label_2f2fec;
        case 0x2f2ff0u: goto label_2f2ff0;
        case 0x2f2ff4u: goto label_2f2ff4;
        case 0x2f2ff8u: goto label_2f2ff8;
        case 0x2f2ffcu: goto label_2f2ffc;
        case 0x2f3000u: goto label_2f3000;
        case 0x2f3004u: goto label_2f3004;
        case 0x2f3008u: goto label_2f3008;
        case 0x2f300cu: goto label_2f300c;
        case 0x2f3010u: goto label_2f3010;
        case 0x2f3014u: goto label_2f3014;
        case 0x2f3018u: goto label_2f3018;
        case 0x2f301cu: goto label_2f301c;
        case 0x2f3020u: goto label_2f3020;
        case 0x2f3024u: goto label_2f3024;
        case 0x2f3028u: goto label_2f3028;
        case 0x2f302cu: goto label_2f302c;
        case 0x2f3030u: goto label_2f3030;
        case 0x2f3034u: goto label_2f3034;
        case 0x2f3038u: goto label_2f3038;
        case 0x2f303cu: goto label_2f303c;
        case 0x2f3040u: goto label_2f3040;
        case 0x2f3044u: goto label_2f3044;
        case 0x2f3048u: goto label_2f3048;
        case 0x2f304cu: goto label_2f304c;
        case 0x2f3050u: goto label_2f3050;
        case 0x2f3054u: goto label_2f3054;
        case 0x2f3058u: goto label_2f3058;
        case 0x2f305cu: goto label_2f305c;
        case 0x2f3060u: goto label_2f3060;
        case 0x2f3064u: goto label_2f3064;
        case 0x2f3068u: goto label_2f3068;
        case 0x2f306cu: goto label_2f306c;
        case 0x2f3070u: goto label_2f3070;
        case 0x2f3074u: goto label_2f3074;
        case 0x2f3078u: goto label_2f3078;
        case 0x2f307cu: goto label_2f307c;
        case 0x2f3080u: goto label_2f3080;
        case 0x2f3084u: goto label_2f3084;
        case 0x2f3088u: goto label_2f3088;
        case 0x2f308cu: goto label_2f308c;
        case 0x2f3090u: goto label_2f3090;
        case 0x2f3094u: goto label_2f3094;
        case 0x2f3098u: goto label_2f3098;
        case 0x2f309cu: goto label_2f309c;
        case 0x2f30a0u: goto label_2f30a0;
        case 0x2f30a4u: goto label_2f30a4;
        case 0x2f30a8u: goto label_2f30a8;
        case 0x2f30acu: goto label_2f30ac;
        case 0x2f30b0u: goto label_2f30b0;
        case 0x2f30b4u: goto label_2f30b4;
        default: break;
    }

    ctx->pc = 0x2f2728u;

label_2f2728:
    // 0x2f2728: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2f2728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2f272c:
    // 0x2f272c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2f272cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2f2730:
    // 0x2f2730: 0x94622cc8  lhu         $v0, 0x2CC8($v1)
    ctx->pc = 0x2f2730u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 11464)));
label_2f2734:
    // 0x2f2734: 0x24662cc8  addiu       $a2, $v1, 0x2CC8
    ctx->pc = 0x2f2734u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 11464));
label_2f2738:
    // 0x2f2738: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2f2738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2f273c:
    // 0x2f273c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2f273cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_2f2740:
    // 0x2f2740: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x2f2740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
label_2f2744:
    // 0x2f2744: 0x8cb00000  lw          $s0, 0x0($a1)
    ctx->pc = 0x2f2744u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2f2748:
    // 0x2f2748: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2f2748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2f274c:
    // 0x2f274c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2f274cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2f2750:
    // 0x2f2750: 0xa4622cc8  sh          $v0, 0x2CC8($v1)
    ctx->pc = 0x2f2750u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 11464), (uint16_t)GPR_U32(ctx, 2));
label_2f2754:
    // 0x2f2754: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x2f2754u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
label_2f2758:
    // 0x2f2758: 0xc0c5c68  jal         func_3171A0
label_2f275c:
    if (ctx->pc == 0x2F275Cu) {
        ctx->pc = 0x2F275Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2758u;
        // 0x2f275c: 0xafa60000  sw          $a2, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2760u;
        goto label_2f2760;
    }
    ctx->pc = 0x2F2758u;
    SET_GPR_U32(ctx, 31, 0x2F2760u);
    ctx->pc = 0x2F275Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2758u;
    // 0x2f275c: 0xafa60000  sw          $a2, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2F2758u, 0x2F2760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2760u;
label_2f2760:
    // 0x2f2760: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f2760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f2764:
    // 0x2f2764: 0xc0c5c68  jal         func_3171A0
label_2f2768:
    if (ctx->pc == 0x2F2768u) {
        ctx->pc = 0x2F2768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2764u;
        // 0x2f2768: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F276Cu;
        goto label_2f276c;
    }
    ctx->pc = 0x2F2764u;
    SET_GPR_U32(ctx, 31, 0x2F276Cu);
    ctx->pc = 0x2F2768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2764u;
    // 0x2f2768: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2F2764u, 0x2F276Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F276Cu;
label_2f276c:
    // 0x2f276c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2f276cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f2770:
    // 0x2f2770: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x2f2770u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2f2774:
    // 0x2f2774: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x2f2774u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_2f2778:
    // 0x2f2778: 0xc1eb932  jal         func_7AE4C8
label_2f277c:
    if (ctx->pc == 0x2F277Cu) {
        ctx->pc = 0x2F277Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2778u;
        // 0x2f277c: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2780u;
        goto label_2f2780;
    }
    ctx->pc = 0x2F2778u;
    SET_GPR_U32(ctx, 31, 0x2F2780u);
    ctx->pc = 0x2F277Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2778u;
    // 0x2f277c: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x2F2778u, 0x2F2780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2780u;
label_2f2780:
    // 0x2f2780: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2f2780u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2f2784:
    // 0x2f2784: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f2784u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f2788:
    // 0x2f2788: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f2788u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f278c:
    // 0x2f278c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f278cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f2790:
    // 0x2f2790: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f2790u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f2794:
    // 0x2f2794: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f2798:
    if (ctx->pc == 0x2F2798u) {
        ctx->pc = 0x2F2798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2794u;
        // 0x2f2798: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F279Cu;
        goto label_2f279c;
    }
    ctx->pc = 0x2F2794u;
    {
        const bool branch_taken_0x2f2794 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F2798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2794u;
        // 0x2f2798: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2794) {
            ctx->pc = 0x2F27B0u;
            goto label_2f27b0;
        }
    }
    ctx->pc = 0x2F279Cu;
label_2f279c:
    // 0x2f279c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f279cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f27a0:
    // 0x2f27a0: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f27a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f27a4:
    // 0x2f27a4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f27a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f27a8:
    // 0x2f27a8: 0xa0f809  jalr        $a1
label_2f27ac:
    if (ctx->pc == 0x2F27ACu) {
        ctx->pc = 0x2F27B0u;
        goto label_2f27b0;
    }
    ctx->pc = 0x2F27A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F27B0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F27A8u, 0x2F27B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F27B0u;
label_2f27b0:
    // 0x2f27b0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2f27b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f27b4:
    // 0x2f27b4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f27b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f27b8:
    // 0x2f27b8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f27b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f27bc:
    // 0x2f27bc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f27bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f27c0:
    // 0x2f27c0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f27c4:
    if (ctx->pc == 0x2F27C4u) {
        ctx->pc = 0x2F27C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F27C0u;
        // 0x2f27c4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F27C8u;
        goto label_2f27c8;
    }
    ctx->pc = 0x2F27C0u;
    {
        const bool branch_taken_0x2f27c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F27C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F27C0u;
        // 0x2f27c4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f27c0) {
            ctx->pc = 0x2F27DCu;
            goto label_2f27dc;
        }
    }
    ctx->pc = 0x2F27C8u;
label_2f27c8:
    // 0x2f27c8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f27c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f27cc:
    // 0x2f27cc: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f27ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f27d0:
    // 0x2f27d0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f27d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f27d4:
    // 0x2f27d4: 0xa0f809  jalr        $a1
label_2f27d8:
    if (ctx->pc == 0x2F27D8u) {
        ctx->pc = 0x2F27DCu;
        goto label_2f27dc;
    }
    ctx->pc = 0x2F27D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F27DCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F27D4u, 0x2F27DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F27DCu;
label_2f27dc:
    // 0x2f27dc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2f27dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f27e0:
    // 0x2f27e0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2f27e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2f27e4:
    // 0x2f27e4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2f27e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f27e8:
    // 0x2f27e8: 0x3e00008  jr          $ra
label_2f27ec:
    if (ctx->pc == 0x2F27ECu) {
        ctx->pc = 0x2F27ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F27E8u;
        // 0x2f27ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F27F0u;
        goto label_2f27f0;
    }
    ctx->pc = 0x2F27E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F27ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F27E8u;
        // 0x2f27ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F27E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F27F0u;
label_2f27f0:
    // 0x2f27f0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2f27f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_2f27f4:
    // 0x2f27f4: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x2f27f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_2f27f8:
    // 0x2f27f8: 0x3c150089  lui         $s5, 0x89
    ctx->pc = 0x2f27f8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)137 << 16));
label_2f27fc:
    // 0x2f27fc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2f27fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_2f2800:
    // 0x2f2800: 0x8ea21a98  lw          $v0, 0x1A98($s5)
    ctx->pc = 0x2f2800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 6808)));
label_2f2804:
    // 0x2f2804: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2f2804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_2f2808:
    // 0x2f2808: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2f2808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_2f280c:
    // 0x2f280c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2f280cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_2f2810:
    // 0x2f2810: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x2f2810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_2f2814:
    // 0x2f2814: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_2f2818:
    if (ctx->pc == 0x2F2818u) {
        ctx->pc = 0x2F2818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2814u;
        // 0x2f2818: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F281Cu;
        goto label_2f281c;
    }
    ctx->pc = 0x2F2814u;
    {
        const bool branch_taken_0x2f2814 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F2818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2814u;
        // 0x2f2818: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2814) {
            ctx->pc = 0x2F2824u;
            goto label_2f2824;
        }
    }
    ctx->pc = 0x2F281Cu;
label_2f281c:
    // 0x2f281c: 0x10000041  b           . + 4 + (0x41 << 2)
label_2f2820:
    if (ctx->pc == 0x2F2820u) {
        ctx->pc = 0x2F2820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F281Cu;
        // 0x2f2820: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2824u;
        goto label_2f2824;
    }
    ctx->pc = 0x2F281Cu;
    {
        const bool branch_taken_0x2f281c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F281Cu;
        // 0x2f2820: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f281c) {
            ctx->pc = 0x2F2924u;
            goto label_2f2924;
        }
    }
    ctx->pc = 0x2F2824u;
label_2f2824:
    // 0x2f2824: 0x3c120097  lui         $s2, 0x97
    ctx->pc = 0x2f2824u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)151 << 16));
label_2f2828:
    // 0x2f2828: 0x8cb00000  lw          $s0, 0x0($a1)
    ctx->pc = 0x2f2828u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2f282c:
    // 0x2f282c: 0x8c910000  lw          $s1, 0x0($a0)
    ctx->pc = 0x2f282cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2f2830:
    // 0x2f2830: 0x26533148  addiu       $s3, $s2, 0x3148
    ctx->pc = 0x2f2830u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 12616));
label_2f2834:
    // 0x2f2834: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2f2834u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2f2838:
    // 0x2f2838: 0xc0b71a8  jal         func_2DC6A0
label_2f283c:
    if (ctx->pc == 0x2F283Cu) {
        ctx->pc = 0x2F283Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2838u;
        // 0x2f283c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2840u;
        goto label_2f2840;
    }
    ctx->pc = 0x2F2838u;
    SET_GPR_U32(ctx, 31, 0x2F2840u);
    ctx->pc = 0x2F283Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2838u;
    // 0x2f283c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DC6A0u, 0x2F2838u, 0x2F2840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2840u;
label_2f2840:
    // 0x2f2840: 0x8e433148  lw          $v1, 0x3148($s2)
    ctx->pc = 0x2f2840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12616)));
label_2f2844:
    // 0x2f2844: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2f2844u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f2848:
    // 0x2f2848: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x2f2848u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2f284c:
    // 0x2f284c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2f284cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2f2850:
    // 0x2f2850: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f2850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2f2854:
    // 0x2f2854: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2f2854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2f2858:
    // 0x2f2858: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x2f2858u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_2f285c:
    // 0x2f285c: 0xae433148  sw          $v1, 0x3148($s2)
    ctx->pc = 0x2f285cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12616), GPR_U32(ctx, 3));
label_2f2860:
    // 0x2f2860: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2f2860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2f2864:
    // 0x2f2864: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2f2864u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2f2868:
    // 0x2f2868: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x2f2868u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2f286c:
    // 0x2f286c: 0xa0f809  jalr        $a1
label_2f2870:
    if (ctx->pc == 0x2F2870u) {
        ctx->pc = 0x2F2870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F286Cu;
        // 0x2f2870: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2874u;
        goto label_2f2874;
    }
    ctx->pc = 0x2F286Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F2874u);
        ctx->pc = 0x2F2870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F286Cu;
        // 0x2f2870: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F286Cu, 0x2F2874u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F2874u;
label_2f2874:
    // 0x2f2874: 0x8e433148  lw          $v1, 0x3148($s2)
    ctx->pc = 0x2f2874u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12616)));
label_2f2878:
    // 0x2f2878: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x2f2878u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2f287c:
    // 0x2f287c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2f287cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2f2880:
    // 0x2f2880: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f2880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2f2884:
    // 0x2f2884: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2f2884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2f2888:
    // 0x2f2888: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x2f2888u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
label_2f288c:
    // 0x2f288c: 0xae433148  sw          $v1, 0x3148($s2)
    ctx->pc = 0x2f288cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12616), GPR_U32(ctx, 3));
label_2f2890:
    // 0x2f2890: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2f2890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2f2894:
    // 0x2f2894: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2f2894u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2f2898:
    // 0x2f2898: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2f2898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2f289c:
    // 0x2f289c: 0x60f809  jalr        $v1
label_2f28a0:
    if (ctx->pc == 0x2F28A0u) {
        ctx->pc = 0x2F28A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F289Cu;
        // 0x2f28a0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F28A4u;
        goto label_2f28a4;
    }
    ctx->pc = 0x2F289Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F28A4u);
        ctx->pc = 0x2F28A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F289Cu;
        // 0x2f28a0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F289Cu, 0x2F28A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F28A4u;
label_2f28a4:
    // 0x2f28a4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f28a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f28a8:
    // 0x2f28a8: 0x8ea61a98  lw          $a2, 0x1A98($s5)
    ctx->pc = 0x2f28a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 6808)));
label_2f28ac:
    // 0x2f28ac: 0x8c451a9c  lw          $a1, 0x1A9C($v0)
    ctx->pc = 0x2f28acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6812)));
label_2f28b0:
    // 0x2f28b0: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x2f28b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2f28b4:
    // 0x2f28b4: 0xc0b7014  jal         func_2DC050
label_2f28b8:
    if (ctx->pc == 0x2F28B8u) {
        ctx->pc = 0x2F28B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F28B4u;
        // 0x2f28b8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F28BCu;
        goto label_2f28bc;
    }
    ctx->pc = 0x2F28B4u;
    SET_GPR_U32(ctx, 31, 0x2F28BCu);
    ctx->pc = 0x2F28B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F28B4u;
    // 0x2f28b8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DC050u, 0x2F28B4u, 0x2F28BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F28BCu;
label_2f28bc:
    // 0x2f28bc: 0x8e423148  lw          $v0, 0x3148($s2)
    ctx->pc = 0x2f28bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12616)));
label_2f28c0:
    // 0x2f28c0: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x2f28c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2f28c4:
    // 0x2f28c4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f28c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2f28c8:
    // 0x2f28c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f28c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2f28cc:
    // 0x2f28cc: 0xc0c5b7a  jal         func_316DE8
label_2f28d0:
    if (ctx->pc == 0x2F28D0u) {
        ctx->pc = 0x2F28D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F28CCu;
        // 0x2f28d0: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F28D4u;
        goto label_2f28d4;
    }
    ctx->pc = 0x2F28CCu;
    SET_GPR_U32(ctx, 31, 0x2F28D4u);
    ctx->pc = 0x2F28D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F28CCu;
    // 0x2f28d0: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2F28CCu, 0x2F28D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F28D4u;
label_2f28d4:
    // 0x2f28d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f28d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f28d8:
    // 0x2f28d8: 0x8e423148  lw          $v0, 0x3148($s2)
    ctx->pc = 0x2f28d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12616)));
label_2f28dc:
    // 0x2f28dc: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2f28e0:
    if (ctx->pc == 0x2F28E0u) {
        ctx->pc = 0x2F28E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F28DCu;
        // 0x2f28e0: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F28E4u;
        goto label_2f28e4;
    }
    ctx->pc = 0x2F28DCu;
    {
        const bool branch_taken_0x2f28dc = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2F28E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F28DCu;
        // 0x2f28e0: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f28dc) {
            ctx->pc = 0x2F2910u;
            goto label_2f2910;
        }
    }
    ctx->pc = 0x2F28E4u;
label_2f28e4:
    // 0x2f28e4: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x2f28e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2f28e8:
    // 0x2f28e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f28e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2f28ec:
    // 0x2f28ec: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2f28ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2f28f0:
    // 0x2f28f0: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2f28f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2f28f4:
    // 0x2f28f4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2f28f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2f28f8:
    // 0x2f28f8: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2f28f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2f28fc:
    // 0x2f28fc: 0xa0f809  jalr        $a1
label_2f2900:
    if (ctx->pc == 0x2F2900u) {
        ctx->pc = 0x2F2900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F28FCu;
        // 0x2f2900: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2904u;
        goto label_2f2904;
    }
    ctx->pc = 0x2F28FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F2904u);
        ctx->pc = 0x2F2900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F28FCu;
        // 0x2f2900: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F28FCu, 0x2F2904u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F2904u;
label_2f2904:
    // 0x2f2904: 0x8e423148  lw          $v0, 0x3148($s2)
    ctx->pc = 0x2f2904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12616)));
label_2f2908:
    // 0x2f2908: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f2908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f290c:
    // 0x2f290c: 0xae423148  sw          $v0, 0x3148($s2)
    ctx->pc = 0x2f290cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12616), GPR_U32(ctx, 2));
label_2f2910:
    // 0x2f2910: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2f2910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2f2914:
    // 0x2f2914: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2f2914u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2f2918:
    // 0x2f2918: 0xc0b71b2  jal         func_2DC6C8
label_2f291c:
    if (ctx->pc == 0x2F291Cu) {
        ctx->pc = 0x2F291Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2918u;
        // 0x2f291c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2920u;
        goto label_2f2920;
    }
    ctx->pc = 0x2F2918u;
    SET_GPR_U32(ctx, 31, 0x2F2920u);
    ctx->pc = 0x2F291Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2918u;
    // 0x2f291c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DC6C8u, 0x2F2918u, 0x2F2920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2920u;
label_2f2920:
    // 0x2f2920: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2f2920u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f2924:
    // 0x2f2924: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2f2924u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2f2928:
    // 0x2f2928: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2f2928u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2f292c:
    // 0x2f292c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2f292cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2f2930:
    // 0x2f2930: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2f2930u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2f2934:
    // 0x2f2934: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x2f2934u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f2938:
    // 0x2f2938: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x2f2938u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f293c:
    // 0x2f293c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f293cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2f2940:
    // 0x2f2940: 0x3e00008  jr          $ra
label_2f2944:
    if (ctx->pc == 0x2F2944u) {
        ctx->pc = 0x2F2944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2940u;
        // 0x2f2944: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2948u;
        goto label_2f2948;
    }
    ctx->pc = 0x2F2940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F2944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2940u;
        // 0x2f2944: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F2948u;
label_2f2948:
    // 0x2f2948: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2f2948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2f294c:
    // 0x2f294c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x2f294cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f2950:
    // 0x2f2950: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f2950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f2954:
    // 0x2f2954: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x2f2954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_2f2958:
    // 0x2f2958: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2f2958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2f295c:
    // 0x2f295c: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2f295cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2f2960:
    // 0x2f2960: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_2f2964:
    if (ctx->pc == 0x2F2964u) {
        ctx->pc = 0x2F2964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2960u;
        // 0x2f2964: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2968u;
        goto label_2f2968;
    }
    ctx->pc = 0x2F2960u;
    {
        const bool branch_taken_0x2f2960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2F2964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2960u;
        // 0x2f2964: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2960) {
            ctx->pc = 0x2F2970u;
            goto label_2f2970;
        }
    }
    ctx->pc = 0x2F2968u;
label_2f2968:
    // 0x2f2968: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2f2968u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2f296c:
    // 0x2f296c: 0x2382b  sltu        $a3, $zero, $v0
    ctx->pc = 0x2f296cu;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f2970:
    // 0x2f2970: 0x10e0001d  beqz        $a3, . + 4 + (0x1D << 2)
label_2f2974:
    if (ctx->pc == 0x2F2974u) {
        ctx->pc = 0x2F2974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2970u;
        // 0x2f2974: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2978u;
        goto label_2f2978;
    }
    ctx->pc = 0x2F2970u;
    {
        const bool branch_taken_0x2f2970 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2970u;
        // 0x2f2974: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2970) {
            ctx->pc = 0x2F29E8u;
            goto label_2f29e8;
        }
    }
    ctx->pc = 0x2F2978u;
label_2f2978:
    // 0x2f2978: 0x14a00009  bnez        $a1, . + 4 + (0x9 << 2)
label_2f297c:
    if (ctx->pc == 0x2F297Cu) {
        ctx->pc = 0x2F297Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2978u;
        // 0x2f297c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2980u;
        goto label_2f2980;
    }
    ctx->pc = 0x2F2978u;
    {
        const bool branch_taken_0x2f2978 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F297Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2978u;
        // 0x2f297c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2978) {
            ctx->pc = 0x2F29A0u;
            goto label_2f29a0;
        }
    }
    ctx->pc = 0x2F2980u;
label_2f2980:
    // 0x2f2980: 0x8cc50024  lw          $a1, 0x24($a2)
    ctx->pc = 0x2f2980u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
label_2f2984:
    // 0x2f2984: 0x3c07002f  lui         $a3, 0x2F
    ctx->pc = 0x2f2984u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)47 << 16));
label_2f2988:
    // 0x2f2988: 0x8cc4001c  lw          $a0, 0x1C($a2)
    ctx->pc = 0x2f2988u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
label_2f298c:
    // 0x2f298c: 0x24e72728  addiu       $a3, $a3, 0x2728
    ctx->pc = 0x2f298cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10024));
label_2f2990:
    // 0x2f2990: 0xc0caf0c  jal         func_32BC30
label_2f2994:
    if (ctx->pc == 0x2F2994u) {
        ctx->pc = 0x2F2994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2990u;
        // 0x2f2994: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2998u;
        goto label_2f2998;
    }
    ctx->pc = 0x2F2990u;
    SET_GPR_U32(ctx, 31, 0x2F2998u);
    ctx->pc = 0x2F2994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2990u;
    // 0x2f2994: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32BC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32BC30u, 0x2F2990u, 0x2F2998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2998u;
label_2f2998:
    // 0x2f2998: 0x10000013  b           . + 4 + (0x13 << 2)
label_2f299c:
    if (ctx->pc == 0x2F299Cu) {
        ctx->pc = 0x2F299Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2998u;
        // 0x2f299c: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F29A0u;
        goto label_2f29a0;
    }
    ctx->pc = 0x2F2998u;
    {
        const bool branch_taken_0x2f2998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F299Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2998u;
        // 0x2f299c: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2998) {
            ctx->pc = 0x2F29E8u;
            goto label_2f29e8;
        }
    }
    ctx->pc = 0x2F29A0u;
label_2f29a0:
    // 0x2f29a0: 0x8cc50024  lw          $a1, 0x24($a2)
    ctx->pc = 0x2f29a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
label_2f29a4:
    // 0x2f29a4: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x2f29a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_2f29a8:
    // 0x2f29a8: 0x3c0a0089  lui         $t2, 0x89
    ctx->pc = 0x2f29a8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)137 << 16));
label_2f29ac:
    // 0x2f29ac: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2f29acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2f29b0:
    // 0x2f29b0: 0x3c090089  lui         $t1, 0x89
    ctx->pc = 0x2f29b0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)137 << 16));
label_2f29b4:
    // 0x2f29b4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2f29b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2f29b8:
    // 0x2f29b8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f29b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2f29bc:
    // 0x2f29bc: 0x3c07002f  lui         $a3, 0x2F
    ctx->pc = 0x2f29bcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)47 << 16));
label_2f29c0:
    // 0x2f29c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f29c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2f29c4:
    // 0x2f29c4: 0x24e727f0  addiu       $a3, $a3, 0x27F0
    ctx->pc = 0x2f29c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10224));
label_2f29c8:
    // 0x2f29c8: 0x8c68fffc  lw          $t0, -0x4($v1)
    ctx->pc = 0x2f29c8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2f29cc:
    // 0x2f29cc: 0x8cc4001c  lw          $a0, 0x1C($a2)
    ctx->pc = 0x2f29ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
label_2f29d0:
    // 0x2f29d0: 0x8d02001c  lw          $v0, 0x1C($t0)
    ctx->pc = 0x2f29d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
label_2f29d4:
    // 0x2f29d4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x2f29d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2f29d8:
    // 0x2f29d8: 0xad481a98  sw          $t0, 0x1A98($t2)
    ctx->pc = 0x2f29d8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 6808), GPR_U32(ctx, 8));
label_2f29dc:
    // 0x2f29dc: 0xc0caf0c  jal         func_32BC30
label_2f29e0:
    if (ctx->pc == 0x2F29E0u) {
        ctx->pc = 0x2F29E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F29DCu;
        // 0x2f29e0: 0xad221a9c  sw          $v0, 0x1A9C($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 6812), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F29E4u;
        goto label_2f29e4;
    }
    ctx->pc = 0x2F29DCu;
    SET_GPR_U32(ctx, 31, 0x2F29E4u);
    ctx->pc = 0x2F29E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F29DCu;
    // 0x2f29e0: 0xad221a9c  sw          $v0, 0x1A9C($t1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 9), 6812), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32BC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32BC30u, 0x2F29DCu, 0x2F29E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F29E4u;
label_2f29e4:
    // 0x2f29e4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f29e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f29e8:
    // 0x2f29e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f29e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f29ec:
    // 0x2f29ec: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x2f29ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_2f29f0:
    // 0x2f29f0: 0x3e00008  jr          $ra
label_2f29f4:
    if (ctx->pc == 0x2F29F4u) {
        ctx->pc = 0x2F29F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F29F0u;
        // 0x2f29f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F29F8u;
        goto label_2f29f8;
    }
    ctx->pc = 0x2F29F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F29F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F29F0u;
        // 0x2f29f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F29F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F29F8u;
label_2f29f8:
    // 0x2f29f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2f29f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2f29fc:
    // 0x2f29fc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2f29fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2f2a00:
    // 0x2f2a00: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2f2a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2f2a04:
    // 0x2f2a04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f2a04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2f2a08:
    // 0x2f2a08: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2f2a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2f2a0c:
    // 0x2f2a0c: 0x8c910000  lw          $s1, 0x0($a0)
    ctx->pc = 0x2f2a0cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2f2a10:
    // 0x2f2a10: 0x8cb20000  lw          $s2, 0x0($a1)
    ctx->pc = 0x2f2a10u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2f2a14:
    // 0x2f2a14: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2f2a14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2f2a18:
    // 0x2f2a18: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x2f2a18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_2f2a1c:
    // 0x2f2a1c: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2f2a1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2f2a20:
    // 0x2f2a20: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_2f2a24:
    if (ctx->pc == 0x2F2A24u) {
        ctx->pc = 0x2F2A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2A20u;
        // 0x2f2a24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2A28u;
        goto label_2f2a28;
    }
    ctx->pc = 0x2F2A20u;
    {
        const bool branch_taken_0x2f2a20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2F2A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2A20u;
        // 0x2f2a24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2a20) {
            ctx->pc = 0x2F2A30u;
            goto label_2f2a30;
        }
    }
    ctx->pc = 0x2F2A28u;
label_2f2a28:
    // 0x2f2a28: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2f2a28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2f2a2c:
    // 0x2f2a2c: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2f2a2cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f2a30:
    // 0x2f2a30: 0x5080001c  beql        $a0, $zero, . + 4 + (0x1C << 2)
label_2f2a34:
    if (ctx->pc == 0x2F2A34u) {
        ctx->pc = 0x2F2A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2A30u;
        // 0x2f2a34: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2A38u;
        goto label_2f2a38;
    }
    ctx->pc = 0x2F2A30u;
    {
        const bool branch_taken_0x2f2a30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f2a30) {
            ctx->pc = 0x2F2A34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F2A30u;
            // 0x2f2a34: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F2AA4u;
            goto label_2f2aa4;
        }
    }
    ctx->pc = 0x2F2A38u;
label_2f2a38:
    // 0x2f2a38: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2f2a38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2f2a3c:
    // 0x2f2a3c: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2f2a3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2f2a40:
    // 0x2f2a40: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_2f2a44:
    if (ctx->pc == 0x2F2A44u) {
        ctx->pc = 0x2F2A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2A40u;
        // 0x2f2a44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2A48u;
        goto label_2f2a48;
    }
    ctx->pc = 0x2F2A40u;
    {
        const bool branch_taken_0x2f2a40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2F2A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2A40u;
        // 0x2f2a44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2a40) {
            ctx->pc = 0x2F2A50u;
            goto label_2f2a50;
        }
    }
    ctx->pc = 0x2F2A48u;
label_2f2a48:
    // 0x2f2a48: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2f2a48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2f2a4c:
    // 0x2f2a4c: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2f2a4cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f2a50:
    // 0x2f2a50: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
label_2f2a54:
    if (ctx->pc == 0x2F2A54u) {
        ctx->pc = 0x2F2A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2A50u;
        // 0x2f2a54: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2A58u;
        goto label_2f2a58;
    }
    ctx->pc = 0x2F2A50u;
    {
        const bool branch_taken_0x2f2a50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2A50u;
        // 0x2f2a54: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2a50) {
            ctx->pc = 0x2F2AA0u;
            goto label_2f2aa0;
        }
    }
    ctx->pc = 0x2F2A58u;
label_2f2a58:
    // 0x2f2a58: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x2f2a58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_2f2a5c:
    // 0x2f2a5c: 0x245031a8  addiu       $s0, $v0, 0x31A8
    ctx->pc = 0x2f2a5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 12712));
label_2f2a60:
    // 0x2f2a60: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2f2a60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_2f2a64:
    // 0x2f2a64: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2f2a64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_2f2a68:
    // 0x2f2a68: 0xc0c45ce  jal         func_311738
label_2f2a6c:
    if (ctx->pc == 0x2F2A6Cu) {
        ctx->pc = 0x2F2A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2A68u;
        // 0x2f2a6c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2A70u;
        goto label_2f2a70;
    }
    ctx->pc = 0x2F2A68u;
    SET_GPR_U32(ctx, 31, 0x2F2A70u);
    ctx->pc = 0x2F2A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2A68u;
    // 0x2f2a6c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x2F2A68u, 0x2F2A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2A70u;
label_2f2a70:
    // 0x2f2a70: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
label_2f2a74:
    if (ctx->pc == 0x2F2A74u) {
        ctx->pc = 0x2F2A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2A70u;
        // 0x2f2a74: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2A78u;
        goto label_2f2a78;
    }
    ctx->pc = 0x2F2A70u;
    {
        const bool branch_taken_0x2f2a70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2A70u;
        // 0x2f2a74: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2a70) {
            ctx->pc = 0x2F2B38u;
            goto label_2f2b38;
        }
    }
    ctx->pc = 0x2F2A78u;
label_2f2a78:
    // 0x2f2a78: 0x26440008  addiu       $a0, $s2, 0x8
    ctx->pc = 0x2f2a78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_2f2a7c:
    // 0x2f2a7c: 0xc0c45ce  jal         func_311738
label_2f2a80:
    if (ctx->pc == 0x2F2A80u) {
        ctx->pc = 0x2F2A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2A7Cu;
        // 0x2f2a80: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2A84u;
        goto label_2f2a84;
    }
    ctx->pc = 0x2F2A7Cu;
    SET_GPR_U32(ctx, 31, 0x2F2A84u);
    ctx->pc = 0x2F2A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2A7Cu;
    // 0x2f2a80: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x2F2A7Cu, 0x2F2A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2A84u;
label_2f2a84:
    // 0x2f2a84: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
label_2f2a88:
    if (ctx->pc == 0x2F2A88u) {
        ctx->pc = 0x2F2A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2A84u;
        // 0x2f2a88: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2A8Cu;
        goto label_2f2a8c;
    }
    ctx->pc = 0x2F2A84u;
    {
        const bool branch_taken_0x2f2a84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2A84u;
        // 0x2f2a88: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2a84) {
            ctx->pc = 0x2F2B38u;
            goto label_2f2b38;
        }
    }
    ctx->pc = 0x2F2A8Cu;
label_2f2a8c:
    // 0x2f2a8c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2f2a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2f2a90:
    // 0x2f2a90: 0xc0bc9ca  jal         func_2F2728
label_2f2a94:
    if (ctx->pc == 0x2F2A94u) {
        ctx->pc = 0x2F2A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2A90u;
        // 0x2f2a94: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2A98u;
        goto label_2f2a98;
    }
    ctx->pc = 0x2F2A90u;
    SET_GPR_U32(ctx, 31, 0x2F2A98u);
    ctx->pc = 0x2F2A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2A90u;
    // 0x2f2a94: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2728u;
    goto label_2f2728;
    ctx->pc = 0x2F2A98u;
label_2f2a98:
    // 0x2f2a98: 0x10000029  b           . + 4 + (0x29 << 2)
label_2f2a9c:
    if (ctx->pc == 0x2F2A9Cu) {
        ctx->pc = 0x2F2A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2A98u;
        // 0x2f2a9c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2AA0u;
        goto label_2f2aa0;
    }
    ctx->pc = 0x2F2A98u;
    {
        const bool branch_taken_0x2f2a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2A98u;
        // 0x2f2a9c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2a98) {
            ctx->pc = 0x2F2B40u;
            goto label_2f2b40;
        }
    }
    ctx->pc = 0x2F2AA0u;
label_2f2aa0:
    // 0x2f2aa0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2f2aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2f2aa4:
    // 0x2f2aa4: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x2f2aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_2f2aa8:
    // 0x2f2aa8: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2f2aa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2f2aac:
    // 0x2f2aac: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_2f2ab0:
    if (ctx->pc == 0x2F2AB0u) {
        ctx->pc = 0x2F2AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2AACu;
        // 0x2f2ab0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2AB4u;
        goto label_2f2ab4;
    }
    ctx->pc = 0x2F2AACu;
    {
        const bool branch_taken_0x2f2aac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2F2AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2AACu;
        // 0x2f2ab0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2aac) {
            ctx->pc = 0x2F2ABCu;
            goto label_2f2abc;
        }
    }
    ctx->pc = 0x2F2AB4u;
label_2f2ab4:
    // 0x2f2ab4: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2f2ab4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2f2ab8:
    // 0x2f2ab8: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2f2ab8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f2abc:
    // 0x2f2abc: 0x1080001f  beqz        $a0, . + 4 + (0x1F << 2)
label_2f2ac0:
    if (ctx->pc == 0x2F2AC0u) {
        ctx->pc = 0x2F2AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2ABCu;
        // 0x2f2ac0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2AC4u;
        goto label_2f2ac4;
    }
    ctx->pc = 0x2F2ABCu;
    {
        const bool branch_taken_0x2f2abc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2ABCu;
        // 0x2f2ac0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2abc) {
            ctx->pc = 0x2F2B3Cu;
            goto label_2f2b3c;
        }
    }
    ctx->pc = 0x2F2AC4u;
label_2f2ac4:
    // 0x2f2ac4: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2f2ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2f2ac8:
    // 0x2f2ac8: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2f2ac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2f2acc:
    // 0x2f2acc: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_2f2ad0:
    if (ctx->pc == 0x2F2AD0u) {
        ctx->pc = 0x2F2AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2ACCu;
        // 0x2f2ad0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2AD4u;
        goto label_2f2ad4;
    }
    ctx->pc = 0x2F2ACCu;
    {
        const bool branch_taken_0x2f2acc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2F2AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2ACCu;
        // 0x2f2ad0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2acc) {
            ctx->pc = 0x2F2ADCu;
            goto label_2f2adc;
        }
    }
    ctx->pc = 0x2F2AD4u;
label_2f2ad4:
    // 0x2f2ad4: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2f2ad4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2f2ad8:
    // 0x2f2ad8: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2f2ad8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f2adc:
    // 0x2f2adc: 0x10800016  beqz        $a0, . + 4 + (0x16 << 2)
label_2f2ae0:
    if (ctx->pc == 0x2F2AE0u) {
        ctx->pc = 0x2F2AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2ADCu;
        // 0x2f2ae0: 0x3c100097  lui         $s0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2AE4u;
        goto label_2f2ae4;
    }
    ctx->pc = 0x2F2ADCu;
    {
        const bool branch_taken_0x2f2adc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2ADCu;
        // 0x2f2ae0: 0x3c100097  lui         $s0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2adc) {
            ctx->pc = 0x2F2B38u;
            goto label_2f2b38;
        }
    }
    ctx->pc = 0x2F2AE4u;
label_2f2ae4:
    // 0x2f2ae4: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2f2ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_2f2ae8:
    // 0x2f2ae8: 0x8e0431a8  lw          $a0, 0x31A8($s0)
    ctx->pc = 0x2f2ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12712)));
label_2f2aec:
    // 0x2f2aec: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x2f2aecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_2f2af0:
    // 0x2f2af0: 0xc1eba78  jal         func_7AE9E0
label_2f2af4:
    if (ctx->pc == 0x2F2AF4u) {
        ctx->pc = 0x2F2AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2AF0u;
        // 0x2f2af4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2AF8u;
        goto label_2f2af8;
    }
    ctx->pc = 0x2F2AF0u;
    SET_GPR_U32(ctx, 31, 0x2F2AF8u);
    ctx->pc = 0x2F2AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2AF0u;
    // 0x2f2af4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x2F2AF0u, 0x2F2AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2AF8u;
label_2f2af8:
    // 0x2f2af8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2f2af8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f2afc:
    // 0x2f2afc: 0xc0bc4f4  jal         func_2F13D0
label_2f2b00:
    if (ctx->pc == 0x2F2B00u) {
        ctx->pc = 0x2F2B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2AFCu;
        // 0x2f2b00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2B04u;
        goto label_2f2b04;
    }
    ctx->pc = 0x2F2AFCu;
    SET_GPR_U32(ctx, 31, 0x2F2B04u);
    ctx->pc = 0x2F2B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2AFCu;
    // 0x2f2b00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F13D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F13D0u, 0x2F2AFCu, 0x2F2B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2B04u;
label_2f2b04:
    // 0x2f2b04: 0x8e0431a8  lw          $a0, 0x31A8($s0)
    ctx->pc = 0x2f2b04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12712)));
label_2f2b08:
    // 0x2f2b08: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2f2b08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_2f2b0c:
    // 0x2f2b0c: 0xc1eba78  jal         func_7AE9E0
label_2f2b10:
    if (ctx->pc == 0x2F2B10u) {
        ctx->pc = 0x2F2B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2B0Cu;
        // 0x2f2b10: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2B14u;
        goto label_2f2b14;
    }
    ctx->pc = 0x2F2B0Cu;
    SET_GPR_U32(ctx, 31, 0x2F2B14u);
    ctx->pc = 0x2F2B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2B0Cu;
    // 0x2f2b10: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x2F2B0Cu, 0x2F2B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2B14u;
label_2f2b14:
    // 0x2f2b14: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f2b14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2f2b18:
    // 0x2f2b18: 0xc0bc4f4  jal         func_2F13D0
label_2f2b1c:
    if (ctx->pc == 0x2F2B1Cu) {
        ctx->pc = 0x2F2B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2B18u;
        // 0x2f2b1c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2B20u;
        goto label_2f2b20;
    }
    ctx->pc = 0x2F2B18u;
    SET_GPR_U32(ctx, 31, 0x2F2B20u);
    ctx->pc = 0x2F2B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2B18u;
    // 0x2f2b1c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F13D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F13D0u, 0x2F2B18u, 0x2F2B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2B20u;
label_2f2b20:
    // 0x2f2b20: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x2f2b20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
label_2f2b24:
    // 0x2f2b24: 0x37a40008  ori         $a0, $sp, 0x8
    ctx->pc = 0x2f2b24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
label_2f2b28:
    // 0x2f2b28: 0xc0bc9ca  jal         func_2F2728
label_2f2b2c:
    if (ctx->pc == 0x2F2B2Cu) {
        ctx->pc = 0x2F2B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2B28u;
        // 0x2f2b2c: 0x37a5000c  ori         $a1, $sp, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2B30u;
        goto label_2f2b30;
    }
    ctx->pc = 0x2F2B28u;
    SET_GPR_U32(ctx, 31, 0x2F2B30u);
    ctx->pc = 0x2F2B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2B28u;
    // 0x2f2b2c: 0x37a5000c  ori         $a1, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2728u;
    goto label_2f2728;
    ctx->pc = 0x2F2B30u;
label_2f2b30:
    // 0x2f2b30: 0x10000003  b           . + 4 + (0x3 << 2)
label_2f2b34:
    if (ctx->pc == 0x2F2B34u) {
        ctx->pc = 0x2F2B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2B30u;
        // 0x2f2b34: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2B38u;
        goto label_2f2b38;
    }
    ctx->pc = 0x2F2B30u;
    {
        const bool branch_taken_0x2f2b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2B30u;
        // 0x2f2b34: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2b30) {
            ctx->pc = 0x2F2B40u;
            goto label_2f2b40;
        }
    }
    ctx->pc = 0x2F2B38u;
label_2f2b38:
    // 0x2f2b38: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2f2b38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f2b3c:
    // 0x2f2b3c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2f2b3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2f2b40:
    // 0x2f2b40: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2f2b40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f2b44:
    // 0x2f2b44: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2f2b44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f2b48:
    // 0x2f2b48: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f2b48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2f2b4c:
    // 0x2f2b4c: 0x3e00008  jr          $ra
label_2f2b50:
    if (ctx->pc == 0x2F2B50u) {
        ctx->pc = 0x2F2B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2B4Cu;
        // 0x2f2b50: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2B54u;
        goto label_2f2b54;
    }
    ctx->pc = 0x2F2B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F2B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2B4Cu;
        // 0x2f2b50: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F2B54u;
label_2f2b54:
    // 0x2f2b54: 0x0  nop
    ctx->pc = 0x2f2b54u;
    // NOP
label_2f2b58:
    // 0x2f2b58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2f2b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2f2b5c:
    // 0x2f2b5c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2f2b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2f2b60:
    // 0x2f2b60: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x2f2b60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_2f2b64:
    // 0x2f2b64: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2f2b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2f2b68:
    // 0x2f2b68: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f2b68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f2b6c:
    // 0x2f2b6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f2b6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f2b70:
    // 0x2f2b70: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f2b70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f2b74:
    // 0x2f2b74: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2f2b74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2f2b78:
    // 0x2f2b78: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_2f2b7c:
    if (ctx->pc == 0x2F2B7Cu) {
        ctx->pc = 0x2F2B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2B78u;
        // 0x2f2b7c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2B80u;
        goto label_2f2b80;
    }
    ctx->pc = 0x2F2B78u;
    {
        const bool branch_taken_0x2f2b78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2F2B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2B78u;
        // 0x2f2b7c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2b78) {
            ctx->pc = 0x2F2B88u;
            goto label_2f2b88;
        }
    }
    ctx->pc = 0x2F2B80u;
label_2f2b80:
    // 0x2f2b80: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2f2b80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2f2b84:
    // 0x2f2b84: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2f2b84u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f2b88:
    // 0x2f2b88: 0x10c00024  beqz        $a2, . + 4 + (0x24 << 2)
label_2f2b8c:
    if (ctx->pc == 0x2F2B8Cu) {
        ctx->pc = 0x2F2B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2B88u;
        // 0x2f2b8c: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2B90u;
        goto label_2f2b90;
    }
    ctx->pc = 0x2F2B88u;
    {
        const bool branch_taken_0x2f2b88 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2B88u;
        // 0x2f2b8c: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2b88) {
            ctx->pc = 0x2F2C1Cu;
            goto label_2f2c1c;
        }
    }
    ctx->pc = 0x2F2B90u;
label_2f2b90:
    // 0x2f2b90: 0x18a00022  blez        $a1, . + 4 + (0x22 << 2)
label_2f2b94:
    if (ctx->pc == 0x2F2B94u) {
        ctx->pc = 0x2F2B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2B90u;
        // 0x2f2b94: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2B98u;
        goto label_2f2b98;
    }
    ctx->pc = 0x2F2B90u;
    {
        const bool branch_taken_0x2f2b90 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x2F2B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2B90u;
        // 0x2f2b94: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2b90) {
            ctx->pc = 0x2F2C1Cu;
            goto label_2f2c1c;
        }
    }
    ctx->pc = 0x2F2B98u;
label_2f2b98:
    // 0x2f2b98: 0x3c110097  lui         $s1, 0x97
    ctx->pc = 0x2f2b98u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
label_2f2b9c:
    // 0x2f2b9c: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x2f2b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_2f2ba0:
    // 0x2f2ba0: 0x262531a8  addiu       $a1, $s1, 0x31A8
    ctx->pc = 0x2f2ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12712));
label_2f2ba4:
    // 0x2f2ba4: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2f2ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2f2ba8:
    // 0x2f2ba8: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2f2ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2f2bac:
    // 0x2f2bac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f2bacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2f2bb0:
    // 0x2f2bb0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f2bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2f2bb4:
    // 0x2f2bb4: 0xc0c5c68  jal         func_3171A0
label_2f2bb8:
    if (ctx->pc == 0x2F2BB8u) {
        ctx->pc = 0x2F2BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2BB4u;
        // 0x2f2bb8: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2BBCu;
        goto label_2f2bbc;
    }
    ctx->pc = 0x2F2BB4u;
    SET_GPR_U32(ctx, 31, 0x2F2BBCu);
    ctx->pc = 0x2F2BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2BB4u;
    // 0x2f2bb8: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2F2BB4u, 0x2F2BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2BBCu;
label_2f2bbc:
    // 0x2f2bbc: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x2f2bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_2f2bc0:
    // 0x2f2bc0: 0x3c07002f  lui         $a3, 0x2F
    ctx->pc = 0x2f2bc0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)47 << 16));
label_2f2bc4:
    // 0x2f2bc4: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x2f2bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_2f2bc8:
    // 0x2f2bc8: 0x24e729f8  addiu       $a3, $a3, 0x29F8
    ctx->pc = 0x2f2bc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10744));
label_2f2bcc:
    // 0x2f2bcc: 0xc0caf0c  jal         func_32BC30
label_2f2bd0:
    if (ctx->pc == 0x2F2BD0u) {
        ctx->pc = 0x2F2BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2BCCu;
        // 0x2f2bd0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2BD4u;
        goto label_2f2bd4;
    }
    ctx->pc = 0x2F2BCCu;
    SET_GPR_U32(ctx, 31, 0x2F2BD4u);
    ctx->pc = 0x2F2BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2BCCu;
    // 0x2f2bd0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32BC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32BC30u, 0x2F2BCCu, 0x2F2BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2BD4u;
label_2f2bd4:
    // 0x2f2bd4: 0x8e2431a8  lw          $a0, 0x31A8($s1)
    ctx->pc = 0x2f2bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12712)));
label_2f2bd8:
    // 0x2f2bd8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f2bd8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f2bdc:
    // 0x2f2bdc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f2bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f2be0:
    // 0x2f2be0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f2be0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f2be4:
    // 0x2f2be4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f2be8:
    if (ctx->pc == 0x2F2BE8u) {
        ctx->pc = 0x2F2BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2BE4u;
        // 0x2f2be8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2BECu;
        goto label_2f2bec;
    }
    ctx->pc = 0x2F2BE4u;
    {
        const bool branch_taken_0x2f2be4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F2BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2BE4u;
        // 0x2f2be8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2be4) {
            ctx->pc = 0x2F2C00u;
            goto label_2f2c00;
        }
    }
    ctx->pc = 0x2F2BECu;
label_2f2bec:
    // 0x2f2bec: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f2becu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f2bf0:
    // 0x2f2bf0: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f2bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f2bf4:
    // 0x2f2bf4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f2bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f2bf8:
    // 0x2f2bf8: 0xa0f809  jalr        $a1
label_2f2bfc:
    if (ctx->pc == 0x2F2BFCu) {
        ctx->pc = 0x2F2C00u;
        goto label_2f2c00;
    }
    ctx->pc = 0x2F2BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F2C00u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2BF8u, 0x2F2C00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F2C00u;
label_2f2c00:
    // 0x2f2c00: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f2c00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f2c04:
    // 0x2f2c04: 0x94432cc8  lhu         $v1, 0x2CC8($v0)
    ctx->pc = 0x2f2c04u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 11464)));
label_2f2c08:
    // 0x2f2c08: 0x24442cc8  addiu       $a0, $v0, 0x2CC8
    ctx->pc = 0x2f2c08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 11464));
label_2f2c0c:
    // 0x2f2c0c: 0xae2431a8  sw          $a0, 0x31A8($s1)
    ctx->pc = 0x2f2c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12712), GPR_U32(ctx, 4));
label_2f2c10:
    // 0x2f2c10: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2f2c10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2f2c14:
    // 0x2f2c14: 0xa4432cc8  sh          $v1, 0x2CC8($v0)
    ctx->pc = 0x2f2c14u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 11464), (uint16_t)GPR_U32(ctx, 3));
label_2f2c18:
    // 0x2f2c18: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f2c18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f2c1c:
    // 0x2f2c1c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2f2c1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f2c20:
    // 0x2f2c20: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x2f2c20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_2f2c24:
    // 0x2f2c24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2f2c24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f2c28:
    // 0x2f2c28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f2c28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f2c2c:
    // 0x2f2c2c: 0x3e00008  jr          $ra
label_2f2c30:
    if (ctx->pc == 0x2F2C30u) {
        ctx->pc = 0x2F2C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2C2Cu;
        // 0x2f2c30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2C34u;
        goto label_2f2c34;
    }
    ctx->pc = 0x2F2C2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F2C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2C2Cu;
        // 0x2f2c30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2C2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F2C34u;
label_2f2c34:
    // 0x2f2c34: 0x0  nop
    ctx->pc = 0x2f2c34u;
    // NOP
label_2f2c38:
    // 0x2f2c38: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x2f2c38u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f2c3c:
    // 0x2f2c3c: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x2f2c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_2f2c40:
    // 0x2f2c40: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x2f2c40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_2f2c44:
    // 0x2f2c44: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2f2c44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2f2c48:
    // 0x2f2c48: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_2f2c4c:
    if (ctx->pc == 0x2F2C4Cu) {
        ctx->pc = 0x2F2C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2C48u;
        // 0x2f2c4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2C50u;
        goto label_2f2c50;
    }
    ctx->pc = 0x2F2C48u;
    {
        const bool branch_taken_0x2f2c48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2F2C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2C48u;
        // 0x2f2c4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2c48) {
            ctx->pc = 0x2F2C58u;
            goto label_2f2c58;
        }
    }
    ctx->pc = 0x2F2C50u;
label_2f2c50:
    // 0x2f2c50: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2f2c50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2f2c54:
    // 0x2f2c54: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2f2c54u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f2c58:
    // 0x2f2c58: 0x10a00022  beqz        $a1, . + 4 + (0x22 << 2)
label_2f2c5c:
    if (ctx->pc == 0x2F2C5Cu) {
        ctx->pc = 0x2F2C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2C58u;
        // 0x2f2c5c: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2C60u;
        goto label_2f2c60;
    }
    ctx->pc = 0x2F2C58u;
    {
        const bool branch_taken_0x2f2c58 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2C58u;
        // 0x2f2c5c: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2c58) {
            ctx->pc = 0x2F2CE4u;
            goto label_2f2ce4;
        }
    }
    ctx->pc = 0x2F2C60u;
label_2f2c60:
    // 0x2f2c60: 0x8d020024  lw          $v0, 0x24($t0)
    ctx->pc = 0x2f2c60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 36)));
label_2f2c64:
    // 0x2f2c64: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x2f2c64u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_2f2c68:
    // 0x2f2c68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f2c68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2f2c6c:
    // 0x2f2c6c: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x2f2c6cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_2f2c70:
    // 0x2f2c70: 0x1840001a  blez        $v0, . + 4 + (0x1A << 2)
label_2f2c74:
    if (ctx->pc == 0x2F2C74u) {
        ctx->pc = 0x2F2C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2C70u;
        // 0x2f2c74: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2C78u;
        goto label_2f2c78;
    }
    ctx->pc = 0x2F2C70u;
    {
        const bool branch_taken_0x2f2c70 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2F2C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2C70u;
        // 0x2f2c74: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2c70) {
            ctx->pc = 0x2F2CDCu;
            goto label_2f2cdc;
        }
    }
    ctx->pc = 0x2F2C78u;
label_2f2c78:
    // 0x2f2c78: 0x8d020024  lw          $v0, 0x24($t0)
    ctx->pc = 0x2f2c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 36)));
label_2f2c7c:
    // 0x2f2c7c: 0x0  nop
    ctx->pc = 0x2f2c7cu;
    // NOP
label_2f2c80:
    // 0x2f2c80: 0x72880  sll         $a1, $a3, 2
    ctx->pc = 0x2f2c80u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_2f2c84:
    // 0x2f2c84: 0x8d03001c  lw          $v1, 0x1C($t0)
    ctx->pc = 0x2f2c84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
label_2f2c88:
    // 0x2f2c88: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x2f2c88u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_2f2c8c:
    // 0x2f2c8c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f2c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2f2c90:
    // 0x2f2c90: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x2f2c90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_2f2c94:
    // 0x2f2c94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f2c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2f2c98:
    // 0x2f2c98: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x2f2c98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2f2c9c:
    // 0x2f2c9c: 0x8c44fffc  lw          $a0, -0x4($v0)
    ctx->pc = 0x2f2c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2f2ca0:
    // 0x2f2ca0: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x2f2ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
label_2f2ca4:
    // 0x2f2ca4: 0x8d030024  lw          $v1, 0x24($t0)
    ctx->pc = 0x2f2ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 36)));
label_2f2ca8:
    // 0x2f2ca8: 0x8d02001c  lw          $v0, 0x1C($t0)
    ctx->pc = 0x2f2ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
label_2f2cac:
    // 0x2f2cac: 0x671823  subu        $v1, $v1, $a3
    ctx->pc = 0x2f2cacu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_2f2cb0:
    // 0x2f2cb0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f2cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2f2cb4:
    // 0x2f2cb4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2f2cb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_2f2cb8:
    // 0x2f2cb8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2f2cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2f2cbc:
    // 0x2f2cbc: 0xac66fffc  sw          $a2, -0x4($v1)
    ctx->pc = 0x2f2cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294967292), GPR_U32(ctx, 6));
label_2f2cc0:
    // 0x2f2cc0: 0x8d020024  lw          $v0, 0x24($t0)
    ctx->pc = 0x2f2cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 36)));
label_2f2cc4:
    // 0x2f2cc4: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x2f2cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_2f2cc8:
    // 0x2f2cc8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f2cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2f2ccc:
    // 0x2f2ccc: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x2f2cccu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_2f2cd0:
    // 0x2f2cd0: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x2f2cd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f2cd4:
    // 0x2f2cd4: 0x5440ffea  bnel        $v0, $zero, . + 4 + (-0x16 << 2)
label_2f2cd8:
    if (ctx->pc == 0x2F2CD8u) {
        ctx->pc = 0x2F2CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2CD4u;
        // 0x2f2cd8: 0x8d020024  lw          $v0, 0x24($t0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2CDCu;
        goto label_2f2cdc;
    }
    ctx->pc = 0x2F2CD4u;
    {
        const bool branch_taken_0x2f2cd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f2cd4) {
            ctx->pc = 0x2F2CD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F2CD4u;
            // 0x2f2cd8: 0x8d020024  lw          $v0, 0x24($t0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F2C80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f2c80;
        }
    }
    ctx->pc = 0x2F2CDCu;
label_2f2cdc:
    // 0x2f2cdc: 0x3e00008  jr          $ra
label_2f2ce0:
    if (ctx->pc == 0x2F2CE0u) {
        ctx->pc = 0x2F2CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2CDCu;
        // 0x2f2ce0: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2CE4u;
        goto label_2f2ce4;
    }
    ctx->pc = 0x2F2CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F2CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2CDCu;
        // 0x2f2ce0: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2CDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F2CE4u;
label_2f2ce4:
    // 0x2f2ce4: 0x3e00008  jr          $ra
label_2f2ce8:
    if (ctx->pc == 0x2F2CE8u) {
        ctx->pc = 0x2F2CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2CE4u;
        // 0x2f2ce8: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2CECu;
        goto label_2f2cec;
    }
    ctx->pc = 0x2F2CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F2CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2CE4u;
        // 0x2f2ce8: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F2CECu;
label_2f2cec:
    // 0x2f2cec: 0x0  nop
    ctx->pc = 0x2f2cecu;
    // NOP
label_2f2cf0:
    // 0x2f2cf0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2f2cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_2f2cf4:
    // 0x2f2cf4: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x2f2cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_2f2cf8:
    // 0x2f2cf8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2f2cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_2f2cfc:
    // 0x2f2cfc: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x2f2cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_2f2d00:
    // 0x2f2d00: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2f2d00u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f2d04:
    // 0x2f2d04: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2f2d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_2f2d08:
    // 0x2f2d08: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x2f2d08u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2f2d0c:
    // 0x2f2d0c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2f2d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_2f2d10:
    // 0x2f2d10: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2f2d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_2f2d14:
    // 0x2f2d14: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2f2d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_2f2d18:
    // 0x2f2d18: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x2f2d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_2f2d1c:
    // 0x2f2d1c: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x2f2d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_2f2d20:
    // 0x2f2d20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f2d20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f2d24:
    // 0x2f2d24: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x2f2d24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2f2d28:
    // 0x2f2d28: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2f2d28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2f2d2c:
    // 0x2f2d2c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_2f2d30:
    if (ctx->pc == 0x2F2D30u) {
        ctx->pc = 0x2F2D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2D2Cu;
        // 0x2f2d30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2D34u;
        goto label_2f2d34;
    }
    ctx->pc = 0x2F2D2Cu;
    {
        const bool branch_taken_0x2f2d2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2F2D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2D2Cu;
        // 0x2f2d30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2d2c) {
            ctx->pc = 0x2F2D3Cu;
            goto label_2f2d3c;
        }
    }
    ctx->pc = 0x2F2D34u;
label_2f2d34:
    // 0x2f2d34: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2f2d34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2f2d38:
    // 0x2f2d38: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2f2d38u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f2d3c:
    // 0x2f2d3c: 0x10a00077  beqz        $a1, . + 4 + (0x77 << 2)
label_2f2d40:
    if (ctx->pc == 0x2F2D40u) {
        ctx->pc = 0x2F2D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2D3Cu;
        // 0x2f2d40: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2D44u;
        goto label_2f2d44;
    }
    ctx->pc = 0x2F2D3Cu;
    {
        const bool branch_taken_0x2f2d3c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2D3Cu;
        // 0x2f2d40: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2d3c) {
            ctx->pc = 0x2F2F1Cu;
            goto label_2f2f1c;
        }
    }
    ctx->pc = 0x2F2D44u;
label_2f2d44:
    // 0x2f2d44: 0x1aa00075  blez        $s5, . + 4 + (0x75 << 2)
label_2f2d48:
    if (ctx->pc == 0x2F2D48u) {
        ctx->pc = 0x2F2D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2D44u;
        // 0x2f2d48: 0x3c100097  lui         $s0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2D4Cu;
        goto label_2f2d4c;
    }
    ctx->pc = 0x2F2D44u;
    {
        const bool branch_taken_0x2f2d44 = (GPR_S32(ctx, 21) <= 0);
        ctx->pc = 0x2F2D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2D44u;
        // 0x2f2d48: 0x3c100097  lui         $s0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2d44) {
            ctx->pc = 0x2F2F1Cu;
            goto label_2f2f1c;
        }
    }
    ctx->pc = 0x2F2D4Cu;
label_2f2d4c:
    // 0x2f2d4c: 0x8e023148  lw          $v0, 0x3148($s0)
    ctx->pc = 0x2f2d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12616)));
label_2f2d50:
    // 0x2f2d50: 0x26123148  addiu       $s2, $s0, 0x3148
    ctx->pc = 0x2f2d50u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 12616));
label_2f2d54:
    // 0x2f2d54: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2f2d54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2f2d58:
    // 0x2f2d58: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f2d58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2f2d5c:
    // 0x2f2d5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f2d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2f2d60:
    // 0x2f2d60: 0xc0c5b7a  jal         func_316DE8
label_2f2d64:
    if (ctx->pc == 0x2F2D64u) {
        ctx->pc = 0x2F2D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2D60u;
        // 0x2f2d64: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2D68u;
        goto label_2f2d68;
    }
    ctx->pc = 0x2F2D60u;
    SET_GPR_U32(ctx, 31, 0x2F2D68u);
    ctx->pc = 0x2F2D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2D60u;
    // 0x2f2d64: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2F2D60u, 0x2F2D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2D68u;
label_2f2d68:
    // 0x2f2d68: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2f2d68u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f2d6c:
    // 0x2f2d6c: 0x6810003  bgez        $s4, . + 4 + (0x3 << 2)
label_2f2d70:
    if (ctx->pc == 0x2F2D70u) {
        ctx->pc = 0x2F2D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2D6Cu;
        // 0x2f2d70: 0x8e620024  lw          $v0, 0x24($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2D74u;
        goto label_2f2d74;
    }
    ctx->pc = 0x2F2D6Cu;
    {
        const bool branch_taken_0x2f2d6c = (GPR_S32(ctx, 20) >= 0);
        ctx->pc = 0x2F2D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2D6Cu;
        // 0x2f2d70: 0x8e620024  lw          $v0, 0x24($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2d6c) {
            ctx->pc = 0x2F2D7Cu;
            goto label_2f2d7c;
        }
    }
    ctx->pc = 0x2F2D74u;
label_2f2d74:
    // 0x2f2d74: 0x282a021  addu        $s4, $s4, $v0
    ctx->pc = 0x2f2d74u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_2f2d78:
    // 0x2f2d78: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x2f2d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_2f2d7c:
    // 0x2f2d7c: 0x2aa30002  slti        $v1, $s5, 0x2
    ctx->pc = 0x2f2d7cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)2) ? 1 : 0);
label_2f2d80:
    // 0x2f2d80: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
label_2f2d84:
    if (ctx->pc == 0x2F2D84u) {
        ctx->pc = 0x2F2D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2D80u;
        // 0x2f2d84: 0x548823  subu        $s1, $v0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2D88u;
        goto label_2f2d88;
    }
    ctx->pc = 0x2F2D80u;
    {
        const bool branch_taken_0x2f2d80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F2D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2D80u;
        // 0x2f2d84: 0x548823  subu        $s1, $v0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2d80) {
            ctx->pc = 0x2F2DA8u;
            goto label_2f2da8;
        }
    }
    ctx->pc = 0x2F2D88u;
label_2f2d88:
    // 0x2f2d88: 0x8e023148  lw          $v0, 0x3148($s0)
    ctx->pc = 0x2f2d88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12616)));
label_2f2d8c:
    // 0x2f2d8c: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2f2d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2f2d90:
    // 0x2f2d90: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f2d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f2d94:
    // 0x2f2d94: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f2d94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2f2d98:
    // 0x2f2d98: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f2d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2f2d9c:
    // 0x2f2d9c: 0xc0c5b7a  jal         func_316DE8
label_2f2da0:
    if (ctx->pc == 0x2F2DA0u) {
        ctx->pc = 0x2F2DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2D9Cu;
        // 0x2f2da0: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2DA4u;
        goto label_2f2da4;
    }
    ctx->pc = 0x2F2D9Cu;
    SET_GPR_U32(ctx, 31, 0x2F2DA4u);
    ctx->pc = 0x2F2DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2D9Cu;
    // 0x2f2da0: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2F2D9Cu, 0x2F2DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2DA4u;
label_2f2da4:
    // 0x2f2da4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2f2da4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f2da8:
    // 0x2f2da8: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x2f2da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_2f2dac:
    // 0x2f2dac: 0x14b080  sll         $s6, $s4, 2
    ctx->pc = 0x2f2dacu;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
label_2f2db0:
    // 0x2f2db0: 0x542023  subu        $a0, $v0, $s4
    ctx->pc = 0x2f2db0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
label_2f2db4:
    // 0x2f2db4: 0x91182a  slt         $v1, $a0, $s1
    ctx->pc = 0x2f2db4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_2f2db8:
    // 0x2f2db8: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x2f2db8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f2dbc:
    // 0x2f2dbc: 0x83880b  movn        $s1, $a0, $v1
    ctx->pc = 0x2f2dbcu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 4));
label_2f2dc0:
    // 0x2f2dc0: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x2f2dc0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_2f2dc4:
    // 0x2f2dc4: 0x1a200011  blez        $s1, . + 4 + (0x11 << 2)
label_2f2dc8:
    if (ctx->pc == 0x2F2DC8u) {
        ctx->pc = 0x2F2DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2DC4u;
        // 0x2f2dc8: 0x2ab70003  slti        $s7, $s5, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 23, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2DCCu;
        goto label_2f2dcc;
    }
    ctx->pc = 0x2F2DC4u;
    {
        const bool branch_taken_0x2f2dc4 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x2F2DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2DC4u;
        // 0x2f2dc8: 0x2ab70003  slti        $s7, $s5, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 23, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2dc4) {
            ctx->pc = 0x2F2E0Cu;
            goto label_2f2e0c;
        }
    }
    ctx->pc = 0x2F2DCCu;
label_2f2dcc:
    // 0x2f2dcc: 0x2c0902d  daddu       $s2, $s6, $zero
    ctx->pc = 0x2f2dccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2f2dd0:
    // 0x2f2dd0: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x2f2dd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f2dd4:
    // 0x2f2dd4: 0x0  nop
    ctx->pc = 0x2f2dd4u;
    // NOP
label_2f2dd8:
    // 0x2f2dd8: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x2f2dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_2f2ddc:
    // 0x2f2ddc: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x2f2ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_2f2de0:
    // 0x2f2de0: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2f2de0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2f2de4:
    // 0x2f2de4: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_2f2de8:
    if (ctx->pc == 0x2F2DE8u) {
        ctx->pc = 0x2F2DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2DE4u;
        // 0x2f2de8: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2DECu;
        goto label_2f2dec;
    }
    ctx->pc = 0x2F2DE4u;
    {
        const bool branch_taken_0x2f2de4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f2de4) {
            ctx->pc = 0x2F2DE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F2DE4u;
            // 0x2f2de8: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F2E04u;
            goto label_2f2e04;
        }
    }
    ctx->pc = 0x2F2DECu;
label_2f2dec:
    // 0x2f2dec: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f2decu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f2df0:
    // 0x2f2df0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f2df0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f2df4:
    // 0x2f2df4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f2df4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f2df8:
    // 0x2f2df8: 0x60f809  jalr        $v1
label_2f2dfc:
    if (ctx->pc == 0x2F2DFCu) {
        ctx->pc = 0x2F2DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2DF8u;
        // 0x2f2dfc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2E00u;
        goto label_2f2e00;
    }
    ctx->pc = 0x2F2DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F2E00u);
        ctx->pc = 0x2F2DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2DF8u;
        // 0x2f2dfc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2DF8u, 0x2F2E00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F2E00u;
label_2f2e00:
    // 0x2f2e00: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x2f2e00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_2f2e04:
    // 0x2f2e04: 0x1600fff4  bnez        $s0, . + 4 + (-0xC << 2)
label_2f2e08:
    if (ctx->pc == 0x2F2E08u) {
        ctx->pc = 0x2F2E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2E04u;
        // 0x2f2e08: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2E0Cu;
        goto label_2f2e0c;
    }
    ctx->pc = 0x2F2E04u;
    {
        const bool branch_taken_0x2f2e04 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F2E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2E04u;
        // 0x2f2e08: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2e04) {
            ctx->pc = 0x2F2DD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f2dd8;
        }
    }
    ctx->pc = 0x2F2E0Cu;
label_2f2e0c:
    // 0x2f2e0c: 0x2911021  addu        $v0, $s4, $s1
    ctx->pc = 0x2f2e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
label_2f2e10:
    // 0x2f2e10: 0x8e64001c  lw          $a0, 0x1C($s3)
    ctx->pc = 0x2f2e10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_2f2e14:
    // 0x2f2e14: 0x8e660024  lw          $a2, 0x24($s3)
    ctx->pc = 0x2f2e14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_2f2e18:
    // 0x2f2e18: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x2f2e18u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2f2e1c:
    // 0x2f2e1c: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x2f2e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_2f2e20:
    // 0x2f2e20: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2f2e20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f2e24:
    // 0x2f2e24: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x2f2e24u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_2f2e28:
    // 0x2f2e28: 0x962021  addu        $a0, $a0, $s6
    ctx->pc = 0x2f2e28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
label_2f2e2c:
    // 0x2f2e2c: 0xc1eb592  jal         func_7AD648
label_2f2e30:
    if (ctx->pc == 0x2F2E30u) {
        ctx->pc = 0x2F2E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2E2Cu;
        // 0x2f2e30: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2E34u;
        goto label_2f2e34;
    }
    ctx->pc = 0x2F2E2Cu;
    SET_GPR_U32(ctx, 31, 0x2F2E34u);
    ctx->pc = 0x2F2E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2E2Cu;
    // 0x2f2e30: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x2F2E2Cu, 0x2F2E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2E34u;
label_2f2e34:
    // 0x2f2e34: 0x5a20000d  blezl       $s1, . + 4 + (0xD << 2)
label_2f2e38:
    if (ctx->pc == 0x2F2E38u) {
        ctx->pc = 0x2F2E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2E34u;
        // 0x2f2e38: 0x8e620024  lw          $v0, 0x24($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2E3Cu;
        goto label_2f2e3c;
    }
    ctx->pc = 0x2F2E34u;
    {
        const bool branch_taken_0x2f2e34 = (GPR_S32(ctx, 17) <= 0);
        if (branch_taken_0x2f2e34) {
            ctx->pc = 0x2F2E38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F2E34u;
            // 0x2f2e38: 0x8e620024  lw          $v0, 0x24($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F2E6Cu;
            goto label_2f2e6c;
        }
    }
    ctx->pc = 0x2F2E3Cu;
label_2f2e3c:
    // 0x2f2e3c: 0x0  nop
    ctx->pc = 0x2f2e3cu;
    // NOP
label_2f2e40:
    // 0x2f2e40: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x2f2e40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_2f2e44:
    // 0x2f2e44: 0x8e64001c  lw          $a0, 0x1C($s3)
    ctx->pc = 0x2f2e44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_2f2e48:
    // 0x2f2e48: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x2f2e48u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_2f2e4c:
    // 0x2f2e4c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2f2e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2f2e50:
    // 0x2f2e50: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f2e50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2f2e54:
    // 0x2f2e54: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2f2e54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2f2e58:
    // 0x2f2e58: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f2e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2f2e5c:
    // 0x2f2e5c: 0x211182a  slt         $v1, $s0, $s1
    ctx->pc = 0x2f2e5cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_2f2e60:
    // 0x2f2e60: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
label_2f2e64:
    if (ctx->pc == 0x2F2E64u) {
        ctx->pc = 0x2F2E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2E60u;
        // 0x2f2e64: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2E68u;
        goto label_2f2e68;
    }
    ctx->pc = 0x2F2E60u;
    {
        const bool branch_taken_0x2f2e60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F2E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2E60u;
        // 0x2f2e64: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2e60) {
            ctx->pc = 0x2F2E40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f2e40;
        }
    }
    ctx->pc = 0x2F2E68u;
label_2f2e68:
    // 0x2f2e68: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x2f2e68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_2f2e6c:
    // 0x2f2e6c: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x2f2e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_2f2e70:
    // 0x2f2e70: 0x16e00028  bnez        $s7, . + 4 + (0x28 << 2)
label_2f2e74:
    if (ctx->pc == 0x2F2E74u) {
        ctx->pc = 0x2F2E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2E70u;
        // 0x2f2e74: 0xae620024  sw          $v0, 0x24($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2E78u;
        goto label_2f2e78;
    }
    ctx->pc = 0x2F2E70u;
    {
        const bool branch_taken_0x2f2e70 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F2E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2E70u;
        // 0x2f2e74: 0xae620024  sw          $v0, 0x24($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2e70) {
            ctx->pc = 0x2F2F14u;
            goto label_2f2f14;
        }
    }
    ctx->pc = 0x2F2E78u;
label_2f2e78:
    // 0x2f2e78: 0x26b2fffe  addiu       $s2, $s5, -0x2
    ctx->pc = 0x2f2e78u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967294));
label_2f2e7c:
    // 0x2f2e7c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2f2e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2f2e80:
    // 0x2f2e80: 0x522821  addu        $a1, $v0, $s2
    ctx->pc = 0x2f2e80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_2f2e84:
    // 0x2f2e84: 0xc0bc48a  jal         func_2F1228
label_2f2e88:
    if (ctx->pc == 0x2F2E88u) {
        ctx->pc = 0x2F2E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2E84u;
        // 0x2f2e88: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2E8Cu;
        goto label_2f2e8c;
    }
    ctx->pc = 0x2F2E84u;
    SET_GPR_U32(ctx, 31, 0x2F2E8Cu);
    ctx->pc = 0x2F2E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2E84u;
    // 0x2f2e88: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1228u, 0x2F2E84u, 0x2F2E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2E8Cu;
label_2f2e8c:
    // 0x2f2e8c: 0x8e65001c  lw          $a1, 0x1C($s3)
    ctx->pc = 0x2f2e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_2f2e90:
    // 0x2f2e90: 0x2922021  addu        $a0, $s4, $s2
    ctx->pc = 0x2f2e90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
label_2f2e94:
    // 0x2f2e94: 0x8e660024  lw          $a2, 0x24($s3)
    ctx->pc = 0x2f2e94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_2f2e98:
    // 0x2f2e98: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2f2e98u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2f2e9c:
    // 0x2f2e9c: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x2f2e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_2f2ea0:
    // 0x2f2ea0: 0xd43023  subu        $a2, $a2, $s4
    ctx->pc = 0x2f2ea0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 20)));
label_2f2ea4:
    // 0x2f2ea4: 0xb62821  addu        $a1, $a1, $s6
    ctx->pc = 0x2f2ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 22)));
label_2f2ea8:
    // 0x2f2ea8: 0xc1eb592  jal         func_7AD648
label_2f2eac:
    if (ctx->pc == 0x2F2EACu) {
        ctx->pc = 0x2F2EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2EA8u;
        // 0x2f2eac: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2EB0u;
        goto label_2f2eb0;
    }
    ctx->pc = 0x2F2EA8u;
    SET_GPR_U32(ctx, 31, 0x2F2EB0u);
    ctx->pc = 0x2F2EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2EA8u;
    // 0x2f2eac: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x2F2EA8u, 0x2F2EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2EB0u;
label_2f2eb0:
    // 0x2f2eb0: 0x8e630024  lw          $v1, 0x24($s3)
    ctx->pc = 0x2f2eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_2f2eb4:
    // 0x2f2eb4: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x2f2eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_2f2eb8:
    // 0x2f2eb8: 0x1a400016  blez        $s2, . + 4 + (0x16 << 2)
label_2f2ebc:
    if (ctx->pc == 0x2F2EBCu) {
        ctx->pc = 0x2F2EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2EB8u;
        // 0x2f2ebc: 0xae630024  sw          $v1, 0x24($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2EC0u;
        goto label_2f2ec0;
    }
    ctx->pc = 0x2F2EB8u;
    {
        const bool branch_taken_0x2f2eb8 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x2F2EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2EB8u;
        // 0x2f2ebc: 0xae630024  sw          $v1, 0x24($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2eb8) {
            ctx->pc = 0x2F2F14u;
            goto label_2f2f14;
        }
    }
    ctx->pc = 0x2F2EC0u;
label_2f2ec0:
    // 0x2f2ec0: 0x3c150097  lui         $s5, 0x97
    ctx->pc = 0x2f2ec0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)151 << 16));
label_2f2ec4:
    // 0x2f2ec4: 0x2c0882d  daddu       $s1, $s6, $zero
    ctx->pc = 0x2f2ec4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2f2ec8:
    // 0x2f2ec8: 0x26b63148  addiu       $s6, $s5, 0x3148
    ctx->pc = 0x2f2ec8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 21), 12616));
label_2f2ecc:
    // 0x2f2ecc: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x2f2eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_2f2ed0:
    // 0x2f2ed0: 0x26060002  addiu       $a2, $s0, 0x2
    ctx->pc = 0x2f2ed0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
label_2f2ed4:
    // 0x2f2ed4: 0x2902821  addu        $a1, $s4, $s0
    ctx->pc = 0x2f2ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
label_2f2ed8:
    // 0x2f2ed8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2f2ed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2f2edc:
    // 0x2f2edc: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2f2edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_2f2ee0:
    // 0x2f2ee0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2f2ee0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2f2ee4:
    // 0x2f2ee4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2f2ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_2f2ee8:
    // 0x2f2ee8: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x2f2ee8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_2f2eec:
    // 0x2f2eec: 0x8ea23148  lw          $v0, 0x3148($s5)
    ctx->pc = 0x2f2eecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12616)));
label_2f2ef0:
    // 0x2f2ef0: 0x8ec30008  lw          $v1, 0x8($s6)
    ctx->pc = 0x2f2ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_2f2ef4:
    // 0x2f2ef4: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x2f2ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_2f2ef8:
    // 0x2f2ef8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f2ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2f2efc:
    // 0x2f2efc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f2efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2f2f00:
    // 0x2f2f00: 0xc0bc4c6  jal         func_2F1318
label_2f2f04:
    if (ctx->pc == 0x2F2F04u) {
        ctx->pc = 0x2F2F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2F00u;
        // 0x2f2f04: 0x8c46fffc  lw          $a2, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2F08u;
        goto label_2f2f08;
    }
    ctx->pc = 0x2F2F00u;
    SET_GPR_U32(ctx, 31, 0x2F2F08u);
    ctx->pc = 0x2F2F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2F00u;
    // 0x2f2f04: 0x8c46fffc  lw          $a2, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1318u, 0x2F2F00u, 0x2F2F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2F08u;
label_2f2f08:
    // 0x2f2f08: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x2f2f08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_2f2f0c:
    // 0x2f2f0c: 0x5440fff0  bnel        $v0, $zero, . + 4 + (-0x10 << 2)
label_2f2f10:
    if (ctx->pc == 0x2F2F10u) {
        ctx->pc = 0x2F2F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2F0Cu;
        // 0x2f2f10: 0x8e62001c  lw          $v0, 0x1C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2F14u;
        goto label_2f2f14;
    }
    ctx->pc = 0x2F2F0Cu;
    {
        const bool branch_taken_0x2f2f0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f2f0c) {
            ctx->pc = 0x2F2F10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F2F0Cu;
            // 0x2f2f10: 0x8e62001c  lw          $v0, 0x1C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F2ED0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f2ed0;
        }
    }
    ctx->pc = 0x2F2F14u;
label_2f2f14:
    // 0x2f2f14: 0x10000002  b           . + 4 + (0x2 << 2)
label_2f2f18:
    if (ctx->pc == 0x2F2F18u) {
        ctx->pc = 0x2F2F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2F14u;
        // 0x2f2f18: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2F1Cu;
        goto label_2f2f1c;
    }
    ctx->pc = 0x2F2F14u;
    {
        const bool branch_taken_0x2f2f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2F14u;
        // 0x2f2f18: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2f14) {
            ctx->pc = 0x2F2F20u;
            goto label_2f2f20;
        }
    }
    ctx->pc = 0x2F2F1Cu;
label_2f2f1c:
    // 0x2f2f1c: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x2f2f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_2f2f20:
    // 0x2f2f20: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2f2f20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2f2f24:
    // 0x2f2f24: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2f2f24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2f2f28:
    // 0x2f2f28: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x2f2f28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2f2f2c:
    // 0x2f2f2c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x2f2f2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2f2f30:
    // 0x2f2f30: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2f2f30u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2f2f34:
    // 0x2f2f34: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x2f2f34u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f2f38:
    // 0x2f2f38: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x2f2f38u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f2f3c:
    // 0x2f2f3c: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x2f2f3cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f2f40:
    // 0x2f2f40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f2f40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f2f44:
    // 0x2f2f44: 0x3e00008  jr          $ra
label_2f2f48:
    if (ctx->pc == 0x2F2F48u) {
        ctx->pc = 0x2F2F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2F44u;
        // 0x2f2f48: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2F4Cu;
        goto label_2f2f4c;
    }
    ctx->pc = 0x2F2F44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F2F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2F44u;
        // 0x2f2f48: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2F44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F2F4Cu;
label_2f2f4c:
    // 0x2f2f4c: 0x0  nop
    ctx->pc = 0x2f2f4cu;
    // NOP
label_2f2f50:
    // 0x2f2f50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2f2f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2f2f54:
    // 0x2f2f54: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x2f2f54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_2f2f58:
    // 0x2f2f58: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2f2f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2f2f5c:
    // 0x2f2f5c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2f2f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2f2f60:
    // 0x2f2f60: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2f2f60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2f2f64:
    // 0x2f2f64: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2f2f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2f2f68:
    // 0x2f2f68: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2f2f68u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f2f6c:
    // 0x2f2f6c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2f2f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2f2f70:
    // 0x2f2f70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f2f70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f2f74:
    // 0x2f2f74: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x2f2f74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2f2f78:
    // 0x2f2f78: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2f2f78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2f2f7c:
    // 0x2f2f7c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_2f2f80:
    if (ctx->pc == 0x2F2F80u) {
        ctx->pc = 0x2F2F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2F7Cu;
        // 0x2f2f80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2F84u;
        goto label_2f2f84;
    }
    ctx->pc = 0x2F2F7Cu;
    {
        const bool branch_taken_0x2f2f7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2F2F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2F7Cu;
        // 0x2f2f80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2f7c) {
            ctx->pc = 0x2F2F8Cu;
            goto label_2f2f8c;
        }
    }
    ctx->pc = 0x2F2F84u;
label_2f2f84:
    // 0x2f2f84: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2f2f84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2f2f88:
    // 0x2f2f88: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2f2f88u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f2f8c:
    // 0x2f2f8c: 0x10a00040  beqz        $a1, . + 4 + (0x40 << 2)
label_2f2f90:
    if (ctx->pc == 0x2F2F90u) {
        ctx->pc = 0x2F2F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2F8Cu;
        // 0x2f2f90: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2F94u;
        goto label_2f2f94;
    }
    ctx->pc = 0x2F2F8Cu;
    {
        const bool branch_taken_0x2f2f8c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2F8Cu;
        // 0x2f2f90: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2f8c) {
            ctx->pc = 0x2F3090u;
            goto label_2f3090;
        }
    }
    ctx->pc = 0x2F2F94u;
label_2f2f94:
    // 0x2f2f94: 0x1a20000e  blez        $s1, . + 4 + (0xE << 2)
label_2f2f98:
    if (ctx->pc == 0x2F2F98u) {
        ctx->pc = 0x2F2F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2F94u;
        // 0x2f2f98: 0x8e720024  lw          $s2, 0x24($s3) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2F9Cu;
        goto label_2f2f9c;
    }
    ctx->pc = 0x2F2F94u;
    {
        const bool branch_taken_0x2f2f94 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x2F2F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2F94u;
        // 0x2f2f98: 0x8e720024  lw          $s2, 0x24($s3) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2f94) {
            ctx->pc = 0x2F2FD0u;
            goto label_2f2fd0;
        }
    }
    ctx->pc = 0x2F2F9Cu;
label_2f2f9c:
    // 0x2f2f9c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f2f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2f2fa0:
    // 0x2f2fa0: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x2f2fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_2f2fa4:
    // 0x2f2fa4: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2f2fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2f2fa8:
    // 0x2f2fa8: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2f2fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2f2fac:
    // 0x2f2fac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f2facu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2f2fb0:
    // 0x2f2fb0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f2fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2f2fb4:
    // 0x2f2fb4: 0xc0c5b7a  jal         func_316DE8
label_2f2fb8:
    if (ctx->pc == 0x2F2FB8u) {
        ctx->pc = 0x2F2FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2FB4u;
        // 0x2f2fb8: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2FBCu;
        goto label_2f2fbc;
    }
    ctx->pc = 0x2F2FB4u;
    SET_GPR_U32(ctx, 31, 0x2F2FBCu);
    ctx->pc = 0x2F2FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2FB4u;
    // 0x2f2fb8: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2F2FB4u, 0x2F2FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2FBCu;
label_2f2fbc:
    // 0x2f2fbc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f2fbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f2fc0:
    // 0x2f2fc0: 0x6010004  bgez        $s0, . + 4 + (0x4 << 2)
label_2f2fc4:
    if (ctx->pc == 0x2F2FC4u) {
        ctx->pc = 0x2F2FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2FC0u;
        // 0x2f2fc4: 0x2a220002  slti        $v0, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2FC8u;
        goto label_2f2fc8;
    }
    ctx->pc = 0x2F2FC0u;
    {
        const bool branch_taken_0x2f2fc0 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x2F2FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2FC0u;
        // 0x2f2fc4: 0x2a220002  slti        $v0, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2fc0) {
            ctx->pc = 0x2F2FD4u;
            goto label_2f2fd4;
        }
    }
    ctx->pc = 0x2F2FC8u;
label_2f2fc8:
    // 0x2f2fc8: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x2f2fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_2f2fcc:
    // 0x2f2fcc: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x2f2fccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_2f2fd0:
    // 0x2f2fd0: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x2f2fd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
label_2f2fd4:
    // 0x2f2fd4: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_2f2fd8:
    if (ctx->pc == 0x2F2FD8u) {
        ctx->pc = 0x2F2FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2FD4u;
        // 0x2f2fd8: 0x250102a  slt         $v0, $s2, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2FDCu;
        goto label_2f2fdc;
    }
    ctx->pc = 0x2F2FD4u;
    {
        const bool branch_taken_0x2f2fd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F2FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2FD4u;
        // 0x2f2fd8: 0x250102a  slt         $v0, $s2, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2fd4) {
            ctx->pc = 0x2F3024u;
            goto label_2f3024;
        }
    }
    ctx->pc = 0x2F2FDCu;
label_2f2fdc:
    // 0x2f2fdc: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f2fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2f2fe0:
    // 0x2f2fe0: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x2f2fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_2f2fe4:
    // 0x2f2fe4: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2f2fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2f2fe8:
    // 0x2f2fe8: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2f2fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2f2fec:
    // 0x2f2fec: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2f2fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2f2ff0:
    // 0x2f2ff0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f2ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2f2ff4:
    // 0x2f2ff4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f2ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2f2ff8:
    // 0x2f2ff8: 0xc0c5b7a  jal         func_316DE8
label_2f2ffc:
    if (ctx->pc == 0x2F2FFCu) {
        ctx->pc = 0x2F2FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2FF8u;
        // 0x2f2ffc: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3000u;
        goto label_2f3000;
    }
    ctx->pc = 0x2F2FF8u;
    SET_GPR_U32(ctx, 31, 0x2F3000u);
    ctx->pc = 0x2F2FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2FF8u;
    // 0x2f2ffc: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2F2FF8u, 0x2F3000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3000u;
label_2f3000:
    // 0x2f3000: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2f3000u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f3004:
    // 0x2f3004: 0x6430004  bgezl       $s2, . + 4 + (0x4 << 2)
label_2f3008:
    if (ctx->pc == 0x2F3008u) {
        ctx->pc = 0x2F3008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3004u;
        // 0x2f3008: 0x8e630024  lw          $v1, 0x24($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F300Cu;
        goto label_2f300c;
    }
    ctx->pc = 0x2F3004u;
    {
        const bool branch_taken_0x2f3004 = (GPR_S32(ctx, 18) >= 0);
        if (branch_taken_0x2f3004) {
            ctx->pc = 0x2F3008u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F3004u;
            // 0x2f3008: 0x8e630024  lw          $v1, 0x24($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F3018u;
            goto label_2f3018;
        }
    }
    ctx->pc = 0x2F300Cu;
label_2f300c:
    // 0x2f300c: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x2f300cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_2f3010:
    // 0x2f3010: 0x10000003  b           . + 4 + (0x3 << 2)
label_2f3014:
    if (ctx->pc == 0x2F3014u) {
        ctx->pc = 0x2F3014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3010u;
        // 0x2f3014: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3018u;
        goto label_2f3018;
    }
    ctx->pc = 0x2F3010u;
    {
        const bool branch_taken_0x2f3010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3010u;
        // 0x2f3014: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3010) {
            ctx->pc = 0x2F3020u;
            goto label_2f3020;
        }
    }
    ctx->pc = 0x2F3018u;
label_2f3018:
    // 0x2f3018: 0x72102a  slt         $v0, $v1, $s2
    ctx->pc = 0x2f3018u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_2f301c:
    // 0x2f301c: 0x62900b  movn        $s2, $v1, $v0
    ctx->pc = 0x2f301cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
label_2f3020:
    // 0x2f3020: 0x250102a  slt         $v0, $s2, $s0
    ctx->pc = 0x2f3020u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2f3024:
    // 0x2f3024: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
label_2f3028:
    if (ctx->pc == 0x2F3028u) {
        ctx->pc = 0x2F3028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3024u;
        // 0x2f3028: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F302Cu;
        goto label_2f302c;
    }
    ctx->pc = 0x2F3024u;
    {
        const bool branch_taken_0x2f3024 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F3028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3024u;
        // 0x2f3028: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3024) {
            ctx->pc = 0x2F3094u;
            goto label_2f3094;
        }
    }
    ctx->pc = 0x2F302Cu;
label_2f302c:
    // 0x2f302c: 0x600001a  bltz        $s0, . + 4 + (0x1A << 2)
label_2f3030:
    if (ctx->pc == 0x2F3030u) {
        ctx->pc = 0x2F3030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F302Cu;
        // 0x2f3030: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3034u;
        goto label_2f3034;
    }
    ctx->pc = 0x2F302Cu;
    {
        const bool branch_taken_0x2f302c = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x2F3030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F302Cu;
        // 0x2f3030: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f302c) {
            ctx->pc = 0x2F3098u;
            goto label_2f3098;
        }
    }
    ctx->pc = 0x2F3034u;
label_2f3034:
    // 0x2f3034: 0x6420019  bltzl       $s2, . + 4 + (0x19 << 2)
label_2f3038:
    if (ctx->pc == 0x2F3038u) {
        ctx->pc = 0x2F3038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3034u;
        // 0x2f3038: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F303Cu;
        goto label_2f303c;
    }
    ctx->pc = 0x2F3034u;
    {
        const bool branch_taken_0x2f3034 = (GPR_S32(ctx, 18) < 0);
        if (branch_taken_0x2f3034) {
            ctx->pc = 0x2F3038u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F3034u;
            // 0x2f3038: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F309Cu;
            goto label_2f309c;
        }
    }
    ctx->pc = 0x2F303Cu;
label_2f303c:
    // 0x2f303c: 0xc0b614a  jal         func_2D8528
label_2f3040:
    if (ctx->pc == 0x2F3040u) {
        ctx->pc = 0x2F3040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F303Cu;
        // 0x2f3040: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3044u;
        goto label_2f3044;
    }
    ctx->pc = 0x2F303Cu;
    SET_GPR_U32(ctx, 31, 0x2F3044u);
    ctx->pc = 0x2F3040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F303Cu;
    // 0x2f3040: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2F303Cu, 0x2F3044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3044u;
label_2f3044:
    // 0x2f3044: 0xc0bc364  jal         func_2F0D90
label_2f3048:
    if (ctx->pc == 0x2F3048u) {
        ctx->pc = 0x2F3048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3044u;
        // 0x2f3048: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F304Cu;
        goto label_2f304c;
    }
    ctx->pc = 0x2F3044u;
    SET_GPR_U32(ctx, 31, 0x2F304Cu);
    ctx->pc = 0x2F3048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3044u;
    // 0x2f3048: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F0D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F0D90u, 0x2F3044u, 0x2F304Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F304Cu;
label_2f304c:
    // 0x2f304c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2f304cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f3050:
    // 0x2f3050: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x2f3050u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_2f3054:
    // 0x2f3054: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_2f3058:
    if (ctx->pc == 0x2F3058u) {
        ctx->pc = 0x2F3058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3054u;
        // 0x2f3058: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F305Cu;
        goto label_2f305c;
    }
    ctx->pc = 0x2F3054u;
    {
        const bool branch_taken_0x2f3054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3054u;
        // 0x2f3058: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3054) {
            ctx->pc = 0x2F3098u;
            goto label_2f3098;
        }
    }
    ctx->pc = 0x2F305Cu;
label_2f305c:
    // 0x2f305c: 0x8e63001c  lw          $v1, 0x1C($s3)
    ctx->pc = 0x2f305cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_2f3060:
    // 0x2f3060: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x2f3060u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_2f3064:
    // 0x2f3064: 0x8e250024  lw          $a1, 0x24($s1)
    ctx->pc = 0x2f3064u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2f3068:
    // 0x2f3068: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2f3068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f306c:
    // 0x2f306c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f306cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2f3070:
    // 0x2f3070: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2f3070u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2f3074:
    // 0x2f3074: 0xc0bc4c6  jal         func_2F1318
label_2f3078:
    if (ctx->pc == 0x2F3078u) {
        ctx->pc = 0x2F3078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3074u;
        // 0x2f3078: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F307Cu;
        goto label_2f307c;
    }
    ctx->pc = 0x2F3074u;
    SET_GPR_U32(ctx, 31, 0x2F307Cu);
    ctx->pc = 0x2F3078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3074u;
    // 0x2f3078: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1318u, 0x2F3074u, 0x2F307Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F307Cu;
label_2f307c:
    // 0x2f307c: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x2f307cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_2f3080:
    // 0x2f3080: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
label_2f3084:
    if (ctx->pc == 0x2F3084u) {
        ctx->pc = 0x2F3084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3080u;
        // 0x2f3084: 0x8e63001c  lw          $v1, 0x1C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3088u;
        goto label_2f3088;
    }
    ctx->pc = 0x2F3080u;
    {
        const bool branch_taken_0x2f3080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f3080) {
            ctx->pc = 0x2F3084u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F3080u;
            // 0x2f3084: 0x8e63001c  lw          $v1, 0x1C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F3060u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f3060;
        }
    }
    ctx->pc = 0x2F3088u;
label_2f3088:
    // 0x2f3088: 0x10000003  b           . + 4 + (0x3 << 2)
label_2f308c:
    if (ctx->pc == 0x2F308Cu) {
        ctx->pc = 0x2F308Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3088u;
        // 0x2f308c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3090u;
        goto label_2f3090;
    }
    ctx->pc = 0x2F3088u;
    {
        const bool branch_taken_0x2f3088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F308Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3088u;
        // 0x2f308c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3088) {
            ctx->pc = 0x2F3098u;
            goto label_2f3098;
        }
    }
    ctx->pc = 0x2F3090u;
label_2f3090:
    // 0x2f3090: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f3090u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f3094:
    // 0x2f3094: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x2f3094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_2f3098:
    // 0x2f3098: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2f3098u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2f309c:
    // 0x2f309c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2f309cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f30a0:
    // 0x2f30a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2f30a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f30a4:
    // 0x2f30a4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2f30a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f30a8:
    // 0x2f30a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f30a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f30ac:
    // 0x2f30ac: 0x3e00008  jr          $ra
label_2f30b0:
    if (ctx->pc == 0x2F30B0u) {
        ctx->pc = 0x2F30B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F30ACu;
        // 0x2f30b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F30B4u;
        goto label_2f30b4;
    }
    ctx->pc = 0x2F30ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F30B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F30ACu;
        // 0x2f30b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F30ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F30B4u;
label_2f30b4:
    // 0x2f30b4: 0x0  nop
    ctx->pc = 0x2f30b4u;
    // NOP
}
