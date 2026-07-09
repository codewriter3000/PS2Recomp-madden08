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

// Function: sub_003A2710
// Address: 0x3a2710 - 0x3a2bc8
void sub_003A2710_0x3a2710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A2710_0x3a2710");
#endif

    switch (ctx->pc) {
        case 0x3a2710u: goto label_3a2710;
        case 0x3a2714u: goto label_3a2714;
        case 0x3a2718u: goto label_3a2718;
        case 0x3a271cu: goto label_3a271c;
        case 0x3a2720u: goto label_3a2720;
        case 0x3a2724u: goto label_3a2724;
        case 0x3a2728u: goto label_3a2728;
        case 0x3a272cu: goto label_3a272c;
        case 0x3a2730u: goto label_3a2730;
        case 0x3a2734u: goto label_3a2734;
        case 0x3a2738u: goto label_3a2738;
        case 0x3a273cu: goto label_3a273c;
        case 0x3a2740u: goto label_3a2740;
        case 0x3a2744u: goto label_3a2744;
        case 0x3a2748u: goto label_3a2748;
        case 0x3a274cu: goto label_3a274c;
        case 0x3a2750u: goto label_3a2750;
        case 0x3a2754u: goto label_3a2754;
        case 0x3a2758u: goto label_3a2758;
        case 0x3a275cu: goto label_3a275c;
        case 0x3a2760u: goto label_3a2760;
        case 0x3a2764u: goto label_3a2764;
        case 0x3a2768u: goto label_3a2768;
        case 0x3a276cu: goto label_3a276c;
        case 0x3a2770u: goto label_3a2770;
        case 0x3a2774u: goto label_3a2774;
        case 0x3a2778u: goto label_3a2778;
        case 0x3a277cu: goto label_3a277c;
        case 0x3a2780u: goto label_3a2780;
        case 0x3a2784u: goto label_3a2784;
        case 0x3a2788u: goto label_3a2788;
        case 0x3a278cu: goto label_3a278c;
        case 0x3a2790u: goto label_3a2790;
        case 0x3a2794u: goto label_3a2794;
        case 0x3a2798u: goto label_3a2798;
        case 0x3a279cu: goto label_3a279c;
        case 0x3a27a0u: goto label_3a27a0;
        case 0x3a27a4u: goto label_3a27a4;
        case 0x3a27a8u: goto label_3a27a8;
        case 0x3a27acu: goto label_3a27ac;
        case 0x3a27b0u: goto label_3a27b0;
        case 0x3a27b4u: goto label_3a27b4;
        case 0x3a27b8u: goto label_3a27b8;
        case 0x3a27bcu: goto label_3a27bc;
        case 0x3a27c0u: goto label_3a27c0;
        case 0x3a27c4u: goto label_3a27c4;
        case 0x3a27c8u: goto label_3a27c8;
        case 0x3a27ccu: goto label_3a27cc;
        case 0x3a27d0u: goto label_3a27d0;
        case 0x3a27d4u: goto label_3a27d4;
        case 0x3a27d8u: goto label_3a27d8;
        case 0x3a27dcu: goto label_3a27dc;
        case 0x3a27e0u: goto label_3a27e0;
        case 0x3a27e4u: goto label_3a27e4;
        case 0x3a27e8u: goto label_3a27e8;
        case 0x3a27ecu: goto label_3a27ec;
        case 0x3a27f0u: goto label_3a27f0;
        case 0x3a27f4u: goto label_3a27f4;
        case 0x3a27f8u: goto label_3a27f8;
        case 0x3a27fcu: goto label_3a27fc;
        case 0x3a2800u: goto label_3a2800;
        case 0x3a2804u: goto label_3a2804;
        case 0x3a2808u: goto label_3a2808;
        case 0x3a280cu: goto label_3a280c;
        case 0x3a2810u: goto label_3a2810;
        case 0x3a2814u: goto label_3a2814;
        case 0x3a2818u: goto label_3a2818;
        case 0x3a281cu: goto label_3a281c;
        case 0x3a2820u: goto label_3a2820;
        case 0x3a2824u: goto label_3a2824;
        case 0x3a2828u: goto label_3a2828;
        case 0x3a282cu: goto label_3a282c;
        case 0x3a2830u: goto label_3a2830;
        case 0x3a2834u: goto label_3a2834;
        case 0x3a2838u: goto label_3a2838;
        case 0x3a283cu: goto label_3a283c;
        case 0x3a2840u: goto label_3a2840;
        case 0x3a2844u: goto label_3a2844;
        case 0x3a2848u: goto label_3a2848;
        case 0x3a284cu: goto label_3a284c;
        case 0x3a2850u: goto label_3a2850;
        case 0x3a2854u: goto label_3a2854;
        case 0x3a2858u: goto label_3a2858;
        case 0x3a285cu: goto label_3a285c;
        case 0x3a2860u: goto label_3a2860;
        case 0x3a2864u: goto label_3a2864;
        case 0x3a2868u: goto label_3a2868;
        case 0x3a286cu: goto label_3a286c;
        case 0x3a2870u: goto label_3a2870;
        case 0x3a2874u: goto label_3a2874;
        case 0x3a2878u: goto label_3a2878;
        case 0x3a287cu: goto label_3a287c;
        case 0x3a2880u: goto label_3a2880;
        case 0x3a2884u: goto label_3a2884;
        case 0x3a2888u: goto label_3a2888;
        case 0x3a288cu: goto label_3a288c;
        case 0x3a2890u: goto label_3a2890;
        case 0x3a2894u: goto label_3a2894;
        case 0x3a2898u: goto label_3a2898;
        case 0x3a289cu: goto label_3a289c;
        case 0x3a28a0u: goto label_3a28a0;
        case 0x3a28a4u: goto label_3a28a4;
        case 0x3a28a8u: goto label_3a28a8;
        case 0x3a28acu: goto label_3a28ac;
        case 0x3a28b0u: goto label_3a28b0;
        case 0x3a28b4u: goto label_3a28b4;
        case 0x3a28b8u: goto label_3a28b8;
        case 0x3a28bcu: goto label_3a28bc;
        case 0x3a28c0u: goto label_3a28c0;
        case 0x3a28c4u: goto label_3a28c4;
        case 0x3a28c8u: goto label_3a28c8;
        case 0x3a28ccu: goto label_3a28cc;
        case 0x3a28d0u: goto label_3a28d0;
        case 0x3a28d4u: goto label_3a28d4;
        case 0x3a28d8u: goto label_3a28d8;
        case 0x3a28dcu: goto label_3a28dc;
        case 0x3a28e0u: goto label_3a28e0;
        case 0x3a28e4u: goto label_3a28e4;
        case 0x3a28e8u: goto label_3a28e8;
        case 0x3a28ecu: goto label_3a28ec;
        case 0x3a28f0u: goto label_3a28f0;
        case 0x3a28f4u: goto label_3a28f4;
        case 0x3a28f8u: goto label_3a28f8;
        case 0x3a28fcu: goto label_3a28fc;
        case 0x3a2900u: goto label_3a2900;
        case 0x3a2904u: goto label_3a2904;
        case 0x3a2908u: goto label_3a2908;
        case 0x3a290cu: goto label_3a290c;
        case 0x3a2910u: goto label_3a2910;
        case 0x3a2914u: goto label_3a2914;
        case 0x3a2918u: goto label_3a2918;
        case 0x3a291cu: goto label_3a291c;
        case 0x3a2920u: goto label_3a2920;
        case 0x3a2924u: goto label_3a2924;
        case 0x3a2928u: goto label_3a2928;
        case 0x3a292cu: goto label_3a292c;
        case 0x3a2930u: goto label_3a2930;
        case 0x3a2934u: goto label_3a2934;
        case 0x3a2938u: goto label_3a2938;
        case 0x3a293cu: goto label_3a293c;
        case 0x3a2940u: goto label_3a2940;
        case 0x3a2944u: goto label_3a2944;
        case 0x3a2948u: goto label_3a2948;
        case 0x3a294cu: goto label_3a294c;
        case 0x3a2950u: goto label_3a2950;
        case 0x3a2954u: goto label_3a2954;
        case 0x3a2958u: goto label_3a2958;
        case 0x3a295cu: goto label_3a295c;
        case 0x3a2960u: goto label_3a2960;
        case 0x3a2964u: goto label_3a2964;
        case 0x3a2968u: goto label_3a2968;
        case 0x3a296cu: goto label_3a296c;
        case 0x3a2970u: goto label_3a2970;
        case 0x3a2974u: goto label_3a2974;
        case 0x3a2978u: goto label_3a2978;
        case 0x3a297cu: goto label_3a297c;
        case 0x3a2980u: goto label_3a2980;
        case 0x3a2984u: goto label_3a2984;
        case 0x3a2988u: goto label_3a2988;
        case 0x3a298cu: goto label_3a298c;
        case 0x3a2990u: goto label_3a2990;
        case 0x3a2994u: goto label_3a2994;
        case 0x3a2998u: goto label_3a2998;
        case 0x3a299cu: goto label_3a299c;
        case 0x3a29a0u: goto label_3a29a0;
        case 0x3a29a4u: goto label_3a29a4;
        case 0x3a29a8u: goto label_3a29a8;
        case 0x3a29acu: goto label_3a29ac;
        case 0x3a29b0u: goto label_3a29b0;
        case 0x3a29b4u: goto label_3a29b4;
        case 0x3a29b8u: goto label_3a29b8;
        case 0x3a29bcu: goto label_3a29bc;
        case 0x3a29c0u: goto label_3a29c0;
        case 0x3a29c4u: goto label_3a29c4;
        case 0x3a29c8u: goto label_3a29c8;
        case 0x3a29ccu: goto label_3a29cc;
        case 0x3a29d0u: goto label_3a29d0;
        case 0x3a29d4u: goto label_3a29d4;
        case 0x3a29d8u: goto label_3a29d8;
        case 0x3a29dcu: goto label_3a29dc;
        case 0x3a29e0u: goto label_3a29e0;
        case 0x3a29e4u: goto label_3a29e4;
        case 0x3a29e8u: goto label_3a29e8;
        case 0x3a29ecu: goto label_3a29ec;
        case 0x3a29f0u: goto label_3a29f0;
        case 0x3a29f4u: goto label_3a29f4;
        case 0x3a29f8u: goto label_3a29f8;
        case 0x3a29fcu: goto label_3a29fc;
        case 0x3a2a00u: goto label_3a2a00;
        case 0x3a2a04u: goto label_3a2a04;
        case 0x3a2a08u: goto label_3a2a08;
        case 0x3a2a0cu: goto label_3a2a0c;
        case 0x3a2a10u: goto label_3a2a10;
        case 0x3a2a14u: goto label_3a2a14;
        case 0x3a2a18u: goto label_3a2a18;
        case 0x3a2a1cu: goto label_3a2a1c;
        case 0x3a2a20u: goto label_3a2a20;
        case 0x3a2a24u: goto label_3a2a24;
        case 0x3a2a28u: goto label_3a2a28;
        case 0x3a2a2cu: goto label_3a2a2c;
        case 0x3a2a30u: goto label_3a2a30;
        case 0x3a2a34u: goto label_3a2a34;
        case 0x3a2a38u: goto label_3a2a38;
        case 0x3a2a3cu: goto label_3a2a3c;
        case 0x3a2a40u: goto label_3a2a40;
        case 0x3a2a44u: goto label_3a2a44;
        case 0x3a2a48u: goto label_3a2a48;
        case 0x3a2a4cu: goto label_3a2a4c;
        case 0x3a2a50u: goto label_3a2a50;
        case 0x3a2a54u: goto label_3a2a54;
        case 0x3a2a58u: goto label_3a2a58;
        case 0x3a2a5cu: goto label_3a2a5c;
        case 0x3a2a60u: goto label_3a2a60;
        case 0x3a2a64u: goto label_3a2a64;
        case 0x3a2a68u: goto label_3a2a68;
        case 0x3a2a6cu: goto label_3a2a6c;
        case 0x3a2a70u: goto label_3a2a70;
        case 0x3a2a74u: goto label_3a2a74;
        case 0x3a2a78u: goto label_3a2a78;
        case 0x3a2a7cu: goto label_3a2a7c;
        case 0x3a2a80u: goto label_3a2a80;
        case 0x3a2a84u: goto label_3a2a84;
        case 0x3a2a88u: goto label_3a2a88;
        case 0x3a2a8cu: goto label_3a2a8c;
        case 0x3a2a90u: goto label_3a2a90;
        case 0x3a2a94u: goto label_3a2a94;
        case 0x3a2a98u: goto label_3a2a98;
        case 0x3a2a9cu: goto label_3a2a9c;
        case 0x3a2aa0u: goto label_3a2aa0;
        case 0x3a2aa4u: goto label_3a2aa4;
        case 0x3a2aa8u: goto label_3a2aa8;
        case 0x3a2aacu: goto label_3a2aac;
        case 0x3a2ab0u: goto label_3a2ab0;
        case 0x3a2ab4u: goto label_3a2ab4;
        case 0x3a2ab8u: goto label_3a2ab8;
        case 0x3a2abcu: goto label_3a2abc;
        case 0x3a2ac0u: goto label_3a2ac0;
        case 0x3a2ac4u: goto label_3a2ac4;
        case 0x3a2ac8u: goto label_3a2ac8;
        case 0x3a2accu: goto label_3a2acc;
        case 0x3a2ad0u: goto label_3a2ad0;
        case 0x3a2ad4u: goto label_3a2ad4;
        case 0x3a2ad8u: goto label_3a2ad8;
        case 0x3a2adcu: goto label_3a2adc;
        case 0x3a2ae0u: goto label_3a2ae0;
        case 0x3a2ae4u: goto label_3a2ae4;
        case 0x3a2ae8u: goto label_3a2ae8;
        case 0x3a2aecu: goto label_3a2aec;
        case 0x3a2af0u: goto label_3a2af0;
        case 0x3a2af4u: goto label_3a2af4;
        case 0x3a2af8u: goto label_3a2af8;
        case 0x3a2afcu: goto label_3a2afc;
        case 0x3a2b00u: goto label_3a2b00;
        case 0x3a2b04u: goto label_3a2b04;
        case 0x3a2b08u: goto label_3a2b08;
        case 0x3a2b0cu: goto label_3a2b0c;
        case 0x3a2b10u: goto label_3a2b10;
        case 0x3a2b14u: goto label_3a2b14;
        case 0x3a2b18u: goto label_3a2b18;
        case 0x3a2b1cu: goto label_3a2b1c;
        case 0x3a2b20u: goto label_3a2b20;
        case 0x3a2b24u: goto label_3a2b24;
        case 0x3a2b28u: goto label_3a2b28;
        case 0x3a2b2cu: goto label_3a2b2c;
        case 0x3a2b30u: goto label_3a2b30;
        case 0x3a2b34u: goto label_3a2b34;
        case 0x3a2b38u: goto label_3a2b38;
        case 0x3a2b3cu: goto label_3a2b3c;
        case 0x3a2b40u: goto label_3a2b40;
        case 0x3a2b44u: goto label_3a2b44;
        case 0x3a2b48u: goto label_3a2b48;
        case 0x3a2b4cu: goto label_3a2b4c;
        case 0x3a2b50u: goto label_3a2b50;
        case 0x3a2b54u: goto label_3a2b54;
        case 0x3a2b58u: goto label_3a2b58;
        case 0x3a2b5cu: goto label_3a2b5c;
        case 0x3a2b60u: goto label_3a2b60;
        case 0x3a2b64u: goto label_3a2b64;
        case 0x3a2b68u: goto label_3a2b68;
        case 0x3a2b6cu: goto label_3a2b6c;
        case 0x3a2b70u: goto label_3a2b70;
        case 0x3a2b74u: goto label_3a2b74;
        case 0x3a2b78u: goto label_3a2b78;
        case 0x3a2b7cu: goto label_3a2b7c;
        case 0x3a2b80u: goto label_3a2b80;
        case 0x3a2b84u: goto label_3a2b84;
        case 0x3a2b88u: goto label_3a2b88;
        case 0x3a2b8cu: goto label_3a2b8c;
        case 0x3a2b90u: goto label_3a2b90;
        case 0x3a2b94u: goto label_3a2b94;
        case 0x3a2b98u: goto label_3a2b98;
        case 0x3a2b9cu: goto label_3a2b9c;
        case 0x3a2ba0u: goto label_3a2ba0;
        case 0x3a2ba4u: goto label_3a2ba4;
        case 0x3a2ba8u: goto label_3a2ba8;
        case 0x3a2bacu: goto label_3a2bac;
        case 0x3a2bb0u: goto label_3a2bb0;
        case 0x3a2bb4u: goto label_3a2bb4;
        case 0x3a2bb8u: goto label_3a2bb8;
        case 0x3a2bbcu: goto label_3a2bbc;
        case 0x3a2bc0u: goto label_3a2bc0;
        case 0x3a2bc4u: goto label_3a2bc4;
        default: break;
    }

    ctx->pc = 0x3a2710u;

label_3a2710:
    // 0x3a2710: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a2710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a2714:
    // 0x3a2714: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a2714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a2718:
    // 0x3a2718: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a2718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a271c:
    // 0x3a271c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3a271cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a2720:
    // 0x3a2720: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a2720u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a2724:
    // 0x3a2724: 0xc0e3d18  jal         func_38F460
label_3a2728:
    if (ctx->pc == 0x3A2728u) {
        ctx->pc = 0x3A2728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2724u;
        // 0x3a2728: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A272Cu;
        goto label_3a272c;
    }
    ctx->pc = 0x3A2724u;
    SET_GPR_U32(ctx, 31, 0x3A272Cu);
    ctx->pc = 0x3A2728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2724u;
    // 0x3a2728: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3A2724u, 0x3A272Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A272Cu;
label_3a272c:
    // 0x3a272c: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3a272cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a2730:
    // 0x3a2730: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3a2734:
    if (ctx->pc == 0x3A2734u) {
        ctx->pc = 0x3A2734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2730u;
        // 0x3a2734: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2738u;
        goto label_3a2738;
    }
    ctx->pc = 0x3A2730u;
    {
        const bool branch_taken_0x3a2730 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2730u;
        // 0x3a2734: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2730) {
            ctx->pc = 0x3A274Cu;
            goto label_3a274c;
        }
    }
    ctx->pc = 0x3A2738u;
label_3a2738:
    // 0x3a2738: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3a2738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3a273c:
    // 0x3a273c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3a273cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3a2740:
    // 0x3a2740: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3a2740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3a2744:
    // 0x3a2744: 0x60f809  jalr        $v1
label_3a2748:
    if (ctx->pc == 0x3A2748u) {
        ctx->pc = 0x3A2748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2744u;
        // 0x3a2748: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A274Cu;
        goto label_3a274c;
    }
    ctx->pc = 0x3A2744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A274Cu);
        ctx->pc = 0x3A2748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2744u;
        // 0x3a2748: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2744u, 0x3A274Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A274Cu;
label_3a274c:
    // 0x3a274c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3a274cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3a2750:
    // 0x3a2750: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a2750u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a2754:
    // 0x3a2754: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2754u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a2758:
    // 0x3a2758: 0x3e00008  jr          $ra
label_3a275c:
    if (ctx->pc == 0x3A275Cu) {
        ctx->pc = 0x3A275Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2758u;
        // 0x3a275c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2760u;
        goto label_3a2760;
    }
    ctx->pc = 0x3A2758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A275Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2758u;
        // 0x3a275c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2760u;
label_3a2760:
    // 0x3a2760: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a2760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a2764:
    // 0x3a2764: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3a2764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_3a2768:
    // 0x3a2768: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a2768u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3a276c:
    // 0x3a276c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a276cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a2770:
    // 0x3a2770: 0xaf823f90  sw          $v0, 0x3F90($gp)
    ctx->pc = 0x3a2770u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 16272), GPR_U32(ctx, 2));
label_3a2774:
    // 0x3a2774: 0xc0e9538  jal         func_3A54E0
label_3a2778:
    if (ctx->pc == 0x3A2778u) {
        ctx->pc = 0x3A2778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2774u;
        // 0x3a2778: 0x24a55ea0  addiu       $a1, $a1, 0x5EA0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A277Cu;
        goto label_3a277c;
    }
    ctx->pc = 0x3A2774u;
    SET_GPR_U32(ctx, 31, 0x3A277Cu);
    ctx->pc = 0x3A2778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2774u;
    // 0x3a2778: 0x24a55ea0  addiu       $a1, $a1, 0x5EA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3A2774u, 0x3A277Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A277Cu;
label_3a277c:
    // 0x3a277c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a277cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a2780:
    // 0x3a2780: 0x3e00008  jr          $ra
label_3a2784:
    if (ctx->pc == 0x3A2784u) {
        ctx->pc = 0x3A2784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2780u;
        // 0x3a2784: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2788u;
        goto label_3a2788;
    }
    ctx->pc = 0x3A2780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2780u;
        // 0x3a2784: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2788u;
label_3a2788:
    // 0x3a2788: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a2788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a278c:
    // 0x3a278c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a278cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a2790:
    // 0x3a2790: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a2790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a2794:
    // 0x3a2794: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3a2798:
    if (ctx->pc == 0x3A2798u) {
        ctx->pc = 0x3A2798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2794u;
        // 0x3a2798: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A279Cu;
        goto label_3a279c;
    }
    ctx->pc = 0x3A2794u;
    {
        const bool branch_taken_0x3a2794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2794u;
        // 0x3a2798: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2794) {
            ctx->pc = 0x3A27D0u;
            goto label_3a27d0;
        }
    }
    ctx->pc = 0x3A279Cu;
label_3a279c:
    // 0x3a279c: 0xc117170  jal         func_45C5C0
label_3a27a0:
    if (ctx->pc == 0x3A27A0u) {
        ctx->pc = 0x3A27A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A279Cu;
        // 0x3a27a0: 0x8f903f90  lw          $s0, 0x3F90($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16272)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A27A4u;
        goto label_3a27a4;
    }
    ctx->pc = 0x3A279Cu;
    SET_GPR_U32(ctx, 31, 0x3A27A4u);
    ctx->pc = 0x3A27A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A279Cu;
    // 0x3a27a0: 0x8f903f90  lw          $s0, 0x3F90($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16272)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3A279Cu, 0x3A27A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A27A4u;
label_3a27a4:
    // 0x3a27a4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a27a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a27a8:
    // 0x3a27a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3a27a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a27ac:
    // 0x3a27ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3a27acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a27b0:
    // 0x3a27b0: 0xc115ce6  jal         func_457398
label_3a27b4:
    if (ctx->pc == 0x3A27B4u) {
        ctx->pc = 0x3A27B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A27B0u;
        // 0x3a27b4: 0x24040698  addiu       $a0, $zero, 0x698 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1688));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A27B8u;
        goto label_3a27b8;
    }
    ctx->pc = 0x3A27B0u;
    SET_GPR_U32(ctx, 31, 0x3A27B8u);
    ctx->pc = 0x3A27B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A27B0u;
    // 0x3a27b4: 0x24040698  addiu       $a0, $zero, 0x698 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3A27B0u, 0x3A27B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A27B8u;
label_3a27b8:
    // 0x3a27b8: 0xc0e4498  jal         func_391260
label_3a27bc:
    if (ctx->pc == 0x3A27BCu) {
        ctx->pc = 0x3A27BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A27B8u;
        // 0x3a27bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A27C0u;
        goto label_3a27c0;
    }
    ctx->pc = 0x3A27B8u;
    SET_GPR_U32(ctx, 31, 0x3A27C0u);
    ctx->pc = 0x3A27BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A27B8u;
    // 0x3a27bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391260u, 0x3A27B8u, 0x3A27C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A27C0u;
label_3a27c0:
    // 0x3a27c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a27c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a27c4:
    // 0x3a27c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a27c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a27c8:
    // 0x3a27c8: 0xc0e3d10  jal         func_38F440
label_3a27cc:
    if (ctx->pc == 0x3A27CCu) {
        ctx->pc = 0x3A27CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A27C8u;
        // 0x3a27cc: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A27D0u;
        goto label_3a27d0;
    }
    ctx->pc = 0x3A27C8u;
    SET_GPR_U32(ctx, 31, 0x3A27D0u);
    ctx->pc = 0x3A27CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A27C8u;
    // 0x3a27cc: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3A27C8u, 0x3A27D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A27D0u;
label_3a27d0:
    // 0x3a27d0: 0xc0e94f0  jal         func_3A53C0
label_3a27d4:
    if (ctx->pc == 0x3A27D4u) {
        ctx->pc = 0x3A27D8u;
        goto label_3a27d8;
    }
    ctx->pc = 0x3A27D0u;
    SET_GPR_U32(ctx, 31, 0x3A27D8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A27D0u, 0x3A27D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A27D8u;
label_3a27d8:
    // 0x3a27d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a27d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a27dc:
    // 0x3a27dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a27dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a27e0:
    // 0x3a27e0: 0x3e00008  jr          $ra
label_3a27e4:
    if (ctx->pc == 0x3A27E4u) {
        ctx->pc = 0x3A27E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A27E0u;
        // 0x3a27e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A27E8u;
        goto label_3a27e8;
    }
    ctx->pc = 0x3A27E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A27E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A27E0u;
        // 0x3a27e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A27E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A27E8u;
label_3a27e8:
    // 0x3a27e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a27e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a27ec:
    // 0x3a27ec: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a27ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a27f0:
    // 0x3a27f0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3a27f4:
    if (ctx->pc == 0x3A27F4u) {
        ctx->pc = 0x3A27F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A27F0u;
        // 0x3a27f4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A27F8u;
        goto label_3a27f8;
    }
    ctx->pc = 0x3A27F0u;
    {
        const bool branch_taken_0x3a27f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A27F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A27F0u;
        // 0x3a27f4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a27f0) {
            ctx->pc = 0x3A2800u;
            goto label_3a2800;
        }
    }
    ctx->pc = 0x3A27F8u;
label_3a27f8:
    // 0x3a27f8: 0xc0e89c4  jal         func_3A2710
label_3a27fc:
    if (ctx->pc == 0x3A27FCu) {
        ctx->pc = 0x3A27FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A27F8u;
        // 0x3a27fc: 0x8f843f90  lw          $a0, 0x3F90($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16272)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2800u;
        goto label_3a2800;
    }
    ctx->pc = 0x3A27F8u;
    SET_GPR_U32(ctx, 31, 0x3A2800u);
    ctx->pc = 0x3A27FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A27F8u;
    // 0x3a27fc: 0x8f843f90  lw          $a0, 0x3F90($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16272)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A2710u;
    goto label_3a2710;
    ctx->pc = 0x3A2800u;
label_3a2800:
    // 0x3a2800: 0xc0e94f0  jal         func_3A53C0
label_3a2804:
    if (ctx->pc == 0x3A2804u) {
        ctx->pc = 0x3A2808u;
        goto label_3a2808;
    }
    ctx->pc = 0x3A2800u;
    SET_GPR_U32(ctx, 31, 0x3A2808u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2800u, 0x3A2808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2808u;
label_3a2808:
    // 0x3a2808: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a280c:
    // 0x3a280c: 0x3e00008  jr          $ra
label_3a2810:
    if (ctx->pc == 0x3A2810u) {
        ctx->pc = 0x3A2810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A280Cu;
        // 0x3a2810: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2814u;
        goto label_3a2814;
    }
    ctx->pc = 0x3A280Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A280Cu;
        // 0x3a2810: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A280Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2814u;
label_3a2814:
    // 0x3a2814: 0x0  nop
    ctx->pc = 0x3a2814u;
    // NOP
label_3a2818:
    // 0x3a2818: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3a2818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3a281c:
    // 0x3a281c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a281cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a2820:
    // 0x3a2820: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3a2820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3a2824:
    // 0x3a2824: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3a2824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3a2828:
    // 0x3a2828: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3a2828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3a282c:
    // 0x3a282c: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
label_3a2830:
    if (ctx->pc == 0x3A2830u) {
        ctx->pc = 0x3A2830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A282Cu;
        // 0x3a2830: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2834u;
        goto label_3a2834;
    }
    ctx->pc = 0x3A282Cu;
    {
        const bool branch_taken_0x3a282c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A282Cu;
        // 0x3a2830: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a282c) {
            ctx->pc = 0x3A28B4u;
            goto label_3a28b4;
        }
    }
    ctx->pc = 0x3A2834u;
label_3a2834:
    // 0x3a2834: 0x8f823f90  lw          $v0, 0x3F90($gp)
    ctx->pc = 0x3a2834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16272)));
label_3a2838:
    // 0x3a2838: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x3a2838u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3a283c:
    // 0x3a283c: 0xc0ca8d8  jal         func_32A360
label_3a2840:
    if (ctx->pc == 0x3A2840u) {
        ctx->pc = 0x3A2840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A283Cu;
        // 0x3a2840: 0x8c520004  lw          $s2, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2844u;
        goto label_3a2844;
    }
    ctx->pc = 0x3A283Cu;
    SET_GPR_U32(ctx, 31, 0x3A2844u);
    ctx->pc = 0x3A2840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A283Cu;
    // 0x3a2840: 0x8c520004  lw          $s2, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A360u, 0x3A283Cu, 0x3A2844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2844u;
label_3a2844:
    // 0x3a2844: 0x8f853f78  lw          $a1, 0x3F78($gp)
    ctx->pc = 0x3a2844u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16248)));
label_3a2848:
    // 0x3a2848: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a2848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3a284c:
    // 0x3a284c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3a284cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a2850:
    // 0x3a2850: 0xc0c9d30  jal         func_3274C0
label_3a2854:
    if (ctx->pc == 0x3A2854u) {
        ctx->pc = 0x3A2854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2850u;
        // 0x3a2854: 0x2650063c  addiu       $s0, $s2, 0x63C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1596));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2858u;
        goto label_3a2858;
    }
    ctx->pc = 0x3A2850u;
    SET_GPR_U32(ctx, 31, 0x3A2858u);
    ctx->pc = 0x3A2854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2850u;
    // 0x3a2854: 0x2650063c  addiu       $s0, $s2, 0x63C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1596));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3A2850u, 0x3A2858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2858u;
label_3a2858:
    // 0x3a2858: 0x8f853f7c  lw          $a1, 0x3F7C($gp)
    ctx->pc = 0x3a2858u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16252)));
label_3a285c:
    // 0x3a285c: 0xc0c9d30  jal         func_3274C0
label_3a2860:
    if (ctx->pc == 0x3A2860u) {
        ctx->pc = 0x3A2860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A285Cu;
        // 0x3a2860: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2864u;
        goto label_3a2864;
    }
    ctx->pc = 0x3A285Cu;
    SET_GPR_U32(ctx, 31, 0x3A2864u);
    ctx->pc = 0x3A2860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A285Cu;
    // 0x3a2860: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3A285Cu, 0x3A2864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2864u;
label_3a2864:
    // 0x3a2864: 0xc0e9520  jal         func_3A5480
label_3a2868:
    if (ctx->pc == 0x3A2868u) {
        ctx->pc = 0x3A2868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2864u;
        // 0x3a2868: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A286Cu;
        goto label_3a286c;
    }
    ctx->pc = 0x3A2864u;
    SET_GPR_U32(ctx, 31, 0x3A286Cu);
    ctx->pc = 0x3A2868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2864u;
    // 0x3a2868: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A2864u, 0x3A286Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A286Cu;
label_3a286c:
    // 0x3a286c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3a286cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3a2870:
    // 0x3a2870: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a2870u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a2874:
    // 0x3a2874: 0xc0ca932  jal         func_32A4C8
label_3a2878:
    if (ctx->pc == 0x3A2878u) {
        ctx->pc = 0x3A2878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2874u;
        // 0x3a2878: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A287Cu;
        goto label_3a287c;
    }
    ctx->pc = 0x3A2874u;
    SET_GPR_U32(ctx, 31, 0x3A287Cu);
    ctx->pc = 0x3A2878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2874u;
    // 0x3a2878: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3A2874u, 0x3A287Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A287Cu;
label_3a287c:
    // 0x3a287c: 0xc0e9520  jal         func_3A5480
label_3a2880:
    if (ctx->pc == 0x3A2880u) {
        ctx->pc = 0x3A2880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A287Cu;
        // 0x3a2880: 0x2644064c  addiu       $a0, $s2, 0x64C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1612));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2884u;
        goto label_3a2884;
    }
    ctx->pc = 0x3A287Cu;
    SET_GPR_U32(ctx, 31, 0x3A2884u);
    ctx->pc = 0x3A2880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A287Cu;
    // 0x3a2880: 0x2644064c  addiu       $a0, $s2, 0x64C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1612));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A287Cu, 0x3A2884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2884u;
label_3a2884:
    // 0x3a2884: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x3a2884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3a2888:
    // 0x3a2888: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a2888u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a288c:
    // 0x3a288c: 0xc0ca932  jal         func_32A4C8
label_3a2890:
    if (ctx->pc == 0x3A2890u) {
        ctx->pc = 0x3A2890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A288Cu;
        // 0x3a2890: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2894u;
        goto label_3a2894;
    }
    ctx->pc = 0x3A288Cu;
    SET_GPR_U32(ctx, 31, 0x3A2894u);
    ctx->pc = 0x3A2890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A288Cu;
    // 0x3a2890: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3A288Cu, 0x3A2894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2894u;
label_3a2894:
    // 0x3a2894: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3a2894u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3a2898:
    // 0x3a2898: 0xc0c9d42  jal         func_327508
label_3a289c:
    if (ctx->pc == 0x3A289Cu) {
        ctx->pc = 0x3A289Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2898u;
        // 0x3a289c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A28A0u;
        goto label_3a28a0;
    }
    ctx->pc = 0x3A2898u;
    SET_GPR_U32(ctx, 31, 0x3A28A0u);
    ctx->pc = 0x3A289Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2898u;
    // 0x3a289c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3A2898u, 0x3A28A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A28A0u;
label_3a28a0:
    // 0x3a28a0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a28a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3a28a4:
    // 0x3a28a4: 0xc0c9d42  jal         func_327508
label_3a28a8:
    if (ctx->pc == 0x3A28A8u) {
        ctx->pc = 0x3A28A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A28A4u;
        // 0x3a28a8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A28ACu;
        goto label_3a28ac;
    }
    ctx->pc = 0x3A28A4u;
    SET_GPR_U32(ctx, 31, 0x3A28ACu);
    ctx->pc = 0x3A28A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A28A4u;
    // 0x3a28a8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3A28A4u, 0x3A28ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A28ACu;
label_3a28ac:
    // 0x3a28ac: 0x10000003  b           . + 4 + (0x3 << 2)
label_3a28b0:
    if (ctx->pc == 0x3A28B0u) {
        ctx->pc = 0x3A28B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A28ACu;
        // 0x3a28b0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A28B4u;
        goto label_3a28b4;
    }
    ctx->pc = 0x3A28ACu;
    {
        const bool branch_taken_0x3a28ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A28B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A28ACu;
        // 0x3a28b0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a28ac) {
            ctx->pc = 0x3A28BCu;
            goto label_3a28bc;
        }
    }
    ctx->pc = 0x3A28B4u;
label_3a28b4:
    // 0x3a28b4: 0xc0e94f0  jal         func_3A53C0
label_3a28b8:
    if (ctx->pc == 0x3A28B8u) {
        ctx->pc = 0x3A28BCu;
        goto label_3a28bc;
    }
    ctx->pc = 0x3A28B4u;
    SET_GPR_U32(ctx, 31, 0x3A28BCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A28B4u, 0x3A28BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A28BCu;
label_3a28bc:
    // 0x3a28bc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3a28bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3a28c0:
    // 0x3a28c0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3a28c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3a28c4:
    // 0x3a28c4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3a28c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3a28c8:
    // 0x3a28c8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3a28c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_3a28cc:
    // 0x3a28cc: 0x3e00008  jr          $ra
label_3a28d0:
    if (ctx->pc == 0x3A28D0u) {
        ctx->pc = 0x3A28D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A28CCu;
        // 0x3a28d0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A28D4u;
        goto label_3a28d4;
    }
    ctx->pc = 0x3A28CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A28D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A28CCu;
        // 0x3a28d0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A28CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A28D4u;
label_3a28d4:
    // 0x3a28d4: 0x0  nop
    ctx->pc = 0x3a28d4u;
    // NOP
label_3a28d8:
    // 0x3a28d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a28d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a28dc:
    // 0x3a28dc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a28dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a28e0:
    // 0x3a28e0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3a28e4:
    if (ctx->pc == 0x3A28E4u) {
        ctx->pc = 0x3A28E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A28E0u;
        // 0x3a28e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A28E8u;
        goto label_3a28e8;
    }
    ctx->pc = 0x3A28E0u;
    {
        const bool branch_taken_0x3a28e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A28E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A28E0u;
        // 0x3a28e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a28e0) {
            ctx->pc = 0x3A2900u;
            goto label_3a2900;
        }
    }
    ctx->pc = 0x3A28E8u;
label_3a28e8:
    // 0x3a28e8: 0x8f823f90  lw          $v0, 0x3F90($gp)
    ctx->pc = 0x3a28e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16272)));
label_3a28ec:
    // 0x3a28ec: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x3a28ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a28f0:
    // 0x3a28f0: 0xc0ea894  jal         func_3AA250
label_3a28f4:
    if (ctx->pc == 0x3A28F4u) {
        ctx->pc = 0x3A28F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A28F0u;
        // 0x3a28f4: 0x2484001c  addiu       $a0, $a0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A28F8u;
        goto label_3a28f8;
    }
    ctx->pc = 0x3A28F0u;
    SET_GPR_U32(ctx, 31, 0x3A28F8u);
    ctx->pc = 0x3A28F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A28F0u;
    // 0x3a28f4: 0x2484001c  addiu       $a0, $a0, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AA250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AA250u, 0x3A28F0u, 0x3A28F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A28F8u;
label_3a28f8:
    // 0x3a28f8: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a28fc:
    if (ctx->pc == 0x3A28FCu) {
        ctx->pc = 0x3A28FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A28F8u;
        // 0x3a28fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2900u;
        goto label_3a2900;
    }
    ctx->pc = 0x3A28F8u;
    {
        const bool branch_taken_0x3a28f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A28FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A28F8u;
        // 0x3a28fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a28f8) {
            ctx->pc = 0x3A290Cu;
            goto label_3a290c;
        }
    }
    ctx->pc = 0x3A2900u;
label_3a2900:
    // 0x3a2900: 0xc0e94f0  jal         func_3A53C0
label_3a2904:
    if (ctx->pc == 0x3A2904u) {
        ctx->pc = 0x3A2908u;
        goto label_3a2908;
    }
    ctx->pc = 0x3A2900u;
    SET_GPR_U32(ctx, 31, 0x3A2908u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2900u, 0x3A2908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2908u;
label_3a2908:
    // 0x3a2908: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a290c:
    // 0x3a290c: 0x3e00008  jr          $ra
label_3a2910:
    if (ctx->pc == 0x3A2910u) {
        ctx->pc = 0x3A2910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A290Cu;
        // 0x3a2910: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2914u;
        goto label_3a2914;
    }
    ctx->pc = 0x3A290Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A290Cu;
        // 0x3a2910: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A290Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2914u;
label_3a2914:
    // 0x3a2914: 0x0  nop
    ctx->pc = 0x3a2914u;
    // NOP
label_3a2918:
    // 0x3a2918: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a2918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a291c:
    // 0x3a291c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a291cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a2920:
    // 0x3a2920: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3a2924:
    if (ctx->pc == 0x3A2924u) {
        ctx->pc = 0x3A2924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2920u;
        // 0x3a2924: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2928u;
        goto label_3a2928;
    }
    ctx->pc = 0x3A2920u;
    {
        const bool branch_taken_0x3a2920 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2920u;
        // 0x3a2924: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2920) {
            ctx->pc = 0x3A2940u;
            goto label_3a2940;
        }
    }
    ctx->pc = 0x3A2928u;
label_3a2928:
    // 0x3a2928: 0x8f823f90  lw          $v0, 0x3F90($gp)
    ctx->pc = 0x3a2928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16272)));
label_3a292c:
    // 0x3a292c: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x3a292cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a2930:
    // 0x3a2930: 0xc0ea894  jal         func_3AA250
label_3a2934:
    if (ctx->pc == 0x3A2934u) {
        ctx->pc = 0x3A2934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2930u;
        // 0x3a2934: 0x2484032c  addiu       $a0, $a0, 0x32C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 812));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2938u;
        goto label_3a2938;
    }
    ctx->pc = 0x3A2930u;
    SET_GPR_U32(ctx, 31, 0x3A2938u);
    ctx->pc = 0x3A2934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2930u;
    // 0x3a2934: 0x2484032c  addiu       $a0, $a0, 0x32C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 812));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AA250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AA250u, 0x3A2930u, 0x3A2938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2938u;
label_3a2938:
    // 0x3a2938: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a293c:
    if (ctx->pc == 0x3A293Cu) {
        ctx->pc = 0x3A293Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2938u;
        // 0x3a293c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2940u;
        goto label_3a2940;
    }
    ctx->pc = 0x3A2938u;
    {
        const bool branch_taken_0x3a2938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A293Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2938u;
        // 0x3a293c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2938) {
            ctx->pc = 0x3A294Cu;
            goto label_3a294c;
        }
    }
    ctx->pc = 0x3A2940u;
label_3a2940:
    // 0x3a2940: 0xc0e94f0  jal         func_3A53C0
label_3a2944:
    if (ctx->pc == 0x3A2944u) {
        ctx->pc = 0x3A2948u;
        goto label_3a2948;
    }
    ctx->pc = 0x3A2940u;
    SET_GPR_U32(ctx, 31, 0x3A2948u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2940u, 0x3A2948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2948u;
label_3a2948:
    // 0x3a2948: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a294c:
    // 0x3a294c: 0x3e00008  jr          $ra
label_3a2950:
    if (ctx->pc == 0x3A2950u) {
        ctx->pc = 0x3A2950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A294Cu;
        // 0x3a2950: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2954u;
        goto label_3a2954;
    }
    ctx->pc = 0x3A294Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A294Cu;
        // 0x3a2950: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A294Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2954u;
label_3a2954:
    // 0x3a2954: 0x0  nop
    ctx->pc = 0x3a2954u;
    // NOP
label_3a2958:
    // 0x3a2958: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a2958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a295c:
    // 0x3a295c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a295cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a2960:
    // 0x3a2960: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3a2964:
    if (ctx->pc == 0x3A2964u) {
        ctx->pc = 0x3A2964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2960u;
        // 0x3a2964: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2968u;
        goto label_3a2968;
    }
    ctx->pc = 0x3A2960u;
    {
        const bool branch_taken_0x3a2960 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2960u;
        // 0x3a2964: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2960) {
            ctx->pc = 0x3A2974u;
            goto label_3a2974;
        }
    }
    ctx->pc = 0x3A2968u;
label_3a2968:
    // 0x3a2968: 0x8f823f90  lw          $v0, 0x3F90($gp)
    ctx->pc = 0x3a2968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16272)));
label_3a296c:
    // 0x3a296c: 0xc0e45da  jal         func_391768
label_3a2970:
    if (ctx->pc == 0x3A2970u) {
        ctx->pc = 0x3A2970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A296Cu;
        // 0x3a2970: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2974u;
        goto label_3a2974;
    }
    ctx->pc = 0x3A296Cu;
    SET_GPR_U32(ctx, 31, 0x3A2974u);
    ctx->pc = 0x3A2970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A296Cu;
    // 0x3a2970: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391768u, 0x3A296Cu, 0x3A2974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2974u;
label_3a2974:
    // 0x3a2974: 0xc0e94f0  jal         func_3A53C0
label_3a2978:
    if (ctx->pc == 0x3A2978u) {
        ctx->pc = 0x3A297Cu;
        goto label_3a297c;
    }
    ctx->pc = 0x3A2974u;
    SET_GPR_U32(ctx, 31, 0x3A297Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2974u, 0x3A297Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A297Cu;
label_3a297c:
    // 0x3a297c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a297cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a2980:
    // 0x3a2980: 0x3e00008  jr          $ra
label_3a2984:
    if (ctx->pc == 0x3A2984u) {
        ctx->pc = 0x3A2984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2980u;
        // 0x3a2984: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2988u;
        goto label_3a2988;
    }
    ctx->pc = 0x3A2980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2980u;
        // 0x3a2984: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2988u;
label_3a2988:
    // 0x3a2988: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a2988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a298c:
    // 0x3a298c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a298cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a2990:
    // 0x3a2990: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_3a2994:
    if (ctx->pc == 0x3A2994u) {
        ctx->pc = 0x3A2994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2990u;
        // 0x3a2994: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2998u;
        goto label_3a2998;
    }
    ctx->pc = 0x3A2990u;
    {
        const bool branch_taken_0x3a2990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2990u;
        // 0x3a2994: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2990) {
            ctx->pc = 0x3A29B4u;
            goto label_3a29b4;
        }
    }
    ctx->pc = 0x3A2998u;
label_3a2998:
    // 0x3a2998: 0x8f823f90  lw          $v0, 0x3F90($gp)
    ctx->pc = 0x3a2998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16272)));
label_3a299c:
    // 0x3a299c: 0xc0e45e6  jal         func_391798
label_3a29a0:
    if (ctx->pc == 0x3A29A0u) {
        ctx->pc = 0x3A29A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A299Cu;
        // 0x3a29a0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A29A4u;
        goto label_3a29a4;
    }
    ctx->pc = 0x3A299Cu;
    SET_GPR_U32(ctx, 31, 0x3A29A4u);
    ctx->pc = 0x3A29A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A299Cu;
    // 0x3a29a0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391798u, 0x3A299Cu, 0x3A29A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A29A4u;
label_3a29a4:
    // 0x3a29a4: 0xc0e9516  jal         func_3A5458
label_3a29a8:
    if (ctx->pc == 0x3A29A8u) {
        ctx->pc = 0x3A29A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A29A4u;
        // 0x3a29a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A29ACu;
        goto label_3a29ac;
    }
    ctx->pc = 0x3A29A4u;
    SET_GPR_U32(ctx, 31, 0x3A29ACu);
    ctx->pc = 0x3A29A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A29A4u;
    // 0x3a29a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3A29A4u, 0x3A29ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A29ACu;
label_3a29ac:
    // 0x3a29ac: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a29b0:
    if (ctx->pc == 0x3A29B0u) {
        ctx->pc = 0x3A29B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A29ACu;
        // 0x3a29b0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A29B4u;
        goto label_3a29b4;
    }
    ctx->pc = 0x3A29ACu;
    {
        const bool branch_taken_0x3a29ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A29B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A29ACu;
        // 0x3a29b0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a29ac) {
            ctx->pc = 0x3A29C0u;
            goto label_3a29c0;
        }
    }
    ctx->pc = 0x3A29B4u;
label_3a29b4:
    // 0x3a29b4: 0xc0e94f0  jal         func_3A53C0
label_3a29b8:
    if (ctx->pc == 0x3A29B8u) {
        ctx->pc = 0x3A29BCu;
        goto label_3a29bc;
    }
    ctx->pc = 0x3A29B4u;
    SET_GPR_U32(ctx, 31, 0x3A29BCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A29B4u, 0x3A29BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A29BCu;
label_3a29bc:
    // 0x3a29bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a29bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a29c0:
    // 0x3a29c0: 0x3e00008  jr          $ra
label_3a29c4:
    if (ctx->pc == 0x3A29C4u) {
        ctx->pc = 0x3A29C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A29C0u;
        // 0x3a29c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A29C8u;
        goto label_3a29c8;
    }
    ctx->pc = 0x3A29C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A29C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A29C0u;
        // 0x3a29c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A29C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A29C8u;
label_3a29c8:
    // 0x3a29c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a29c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a29cc:
    // 0x3a29cc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a29ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a29d0:
    // 0x3a29d0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_3a29d4:
    if (ctx->pc == 0x3A29D4u) {
        ctx->pc = 0x3A29D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A29D0u;
        // 0x3a29d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A29D8u;
        goto label_3a29d8;
    }
    ctx->pc = 0x3A29D0u;
    {
        const bool branch_taken_0x3a29d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A29D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A29D0u;
        // 0x3a29d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a29d0) {
            ctx->pc = 0x3A29F4u;
            goto label_3a29f4;
        }
    }
    ctx->pc = 0x3A29D8u;
label_3a29d8:
    // 0x3a29d8: 0x8f823f90  lw          $v0, 0x3F90($gp)
    ctx->pc = 0x3a29d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16272)));
label_3a29dc:
    // 0x3a29dc: 0xc0e45f2  jal         func_3917C8
label_3a29e0:
    if (ctx->pc == 0x3A29E0u) {
        ctx->pc = 0x3A29E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A29DCu;
        // 0x3a29e0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A29E4u;
        goto label_3a29e4;
    }
    ctx->pc = 0x3A29DCu;
    SET_GPR_U32(ctx, 31, 0x3A29E4u);
    ctx->pc = 0x3A29E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A29DCu;
    // 0x3a29e0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3917C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3917C8u, 0x3A29DCu, 0x3A29E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A29E4u;
label_3a29e4:
    // 0x3a29e4: 0xc0e9516  jal         func_3A5458
label_3a29e8:
    if (ctx->pc == 0x3A29E8u) {
        ctx->pc = 0x3A29E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A29E4u;
        // 0x3a29e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A29ECu;
        goto label_3a29ec;
    }
    ctx->pc = 0x3A29E4u;
    SET_GPR_U32(ctx, 31, 0x3A29ECu);
    ctx->pc = 0x3A29E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A29E4u;
    // 0x3a29e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3A29E4u, 0x3A29ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A29ECu;
label_3a29ec:
    // 0x3a29ec: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a29f0:
    if (ctx->pc == 0x3A29F0u) {
        ctx->pc = 0x3A29F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A29ECu;
        // 0x3a29f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A29F4u;
        goto label_3a29f4;
    }
    ctx->pc = 0x3A29ECu;
    {
        const bool branch_taken_0x3a29ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A29F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A29ECu;
        // 0x3a29f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a29ec) {
            ctx->pc = 0x3A2A00u;
            goto label_3a2a00;
        }
    }
    ctx->pc = 0x3A29F4u;
label_3a29f4:
    // 0x3a29f4: 0xc0e94f0  jal         func_3A53C0
label_3a29f8:
    if (ctx->pc == 0x3A29F8u) {
        ctx->pc = 0x3A29FCu;
        goto label_3a29fc;
    }
    ctx->pc = 0x3A29F4u;
    SET_GPR_U32(ctx, 31, 0x3A29FCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A29F4u, 0x3A29FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A29FCu;
label_3a29fc:
    // 0x3a29fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a29fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a2a00:
    // 0x3a2a00: 0x3e00008  jr          $ra
label_3a2a04:
    if (ctx->pc == 0x3A2A04u) {
        ctx->pc = 0x3A2A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2A00u;
        // 0x3a2a04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2A08u;
        goto label_3a2a08;
    }
    ctx->pc = 0x3A2A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2A00u;
        // 0x3a2a04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2A00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2A08u;
label_3a2a08:
    // 0x3a2a08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a2a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a2a0c:
    // 0x3a2a0c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a2a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a2a10:
    // 0x3a2a10: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_3a2a14:
    if (ctx->pc == 0x3A2A14u) {
        ctx->pc = 0x3A2A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2A10u;
        // 0x3a2a14: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2A18u;
        goto label_3a2a18;
    }
    ctx->pc = 0x3A2A10u;
    {
        const bool branch_taken_0x3a2a10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2A10u;
        // 0x3a2a14: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2a10) {
            ctx->pc = 0x3A2A34u;
            goto label_3a2a34;
        }
    }
    ctx->pc = 0x3A2A18u;
label_3a2a18:
    // 0x3a2a18: 0x8f823f90  lw          $v0, 0x3F90($gp)
    ctx->pc = 0x3a2a18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16272)));
label_3a2a1c:
    // 0x3a2a1c: 0xc0e45fe  jal         func_3917F8
label_3a2a20:
    if (ctx->pc == 0x3A2A20u) {
        ctx->pc = 0x3A2A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2A1Cu;
        // 0x3a2a20: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2A24u;
        goto label_3a2a24;
    }
    ctx->pc = 0x3A2A1Cu;
    SET_GPR_U32(ctx, 31, 0x3A2A24u);
    ctx->pc = 0x3A2A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2A1Cu;
    // 0x3a2a20: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3917F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3917F8u, 0x3A2A1Cu, 0x3A2A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2A24u;
label_3a2a24:
    // 0x3a2a24: 0xc0e950e  jal         func_3A5438
label_3a2a28:
    if (ctx->pc == 0x3A2A28u) {
        ctx->pc = 0x3A2A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2A24u;
        // 0x3a2a28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2A2Cu;
        goto label_3a2a2c;
    }
    ctx->pc = 0x3A2A24u;
    SET_GPR_U32(ctx, 31, 0x3A2A2Cu);
    ctx->pc = 0x3A2A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2A24u;
    // 0x3a2a28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3A2A24u, 0x3A2A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2A2Cu;
label_3a2a2c:
    // 0x3a2a2c: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a2a30:
    if (ctx->pc == 0x3A2A30u) {
        ctx->pc = 0x3A2A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2A2Cu;
        // 0x3a2a30: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2A34u;
        goto label_3a2a34;
    }
    ctx->pc = 0x3A2A2Cu;
    {
        const bool branch_taken_0x3a2a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2A2Cu;
        // 0x3a2a30: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2a2c) {
            ctx->pc = 0x3A2A40u;
            goto label_3a2a40;
        }
    }
    ctx->pc = 0x3A2A34u;
label_3a2a34:
    // 0x3a2a34: 0xc0e94f0  jal         func_3A53C0
label_3a2a38:
    if (ctx->pc == 0x3A2A38u) {
        ctx->pc = 0x3A2A3Cu;
        goto label_3a2a3c;
    }
    ctx->pc = 0x3A2A34u;
    SET_GPR_U32(ctx, 31, 0x3A2A3Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2A34u, 0x3A2A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2A3Cu;
label_3a2a3c:
    // 0x3a2a3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2a3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a2a40:
    // 0x3a2a40: 0x3e00008  jr          $ra
label_3a2a44:
    if (ctx->pc == 0x3A2A44u) {
        ctx->pc = 0x3A2A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2A40u;
        // 0x3a2a44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2A48u;
        goto label_3a2a48;
    }
    ctx->pc = 0x3A2A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2A40u;
        // 0x3a2a44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2A40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2A48u;
label_3a2a48:
    // 0x3a2a48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a2a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a2a4c:
    // 0x3a2a4c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a2a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a2a50:
    // 0x3a2a50: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_3a2a54:
    if (ctx->pc == 0x3A2A54u) {
        ctx->pc = 0x3A2A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2A50u;
        // 0x3a2a54: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2A58u;
        goto label_3a2a58;
    }
    ctx->pc = 0x3A2A50u;
    {
        const bool branch_taken_0x3a2a50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2A50u;
        // 0x3a2a54: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2a50) {
            ctx->pc = 0x3A2A74u;
            goto label_3a2a74;
        }
    }
    ctx->pc = 0x3A2A58u;
label_3a2a58:
    // 0x3a2a58: 0x8f823f90  lw          $v0, 0x3F90($gp)
    ctx->pc = 0x3a2a58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16272)));
label_3a2a5c:
    // 0x3a2a5c: 0xc0e4600  jal         func_391800
label_3a2a60:
    if (ctx->pc == 0x3A2A60u) {
        ctx->pc = 0x3A2A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2A5Cu;
        // 0x3a2a60: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2A64u;
        goto label_3a2a64;
    }
    ctx->pc = 0x3A2A5Cu;
    SET_GPR_U32(ctx, 31, 0x3A2A64u);
    ctx->pc = 0x3A2A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2A5Cu;
    // 0x3a2a60: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391800u, 0x3A2A5Cu, 0x3A2A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2A64u;
label_3a2a64:
    // 0x3a2a64: 0xc0e9520  jal         func_3A5480
label_3a2a68:
    if (ctx->pc == 0x3A2A68u) {
        ctx->pc = 0x3A2A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2A64u;
        // 0x3a2a68: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2A6Cu;
        goto label_3a2a6c;
    }
    ctx->pc = 0x3A2A64u;
    SET_GPR_U32(ctx, 31, 0x3A2A6Cu);
    ctx->pc = 0x3A2A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2A64u;
    // 0x3a2a68: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A2A64u, 0x3A2A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2A6Cu;
label_3a2a6c:
    // 0x3a2a6c: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a2a70:
    if (ctx->pc == 0x3A2A70u) {
        ctx->pc = 0x3A2A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2A6Cu;
        // 0x3a2a70: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2A74u;
        goto label_3a2a74;
    }
    ctx->pc = 0x3A2A6Cu;
    {
        const bool branch_taken_0x3a2a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2A6Cu;
        // 0x3a2a70: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2a6c) {
            ctx->pc = 0x3A2A80u;
            goto label_3a2a80;
        }
    }
    ctx->pc = 0x3A2A74u;
label_3a2a74:
    // 0x3a2a74: 0xc0e94f0  jal         func_3A53C0
label_3a2a78:
    if (ctx->pc == 0x3A2A78u) {
        ctx->pc = 0x3A2A7Cu;
        goto label_3a2a7c;
    }
    ctx->pc = 0x3A2A74u;
    SET_GPR_U32(ctx, 31, 0x3A2A7Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2A74u, 0x3A2A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2A7Cu;
label_3a2a7c:
    // 0x3a2a7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2a7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a2a80:
    // 0x3a2a80: 0x3e00008  jr          $ra
label_3a2a84:
    if (ctx->pc == 0x3A2A84u) {
        ctx->pc = 0x3A2A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2A80u;
        // 0x3a2a84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2A88u;
        goto label_3a2a88;
    }
    ctx->pc = 0x3A2A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2A80u;
        // 0x3a2a84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2A80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2A88u;
label_3a2a88:
    // 0x3a2a88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a2a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a2a8c:
    // 0x3a2a8c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a2a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a2a90:
    // 0x3a2a90: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3a2a94:
    if (ctx->pc == 0x3A2A94u) {
        ctx->pc = 0x3A2A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2A90u;
        // 0x3a2a94: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2A98u;
        goto label_3a2a98;
    }
    ctx->pc = 0x3A2A90u;
    {
        const bool branch_taken_0x3a2a90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2A90u;
        // 0x3a2a94: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2a90) {
            ctx->pc = 0x3A2AB0u;
            goto label_3a2ab0;
        }
    }
    ctx->pc = 0x3A2A98u;
label_3a2a98:
    // 0x3a2a98: 0xc0e94b8  jal         func_3A52E0
label_3a2a9c:
    if (ctx->pc == 0x3A2A9Cu) {
        ctx->pc = 0x3A2A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2A98u;
        // 0x3a2a9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2AA0u;
        goto label_3a2aa0;
    }
    ctx->pc = 0x3A2A98u;
    SET_GPR_U32(ctx, 31, 0x3A2AA0u);
    ctx->pc = 0x3A2A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2A98u;
    // 0x3a2a9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A2A98u, 0x3A2AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2AA0u;
label_3a2aa0:
    // 0x3a2aa0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a2aa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a2aa4:
    // 0x3a2aa4: 0x8f823f90  lw          $v0, 0x3F90($gp)
    ctx->pc = 0x3a2aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16272)));
label_3a2aa8:
    // 0x3a2aa8: 0xc0e458a  jal         func_391628
label_3a2aac:
    if (ctx->pc == 0x3A2AACu) {
        ctx->pc = 0x3A2AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2AA8u;
        // 0x3a2aac: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2AB0u;
        goto label_3a2ab0;
    }
    ctx->pc = 0x3A2AA8u;
    SET_GPR_U32(ctx, 31, 0x3A2AB0u);
    ctx->pc = 0x3A2AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2AA8u;
    // 0x3a2aac: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391628u, 0x3A2AA8u, 0x3A2AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2AB0u;
label_3a2ab0:
    // 0x3a2ab0: 0xc0e94f0  jal         func_3A53C0
label_3a2ab4:
    if (ctx->pc == 0x3A2AB4u) {
        ctx->pc = 0x3A2AB8u;
        goto label_3a2ab8;
    }
    ctx->pc = 0x3A2AB0u;
    SET_GPR_U32(ctx, 31, 0x3A2AB8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2AB0u, 0x3A2AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2AB8u;
label_3a2ab8:
    // 0x3a2ab8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2ab8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a2abc:
    // 0x3a2abc: 0x3e00008  jr          $ra
label_3a2ac0:
    if (ctx->pc == 0x3A2AC0u) {
        ctx->pc = 0x3A2AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2ABCu;
        // 0x3a2ac0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2AC4u;
        goto label_3a2ac4;
    }
    ctx->pc = 0x3A2ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2ABCu;
        // 0x3a2ac0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2ABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2AC4u;
label_3a2ac4:
    // 0x3a2ac4: 0x0  nop
    ctx->pc = 0x3a2ac4u;
    // NOP
label_3a2ac8:
    // 0x3a2ac8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a2ac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a2acc:
    // 0x3a2acc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a2accu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a2ad0:
    // 0x3a2ad0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a2ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a2ad4:
    // 0x3a2ad4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_3a2ad8:
    if (ctx->pc == 0x3A2AD8u) {
        ctx->pc = 0x3A2AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2AD4u;
        // 0x3a2ad8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2ADCu;
        goto label_3a2adc;
    }
    ctx->pc = 0x3A2AD4u;
    {
        const bool branch_taken_0x3a2ad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2AD4u;
        // 0x3a2ad8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2ad4) {
            ctx->pc = 0x3A2B20u;
            goto label_3a2b20;
        }
    }
    ctx->pc = 0x3A2ADCu;
label_3a2adc:
    // 0x3a2adc: 0xc0e94d2  jal         func_3A5348
label_3a2ae0:
    if (ctx->pc == 0x3A2AE0u) {
        ctx->pc = 0x3A2AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2ADCu;
        // 0x3a2ae0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2AE4u;
        goto label_3a2ae4;
    }
    ctx->pc = 0x3A2ADCu;
    SET_GPR_U32(ctx, 31, 0x3A2AE4u);
    ctx->pc = 0x3A2AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2ADCu;
    // 0x3a2ae0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A2ADCu, 0x3A2AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2AE4u;
label_3a2ae4:
    // 0x3a2ae4: 0xc115ad6  jal         func_456B58
label_3a2ae8:
    if (ctx->pc == 0x3A2AE8u) {
        ctx->pc = 0x3A2AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2AE4u;
        // 0x3a2ae8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2AECu;
        goto label_3a2aec;
    }
    ctx->pc = 0x3A2AE4u;
    SET_GPR_U32(ctx, 31, 0x3A2AECu);
    ctx->pc = 0x3A2AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2AE4u;
    // 0x3a2ae8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3A2AE4u, 0x3A2AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2AECu;
label_3a2aec:
    // 0x3a2aec: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a2aecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a2af0:
    // 0x3a2af0: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x3a2af0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_3a2af4:
    // 0x3a2af4: 0x8c6500ac  lw          $a1, 0xAC($v1)
    ctx->pc = 0x3a2af4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_3a2af8:
    // 0x3a2af8: 0xa0f809  jalr        $a1
label_3a2afc:
    if (ctx->pc == 0x3A2AFCu) {
        ctx->pc = 0x3A2AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2AF8u;
        // 0x3a2afc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2B00u;
        goto label_3a2b00;
    }
    ctx->pc = 0x3A2AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A2B00u);
        ctx->pc = 0x3A2AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2AF8u;
        // 0x3a2afc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2AF8u, 0x3A2B00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A2B00u;
label_3a2b00:
    // 0x3a2b00: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a2b00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a2b04:
    // 0x3a2b04: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a2b04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a2b08:
    // 0x3a2b08: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3a2b08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3a2b0c:
    // 0x3a2b0c: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x3a2b0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3a2b10:
    // 0x3a2b10: 0xc0f809  jalr        $a2
label_3a2b14:
    if (ctx->pc == 0x3A2B14u) {
        ctx->pc = 0x3A2B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2B10u;
        // 0x3a2b14: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2B18u;
        goto label_3a2b18;
    }
    ctx->pc = 0x3A2B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3A2B18u);
        ctx->pc = 0x3A2B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2B10u;
        // 0x3a2b14: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2B10u, 0x3A2B18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A2B18u;
label_3a2b18:
    // 0x3a2b18: 0xc0e450c  jal         func_391430
label_3a2b1c:
    if (ctx->pc == 0x3A2B1Cu) {
        ctx->pc = 0x3A2B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2B18u;
        // 0x3a2b1c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2B20u;
        goto label_3a2b20;
    }
    ctx->pc = 0x3A2B18u;
    SET_GPR_U32(ctx, 31, 0x3A2B20u);
    ctx->pc = 0x3A2B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2B18u;
    // 0x3a2b1c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391430u, 0x3A2B18u, 0x3A2B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2B20u;
label_3a2b20:
    // 0x3a2b20: 0xc0e94f0  jal         func_3A53C0
label_3a2b24:
    if (ctx->pc == 0x3A2B24u) {
        ctx->pc = 0x3A2B28u;
        goto label_3a2b28;
    }
    ctx->pc = 0x3A2B20u;
    SET_GPR_U32(ctx, 31, 0x3A2B28u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2B20u, 0x3A2B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2B28u;
label_3a2b28:
    // 0x3a2b28: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a2b28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a2b2c:
    // 0x3a2b2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2b2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a2b30:
    // 0x3a2b30: 0x3e00008  jr          $ra
label_3a2b34:
    if (ctx->pc == 0x3A2B34u) {
        ctx->pc = 0x3A2B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2B30u;
        // 0x3a2b34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2B38u;
        goto label_3a2b38;
    }
    ctx->pc = 0x3A2B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2B30u;
        // 0x3a2b34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2B30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2B38u;
label_3a2b38:
    // 0x3a2b38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a2b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a2b3c:
    // 0x3a2b3c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a2b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a2b40:
    // 0x3a2b40: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3a2b44:
    if (ctx->pc == 0x3A2B44u) {
        ctx->pc = 0x3A2B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2B40u;
        // 0x3a2b44: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2B48u;
        goto label_3a2b48;
    }
    ctx->pc = 0x3A2B40u;
    {
        const bool branch_taken_0x3a2b40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2B40u;
        // 0x3a2b44: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2b40) {
            ctx->pc = 0x3A2B70u;
            goto label_3a2b70;
        }
    }
    ctx->pc = 0x3A2B48u;
label_3a2b48:
    // 0x3a2b48: 0xc0e94b8  jal         func_3A52E0
label_3a2b4c:
    if (ctx->pc == 0x3A2B4Cu) {
        ctx->pc = 0x3A2B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2B48u;
        // 0x3a2b4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2B50u;
        goto label_3a2b50;
    }
    ctx->pc = 0x3A2B48u;
    SET_GPR_U32(ctx, 31, 0x3A2B50u);
    ctx->pc = 0x3A2B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2B48u;
    // 0x3a2b4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A2B48u, 0x3A2B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2B50u;
label_3a2b50:
    // 0x3a2b50: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a2b50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a2b54:
    // 0x3a2b54: 0x8f823f90  lw          $v0, 0x3F90($gp)
    ctx->pc = 0x3a2b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16272)));
label_3a2b58:
    // 0x3a2b58: 0xc0e457e  jal         func_3915F8
label_3a2b5c:
    if (ctx->pc == 0x3A2B5Cu) {
        ctx->pc = 0x3A2B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2B58u;
        // 0x3a2b5c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2B60u;
        goto label_3a2b60;
    }
    ctx->pc = 0x3A2B58u;
    SET_GPR_U32(ctx, 31, 0x3A2B60u);
    ctx->pc = 0x3A2B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2B58u;
    // 0x3a2b5c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3915F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3915F8u, 0x3A2B58u, 0x3A2B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2B60u;
label_3a2b60:
    // 0x3a2b60: 0xc0e950e  jal         func_3A5438
label_3a2b64:
    if (ctx->pc == 0x3A2B64u) {
        ctx->pc = 0x3A2B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2B60u;
        // 0x3a2b64: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2B68u;
        goto label_3a2b68;
    }
    ctx->pc = 0x3A2B60u;
    SET_GPR_U32(ctx, 31, 0x3A2B68u);
    ctx->pc = 0x3A2B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2B60u;
    // 0x3a2b64: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3A2B60u, 0x3A2B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2B68u;
label_3a2b68:
    // 0x3a2b68: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a2b6c:
    if (ctx->pc == 0x3A2B6Cu) {
        ctx->pc = 0x3A2B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2B68u;
        // 0x3a2b6c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2B70u;
        goto label_3a2b70;
    }
    ctx->pc = 0x3A2B68u;
    {
        const bool branch_taken_0x3a2b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2B68u;
        // 0x3a2b6c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2b68) {
            ctx->pc = 0x3A2B7Cu;
            goto label_3a2b7c;
        }
    }
    ctx->pc = 0x3A2B70u;
label_3a2b70:
    // 0x3a2b70: 0xc0e94f0  jal         func_3A53C0
label_3a2b74:
    if (ctx->pc == 0x3A2B74u) {
        ctx->pc = 0x3A2B78u;
        goto label_3a2b78;
    }
    ctx->pc = 0x3A2B70u;
    SET_GPR_U32(ctx, 31, 0x3A2B78u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2B70u, 0x3A2B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2B78u;
label_3a2b78:
    // 0x3a2b78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2b78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a2b7c:
    // 0x3a2b7c: 0x3e00008  jr          $ra
label_3a2b80:
    if (ctx->pc == 0x3A2B80u) {
        ctx->pc = 0x3A2B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2B7Cu;
        // 0x3a2b80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2B84u;
        goto label_3a2b84;
    }
    ctx->pc = 0x3A2B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2B7Cu;
        // 0x3a2b80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2B84u;
label_3a2b84:
    // 0x3a2b84: 0x0  nop
    ctx->pc = 0x3a2b84u;
    // NOP
label_3a2b88:
    // 0x3a2b88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a2b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a2b8c:
    // 0x3a2b8c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a2b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a2b90:
    // 0x3a2b90: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3a2b94:
    if (ctx->pc == 0x3A2B94u) {
        ctx->pc = 0x3A2B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2B90u;
        // 0x3a2b94: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2B98u;
        goto label_3a2b98;
    }
    ctx->pc = 0x3A2B90u;
    {
        const bool branch_taken_0x3a2b90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2B90u;
        // 0x3a2b94: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2b90) {
            ctx->pc = 0x3A2BB0u;
            goto label_3a2bb0;
        }
    }
    ctx->pc = 0x3A2B98u;
label_3a2b98:
    // 0x3a2b98: 0xc0e94b8  jal         func_3A52E0
label_3a2b9c:
    if (ctx->pc == 0x3A2B9Cu) {
        ctx->pc = 0x3A2B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2B98u;
        // 0x3a2b9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2BA0u;
        goto label_3a2ba0;
    }
    ctx->pc = 0x3A2B98u;
    SET_GPR_U32(ctx, 31, 0x3A2BA0u);
    ctx->pc = 0x3A2B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2B98u;
    // 0x3a2b9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A2B98u, 0x3A2BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2BA0u;
label_3a2ba0:
    // 0x3a2ba0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a2ba0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a2ba4:
    // 0x3a2ba4: 0x8f823f90  lw          $v0, 0x3F90($gp)
    ctx->pc = 0x3a2ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16272)));
label_3a2ba8:
    // 0x3a2ba8: 0xc0e4536  jal         func_3914D8
label_3a2bac:
    if (ctx->pc == 0x3A2BACu) {
        ctx->pc = 0x3A2BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2BA8u;
        // 0x3a2bac: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2BB0u;
        goto label_3a2bb0;
    }
    ctx->pc = 0x3A2BA8u;
    SET_GPR_U32(ctx, 31, 0x3A2BB0u);
    ctx->pc = 0x3A2BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2BA8u;
    // 0x3a2bac: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3914D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3914D8u, 0x3A2BA8u, 0x3A2BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2BB0u;
label_3a2bb0:
    // 0x3a2bb0: 0xc0e94f0  jal         func_3A53C0
label_3a2bb4:
    if (ctx->pc == 0x3A2BB4u) {
        ctx->pc = 0x3A2BB8u;
        goto label_3a2bb8;
    }
    ctx->pc = 0x3A2BB0u;
    SET_GPR_U32(ctx, 31, 0x3A2BB8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2BB0u, 0x3A2BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2BB8u;
label_3a2bb8:
    // 0x3a2bb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2bb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a2bbc:
    // 0x3a2bbc: 0x3e00008  jr          $ra
label_3a2bc0:
    if (ctx->pc == 0x3A2BC0u) {
        ctx->pc = 0x3A2BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2BBCu;
        // 0x3a2bc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2BC4u;
        goto label_3a2bc4;
    }
    ctx->pc = 0x3A2BBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2BBCu;
        // 0x3a2bc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2BBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2BC4u;
label_3a2bc4:
    // 0x3a2bc4: 0x0  nop
    ctx->pc = 0x3a2bc4u;
    // NOP
}
