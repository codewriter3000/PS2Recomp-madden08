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

// Function: FUN_002e26d8
// Address: 0x2e26d8 - 0x2e28f0
void FUN_002e26d8_0x2e26d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e26d8_0x2e26d8");
#endif

    switch (ctx->pc) {
        case 0x2e26d8u: goto label_2e26d8;
        case 0x2e26dcu: goto label_2e26dc;
        case 0x2e26e0u: goto label_2e26e0;
        case 0x2e26e4u: goto label_2e26e4;
        case 0x2e26e8u: goto label_2e26e8;
        case 0x2e26ecu: goto label_2e26ec;
        case 0x2e26f0u: goto label_2e26f0;
        case 0x2e26f4u: goto label_2e26f4;
        case 0x2e26f8u: goto label_2e26f8;
        case 0x2e26fcu: goto label_2e26fc;
        case 0x2e2700u: goto label_2e2700;
        case 0x2e2704u: goto label_2e2704;
        case 0x2e2708u: goto label_2e2708;
        case 0x2e270cu: goto label_2e270c;
        case 0x2e2710u: goto label_2e2710;
        case 0x2e2714u: goto label_2e2714;
        case 0x2e2718u: goto label_2e2718;
        case 0x2e271cu: goto label_2e271c;
        case 0x2e2720u: goto label_2e2720;
        case 0x2e2724u: goto label_2e2724;
        case 0x2e2728u: goto label_2e2728;
        case 0x2e272cu: goto label_2e272c;
        case 0x2e2730u: goto label_2e2730;
        case 0x2e2734u: goto label_2e2734;
        case 0x2e2738u: goto label_2e2738;
        case 0x2e273cu: goto label_2e273c;
        case 0x2e2740u: goto label_2e2740;
        case 0x2e2744u: goto label_2e2744;
        case 0x2e2748u: goto label_2e2748;
        case 0x2e274cu: goto label_2e274c;
        case 0x2e2750u: goto label_2e2750;
        case 0x2e2754u: goto label_2e2754;
        case 0x2e2758u: goto label_2e2758;
        case 0x2e275cu: goto label_2e275c;
        case 0x2e2760u: goto label_2e2760;
        case 0x2e2764u: goto label_2e2764;
        case 0x2e2768u: goto label_2e2768;
        case 0x2e276cu: goto label_2e276c;
        case 0x2e2770u: goto label_2e2770;
        case 0x2e2774u: goto label_2e2774;
        case 0x2e2778u: goto label_2e2778;
        case 0x2e277cu: goto label_2e277c;
        case 0x2e2780u: goto label_2e2780;
        case 0x2e2784u: goto label_2e2784;
        case 0x2e2788u: goto label_2e2788;
        case 0x2e278cu: goto label_2e278c;
        case 0x2e2790u: goto label_2e2790;
        case 0x2e2794u: goto label_2e2794;
        case 0x2e2798u: goto label_2e2798;
        case 0x2e279cu: goto label_2e279c;
        case 0x2e27a0u: goto label_2e27a0;
        case 0x2e27a4u: goto label_2e27a4;
        case 0x2e27a8u: goto label_2e27a8;
        case 0x2e27acu: goto label_2e27ac;
        case 0x2e27b0u: goto label_2e27b0;
        case 0x2e27b4u: goto label_2e27b4;
        case 0x2e27b8u: goto label_2e27b8;
        case 0x2e27bcu: goto label_2e27bc;
        case 0x2e27c0u: goto label_2e27c0;
        case 0x2e27c4u: goto label_2e27c4;
        case 0x2e27c8u: goto label_2e27c8;
        case 0x2e27ccu: goto label_2e27cc;
        case 0x2e27d0u: goto label_2e27d0;
        case 0x2e27d4u: goto label_2e27d4;
        case 0x2e27d8u: goto label_2e27d8;
        case 0x2e27dcu: goto label_2e27dc;
        case 0x2e27e0u: goto label_2e27e0;
        case 0x2e27e4u: goto label_2e27e4;
        case 0x2e27e8u: goto label_2e27e8;
        case 0x2e27ecu: goto label_2e27ec;
        case 0x2e27f0u: goto label_2e27f0;
        case 0x2e27f4u: goto label_2e27f4;
        case 0x2e27f8u: goto label_2e27f8;
        case 0x2e27fcu: goto label_2e27fc;
        case 0x2e2800u: goto label_2e2800;
        case 0x2e2804u: goto label_2e2804;
        case 0x2e2808u: goto label_2e2808;
        case 0x2e280cu: goto label_2e280c;
        case 0x2e2810u: goto label_2e2810;
        case 0x2e2814u: goto label_2e2814;
        case 0x2e2818u: goto label_2e2818;
        case 0x2e281cu: goto label_2e281c;
        case 0x2e2820u: goto label_2e2820;
        case 0x2e2824u: goto label_2e2824;
        case 0x2e2828u: goto label_2e2828;
        case 0x2e282cu: goto label_2e282c;
        case 0x2e2830u: goto label_2e2830;
        case 0x2e2834u: goto label_2e2834;
        case 0x2e2838u: goto label_2e2838;
        case 0x2e283cu: goto label_2e283c;
        case 0x2e2840u: goto label_2e2840;
        case 0x2e2844u: goto label_2e2844;
        case 0x2e2848u: goto label_2e2848;
        case 0x2e284cu: goto label_2e284c;
        case 0x2e2850u: goto label_2e2850;
        case 0x2e2854u: goto label_2e2854;
        case 0x2e2858u: goto label_2e2858;
        case 0x2e285cu: goto label_2e285c;
        case 0x2e2860u: goto label_2e2860;
        case 0x2e2864u: goto label_2e2864;
        case 0x2e2868u: goto label_2e2868;
        case 0x2e286cu: goto label_2e286c;
        case 0x2e2870u: goto label_2e2870;
        case 0x2e2874u: goto label_2e2874;
        case 0x2e2878u: goto label_2e2878;
        case 0x2e287cu: goto label_2e287c;
        case 0x2e2880u: goto label_2e2880;
        case 0x2e2884u: goto label_2e2884;
        case 0x2e2888u: goto label_2e2888;
        case 0x2e288cu: goto label_2e288c;
        case 0x2e2890u: goto label_2e2890;
        case 0x2e2894u: goto label_2e2894;
        case 0x2e2898u: goto label_2e2898;
        case 0x2e289cu: goto label_2e289c;
        case 0x2e28a0u: goto label_2e28a0;
        case 0x2e28a4u: goto label_2e28a4;
        case 0x2e28a8u: goto label_2e28a8;
        case 0x2e28acu: goto label_2e28ac;
        case 0x2e28b0u: goto label_2e28b0;
        case 0x2e28b4u: goto label_2e28b4;
        case 0x2e28b8u: goto label_2e28b8;
        case 0x2e28bcu: goto label_2e28bc;
        case 0x2e28c0u: goto label_2e28c0;
        case 0x2e28c4u: goto label_2e28c4;
        case 0x2e28c8u: goto label_2e28c8;
        case 0x2e28ccu: goto label_2e28cc;
        case 0x2e28d0u: goto label_2e28d0;
        case 0x2e28d4u: goto label_2e28d4;
        case 0x2e28d8u: goto label_2e28d8;
        case 0x2e28dcu: goto label_2e28dc;
        case 0x2e28e0u: goto label_2e28e0;
        case 0x2e28e4u: goto label_2e28e4;
        case 0x2e28e8u: goto label_2e28e8;
        case 0x2e28ecu: goto label_2e28ec;
        default: break;
    }

    ctx->pc = 0x2e26d8u;

label_2e26d8:
    // 0x2e26d8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2e26d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2e26dc:
    // 0x2e26dc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2e26dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2e26e0:
    // 0x2e26e0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e26e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2e26e4:
    // 0x2e26e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e26e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e26e8:
    // 0x2e26e8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2e26e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2e26ec:
    // 0x2e26ec: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2e26ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e26f0:
    // 0x2e26f0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2e26f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2e26f4:
    // 0x2e26f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e26f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2e26f8:
    // 0x2e26f8: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x2e26f8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
label_2e26fc:
    // 0x2e26fc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e26fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e2700:
    // 0x2e2700: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e2700u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e2704:
    // 0x2e2704: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x2e2704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e2708:
    // 0x2e2708: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e2708u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e270c:
    // 0x2e270c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e270cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e2710:
    // 0x2e2710: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e2710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2e2714:
    // 0x2e2714: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e2714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e2718:
    // 0x2e2718: 0x8c73fffc  lw          $s3, -0x4($v1)
    ctx->pc = 0x2e2718u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2e271c:
    // 0x2e271c: 0xc0b609c  jal         func_2D8270
label_2e2720:
    if (ctx->pc == 0x2E2720u) {
        ctx->pc = 0x2E2720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E271Cu;
        // 0x2e2720: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2724u;
        goto label_2e2724;
    }
    ctx->pc = 0x2E271Cu;
    SET_GPR_U32(ctx, 31, 0x2E2724u);
    ctx->pc = 0x2E2720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E271Cu;
    // 0x2e2720: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2E271Cu, 0x2E2724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2724u;
label_2e2724:
    // 0x2e2724: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2e2724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e2728:
    // 0x2e2728: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
label_2e272c:
    if (ctx->pc == 0x2E272Cu) {
        ctx->pc = 0x2E2730u;
        goto label_2e2730;
    }
    ctx->pc = 0x2E2728u;
    {
        const bool branch_taken_0x2e2728 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2e2728) {
            ctx->pc = 0x2E2754u;
            goto label_2e2754;
        }
    }
    ctx->pc = 0x2E2730u;
label_2e2730:
    // 0x2e2730: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e2730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e2734:
    // 0x2e2734: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2e2734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2e2738:
    // 0x2e2738: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2e273c:
    if (ctx->pc == 0x2E273Cu) {
        ctx->pc = 0x2E273Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2738u;
        // 0x2e273c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2740u;
        goto label_2e2740;
    }
    ctx->pc = 0x2E2738u;
    {
        const bool branch_taken_0x2e2738 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E273Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2738u;
        // 0x2e273c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2738) {
            ctx->pc = 0x2E2750u;
            goto label_2e2750;
        }
    }
    ctx->pc = 0x2E2740u;
label_2e2740:
    // 0x2e2740: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2e2740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2e2744:
    // 0x2e2744: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2e2744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2e2748:
    // 0x2e2748: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_2e274c:
    if (ctx->pc == 0x2E274Cu) {
        ctx->pc = 0x2E274Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2748u;
        // 0x2e274c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2750u;
        goto label_2e2750;
    }
    ctx->pc = 0x2E2748u;
    {
        const bool branch_taken_0x2e2748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E274Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2748u;
        // 0x2e274c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2748) {
            ctx->pc = 0x2E2754u;
            goto label_2e2754;
        }
    }
    ctx->pc = 0x2E2750u;
label_2e2750:
    // 0x2e2750: 0x8c5243dc  lw          $s2, 0x43DC($v0)
    ctx->pc = 0x2e2750u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2e2754:
    // 0x2e2754: 0x5640003c  bnel        $s2, $zero, . + 4 + (0x3C << 2)
label_2e2758:
    if (ctx->pc == 0x2E2758u) {
        ctx->pc = 0x2E2758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2754u;
        // 0x2e2758: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E275Cu;
        goto label_2e275c;
    }
    ctx->pc = 0x2E2754u;
    {
        const bool branch_taken_0x2e2754 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e2754) {
            ctx->pc = 0x2E2758u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E2754u;
            // 0x2e2758: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E2848u;
            goto label_2e2848;
        }
    }
    ctx->pc = 0x2E275Cu;
label_2e275c:
    // 0x2e275c: 0xc0c5bba  jal         func_316EE8
label_2e2760:
    if (ctx->pc == 0x2E2760u) {
        ctx->pc = 0x2E2760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E275Cu;
        // 0x2e2760: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2764u;
        goto label_2e2764;
    }
    ctx->pc = 0x2E275Cu;
    SET_GPR_U32(ctx, 31, 0x2E2764u);
    ctx->pc = 0x2E2760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E275Cu;
    // 0x2e2760: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2E275Cu, 0x2E2764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2764u;
label_2e2764:
    // 0x2e2764: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2e2764u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_2e2768:
    // 0x2e2768: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2e2768u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2e276c:
    // 0x2e276c: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x2e276cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2e2770:
    // 0x2e2770: 0x0  nop
    ctx->pc = 0x2e2770u;
    // NOP
label_2e2774:
    // 0x2e2774: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_2e2778:
    if (ctx->pc == 0x2E2778u) {
        ctx->pc = 0x2E2778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2774u;
        // 0x2e2778: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E277Cu;
        goto label_2e277c;
    }
    ctx->pc = 0x2E2774u;
    {
        const bool branch_taken_0x2e2774 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2E2778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2774u;
        // 0x2e2778: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2774) {
            ctx->pc = 0x2E2784u;
            goto label_2e2784;
        }
    }
    ctx->pc = 0x2E277Cu;
label_2e277c:
    // 0x2e277c: 0x10000031  b           . + 4 + (0x31 << 2)
label_2e2780:
    if (ctx->pc == 0x2E2780u) {
        ctx->pc = 0x2E2780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E277Cu;
        // 0x2e2780: 0x8c5243dc  lw          $s2, 0x43DC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2784u;
        goto label_2e2784;
    }
    ctx->pc = 0x2E277Cu;
    {
        const bool branch_taken_0x2e277c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E277Cu;
        // 0x2e2780: 0x8c5243dc  lw          $s2, 0x43DC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e277c) {
            ctx->pc = 0x2E2844u;
            goto label_2e2844;
        }
    }
    ctx->pc = 0x2E2784u;
label_2e2784:
    // 0x2e2784: 0xc0c5bba  jal         func_316EE8
label_2e2788:
    if (ctx->pc == 0x2E2788u) {
        ctx->pc = 0x2E2788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2784u;
        // 0x2e2788: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E278Cu;
        goto label_2e278c;
    }
    ctx->pc = 0x2E2784u;
    SET_GPR_U32(ctx, 31, 0x2E278Cu);
    ctx->pc = 0x2E2788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2784u;
    // 0x2e2788: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2E2784u, 0x2E278Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E278Cu;
label_2e278c:
    // 0x2e278c: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x2e278cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
label_2e2790:
    // 0x2e2790: 0xc20ccd6  jal         func_833358
label_2e2794:
    if (ctx->pc == 0x2E2794u) {
        ctx->pc = 0x2E2794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2790u;
        // 0x2e2794: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2798u;
        goto label_2e2798;
    }
    ctx->pc = 0x2E2790u;
    SET_GPR_U32(ctx, 31, 0x2E2798u);
    ctx->pc = 0x2E2794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2790u;
    // 0x2e2794: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x833358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x833358u, 0x2E2790u, 0x2E2798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2798u;
label_2e2798:
    // 0x2e2798: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2e2798u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2e279c:
    // 0x2e279c: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x2e279cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_2e27a0:
    // 0x2e27a0: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2e27a4:
    if (ctx->pc == 0x2E27A4u) {
        ctx->pc = 0x2E27A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E27A0u;
        // 0x2e27a4: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E27A8u;
        goto label_2e27a8;
    }
    ctx->pc = 0x2E27A0u;
    {
        const bool branch_taken_0x2e27a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E27A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E27A0u;
        // 0x2e27a4: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e27a0) {
            ctx->pc = 0x2E2810u;
            goto label_2e2810;
        }
    }
    ctx->pc = 0x2E27A8u;
label_2e27a8:
    // 0x2e27a8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e27a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e27ac:
    // 0x2e27ac: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e27acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e27b0:
    // 0x2e27b0: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e27b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e27b4:
    // 0x2e27b4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e27b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e27b8:
    // 0x2e27b8: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e27b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e27bc:
    // 0x2e27bc: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e27bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e27c0:
    // 0x2e27c0: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x2e27c0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_2e27c4:
    // 0x2e27c4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e27c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e27c8:
    // 0x2e27c8: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e27c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e27cc:
    // 0x2e27cc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e27ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e27d0:
    // 0x2e27d0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e27d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e27d4:
    // 0x2e27d4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e27d8:
    if (ctx->pc == 0x2E27D8u) {
        ctx->pc = 0x2E27D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E27D4u;
        // 0x2e27d8: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E27DCu;
        goto label_2e27dc;
    }
    ctx->pc = 0x2E27D4u;
    {
        const bool branch_taken_0x2e27d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e27d4) {
            ctx->pc = 0x2E27D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E27D4u;
            // 0x2e27d8: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E27F0u;
            goto label_2e27f0;
        }
    }
    ctx->pc = 0x2E27DCu;
label_2e27dc:
    // 0x2e27dc: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e27dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e27e0:
    // 0x2e27e0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e27e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e27e4:
    // 0x2e27e4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e27e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e27e8:
    // 0x2e27e8: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e27ec:
    if (ctx->pc == 0x2E27ECu) {
        ctx->pc = 0x2E27ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E27E8u;
        // 0x2e27ec: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E27F0u;
        goto label_2e27f0;
    }
    ctx->pc = 0x2E27E8u;
    {
        const bool branch_taken_0x2e27e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E27ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E27E8u;
        // 0x2e27ec: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e27e8) {
            ctx->pc = 0x2E2804u;
            goto label_2e2804;
        }
    }
    ctx->pc = 0x2E27F0u;
label_2e27f0:
    // 0x2e27f0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e27f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e27f4:
    // 0x2e27f4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e27f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e27f8:
    // 0x2e27f8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e27f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e27fc:
    // 0x2e27fc: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e27fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e2800:
    // 0x2e2800: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e2800u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e2804:
    // 0x2e2804: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2e2804u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2e2808:
    // 0x2e2808: 0x1000000e  b           . + 4 + (0xE << 2)
label_2e280c:
    if (ctx->pc == 0x2E280Cu) {
        ctx->pc = 0x2E280Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2808u;
        // 0x2e280c: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2810u;
        goto label_2e2810;
    }
    ctx->pc = 0x2E2808u;
    {
        const bool branch_taken_0x2e2808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E280Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2808u;
        // 0x2e280c: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2808) {
            ctx->pc = 0x2E2844u;
            goto label_2e2844;
        }
    }
    ctx->pc = 0x2E2810u;
label_2e2810:
    // 0x2e2810: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e2810u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e2814:
    // 0x2e2814: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e2814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e2818:
    // 0x2e2818: 0x40f809  jalr        $v0
label_2e281c:
    if (ctx->pc == 0x2E281Cu) {
        ctx->pc = 0x2E281Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2818u;
        // 0x2e281c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2820u;
        goto label_2e2820;
    }
    ctx->pc = 0x2E2818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E2820u);
        ctx->pc = 0x2E281Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2818u;
        // 0x2e281c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E2818u, 0x2E2820u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E2820u;
label_2e2820:
    // 0x2e2820: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e2820u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e2824:
    // 0x2e2824: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2e2824u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2e2828:
    // 0x2e2828: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e2828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e282c:
    // 0x2e282c: 0xc0ca318  jal         func_328C60
label_2e2830:
    if (ctx->pc == 0x2E2830u) {
        ctx->pc = 0x2E2830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E282Cu;
        // 0x2e2830: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2834u;
        goto label_2e2834;
    }
    ctx->pc = 0x2E282Cu;
    SET_GPR_U32(ctx, 31, 0x2E2834u);
    ctx->pc = 0x2E2830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E282Cu;
    // 0x2e2830: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2E282Cu, 0x2E2834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2834u;
label_2e2834:
    // 0x2e2834: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e2834u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e2838:
    // 0x2e2838: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2e2838u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2e283c:
    // 0x2e283c: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x2e283cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_2e2840:
    // 0x2e2840: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2e2840u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2e2844:
    // 0x2e2844: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e2844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e2848:
    // 0x2e2848: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2e2848u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2e284c:
    // 0x2e284c: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
label_2e2850:
    if (ctx->pc == 0x2E2850u) {
        ctx->pc = 0x2E2850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E284Cu;
        // 0x2e2850: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2854u;
        goto label_2e2854;
    }
    ctx->pc = 0x2E284Cu;
    {
        const bool branch_taken_0x2e284c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E2850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E284Cu;
        // 0x2e2850: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e284c) {
            ctx->pc = 0x2E28A0u;
            goto label_2e28a0;
        }
    }
    ctx->pc = 0x2E2854u;
label_2e2854:
    // 0x2e2854: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e2854u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e2858:
    // 0x2e2858: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e2858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e285c:
    // 0x2e285c: 0x0  nop
    ctx->pc = 0x2e285cu;
    // NOP
label_2e2860:
    // 0x2e2860: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e2860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e2864:
    // 0x2e2864: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e2864u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e2868:
    // 0x2e2868: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e2868u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e286c:
    // 0x2e286c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e286cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e2870:
    // 0x2e2870: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e2870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e2874:
    // 0x2e2874: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e2874u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e2878:
    // 0x2e2878: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e2878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e287c:
    // 0x2e287c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e287cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e2880:
    // 0x2e2880: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e2880u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e2884:
    // 0x2e2884: 0xa0f809  jalr        $a1
label_2e2888:
    if (ctx->pc == 0x2E2888u) {
        ctx->pc = 0x2E2888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2884u;
        // 0x2e2888: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E288Cu;
        goto label_2e288c;
    }
    ctx->pc = 0x2E2884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E288Cu);
        ctx->pc = 0x2E2888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2884u;
        // 0x2e2888: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E2884u, 0x2E288Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E288Cu;
label_2e288c:
    // 0x2e288c: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x2e288cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e2890:
    // 0x2e2890: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e2894:
    if (ctx->pc == 0x2E2894u) {
        ctx->pc = 0x2E2894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2890u;
        // 0x2e2894: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2898u;
        goto label_2e2898;
    }
    ctx->pc = 0x2E2890u;
    {
        const bool branch_taken_0x2e2890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2890u;
        // 0x2e2894: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2890) {
            ctx->pc = 0x2E2860u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e2860;
        }
    }
    ctx->pc = 0x2E2898u;
label_2e2898:
    // 0x2e2898: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2e2898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e289c:
    // 0x2e289c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2e289cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2e28a0:
    // 0x2e28a0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e28a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e28a4:
    // 0x2e28a4: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e28a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e28a8:
    // 0x2e28a8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e28a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e28ac:
    // 0x2e28ac: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e28acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e28b0:
    // 0x2e28b0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e28b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e28b4:
    // 0x2e28b4: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x2e28b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_2e28b8:
    // 0x2e28b8: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2e28b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2e28bc:
    // 0x2e28bc: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x2e28bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2e28c0:
    // 0x2e28c0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e28c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e28c4:
    // 0x2e28c4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e28c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e28c8:
    // 0x2e28c8: 0x60f809  jalr        $v1
label_2e28cc:
    if (ctx->pc == 0x2E28CCu) {
        ctx->pc = 0x2E28CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E28C8u;
        // 0x2e28cc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E28D0u;
        goto label_2e28d0;
    }
    ctx->pc = 0x2E28C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E28D0u);
        ctx->pc = 0x2E28CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E28C8u;
        // 0x2e28cc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E28C8u, 0x2E28D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E28D0u;
label_2e28d0:
    // 0x2e28d0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2e28d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e28d4:
    // 0x2e28d4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2e28d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e28d8:
    // 0x2e28d8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e28d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e28dc:
    // 0x2e28dc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2e28dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2e28e0:
    // 0x2e28e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e28e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2e28e4:
    // 0x2e28e4: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x2e28e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2e28e8:
    // 0x2e28e8: 0x3e00008  jr          $ra
label_2e28ec:
    if (ctx->pc == 0x2E28ECu) {
        ctx->pc = 0x2E28ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E28E8u;
        // 0x2e28ec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E28F0u;
        goto label_fallthrough_0x2e28e8;
    }
    ctx->pc = 0x2E28E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E28ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E28E8u;
        // 0x2e28ec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E28E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e28e8:
    ctx->pc = 0x2E28F0u;
}
