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

// Function: sub_007D2790
// Address: 0x7d2790 - 0x7d2ba8
void sub_007D2790_0x7d2790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D2790_0x7d2790");
#endif

    switch (ctx->pc) {
        case 0x7d2790u: goto label_7d2790;
        case 0x7d2794u: goto label_7d2794;
        case 0x7d2798u: goto label_7d2798;
        case 0x7d279cu: goto label_7d279c;
        case 0x7d27a0u: goto label_7d27a0;
        case 0x7d27a4u: goto label_7d27a4;
        case 0x7d27a8u: goto label_7d27a8;
        case 0x7d27acu: goto label_7d27ac;
        case 0x7d27b0u: goto label_7d27b0;
        case 0x7d27b4u: goto label_7d27b4;
        case 0x7d27b8u: goto label_7d27b8;
        case 0x7d27bcu: goto label_7d27bc;
        case 0x7d27c0u: goto label_7d27c0;
        case 0x7d27c4u: goto label_7d27c4;
        case 0x7d27c8u: goto label_7d27c8;
        case 0x7d27ccu: goto label_7d27cc;
        case 0x7d27d0u: goto label_7d27d0;
        case 0x7d27d4u: goto label_7d27d4;
        case 0x7d27d8u: goto label_7d27d8;
        case 0x7d27dcu: goto label_7d27dc;
        case 0x7d27e0u: goto label_7d27e0;
        case 0x7d27e4u: goto label_7d27e4;
        case 0x7d27e8u: goto label_7d27e8;
        case 0x7d27ecu: goto label_7d27ec;
        case 0x7d27f0u: goto label_7d27f0;
        case 0x7d27f4u: goto label_7d27f4;
        case 0x7d27f8u: goto label_7d27f8;
        case 0x7d27fcu: goto label_7d27fc;
        case 0x7d2800u: goto label_7d2800;
        case 0x7d2804u: goto label_7d2804;
        case 0x7d2808u: goto label_7d2808;
        case 0x7d280cu: goto label_7d280c;
        case 0x7d2810u: goto label_7d2810;
        case 0x7d2814u: goto label_7d2814;
        case 0x7d2818u: goto label_7d2818;
        case 0x7d281cu: goto label_7d281c;
        case 0x7d2820u: goto label_7d2820;
        case 0x7d2824u: goto label_7d2824;
        case 0x7d2828u: goto label_7d2828;
        case 0x7d282cu: goto label_7d282c;
        case 0x7d2830u: goto label_7d2830;
        case 0x7d2834u: goto label_7d2834;
        case 0x7d2838u: goto label_7d2838;
        case 0x7d283cu: goto label_7d283c;
        case 0x7d2840u: goto label_7d2840;
        case 0x7d2844u: goto label_7d2844;
        case 0x7d2848u: goto label_7d2848;
        case 0x7d284cu: goto label_7d284c;
        case 0x7d2850u: goto label_7d2850;
        case 0x7d2854u: goto label_7d2854;
        case 0x7d2858u: goto label_7d2858;
        case 0x7d285cu: goto label_7d285c;
        case 0x7d2860u: goto label_7d2860;
        case 0x7d2864u: goto label_7d2864;
        case 0x7d2868u: goto label_7d2868;
        case 0x7d286cu: goto label_7d286c;
        case 0x7d2870u: goto label_7d2870;
        case 0x7d2874u: goto label_7d2874;
        case 0x7d2878u: goto label_7d2878;
        case 0x7d287cu: goto label_7d287c;
        case 0x7d2880u: goto label_7d2880;
        case 0x7d2884u: goto label_7d2884;
        case 0x7d2888u: goto label_7d2888;
        case 0x7d288cu: goto label_7d288c;
        case 0x7d2890u: goto label_7d2890;
        case 0x7d2894u: goto label_7d2894;
        case 0x7d2898u: goto label_7d2898;
        case 0x7d289cu: goto label_7d289c;
        case 0x7d28a0u: goto label_7d28a0;
        case 0x7d28a4u: goto label_7d28a4;
        case 0x7d28a8u: goto label_7d28a8;
        case 0x7d28acu: goto label_7d28ac;
        case 0x7d28b0u: goto label_7d28b0;
        case 0x7d28b4u: goto label_7d28b4;
        case 0x7d28b8u: goto label_7d28b8;
        case 0x7d28bcu: goto label_7d28bc;
        case 0x7d28c0u: goto label_7d28c0;
        case 0x7d28c4u: goto label_7d28c4;
        case 0x7d28c8u: goto label_7d28c8;
        case 0x7d28ccu: goto label_7d28cc;
        case 0x7d28d0u: goto label_7d28d0;
        case 0x7d28d4u: goto label_7d28d4;
        case 0x7d28d8u: goto label_7d28d8;
        case 0x7d28dcu: goto label_7d28dc;
        case 0x7d28e0u: goto label_7d28e0;
        case 0x7d28e4u: goto label_7d28e4;
        case 0x7d28e8u: goto label_7d28e8;
        case 0x7d28ecu: goto label_7d28ec;
        case 0x7d28f0u: goto label_7d28f0;
        case 0x7d28f4u: goto label_7d28f4;
        case 0x7d28f8u: goto label_7d28f8;
        case 0x7d28fcu: goto label_7d28fc;
        case 0x7d2900u: goto label_7d2900;
        case 0x7d2904u: goto label_7d2904;
        case 0x7d2908u: goto label_7d2908;
        case 0x7d290cu: goto label_7d290c;
        case 0x7d2910u: goto label_7d2910;
        case 0x7d2914u: goto label_7d2914;
        case 0x7d2918u: goto label_7d2918;
        case 0x7d291cu: goto label_7d291c;
        case 0x7d2920u: goto label_7d2920;
        case 0x7d2924u: goto label_7d2924;
        case 0x7d2928u: goto label_7d2928;
        case 0x7d292cu: goto label_7d292c;
        case 0x7d2930u: goto label_7d2930;
        case 0x7d2934u: goto label_7d2934;
        case 0x7d2938u: goto label_7d2938;
        case 0x7d293cu: goto label_7d293c;
        case 0x7d2940u: goto label_7d2940;
        case 0x7d2944u: goto label_7d2944;
        case 0x7d2948u: goto label_7d2948;
        case 0x7d294cu: goto label_7d294c;
        case 0x7d2950u: goto label_7d2950;
        case 0x7d2954u: goto label_7d2954;
        case 0x7d2958u: goto label_7d2958;
        case 0x7d295cu: goto label_7d295c;
        case 0x7d2960u: goto label_7d2960;
        case 0x7d2964u: goto label_7d2964;
        case 0x7d2968u: goto label_7d2968;
        case 0x7d296cu: goto label_7d296c;
        case 0x7d2970u: goto label_7d2970;
        case 0x7d2974u: goto label_7d2974;
        case 0x7d2978u: goto label_7d2978;
        case 0x7d297cu: goto label_7d297c;
        case 0x7d2980u: goto label_7d2980;
        case 0x7d2984u: goto label_7d2984;
        case 0x7d2988u: goto label_7d2988;
        case 0x7d298cu: goto label_7d298c;
        case 0x7d2990u: goto label_7d2990;
        case 0x7d2994u: goto label_7d2994;
        case 0x7d2998u: goto label_7d2998;
        case 0x7d299cu: goto label_7d299c;
        case 0x7d29a0u: goto label_7d29a0;
        case 0x7d29a4u: goto label_7d29a4;
        case 0x7d29a8u: goto label_7d29a8;
        case 0x7d29acu: goto label_7d29ac;
        case 0x7d29b0u: goto label_7d29b0;
        case 0x7d29b4u: goto label_7d29b4;
        case 0x7d29b8u: goto label_7d29b8;
        case 0x7d29bcu: goto label_7d29bc;
        case 0x7d29c0u: goto label_7d29c0;
        case 0x7d29c4u: goto label_7d29c4;
        case 0x7d29c8u: goto label_7d29c8;
        case 0x7d29ccu: goto label_7d29cc;
        case 0x7d29d0u: goto label_7d29d0;
        case 0x7d29d4u: goto label_7d29d4;
        case 0x7d29d8u: goto label_7d29d8;
        case 0x7d29dcu: goto label_7d29dc;
        case 0x7d29e0u: goto label_7d29e0;
        case 0x7d29e4u: goto label_7d29e4;
        case 0x7d29e8u: goto label_7d29e8;
        case 0x7d29ecu: goto label_7d29ec;
        case 0x7d29f0u: goto label_7d29f0;
        case 0x7d29f4u: goto label_7d29f4;
        case 0x7d29f8u: goto label_7d29f8;
        case 0x7d29fcu: goto label_7d29fc;
        case 0x7d2a00u: goto label_7d2a00;
        case 0x7d2a04u: goto label_7d2a04;
        case 0x7d2a08u: goto label_7d2a08;
        case 0x7d2a0cu: goto label_7d2a0c;
        case 0x7d2a10u: goto label_7d2a10;
        case 0x7d2a14u: goto label_7d2a14;
        case 0x7d2a18u: goto label_7d2a18;
        case 0x7d2a1cu: goto label_7d2a1c;
        case 0x7d2a20u: goto label_7d2a20;
        case 0x7d2a24u: goto label_7d2a24;
        case 0x7d2a28u: goto label_7d2a28;
        case 0x7d2a2cu: goto label_7d2a2c;
        case 0x7d2a30u: goto label_7d2a30;
        case 0x7d2a34u: goto label_7d2a34;
        case 0x7d2a38u: goto label_7d2a38;
        case 0x7d2a3cu: goto label_7d2a3c;
        case 0x7d2a40u: goto label_7d2a40;
        case 0x7d2a44u: goto label_7d2a44;
        case 0x7d2a48u: goto label_7d2a48;
        case 0x7d2a4cu: goto label_7d2a4c;
        case 0x7d2a50u: goto label_7d2a50;
        case 0x7d2a54u: goto label_7d2a54;
        case 0x7d2a58u: goto label_7d2a58;
        case 0x7d2a5cu: goto label_7d2a5c;
        case 0x7d2a60u: goto label_7d2a60;
        case 0x7d2a64u: goto label_7d2a64;
        case 0x7d2a68u: goto label_7d2a68;
        case 0x7d2a6cu: goto label_7d2a6c;
        case 0x7d2a70u: goto label_7d2a70;
        case 0x7d2a74u: goto label_7d2a74;
        case 0x7d2a78u: goto label_7d2a78;
        case 0x7d2a7cu: goto label_7d2a7c;
        case 0x7d2a80u: goto label_7d2a80;
        case 0x7d2a84u: goto label_7d2a84;
        case 0x7d2a88u: goto label_7d2a88;
        case 0x7d2a8cu: goto label_7d2a8c;
        case 0x7d2a90u: goto label_7d2a90;
        case 0x7d2a94u: goto label_7d2a94;
        case 0x7d2a98u: goto label_7d2a98;
        case 0x7d2a9cu: goto label_7d2a9c;
        case 0x7d2aa0u: goto label_7d2aa0;
        case 0x7d2aa4u: goto label_7d2aa4;
        case 0x7d2aa8u: goto label_7d2aa8;
        case 0x7d2aacu: goto label_7d2aac;
        case 0x7d2ab0u: goto label_7d2ab0;
        case 0x7d2ab4u: goto label_7d2ab4;
        case 0x7d2ab8u: goto label_7d2ab8;
        case 0x7d2abcu: goto label_7d2abc;
        case 0x7d2ac0u: goto label_7d2ac0;
        case 0x7d2ac4u: goto label_7d2ac4;
        case 0x7d2ac8u: goto label_7d2ac8;
        case 0x7d2accu: goto label_7d2acc;
        case 0x7d2ad0u: goto label_7d2ad0;
        case 0x7d2ad4u: goto label_7d2ad4;
        case 0x7d2ad8u: goto label_7d2ad8;
        case 0x7d2adcu: goto label_7d2adc;
        case 0x7d2ae0u: goto label_7d2ae0;
        case 0x7d2ae4u: goto label_7d2ae4;
        case 0x7d2ae8u: goto label_7d2ae8;
        case 0x7d2aecu: goto label_7d2aec;
        case 0x7d2af0u: goto label_7d2af0;
        case 0x7d2af4u: goto label_7d2af4;
        case 0x7d2af8u: goto label_7d2af8;
        case 0x7d2afcu: goto label_7d2afc;
        case 0x7d2b00u: goto label_7d2b00;
        case 0x7d2b04u: goto label_7d2b04;
        case 0x7d2b08u: goto label_7d2b08;
        case 0x7d2b0cu: goto label_7d2b0c;
        case 0x7d2b10u: goto label_7d2b10;
        case 0x7d2b14u: goto label_7d2b14;
        case 0x7d2b18u: goto label_7d2b18;
        case 0x7d2b1cu: goto label_7d2b1c;
        case 0x7d2b20u: goto label_7d2b20;
        case 0x7d2b24u: goto label_7d2b24;
        case 0x7d2b28u: goto label_7d2b28;
        case 0x7d2b2cu: goto label_7d2b2c;
        case 0x7d2b30u: goto label_7d2b30;
        case 0x7d2b34u: goto label_7d2b34;
        case 0x7d2b38u: goto label_7d2b38;
        case 0x7d2b3cu: goto label_7d2b3c;
        case 0x7d2b40u: goto label_7d2b40;
        case 0x7d2b44u: goto label_7d2b44;
        case 0x7d2b48u: goto label_7d2b48;
        case 0x7d2b4cu: goto label_7d2b4c;
        case 0x7d2b50u: goto label_7d2b50;
        case 0x7d2b54u: goto label_7d2b54;
        case 0x7d2b58u: goto label_7d2b58;
        case 0x7d2b5cu: goto label_7d2b5c;
        case 0x7d2b60u: goto label_7d2b60;
        case 0x7d2b64u: goto label_7d2b64;
        case 0x7d2b68u: goto label_7d2b68;
        case 0x7d2b6cu: goto label_7d2b6c;
        case 0x7d2b70u: goto label_7d2b70;
        case 0x7d2b74u: goto label_7d2b74;
        case 0x7d2b78u: goto label_7d2b78;
        case 0x7d2b7cu: goto label_7d2b7c;
        case 0x7d2b80u: goto label_7d2b80;
        case 0x7d2b84u: goto label_7d2b84;
        case 0x7d2b88u: goto label_7d2b88;
        case 0x7d2b8cu: goto label_7d2b8c;
        case 0x7d2b90u: goto label_7d2b90;
        case 0x7d2b94u: goto label_7d2b94;
        case 0x7d2b98u: goto label_7d2b98;
        case 0x7d2b9cu: goto label_7d2b9c;
        case 0x7d2ba0u: goto label_7d2ba0;
        case 0x7d2ba4u: goto label_7d2ba4;
        default: break;
    }

    ctx->pc = 0x7d2790u;

label_7d2790:
    // 0x7d2790: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x7d2790u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_7d2794:
    // 0x7d2794: 0x10800025  beqz        $a0, . + 4 + (0x25 << 2)
label_7d2798:
    if (ctx->pc == 0x7D2798u) {
        ctx->pc = 0x7D2798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2794u;
        // 0x7d2798: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D279Cu;
        goto label_7d279c;
    }
    ctx->pc = 0x7D2794u;
    {
        const bool branch_taken_0x7d2794 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2794u;
        // 0x7d2798: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2794) {
            ctx->pc = 0x7D282Cu;
            goto label_7d282c;
        }
    }
    ctx->pc = 0x7D279Cu;
label_7d279c:
    // 0x7d279c: 0x2c82001e  sltiu       $v0, $a0, 0x1E
    ctx->pc = 0x7d279cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
label_7d27a0:
    // 0x7d27a0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_7d27a4:
    if (ctx->pc == 0x7D27A4u) {
        ctx->pc = 0x7D27A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D27A0u;
        // 0x7d27a4: 0x2c820027  sltiu       $v0, $a0, 0x27 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)39) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D27A8u;
        goto label_7d27a8;
    }
    ctx->pc = 0x7D27A0u;
    {
        const bool branch_taken_0x7d27a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d27a0) {
            ctx->pc = 0x7D27A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D27A0u;
            // 0x7d27a4: 0x2c820027  sltiu       $v0, $a0, 0x27 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)39) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D27B4u;
            goto label_7d27b4;
        }
    }
    ctx->pc = 0x7D27A8u;
label_7d27a8:
    // 0x7d27a8: 0x2482003d  addiu       $v0, $a0, 0x3D
    ctx->pc = 0x7d27a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 61));
label_7d27ac:
    // 0x7d27ac: 0x3e00008  jr          $ra
label_7d27b0:
    if (ctx->pc == 0x7D27B0u) {
        ctx->pc = 0x7D27B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D27ACu;
        // 0x7d27b0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D27B4u;
        goto label_7d27b4;
    }
    ctx->pc = 0x7D27ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D27B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D27ACu;
        // 0x7d27b0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D27ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D27B4u;
label_7d27b4:
    // 0x7d27b4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_7d27b8:
    if (ctx->pc == 0x7D27B8u) {
        ctx->pc = 0x7D27B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D27B4u;
        // 0x7d27b8: 0x2482ffa7  addiu       $v0, $a0, -0x59 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967207));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D27BCu;
        goto label_7d27bc;
    }
    ctx->pc = 0x7D27B4u;
    {
        const bool branch_taken_0x7d27b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d27b4) {
            ctx->pc = 0x7D27B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D27B4u;
            // 0x7d27b8: 0x2482ffa7  addiu       $v0, $a0, -0x59 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967207));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D27C8u;
            goto label_7d27c8;
        }
    }
    ctx->pc = 0x7D27BCu;
label_7d27bc:
    // 0x7d27bc: 0x24820013  addiu       $v0, $a0, 0x13
    ctx->pc = 0x7d27bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 19));
label_7d27c0:
    // 0x7d27c0: 0x3e00008  jr          $ra
label_7d27c4:
    if (ctx->pc == 0x7D27C4u) {
        ctx->pc = 0x7D27C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D27C0u;
        // 0x7d27c4: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D27C8u;
        goto label_7d27c8;
    }
    ctx->pc = 0x7D27C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D27C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D27C0u;
        // 0x7d27c4: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D27C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D27C8u;
label_7d27c8:
    // 0x7d27c8: 0x2c420009  sltiu       $v0, $v0, 0x9
    ctx->pc = 0x7d27c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
label_7d27cc:
    // 0x7d27cc: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_7d27d0:
    if (ctx->pc == 0x7D27D0u) {
        ctx->pc = 0x7D27D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D27CCu;
        // 0x7d27d0: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D27D4u;
        goto label_7d27d4;
    }
    ctx->pc = 0x7D27CCu;
    {
        const bool branch_taken_0x7d27cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d27cc) {
            ctx->pc = 0x7D27D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D27CCu;
            // 0x7d27d0: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D27E0u;
            goto label_7d27e0;
        }
    }
    ctx->pc = 0x7D27D4u;
label_7d27d4:
    // 0x7d27d4: 0x2482ffd8  addiu       $v0, $a0, -0x28
    ctx->pc = 0x7d27d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967256));
label_7d27d8:
    // 0x7d27d8: 0x3e00008  jr          $ra
label_7d27dc:
    if (ctx->pc == 0x7D27DCu) {
        ctx->pc = 0x7D27DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D27D8u;
        // 0x7d27dc: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D27E0u;
        goto label_7d27e0;
    }
    ctx->pc = 0x7D27D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D27DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D27D8u;
        // 0x7d27dc: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D27D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D27E0u;
label_7d27e0:
    // 0x7d27e0: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
label_7d27e4:
    if (ctx->pc == 0x7D27E4u) {
        ctx->pc = 0x7D27E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D27E0u;
        // 0x7d27e4: 0x2882002d  slti        $v0, $a0, 0x2D (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)45) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D27E8u;
        goto label_7d27e8;
    }
    ctx->pc = 0x7D27E0u;
    {
        const bool branch_taken_0x7d27e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D27E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D27E0u;
        // 0x7d27e4: 0x2882002d  slti        $v0, $a0, 0x2D (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)45) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d27e0) {
            ctx->pc = 0x7D2824u;
            goto label_7d2824;
        }
    }
    ctx->pc = 0x7D27E8u;
label_7d27e8:
    // 0x7d27e8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_7d27ec:
    if (ctx->pc == 0x7D27ECu) {
        ctx->pc = 0x7D27ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D27E8u;
        // 0x7d27ec: 0x24020027  addiu       $v0, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D27F0u;
        goto label_7d27f0;
    }
    ctx->pc = 0x7D27E8u;
    {
        const bool branch_taken_0x7d27e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D27ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D27E8u;
        // 0x7d27ec: 0x24020027  addiu       $v0, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d27e8) {
            ctx->pc = 0x7D2808u;
            goto label_7d2808;
        }
    }
    ctx->pc = 0x7D27F0u;
label_7d27f0:
    // 0x7d27f0: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
label_7d27f4:
    if (ctx->pc == 0x7D27F4u) {
        ctx->pc = 0x7D27F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D27F0u;
        // 0x7d27f4: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D27F8u;
        goto label_7d27f8;
    }
    ctx->pc = 0x7D27F0u;
    {
        const bool branch_taken_0x7d27f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D27F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D27F0u;
        // 0x7d27f4: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d27f0) {
            ctx->pc = 0x7D2814u;
            goto label_7d2814;
        }
    }
    ctx->pc = 0x7D27F8u;
label_7d27f8:
    // 0x7d27f8: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
label_7d27fc:
    if (ctx->pc == 0x7D27FCu) {
        ctx->pc = 0x7D27FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D27F8u;
        // 0x7d27fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2800u;
        goto label_7d2800;
    }
    ctx->pc = 0x7D27F8u;
    {
        const bool branch_taken_0x7d27f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D27FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D27F8u;
        // 0x7d27fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d27f8) {
            ctx->pc = 0x7D281Cu;
            goto label_7d281c;
        }
    }
    ctx->pc = 0x7D2800u;
label_7d2800:
    // 0x7d2800: 0x1000000a  b           . + 4 + (0xA << 2)
label_7d2804:
    if (ctx->pc == 0x7D2804u) {
        ctx->pc = 0x7D2808u;
        goto label_7d2808;
    }
    ctx->pc = 0x7D2800u;
    {
        const bool branch_taken_0x7d2800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d2800) {
            ctx->pc = 0x7D282Cu;
            goto label_7d282c;
        }
    }
    ctx->pc = 0x7D2808u;
label_7d2808:
    // 0x7d2808: 0x24020062  addiu       $v0, $zero, 0x62
    ctx->pc = 0x7d2808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
label_7d280c:
    // 0x7d280c: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
label_7d2810:
    if (ctx->pc == 0x7D2810u) {
        ctx->pc = 0x7D2810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D280Cu;
        // 0x7d2810: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2814u;
        goto label_7d2814;
    }
    ctx->pc = 0x7D280Cu;
    {
        const bool branch_taken_0x7d280c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x7D2810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D280Cu;
        // 0x7d2810: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d280c) {
            ctx->pc = 0x7D282Cu;
            goto label_7d282c;
        }
    }
    ctx->pc = 0x7D2814u;
label_7d2814:
    // 0x7d2814: 0x3e00008  jr          $ra
label_7d2818:
    if (ctx->pc == 0x7D2818u) {
        ctx->pc = 0x7D2818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2814u;
        // 0x7d2818: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D281Cu;
        goto label_7d281c;
    }
    ctx->pc = 0x7D2814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D2818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2814u;
        // 0x7d2818: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D2814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D281Cu;
label_7d281c:
    // 0x7d281c: 0x3e00008  jr          $ra
label_7d2820:
    if (ctx->pc == 0x7D2820u) {
        ctx->pc = 0x7D2820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D281Cu;
        // 0x7d2820: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2824u;
        goto label_7d2824;
    }
    ctx->pc = 0x7D281Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D2820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D281Cu;
        // 0x7d2820: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D281Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D2824u;
label_7d2824:
    // 0x7d2824: 0x3e00008  jr          $ra
label_7d2828:
    if (ctx->pc == 0x7D2828u) {
        ctx->pc = 0x7D2828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2824u;
        // 0x7d2828: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D282Cu;
        goto label_7d282c;
    }
    ctx->pc = 0x7D2824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D2828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2824u;
        // 0x7d2828: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D2824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D282Cu;
label_7d282c:
    // 0x7d282c: 0x3e00008  jr          $ra
label_7d2830:
    if (ctx->pc == 0x7D2830u) {
        ctx->pc = 0x7D2834u;
        goto label_7d2834;
    }
    ctx->pc = 0x7D282Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D282Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D2834u;
label_7d2834:
    // 0x7d2834: 0x0  nop
    ctx->pc = 0x7d2834u;
    // NOP
label_7d2838:
    // 0x7d2838: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7d2838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_7d283c:
    // 0x7d283c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x7d283cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_7d2840:
    // 0x7d2840: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7d2840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_7d2844:
    // 0x7d2844: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7d2844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_7d2848:
    // 0x7d2848: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7d2848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_7d284c:
    // 0x7d284c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d284cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7d2850:
    // 0x7d2850: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7d2850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_7d2854:
    // 0x7d2854: 0x90b30000  lbu         $s3, 0x0($a1)
    ctx->pc = 0x7d2854u;
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_7d2858:
    // 0x7d2858: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
label_7d285c:
    if (ctx->pc == 0x7D285Cu) {
        ctx->pc = 0x7D285Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2858u;
        // 0x7d285c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2860u;
        goto label_7d2860;
    }
    ctx->pc = 0x7D2858u;
    {
        const bool branch_taken_0x7d2858 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D285Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2858u;
        // 0x7d285c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2858) {
            ctx->pc = 0x7D2868u;
            goto label_7d2868;
        }
    }
    ctx->pc = 0x7D2860u;
label_7d2860:
    // 0x7d2860: 0x10000028  b           . + 4 + (0x28 << 2)
label_7d2864:
    if (ctx->pc == 0x7D2864u) {
        ctx->pc = 0x7D2864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2860u;
        // 0x7d2864: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2868u;
        goto label_7d2868;
    }
    ctx->pc = 0x7D2860u;
    {
        const bool branch_taken_0x7d2860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2860u;
        // 0x7d2864: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2860) {
            ctx->pc = 0x7D2904u;
            goto label_7d2904;
        }
    }
    ctx->pc = 0x7D2868u;
label_7d2868:
    // 0x7d2868: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x7d2868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_7d286c:
    // 0x7d286c: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
label_7d2870:
    if (ctx->pc == 0x7D2870u) {
        ctx->pc = 0x7D2870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D286Cu;
        // 0x7d2870: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2874u;
        goto label_7d2874;
    }
    ctx->pc = 0x7D286Cu;
    {
        const bool branch_taken_0x7d286c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D2870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D286Cu;
        // 0x7d2870: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d286c) {
            ctx->pc = 0x7D2904u;
            goto label_7d2904;
        }
    }
    ctx->pc = 0x7D2874u;
label_7d2874:
    // 0x7d2874: 0x93821e00  lbu         $v0, 0x1E00($gp)
    ctx->pc = 0x7d2874u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7680)));
label_7d2878:
    // 0x7d2878: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
label_7d287c:
    if (ctx->pc == 0x7D287Cu) {
        ctx->pc = 0x7D287Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2878u;
        // 0x7d287c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2880u;
        goto label_7d2880;
    }
    ctx->pc = 0x7D2878u;
    {
        const bool branch_taken_0x7d2878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D287Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2878u;
        // 0x7d287c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2878) {
            ctx->pc = 0x7D28C4u;
            goto label_7d28c4;
        }
    }
    ctx->pc = 0x7D2880u;
label_7d2880:
    // 0x7d2880: 0x10000003  b           . + 4 + (0x3 << 2)
label_7d2884:
    if (ctx->pc == 0x7D2884u) {
        ctx->pc = 0x7D2884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2880u;
        // 0x7d2884: 0x3c120096  lui         $s2, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2888u;
        goto label_7d2888;
    }
    ctx->pc = 0x7D2880u;
    {
        const bool branch_taken_0x7d2880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2880u;
        // 0x7d2884: 0x3c120096  lui         $s2, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2880) {
            ctx->pc = 0x7D2890u;
            goto label_7d2890;
        }
    }
    ctx->pc = 0x7D2888u;
label_7d2888:
    // 0x7d2888: 0xc2076d0  jal         func_81DB40
label_7d288c:
    if (ctx->pc == 0x7D288Cu) {
        ctx->pc = 0x7D288Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2888u;
        // 0x7d288c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2890u;
        goto label_7d2890;
    }
    ctx->pc = 0x7D2888u;
    SET_GPR_U32(ctx, 31, 0x7D2890u);
    ctx->pc = 0x7D288Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D2888u;
    // 0x7d288c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81DB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81DB40u, 0x7D2888u, 0x7D2890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2890u;
label_7d2890:
    // 0x7d2890: 0x26509500  addiu       $s0, $s2, -0x6B00
    ctx->pc = 0x7d2890u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294939904));
label_7d2894:
    // 0x7d2894: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x7d2894u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
label_7d2898:
    // 0x7d2898: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d2898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7d289c:
    // 0x7d289c: 0x34a50211  ori         $a1, $a1, 0x211
    ctx->pc = 0x7d289cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)529);
label_7d28a0:
    // 0x7d28a0: 0xc20871c  jal         func_821C70
label_7d28a4:
    if (ctx->pc == 0x7D28A4u) {
        ctx->pc = 0x7D28A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D28A0u;
        // 0x7d28a4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D28A8u;
        goto label_7d28a8;
    }
    ctx->pc = 0x7D28A0u;
    SET_GPR_U32(ctx, 31, 0x7D28A8u);
    ctx->pc = 0x7D28A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D28A0u;
    // 0x7d28a4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821C70u, 0x7D28A0u, 0x7D28A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D28A8u;
label_7d28a8:
    // 0x7d28a8: 0x4420016  bltzl       $v0, . + 4 + (0x16 << 2)
label_7d28ac:
    if (ctx->pc == 0x7D28ACu) {
        ctx->pc = 0x7D28ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D28A8u;
        // 0x7d28ac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D28B0u;
        goto label_7d28b0;
    }
    ctx->pc = 0x7D28A8u;
    {
        const bool branch_taken_0x7d28a8 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x7d28a8) {
            ctx->pc = 0x7D28ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D28A8u;
            // 0x7d28ac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D2904u;
            goto label_7d2904;
        }
    }
    ctx->pc = 0x7D28B0u;
label_7d28b0:
    // 0x7d28b0: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x7d28b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_7d28b4:
    // 0x7d28b4: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
label_7d28b8:
    if (ctx->pc == 0x7D28B8u) {
        ctx->pc = 0x7D28B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D28B4u;
        // 0x7d28b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D28BCu;
        goto label_7d28bc;
    }
    ctx->pc = 0x7D28B4u;
    {
        const bool branch_taken_0x7d28b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D28B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D28B4u;
        // 0x7d28b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d28b4) {
            ctx->pc = 0x7D2888u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d2888;
        }
    }
    ctx->pc = 0x7D28BCu;
label_7d28bc:
    // 0x7d28bc: 0xa3821e00  sb          $v0, 0x1E00($gp)
    ctx->pc = 0x7d28bcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 7680), (uint8_t)GPR_U32(ctx, 2));
label_7d28c0:
    // 0x7d28c0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7d28c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7d28c4:
    // 0x7d28c4: 0xc1f47e4  jal         func_7D1F90
label_7d28c8:
    if (ctx->pc == 0x7D28C8u) {
        ctx->pc = 0x7D28C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D28C4u;
        // 0x7d28c8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D28CCu;
        goto label_7d28cc;
    }
    ctx->pc = 0x7D28C4u;
    SET_GPR_U32(ctx, 31, 0x7D28CCu);
    ctx->pc = 0x7D28C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D28C4u;
    // 0x7d28c8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1F90u, 0x7D28C4u, 0x7D28CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D28CCu;
label_7d28cc:
    // 0x7d28cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7d28ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d28d0:
    // 0x7d28d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7d28d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7d28d4:
    // 0x7d28d4: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x7d28d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_7d28d8:
    // 0x7d28d8: 0xc1eb53a  jal         func_7AD4E8
label_7d28dc:
    if (ctx->pc == 0x7D28DCu) {
        ctx->pc = 0x7D28DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D28D8u;
        // 0x7d28dc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D28E0u;
        goto label_7d28e0;
    }
    ctx->pc = 0x7D28D8u;
    SET_GPR_U32(ctx, 31, 0x7D28E0u);
    ctx->pc = 0x7D28DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D28D8u;
    // 0x7d28dc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7D28D8u, 0x7D28E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D28E0u;
label_7d28e0:
    // 0x7d28e0: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x7d28e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_7d28e4:
    // 0x7d28e4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_7d28e8:
    if (ctx->pc == 0x7D28E8u) {
        ctx->pc = 0x7D28E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D28E4u;
        // 0x7d28e8: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D28ECu;
        goto label_7d28ec;
    }
    ctx->pc = 0x7D28E4u;
    {
        const bool branch_taken_0x7d28e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D28E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D28E4u;
        // 0x7d28e8: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d28e4) {
            ctx->pc = 0x7D2904u;
            goto label_7d2904;
        }
    }
    ctx->pc = 0x7D28ECu;
label_7d28ec:
    // 0x7d28ec: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x7d28ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_7d28f0:
    // 0x7d28f0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7d28f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_7d28f4:
    // 0x7d28f4: 0xa6230014  sh          $v1, 0x14($s1)
    ctx->pc = 0x7d28f4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 20), (uint16_t)GPR_U32(ctx, 3));
label_7d28f8:
    // 0x7d28f8: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x7d28f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
label_7d28fc:
    // 0x7d28fc: 0xa6200016  sh          $zero, 0x16($s1)
    ctx->pc = 0x7d28fcu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 22), (uint16_t)GPR_U32(ctx, 0));
label_7d2900:
    // 0x7d2900: 0xae30000c  sw          $s0, 0xC($s1)
    ctx->pc = 0x7d2900u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
label_7d2904:
    // 0x7d2904: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7d2904u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7d2908:
    // 0x7d2908: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7d2908u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7d290c:
    // 0x7d290c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7d290cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7d2910:
    // 0x7d2910: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7d2910u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7d2914:
    // 0x7d2914: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7d2914u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7d2918:
    // 0x7d2918: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d2918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7d291c:
    // 0x7d291c: 0x3e00008  jr          $ra
label_7d2920:
    if (ctx->pc == 0x7D2920u) {
        ctx->pc = 0x7D2920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D291Cu;
        // 0x7d2920: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2924u;
        goto label_7d2924;
    }
    ctx->pc = 0x7D291Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D2920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D291Cu;
        // 0x7d2920: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D291Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D2924u;
label_7d2924:
    // 0x7d2924: 0x0  nop
    ctx->pc = 0x7d2924u;
    // NOP
label_7d2928:
    // 0x7d2928: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x7d2928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_7d292c:
    // 0x7d292c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_7d2930:
    if (ctx->pc == 0x7D2930u) {
        ctx->pc = 0x7D2930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D292Cu;
        // 0x7d2930: 0xac800008  sw          $zero, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2934u;
        goto label_7d2934;
    }
    ctx->pc = 0x7D292Cu;
    {
        const bool branch_taken_0x7d292c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d292c) {
            ctx->pc = 0x7D2930u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D292Cu;
            // 0x7d2930: 0xac800008  sw          $zero, 0x8($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D2934u;
            goto label_7d2934;
        }
    }
    ctx->pc = 0x7D2934u;
label_7d2934:
    // 0x7d2934: 0x3e00008  jr          $ra
label_7d2938:
    if (ctx->pc == 0x7D2938u) {
        ctx->pc = 0x7D2938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2934u;
        // 0x7d2938: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D293Cu;
        goto label_7d293c;
    }
    ctx->pc = 0x7D2934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D2938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2934u;
        // 0x7d2938: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D2934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D293Cu;
label_7d293c:
    // 0x7d293c: 0x0  nop
    ctx->pc = 0x7d293cu;
    // NOP
label_7d2940:
    // 0x7d2940: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x7d2940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_7d2944:
    // 0x7d2944: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x7d2944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_7d2948:
    // 0x7d2948: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x7d2948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_7d294c:
    // 0x7d294c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x7d294cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_7d2950:
    // 0x7d2950: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x7d2950u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7d2954:
    // 0x7d2954: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x7d2954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_7d2958:
    // 0x7d2958: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x7d2958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_7d295c:
    // 0x7d295c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x7d295cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_7d2960:
    // 0x7d2960: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x7d2960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_7d2964:
    // 0x7d2964: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x7d2964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_7d2968:
    // 0x7d2968: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x7d2968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_7d296c:
    // 0x7d296c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7d296cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_7d2970:
    // 0x7d2970: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x7d2970u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
label_7d2974:
    // 0x7d2974: 0x8ee2001c  lw          $v0, 0x1C($s7)
    ctx->pc = 0x7d2974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 28)));
label_7d2978:
    // 0x7d2978: 0x8ee3000c  lw          $v1, 0xC($s7)
    ctx->pc = 0x7d2978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
label_7d297c:
    // 0x7d297c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
label_7d2980:
    if (ctx->pc == 0x7D2980u) {
        ctx->pc = 0x7D2980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D297Cu;
        // 0x7d2980: 0x24560008  addiu       $s6, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2984u;
        goto label_7d2984;
    }
    ctx->pc = 0x7D297Cu;
    {
        const bool branch_taken_0x7d297c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D2980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D297Cu;
        // 0x7d2980: 0x24560008  addiu       $s6, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d297c) {
            ctx->pc = 0x7D298Cu;
            goto label_7d298c;
        }
    }
    ctx->pc = 0x7D2984u;
label_7d2984:
    // 0x7d2984: 0x10000061  b           . + 4 + (0x61 << 2)
label_7d2988:
    if (ctx->pc == 0x7D2988u) {
        ctx->pc = 0x7D2988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2984u;
        // 0x7d2988: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D298Cu;
        goto label_7d298c;
    }
    ctx->pc = 0x7D2984u;
    {
        const bool branch_taken_0x7d2984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2984u;
        // 0x7d2988: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2984) {
            ctx->pc = 0x7D2B0Cu;
            goto label_7d2b0c;
        }
    }
    ctx->pc = 0x7D298Cu;
label_7d298c:
    // 0x7d298c: 0xc1f46bc  jal         func_7D1AF0
label_7d2990:
    if (ctx->pc == 0x7D2990u) {
        ctx->pc = 0x7D2990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D298Cu;
        // 0x7d2990: 0x3c110096  lui         $s1, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2994u;
        goto label_7d2994;
    }
    ctx->pc = 0x7D298Cu;
    SET_GPR_U32(ctx, 31, 0x7D2994u);
    ctx->pc = 0x7D2990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D298Cu;
    // 0x7d2990: 0x3c110096  lui         $s1, 0x96 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)150 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1AF0u, 0x7D298Cu, 0x7D2994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2994u;
label_7d2994:
    // 0x7d2994: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7d2994u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
label_7d2998:
    // 0x7d2998: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x7d2998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7d299c:
    // 0x7d299c: 0x247095c0  addiu       $s0, $v1, -0x6A40
    ctx->pc = 0x7d299cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940096));
label_7d29a0:
    // 0x7d29a0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7d29a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7d29a4:
    // 0x7d29a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7d29a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d29a8:
    // 0x7d29a8: 0xc1eb53a  jal         func_7AD4E8
label_7d29ac:
    if (ctx->pc == 0x7D29ACu) {
        ctx->pc = 0x7D29ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D29A8u;
        // 0x7d29ac: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D29B0u;
        goto label_7d29b0;
    }
    ctx->pc = 0x7D29A8u;
    SET_GPR_U32(ctx, 31, 0x7D29B0u);
    ctx->pc = 0x7D29ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D29A8u;
    // 0x7d29ac: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7D29A8u, 0x7D29B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D29B0u;
label_7d29b0:
    // 0x7d29b0: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7d29b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_7d29b4:
    // 0x7d29b4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7d29b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_7d29b8:
    // 0x7d29b8: 0x24849500  addiu       $a0, $a0, -0x6B00
    ctx->pc = 0x7d29b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939904));
label_7d29bc:
    // 0x7d29bc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7d29bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7d29c0:
    // 0x7d29c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7d29c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d29c4:
    // 0x7d29c4: 0x26279540  addiu       $a3, $s1, -0x6AC0
    ctx->pc = 0x7d29c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 4294939968));
label_7d29c8:
    // 0x7d29c8: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x7d29c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_7d29cc:
    // 0x7d29cc: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x7d29ccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7d29d0:
    // 0x7d29d0: 0x240a0080  addiu       $t2, $zero, 0x80
    ctx->pc = 0x7d29d0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_7d29d4:
    // 0x7d29d4: 0xc208794  jal         func_821E50
label_7d29d8:
    if (ctx->pc == 0x7D29D8u) {
        ctx->pc = 0x7D29D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D29D4u;
        // 0x7d29d8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D29DCu;
        goto label_7d29dc;
    }
    ctx->pc = 0x7D29D4u;
    SET_GPR_U32(ctx, 31, 0x7D29DCu);
    ctx->pc = 0x7D29D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D29D4u;
    // 0x7d29d8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821E50u, 0x7D29D4u, 0x7D29DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D29DCu;
label_7d29dc:
    // 0x7d29dc: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x7d29dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_7d29e0:
    // 0x7d29e0: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
label_7d29e4:
    if (ctx->pc == 0x7D29E4u) {
        ctx->pc = 0x7D29E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D29E0u;
        // 0x7d29e4: 0x3c030096  lui         $v1, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D29E8u;
        goto label_7d29e8;
    }
    ctx->pc = 0x7D29E0u;
    {
        const bool branch_taken_0x7d29e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D29E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D29E0u;
        // 0x7d29e4: 0x3c030096  lui         $v1, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d29e0) {
            ctx->pc = 0x7D2AE4u;
            goto label_7d2ae4;
        }
    }
    ctx->pc = 0x7D29E8u;
label_7d29e8:
    // 0x7d29e8: 0x906295c0  lbu         $v0, -0x6A40($v1)
    ctx->pc = 0x7d29e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294940096)));
label_7d29ec:
    // 0x7d29ec: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
label_7d29f0:
    if (ctx->pc == 0x7D29F0u) {
        ctx->pc = 0x7D29F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D29ECu;
        // 0x7d29f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D29F4u;
        goto label_7d29f4;
    }
    ctx->pc = 0x7D29ECu;
    {
        const bool branch_taken_0x7d29ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D29F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D29ECu;
        // 0x7d29f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d29ec) {
            ctx->pc = 0x7D2AE4u;
            goto label_7d2ae4;
        }
    }
    ctx->pc = 0x7D29F4u;
label_7d29f4:
    // 0x7d29f4: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7d29f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_7d29f8:
    // 0x7d29f8: 0x220f02d  daddu       $fp, $s1, $zero
    ctx->pc = 0x7d29f8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7d29fc:
    // 0x7d29fc: 0x24549640  addiu       $s4, $v0, -0x69C0
    ctx->pc = 0x7d29fcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940224));
label_7d2a00:
    // 0x7d2a00: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7d2a00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_7d2a04:
    // 0x7d2a04: 0x0  nop
    ctx->pc = 0x7d2a04u;
    // NOP
label_7d2a08:
    // 0x7d2a08: 0x244295c0  addiu       $v0, $v0, -0x6A40
    ctx->pc = 0x7d2a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940096));
label_7d2a0c:
    // 0x7d2a0c: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x7d2a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_7d2a10:
    // 0x7d2a10: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x7d2a10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_7d2a14:
    // 0x7d2a14: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
label_7d2a18:
    if (ctx->pc == 0x7D2A18u) {
        ctx->pc = 0x7D2A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2A14u;
        // 0x7d2a18: 0x24950001  addiu       $s5, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2A1Cu;
        goto label_7d2a1c;
    }
    ctx->pc = 0x7D2A14u;
    {
        const bool branch_taken_0x7d2a14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2A14u;
        // 0x7d2a18: 0x24950001  addiu       $s5, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2a14) {
            ctx->pc = 0x7D2ACCu;
            goto label_7d2acc;
        }
    }
    ctx->pc = 0x7D2A1Cu;
label_7d2a1c:
    // 0x7d2a1c: 0xa3c49540  sb          $a0, -0x6AC0($fp)
    ctx->pc = 0x7d2a1cu;
    WRITE8(ADD32(GPR_U32(ctx, 30), 4294939968), (uint8_t)GPR_U32(ctx, 4));
label_7d2a20:
    // 0x7d2a20: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7d2a20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
label_7d2a24:
    // 0x7d2a24: 0xa2800001  sb          $zero, 0x1($s4)
    ctx->pc = 0x7d2a24u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 1), (uint8_t)GPR_U32(ctx, 0));
label_7d2a28:
    // 0x7d2a28: 0x24649500  addiu       $a0, $v1, -0x6B00
    ctx->pc = 0x7d2a28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939904));
label_7d2a2c:
    // 0x7d2a2c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x7d2a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7d2a30:
    // 0x7d2a30: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7d2a30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_7d2a34:
    // 0x7d2a34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7d2a34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d2a38:
    // 0x7d2a38: 0x27c79540  addiu       $a3, $fp, -0x6AC0
    ctx->pc = 0x7d2a38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), 4294939968));
label_7d2a3c:
    // 0x7d2a3c: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x7d2a3cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_7d2a40:
    // 0x7d2a40: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x7d2a40u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7d2a44:
    // 0x7d2a44: 0x240a0080  addiu       $t2, $zero, 0x80
    ctx->pc = 0x7d2a44u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_7d2a48:
    // 0x7d2a48: 0xc208794  jal         func_821E50
label_7d2a4c:
    if (ctx->pc == 0x7D2A4Cu) {
        ctx->pc = 0x7D2A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2A48u;
        // 0x7d2a4c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2A50u;
        goto label_7d2a50;
    }
    ctx->pc = 0x7D2A48u;
    SET_GPR_U32(ctx, 31, 0x7D2A50u);
    ctx->pc = 0x7D2A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D2A48u;
    // 0x7d2a4c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821E50u, 0x7D2A48u, 0x7D2A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2A50u;
label_7d2a50:
    // 0x7d2a50: 0x92820001  lbu         $v0, 0x1($s4)
    ctx->pc = 0x7d2a50u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
label_7d2a54:
    // 0x7d2a54: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
label_7d2a58:
    if (ctx->pc == 0x7D2A58u) {
        ctx->pc = 0x7D2A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2A54u;
        // 0x7d2a58: 0x3c030096  lui         $v1, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2A5Cu;
        goto label_7d2a5c;
    }
    ctx->pc = 0x7D2A54u;
    {
        const bool branch_taken_0x7d2a54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2A54u;
        // 0x7d2a58: 0x3c030096  lui         $v1, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2a54) {
            ctx->pc = 0x7D2AD0u;
            goto label_7d2ad0;
        }
    }
    ctx->pc = 0x7D2A5Cu;
label_7d2a5c:
    // 0x7d2a5c: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x7d2a5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7d2a60:
    // 0x7d2a60: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x7d2a60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7d2a64:
    // 0x7d2a64: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
label_7d2a68:
    if (ctx->pc == 0x7D2A68u) {
        ctx->pc = 0x7D2A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2A64u;
        // 0x7d2a68: 0x32a400ff  andi        $a0, $s5, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2A6Cu;
        goto label_7d2a6c;
    }
    ctx->pc = 0x7D2A64u;
    {
        const bool branch_taken_0x7d2a64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2A64u;
        // 0x7d2a68: 0x32a400ff  andi        $a0, $s5, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2a64) {
            ctx->pc = 0x7D2AD4u;
            goto label_7d2ad4;
        }
    }
    ctx->pc = 0x7D2A6Cu;
label_7d2a6c:
    // 0x7d2a6c: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x7d2a6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7d2a70:
    // 0x7d2a70: 0x2328021  addu        $s0, $s1, $s2
    ctx->pc = 0x7d2a70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
label_7d2a74:
    // 0x7d2a74: 0x0  nop
    ctx->pc = 0x7d2a74u;
    // NOP
label_7d2a78:
    // 0x7d2a78: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x7d2a78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_7d2a7c:
    // 0x7d2a7c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_7d2a80:
    if (ctx->pc == 0x7D2A80u) {
        ctx->pc = 0x7D2A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2A7Cu;
        // 0x7d2a80: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2A84u;
        goto label_7d2a84;
    }
    ctx->pc = 0x7D2A7Cu;
    {
        const bool branch_taken_0x7d2a7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2A7Cu;
        // 0x7d2a80: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2a7c) {
            ctx->pc = 0x7D2AB8u;
            goto label_7d2ab8;
        }
    }
    ctx->pc = 0x7D2A84u;
label_7d2a84:
    // 0x7d2a84: 0xc1f49e4  jal         func_7D2790
label_7d2a88:
    if (ctx->pc == 0x7D2A88u) {
        ctx->pc = 0x7D2A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2A84u;
        // 0x7d2a88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2A8Cu;
        goto label_7d2a8c;
    }
    ctx->pc = 0x7D2A84u;
    SET_GPR_U32(ctx, 31, 0x7D2A8Cu);
    ctx->pc = 0x7D2A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D2A84u;
    // 0x7d2a88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2790u;
    goto label_7d2790;
    ctx->pc = 0x7D2A8Cu;
label_7d2a8c:
    // 0x7d2a8c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_7d2a90:
    if (ctx->pc == 0x7D2A90u) {
        ctx->pc = 0x7D2A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2A8Cu;
        // 0x7d2a90: 0x2e620002  sltiu       $v0, $s3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2A94u;
        goto label_7d2a94;
    }
    ctx->pc = 0x7D2A8Cu;
    {
        const bool branch_taken_0x7d2a8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2A8Cu;
        // 0x7d2a90: 0x2e620002  sltiu       $v0, $s3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2a8c) {
            ctx->pc = 0x7D2AB4u;
            goto label_7d2ab4;
        }
    }
    ctx->pc = 0x7D2A94u;
label_7d2a94:
    // 0x7d2a94: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_7d2a98:
    if (ctx->pc == 0x7D2A98u) {
        ctx->pc = 0x7D2A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2A94u;
        // 0x7d2a98: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2A9Cu;
        goto label_7d2a9c;
    }
    ctx->pc = 0x7D2A94u;
    {
        const bool branch_taken_0x7d2a94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2A94u;
        // 0x7d2a98: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2a94) {
            ctx->pc = 0x7D2AB8u;
            goto label_7d2ab8;
        }
    }
    ctx->pc = 0x7D2A9Cu;
label_7d2a9c:
    // 0x7d2a9c: 0xc1f49e4  jal         func_7D2790
label_7d2aa0:
    if (ctx->pc == 0x7D2AA0u) {
        ctx->pc = 0x7D2AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2A9Cu;
        // 0x7d2aa0: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2AA4u;
        goto label_7d2aa4;
    }
    ctx->pc = 0x7D2A9Cu;
    SET_GPR_U32(ctx, 31, 0x7D2AA4u);
    ctx->pc = 0x7D2AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D2A9Cu;
    // 0x7d2aa0: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2790u;
    goto label_7d2790;
    ctx->pc = 0x7D2AA4u;
label_7d2aa4:
    // 0x7d2aa4: 0x2d31821  addu        $v1, $s6, $s3
    ctx->pc = 0x7d2aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 19)));
label_7d2aa8:
    // 0x7d2aa8: 0x26640001  addiu       $a0, $s3, 0x1
    ctx->pc = 0x7d2aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_7d2aac:
    // 0x7d2aac: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x7d2aacu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_7d2ab0:
    // 0x7d2ab0: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x7d2ab0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_7d2ab4:
    // 0x7d2ab4: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x7d2ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_7d2ab8:
    // 0x7d2ab8: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x7d2ab8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
label_7d2abc:
    // 0x7d2abc: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x7d2abcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_7d2ac0:
    // 0x7d2ac0: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x7d2ac0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7d2ac4:
    // 0x7d2ac4: 0x5440ffec  bnel        $v0, $zero, . + 4 + (-0x14 << 2)
label_7d2ac8:
    if (ctx->pc == 0x7D2AC8u) {
        ctx->pc = 0x7D2AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2AC4u;
        // 0x7d2ac8: 0x2328021  addu        $s0, $s1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2ACCu;
        goto label_7d2acc;
    }
    ctx->pc = 0x7D2AC4u;
    {
        const bool branch_taken_0x7d2ac4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d2ac4) {
            ctx->pc = 0x7D2AC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D2AC4u;
            // 0x7d2ac8: 0x2328021  addu        $s0, $s1, $s2 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D2A78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d2a78;
        }
    }
    ctx->pc = 0x7D2ACCu;
label_7d2acc:
    // 0x7d2acc: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7d2accu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
label_7d2ad0:
    // 0x7d2ad0: 0x32a400ff  andi        $a0, $s5, 0xFF
    ctx->pc = 0x7d2ad0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
label_7d2ad4:
    // 0x7d2ad4: 0x906295c0  lbu         $v0, -0x6A40($v1)
    ctx->pc = 0x7d2ad4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294940096)));
label_7d2ad8:
    // 0x7d2ad8: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x7d2ad8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7d2adc:
    // 0x7d2adc: 0x1440ffca  bnez        $v0, . + 4 + (-0x36 << 2)
label_7d2ae0:
    if (ctx->pc == 0x7D2AE0u) {
        ctx->pc = 0x7D2AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2ADCu;
        // 0x7d2ae0: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2AE4u;
        goto label_7d2ae4;
    }
    ctx->pc = 0x7D2ADCu;
    {
        const bool branch_taken_0x7d2adc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D2AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2ADCu;
        // 0x7d2ae0: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2adc) {
            ctx->pc = 0x7D2A08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d2a08;
        }
    }
    ctx->pc = 0x7D2AE4u;
label_7d2ae4:
    // 0x7d2ae4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x7d2ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7d2ae8:
    // 0x7d2ae8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7d2aec:
    if (ctx->pc == 0x7D2AECu) {
        ctx->pc = 0x7D2AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2AE8u;
        // 0x7d2aec: 0x8ef0001c  lw          $s0, 0x1C($s7) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2AF0u;
        goto label_7d2af0;
    }
    ctx->pc = 0x7D2AE8u;
    {
        const bool branch_taken_0x7d2ae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2AE8u;
        // 0x7d2aec: 0x8ef0001c  lw          $s0, 0x1C($s7) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2ae8) {
            ctx->pc = 0x7D2B00u;
            goto label_7d2b00;
        }
    }
    ctx->pc = 0x7D2AF0u;
label_7d2af0:
    // 0x7d2af0: 0x40f809  jalr        $v0
label_7d2af4:
    if (ctx->pc == 0x7D2AF4u) {
        ctx->pc = 0x7D2AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2AF0u;
        // 0x7d2af4: 0x8ee40000  lw          $a0, 0x0($s7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2AF8u;
        goto label_7d2af8;
    }
    ctx->pc = 0x7D2AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7D2AF8u);
        ctx->pc = 0x7D2AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2AF0u;
        // 0x7d2af4: 0x8ee40000  lw          $a0, 0x0($s7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D2AF0u, 0x7D2AF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7D2AF8u;
label_7d2af8:
    // 0x7d2af8: 0x10000003  b           . + 4 + (0x3 << 2)
label_7d2afc:
    if (ctx->pc == 0x7D2AFCu) {
        ctx->pc = 0x7D2AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2AF8u;
        // 0x7d2afc: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2B00u;
        goto label_7d2b00;
    }
    ctx->pc = 0x7D2AF8u;
    {
        const bool branch_taken_0x7d2af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2AF8u;
        // 0x7d2afc: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2af8) {
            ctx->pc = 0x7D2B08u;
            goto label_7d2b08;
        }
    }
    ctx->pc = 0x7D2B00u;
label_7d2b00:
    // 0x7d2b00: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7d2b00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d2b04:
    // 0x7d2b04: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x7d2b04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_7d2b08:
    // 0x7d2b08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7d2b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7d2b0c:
    // 0x7d2b0c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x7d2b0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_7d2b10:
    // 0x7d2b10: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x7d2b10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_7d2b14:
    // 0x7d2b14: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x7d2b14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7d2b18:
    // 0x7d2b18: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x7d2b18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7d2b1c:
    // 0x7d2b1c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x7d2b1cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7d2b20:
    // 0x7d2b20: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x7d2b20u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7d2b24:
    // 0x7d2b24: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x7d2b24u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7d2b28:
    // 0x7d2b28: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x7d2b28u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7d2b2c:
    // 0x7d2b2c: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x7d2b2cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7d2b30:
    // 0x7d2b30: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7d2b30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_7d2b34:
    // 0x7d2b34: 0x3e00008  jr          $ra
label_7d2b38:
    if (ctx->pc == 0x7D2B38u) {
        ctx->pc = 0x7D2B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2B34u;
        // 0x7d2b38: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2B3Cu;
        goto label_7d2b3c;
    }
    ctx->pc = 0x7D2B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D2B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2B34u;
        // 0x7d2b38: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D2B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D2B3Cu;
label_7d2b3c:
    // 0x7d2b3c: 0x0  nop
    ctx->pc = 0x7d2b3cu;
    // NOP
label_7d2b40:
    // 0x7d2b40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7d2b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_7d2b44:
    // 0x7d2b44: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7d2b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_7d2b48:
    // 0x7d2b48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7d2b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_7d2b4c:
    // 0x7d2b4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7d2b4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7d2b50:
    // 0x7d2b50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d2b50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7d2b54:
    // 0x7d2b54: 0xc1f46c0  jal         func_7D1B00
label_7d2b58:
    if (ctx->pc == 0x7D2B58u) {
        ctx->pc = 0x7D2B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2B54u;
        // 0x7d2b58: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2B5Cu;
        goto label_7d2b5c;
    }
    ctx->pc = 0x7D2B54u;
    SET_GPR_U32(ctx, 31, 0x7D2B5Cu);
    ctx->pc = 0x7D2B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D2B54u;
    // 0x7d2b58: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1B00u, 0x7D2B54u, 0x7D2B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2B5Cu;
label_7d2b5c:
    // 0x7d2b5c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7d2b5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7d2b60:
    // 0x7d2b60: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x7d2b60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_7d2b64:
    // 0x7d2b64: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_7d2b68:
    if (ctx->pc == 0x7D2B68u) {
        ctx->pc = 0x7D2B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2B64u;
        // 0x7d2b68: 0x8e05001c  lw          $a1, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2B6Cu;
        goto label_7d2b6c;
    }
    ctx->pc = 0x7D2B64u;
    {
        const bool branch_taken_0x7d2b64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d2b64) {
            ctx->pc = 0x7D2B68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D2B64u;
            // 0x7d2b68: 0x8e05001c  lw          $a1, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D2B88u;
            goto label_7d2b88;
        }
    }
    ctx->pc = 0x7D2B6Cu;
label_7d2b6c:
    // 0x7d2b6c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x7d2b6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7d2b70:
    // 0x7d2b70: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x7d2b70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_7d2b74:
    // 0x7d2b74: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7d2b74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d2b78:
    // 0x7d2b78: 0xc1f1f88  jal         func_7C7E20
label_7d2b7c:
    if (ctx->pc == 0x7D2B7Cu) {
        ctx->pc = 0x7D2B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2B78u;
        // 0x7d2b7c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2B80u;
        goto label_7d2b80;
    }
    ctx->pc = 0x7D2B78u;
    SET_GPR_U32(ctx, 31, 0x7D2B80u);
    ctx->pc = 0x7D2B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D2B78u;
    // 0x7d2b7c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x7D2B78u, 0x7D2B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2B80u;
label_7d2b80:
    // 0x7d2b80: 0x10000004  b           . + 4 + (0x4 << 2)
label_7d2b84:
    if (ctx->pc == 0x7D2B84u) {
        ctx->pc = 0x7D2B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2B80u;
        // 0x7d2b84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2B88u;
        goto label_7d2b88;
    }
    ctx->pc = 0x7D2B80u;
    {
        const bool branch_taken_0x7d2b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2B80u;
        // 0x7d2b84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2b80) {
            ctx->pc = 0x7D2B94u;
            goto label_7d2b94;
        }
    }
    ctx->pc = 0x7D2B88u;
label_7d2b88:
    // 0x7d2b88: 0xc1eb55c  jal         func_7AD570
label_7d2b8c:
    if (ctx->pc == 0x7D2B8Cu) {
        ctx->pc = 0x7D2B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2B88u;
        // 0x7d2b8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2B90u;
        goto label_7d2b90;
    }
    ctx->pc = 0x7D2B88u;
    SET_GPR_U32(ctx, 31, 0x7D2B90u);
    ctx->pc = 0x7D2B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D2B88u;
    // 0x7d2b8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7D2B88u, 0x7D2B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2B90u;
label_7d2b90:
    // 0x7d2b90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7d2b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7d2b94:
    // 0x7d2b94: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7d2b94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7d2b98:
    // 0x7d2b98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7d2b98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7d2b9c:
    // 0x7d2b9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d2b9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7d2ba0:
    // 0x7d2ba0: 0x3e00008  jr          $ra
label_7d2ba4:
    if (ctx->pc == 0x7D2BA4u) {
        ctx->pc = 0x7D2BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2BA0u;
        // 0x7d2ba4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D2BA8u;
        goto label_fallthrough_0x7d2ba0;
    }
    ctx->pc = 0x7D2BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D2BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2BA0u;
        // 0x7d2ba4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D2BA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7d2ba0:
    ctx->pc = 0x7D2BA8u;
}
