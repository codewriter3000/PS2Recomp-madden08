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

// Function: sub_004A2718
// Address: 0x4a2718 - 0x4a2a00
void sub_004A2718_0x4a2718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A2718_0x4a2718");
#endif

    switch (ctx->pc) {
        case 0x4a275cu: goto label_4a275c;
        case 0x4a276cu: goto label_4a276c;
        case 0x4a2780u: goto label_4a2780;
        case 0x4a27a0u: goto label_4a27a0;
        case 0x4a27c0u: goto label_4a27c0;
        case 0x4a27d4u: goto label_4a27d4;
        case 0x4a27f8u: goto label_4a27f8;
        case 0x4a2808u: goto label_4a2808;
        case 0x4a2820u: goto label_4a2820;
        case 0x4a28ccu: goto label_4a28cc;
        case 0x4a28e0u: goto label_4a28e0;
        case 0x4a28fcu: goto label_4a28fc;
        case 0x4a2910u: goto label_4a2910;
        case 0x4a2930u: goto label_4a2930;
        case 0x4a2948u: goto label_4a2948;
        case 0x4a2960u: goto label_4a2960;
        case 0x4a2970u: goto label_4a2970;
        case 0x4a298cu: goto label_4a298c;
        case 0x4a29b0u: goto label_4a29b0;
        default: break;
    }

    ctx->pc = 0x4a2718u;

    // 0x4a2718: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x4a2718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x4a271c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x4a271cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4a2720: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4a2720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a2724: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x4a2724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x4a2728: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x4a2728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x4a272c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4a272cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2730: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x4a2730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x4a2734: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x4a2734u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x4a2738: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x4a2738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x4a273c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x4a273cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x4a2740: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x4a2740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x4a2744: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x4a2744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x4a2748: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x4a2748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x4a274c: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x4a274cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x4a2750: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4a2750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4a2754: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x4A2754u;
    SET_GPR_U32(ctx, 31, 0x4A275Cu);
    ctx->pc = 0x4A2758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2754u;
    // 0x4a2758: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x4A2754u, 0x4A275Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A275Cu;
label_4a275c:
    // 0x4a275c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4a275cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2760: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x4a2760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x4a2764: 0xc129814  jal         func_4A6050
    ctx->pc = 0x4A2764u;
    SET_GPR_U32(ctx, 31, 0x4A276Cu);
    ctx->pc = 0x4A2768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2764u;
    // 0x4a2768: 0x8ea50004  lw          $a1, 0x4($s5) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x4A2764u, 0x4A276Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A276Cu;
label_4a276c:
    // 0x4a276c: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x4a276cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2770: 0x97c20004  lhu         $v0, 0x4($fp)
    ctx->pc = 0x4a2770u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x4a2774: 0x10400095  beqz        $v0, . + 4 + (0x95 << 2)
    ctx->pc = 0x4A2774u;
    {
        const bool branch_taken_0x4a2774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A2778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2774u;
        // 0x4a2778: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2774) {
            ctx->pc = 0x4A29CCu;
            goto label_4a29cc;
        }
    }
    ctx->pc = 0x4A277Cu;
    // 0x4a277c: 0x26a200ec  addiu       $v0, $s5, 0xEC
    ctx->pc = 0x4a277cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 236));
label_4a2780:
    // 0x4a2780: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x4a2780u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x4a2784: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4a2784u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2788: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4a2788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4a278c: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x4a278cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4a2790: 0x12000087  beqz        $s0, . + 4 + (0x87 << 2)
    ctx->pc = 0x4A2790u;
    {
        const bool branch_taken_0x4a2790 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A2794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2790u;
        // 0x4a2794: 0x60b82d  daddu       $s7, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2790) {
            ctx->pc = 0x4A29B0u;
            goto label_4a29b0;
        }
    }
    ctx->pc = 0x4A2798u;
    // 0x4a2798: 0xc12ab72  jal         func_4AADC8
    ctx->pc = 0x4A2798u;
    SET_GPR_U32(ctx, 31, 0x4A27A0u);
    ctx->pc = 0x4A279Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2798u;
    // 0x4a279c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AADC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AADC8u, 0x4A2798u, 0x4A27A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A27A0u;
label_4a27a0:
    // 0x4a27a0: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x4A27A0u;
    {
        const bool branch_taken_0x4a27a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A27A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A27A0u;
        // 0x4a27a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a27a0) {
            ctx->pc = 0x4A2810u;
            goto label_4a2810;
        }
    }
    ctx->pc = 0x4A27A8u;
    // 0x4a27a8: 0x8eb10004  lw          $s1, 0x4($s5)
    ctx->pc = 0x4a27a8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x4a27ac: 0x56220019  bnel        $s1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x4A27ACu;
    {
        const bool branch_taken_0x4a27ac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x4a27ac) {
            ctx->pc = 0x4A27B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A27ACu;
            // 0x4a27b0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A2814u;
            goto label_4a2814;
        }
    }
    ctx->pc = 0x4A27B4u;
    // 0x4a27b4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x4a27b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a27b8: 0xc1eb144  jal         func_7AC510
    ctx->pc = 0x4A27B8u;
    SET_GPR_U32(ctx, 31, 0x4A27C0u);
    ctx->pc = 0x4A27BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A27B8u;
    // 0x4a27bc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC510u, 0x4A27B8u, 0x4A27C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A27C0u;
label_4a27c0:
    // 0x4a27c0: 0x26130150  addiu       $s3, $s0, 0x150
    ctx->pc = 0x4a27c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x4a27c4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4a27c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a27c8: 0xa3918b11  sb          $s1, -0x74EF($gp)
    ctx->pc = 0x4a27c8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937361), (uint8_t)GPR_U32(ctx, 17));
    // 0x4a27cc: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4A27CCu;
    SET_GPR_U32(ctx, 31, 0x4A27D4u);
    ctx->pc = 0x4A27D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A27CCu;
    // 0x4a27d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4A27CCu, 0x4A27D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A27D4u;
label_4a27d4:
    // 0x4a27d4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4A27D4u;
    {
        const bool branch_taken_0x4a27d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A27D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A27D4u;
        // 0x4a27d8: 0x3c024241  lui         $v0, 0x4241 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16961 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a27d4) {
            ctx->pc = 0x4A2800u;
            goto label_4a2800;
        }
    }
    ctx->pc = 0x4A27DCu;
    // 0x4a27dc: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x4a27dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x4a27e0: 0x34424c4c  ori         $v0, $v0, 0x4C4C
    ctx->pc = 0x4a27e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19532);
    // 0x4a27e4: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4A27E4u;
    {
        const bool branch_taken_0x4a27e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4a27e4) {
            ctx->pc = 0x4A2800u;
            goto label_4a2800;
        }
    }
    ctx->pc = 0x4A27ECu;
    // 0x4a27ec: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x4a27ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4a27f0: 0xc1eb240  jal         func_7AC900
    ctx->pc = 0x4A27F0u;
    SET_GPR_U32(ctx, 31, 0x4A27F8u);
    ctx->pc = 0x4A27F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A27F0u;
    // 0x4a27f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC900u, 0x4A27F0u, 0x4A27F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A27F8u;
label_4a27f8:
    // 0x4a27f8: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4A27F8u;
    {
        const bool branch_taken_0x4a27f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a27f8) {
            ctx->pc = 0x4A27FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A27F8u;
            // 0x4a27fc: 0xa3808b11  sb          $zero, -0x74EF($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294937361), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A2800u;
            goto label_4a2800;
        }
    }
    ctx->pc = 0x4A2800u;
label_4a2800:
    // 0x4a2800: 0xc129692  jal         func_4A5A48
    ctx->pc = 0x4A2800u;
    SET_GPR_U32(ctx, 31, 0x4A2808u);
    ctx->pc = 0x4A2804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2800u;
    // 0x4a2804: 0x92640008  lbu         $a0, 0x8($s3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5A48u, 0x4A2800u, 0x4A2808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2808u;
label_4a2808:
    // 0x4a2808: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4a2808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a280c: 0xa3828b11  sb          $v0, -0x74EF($gp)
    ctx->pc = 0x4a280cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937361), (uint8_t)GPR_U32(ctx, 2));
label_4a2810:
    // 0x4a2810: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4a2810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4a2814:
    // 0x4a2814: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4a2814u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2818: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4A2818u;
    SET_GPR_U32(ctx, 31, 0x4A2820u);
    ctx->pc = 0x4A281Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2818u;
    // 0x4a281c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4A2818u, 0x4A2820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2820u;
label_4a2820:
    // 0x4a2820: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x4a2820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a2824: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x4a2824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x4a2828: 0xa3b40002  sb          $s4, 0x2($sp)
    ctx->pc = 0x4a2828u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 20));
    // 0x4a282c: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x4a282cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x4a2830: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4a2830u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4a2834: 0x8c842704  lw          $a0, 0x2704($a0)
    ctx->pc = 0x4a2834u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912704u));
    // 0x4a2838: 0x8ea20004  lw          $v0, 0x4($s5)
    ctx->pc = 0x4a2838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x4a283c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x4a283cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4a2840: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x4a2840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4a2844: 0x90830018  lbu         $v1, 0x18($a0)
    ctx->pc = 0x4a2844u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x4a2848: 0xa3a30003  sb          $v1, 0x3($sp)
    ctx->pc = 0x4a2848u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x4a284c: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x4a284cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a2850: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x4a2850u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4a2854: 0x2c83000a  sltiu       $v1, $a0, 0xA
    ctx->pc = 0x4a2854u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x4a2858: 0x10600055  beqz        $v1, . + 4 + (0x55 << 2)
    ctx->pc = 0x4A2858u;
    {
        const bool branch_taken_0x4a2858 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A285Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2858u;
        // 0x4a285c: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2858) {
            ctx->pc = 0x4A29B0u;
            goto label_4a29b0;
        }
    }
    ctx->pc = 0x4A2860u;
    // 0x4a2860: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4a2860u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4a2864: 0x2442f240  addiu       $v0, $v0, -0xDC0
    ctx->pc = 0x4a2864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963776));
    // 0x4a2868: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a2868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a286c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4a286cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a2870: 0x800008  jr          $a0
    ctx->pc = 0x4A2870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4A2878u: goto label_4a2878;
            case 0x4A2918u: goto label_4a2918;
            case 0x4A2968u: goto label_4a2968;
            case 0x4A2994u: goto label_4a2994;
            case 0x4A29B0u: goto label_4a29b0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A2870u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4A2878u;
label_4a2878:
    // 0x4a2878: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4a2878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4a287c: 0x3c02f7ff  lui         $v0, 0xF7FF
    ctx->pc = 0x4a287cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63487 << 16));
    // 0x4a2880: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4a2880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4a2884: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x4a2884u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a2888: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4a2888u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4a288c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4a288cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a2890: 0x10850004  beq         $a0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A2890u;
    {
        const bool branch_taken_0x4a2890 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x4A2894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2890u;
        // 0x4a2894: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2890) {
            ctx->pc = 0x4A28A4u;
            goto label_4a28a4;
        }
    }
    ctx->pc = 0x4A2898u;
    // 0x4a2898: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x4a2898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4a289c: 0x54820003  bnel        $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4A289Cu;
    {
        const bool branch_taken_0x4a289c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x4a289c) {
            ctx->pc = 0x4A28A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A289Cu;
            // 0x4a28a0: 0xa3a50000  sb          $a1, 0x0($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A28ACu;
            goto label_4a28ac;
        }
    }
    ctx->pc = 0x4A28A4u;
label_4a28a4:
    // 0x4a28a4: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x4a28a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x4a28a8: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x4a28a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
label_4a28ac:
    // 0x4a28ac: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4a28acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4a28b0: 0x24030048  addiu       $v1, $zero, 0x48
    ctx->pc = 0x4a28b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x4a28b4: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x4a28b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4a28b8: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4A28B8u;
    {
        const bool branch_taken_0x4a28b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4A28BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A28B8u;
        // 0x4a28bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a28b8) {
            ctx->pc = 0x4A28D4u;
            goto label_4a28d4;
        }
    }
    ctx->pc = 0x4A28C0u;
    // 0x4a28c0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4a28c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a28c4: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x4A28C4u;
    SET_GPR_U32(ctx, 31, 0x4A28CCu);
    ctx->pc = 0x4A28C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A28C4u;
    // 0x4a28c8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4A28C4u, 0x4A28CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A28CCu;
label_4a28cc:
    // 0x4a28cc: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x4A28CCu;
    {
        const bool branch_taken_0x4a28cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A28D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A28CCu;
        // 0x4a28d0: 0x26830001  addiu       $v1, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a28cc) {
            ctx->pc = 0x4A29B4u;
            goto label_4a29b4;
        }
    }
    ctx->pc = 0x4A28D4u;
label_4a28d4:
    // 0x4a28d4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4a28d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a28d8: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4A28D8u;
    SET_GPR_U32(ctx, 31, 0x4A28E0u);
    ctx->pc = 0x4A28DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A28D8u;
    // 0x4a28dc: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4A28D8u, 0x4A28E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A28E0u;
label_4a28e0:
    // 0x4a28e0: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4a28e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4a28e4: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x4a28e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a28e8: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x4a28e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4a28ec: 0x10430031  beq         $v0, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x4A28ECu;
    {
        const bool branch_taken_0x4a28ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4A28F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A28ECu;
        // 0x4a28f0: 0x26830001  addiu       $v1, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a28ec) {
            ctx->pc = 0x4A29B4u;
            goto label_4a29b4;
        }
    }
    ctx->pc = 0x4A28F4u;
    // 0x4a28f4: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x4A28F4u;
    SET_GPR_U32(ctx, 31, 0x4A28FCu);
    ctx->pc = 0x4A28F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A28F4u;
    // 0x4a28f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x4A28F4u, 0x4A28FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A28FCu;
label_4a28fc:
    // 0x4a28fc: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4a28fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4a2900: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4a2900u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2904: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4a2904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2908: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4A2908u;
    SET_GPR_U32(ctx, 31, 0x4A2910u);
    ctx->pc = 0x4A290Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2908u;
    // 0x4a290c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4A2908u, 0x4A2910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2910u;
label_4a2910:
    // 0x4a2910: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x4A2910u;
    {
        const bool branch_taken_0x4a2910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A2914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2910u;
        // 0x4a2914: 0x26830001  addiu       $v1, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2910) {
            ctx->pc = 0x4A29B4u;
            goto label_4a29b4;
        }
    }
    ctx->pc = 0x4A2918u;
label_4a2918:
    // 0x4a2918: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x4a2918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x4a291c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4a291cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2920: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x4a2920u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x4a2924: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4a2924u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2928: 0xc146fe6  jal         func_51BF98
    ctx->pc = 0x4A2928u;
    SET_GPR_U32(ctx, 31, 0x4A2930u);
    ctx->pc = 0x4A292Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2928u;
    // 0x4a292c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51BF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51BF98u, 0x4A2928u, 0x4A2930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2930u;
label_4a2930:
    // 0x4a2930: 0x5440001f  bnel        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x4A2930u;
    {
        const bool branch_taken_0x4a2930 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a2930) {
            ctx->pc = 0x4A2934u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A2930u;
            // 0x4a2934: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A29B0u;
            goto label_4a29b0;
        }
    }
    ctx->pc = 0x4A2938u;
    // 0x4a2938: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x4a2938u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4a293c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4a293cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a2940: 0xc162be8  jal         func_58AFA0
    ctx->pc = 0x4A2940u;
    SET_GPR_U32(ctx, 31, 0x4A2948u);
    ctx->pc = 0x4A2944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2940u;
    // 0x4a2944: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58AFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AFA0u, 0x4A2940u, 0x4A2948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2948u;
label_4a2948:
    // 0x4a2948: 0x2d71021  addu        $v0, $s6, $s7
    ctx->pc = 0x4a2948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 23)));
    // 0x4a294c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4a294cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2950: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x4a2950u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x4a2954: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4a2954u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2958: 0xc146fc0  jal         func_51BF00
    ctx->pc = 0x4A2958u;
    SET_GPR_U32(ctx, 31, 0x4A2960u);
    ctx->pc = 0x4A295Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2958u;
    // 0x4a295c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51BF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51BF00u, 0x4A2958u, 0x4A2960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2960u;
label_4a2960:
    // 0x4a2960: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x4A2960u;
    {
        const bool branch_taken_0x4a2960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A2964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2960u;
        // 0x4a2964: 0x26830001  addiu       $v1, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2960) {
            ctx->pc = 0x4A29B4u;
            goto label_4a29b4;
        }
    }
    ctx->pc = 0x4A2968u;
label_4a2968:
    // 0x4a2968: 0xc162be8  jal         func_58AFA0
    ctx->pc = 0x4A2968u;
    SET_GPR_U32(ctx, 31, 0x4A2970u);
    ctx->pc = 0x4A296Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2968u;
    // 0x4a296c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58AFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AFA0u, 0x4A2968u, 0x4A2970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2970u;
label_4a2970:
    // 0x4a2970: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4a2970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4a2974: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4a2974u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2978: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x4a2978u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x4a297c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x4a297cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4a2980: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4a2980u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2984: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x4A2984u;
    SET_GPR_U32(ctx, 31, 0x4A298Cu);
    ctx->pc = 0x4A2988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2984u;
    // 0x4a2988: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4A2984u, 0x4A298Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A298Cu;
label_4a298c:
    // 0x4a298c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4A298Cu;
    {
        const bool branch_taken_0x4a298c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A2990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A298Cu;
        // 0x4a2990: 0x26830001  addiu       $v1, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a298c) {
            ctx->pc = 0x4A29B4u;
            goto label_4a29b4;
        }
    }
    ctx->pc = 0x4A2994u;
label_4a2994:
    // 0x4a2994: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4a2994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a2998: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4a2998u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a299c: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x4a299cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x4a29a0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x4a29a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4a29a4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4a29a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a29a8: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x4A29A8u;
    SET_GPR_U32(ctx, 31, 0x4A29B0u);
    ctx->pc = 0x4A29ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A29A8u;
    // 0x4a29ac: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4A29A8u, 0x4A29B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A29B0u;
label_4a29b0:
    // 0x4a29b0: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x4a29b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_4a29b4:
    // 0x4a29b4: 0x97c20004  lhu         $v0, 0x4($fp)
    ctx->pc = 0x4a29b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x4a29b8: 0x3074ffff  andi        $s4, $v1, 0xFFFF
    ctx->pc = 0x4a29b8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x4a29bc: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x4a29bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4a29c0: 0x1440ff6f  bnez        $v0, . + 4 + (-0x91 << 2)
    ctx->pc = 0x4A29C0u;
    {
        const bool branch_taken_0x4a29c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A29C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A29C0u;
        // 0x4a29c4: 0x26a200ec  addiu       $v0, $s5, 0xEC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 236));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a29c0) {
            ctx->pc = 0x4A2780u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a2780;
        }
    }
    ctx->pc = 0x4A29C8u;
    // 0x4a29c8: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x4a29c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_4a29cc:
    // 0x4a29cc: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x4a29ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4a29d0: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x4a29d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4a29d4: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x4a29d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4a29d8: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x4a29d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4a29dc: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x4a29dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4a29e0: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x4a29e0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4a29e4: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x4a29e4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4a29e8: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x4a29e8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a29ec: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x4a29ecu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a29f0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4a29f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a29f4: 0x3e00008  jr          $ra
    ctx->pc = 0x4A29F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A29F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A29F4u;
        // 0x4a29f8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A29F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A29FCu;
    // 0x4a29fc: 0x0  nop
    ctx->pc = 0x4a29fcu;
    // NOP
}
