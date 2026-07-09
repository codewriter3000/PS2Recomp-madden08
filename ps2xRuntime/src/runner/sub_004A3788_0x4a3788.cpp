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

// Function: sub_004A3788
// Address: 0x4a3788 - 0x4a38d8
void sub_004A3788_0x4a3788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A3788_0x4a3788");
#endif

    switch (ctx->pc) {
        case 0x4a37b4u: goto label_4a37b4;
        case 0x4a37c8u: goto label_4a37c8;
        case 0x4a3804u: goto label_4a3804;
        case 0x4a380cu: goto label_4a380c;
        case 0x4a381cu: goto label_4a381c;
        case 0x4a3824u: goto label_4a3824;
        case 0x4a3870u: goto label_4a3870;
        case 0x4a387cu: goto label_4a387c;
        case 0x4a38a0u: goto label_4a38a0;
        default: break;
    }

    ctx->pc = 0x4a3788u;

    // 0x4a3788: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4a3788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4a378c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x4a378cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4a3790: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4a3790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4a3794: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4a3794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4a3798: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x4a3798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x4a379c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4a379cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4a37a0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4a37a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4a37a4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4a37a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4a37a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a37a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a37ac: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x4A37ACu;
    SET_GPR_U32(ctx, 31, 0x4A37B4u);
    ctx->pc = 0x4A37B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A37ACu;
    // 0x4a37b0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x4A37ACu, 0x4A37B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A37B4u;
label_4a37b4:
    // 0x4a37b4: 0x8c550008  lw          $s5, 0x8($v0)
    ctx->pc = 0x4a37b4u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x4a37b8: 0x12a0003d  beqz        $s5, . + 4 + (0x3D << 2)
    ctx->pc = 0x4A37B8u;
    {
        const bool branch_taken_0x4a37b8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A37BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A37B8u;
        // 0x4a37bc: 0x24540008  addiu       $s4, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a37b8) {
            ctx->pc = 0x4A38B0u;
            goto label_4a38b0;
        }
    }
    ctx->pc = 0x4A37C0u;
    // 0x4a37c0: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x4a37c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x4a37c4: 0x0  nop
    ctx->pc = 0x4a37c4u;
    // NOP
label_4a37c8:
    // 0x4a37c8: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x4a37c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a37cc: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x4a37ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x4a37d0: 0x8c71003c  lw          $s1, 0x3C($v1)
    ctx->pc = 0x4a37d0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
    // 0x4a37d4: 0x2e220009  sltiu       $v0, $s1, 0x9
    ctx->pc = 0x4a37d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x4a37d8: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x4A37D8u;
    {
        const bool branch_taken_0x4a37d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A37DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A37D8u;
        // 0x4a37dc: 0x241300ff  addiu       $s3, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a37d8) {
            ctx->pc = 0x4A3848u;
            goto label_4a3848;
        }
    }
    ctx->pc = 0x4A37E0u;
    // 0x4a37e0: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4a37e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4a37e4: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x4a37e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x4a37e8: 0x2442f340  addiu       $v0, $v0, -0xCC0
    ctx->pc = 0x4a37e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964032));
    // 0x4a37ec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a37ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a37f0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4a37f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a37f4: 0x800008  jr          $a0
    ctx->pc = 0x4A37F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4A37FCu: goto label_4a37fc;
            case 0x4A3814u: goto label_4a3814;
            case 0x4A382Cu: goto label_4a382c;
            case 0x4A3834u: goto label_4a3834;
            case 0x4A383Cu: goto label_4a383c;
            case 0x4A3844u: goto label_4a3844;
            case 0x4A3848u: goto label_4a3848;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A37F4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4A37FCu;
label_4a37fc:
    // 0x4a37fc: 0xc15e898  jal         func_57A260
    ctx->pc = 0x4A37FCu;
    SET_GPR_U32(ctx, 31, 0x4A3804u);
    ctx->pc = 0x57A260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A260u, 0x4A37FCu, 0x4A3804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3804u;
label_4a3804:
    // 0x4a3804: 0xc15e836  jal         func_57A0D8
    ctx->pc = 0x4A3804u;
    SET_GPR_U32(ctx, 31, 0x4A380Cu);
    ctx->pc = 0x57A0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A0D8u, 0x4A3804u, 0x4A380Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A380Cu;
label_4a380c:
    // 0x4a380c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4A380Cu;
    {
        const bool branch_taken_0x4a380c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A380Cu;
        // 0x4a3810: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a380c) {
            ctx->pc = 0x4A384Cu;
            goto label_4a384c;
        }
    }
    ctx->pc = 0x4A3814u;
label_4a3814:
    // 0x4a3814: 0xc15f8c2  jal         func_57E308
    ctx->pc = 0x4A3814u;
    SET_GPR_U32(ctx, 31, 0x4A381Cu);
    ctx->pc = 0x57E308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57E308u, 0x4A3814u, 0x4A381Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A381Cu;
label_4a381c:
    // 0x4a381c: 0xc15f7d2  jal         func_57DF48
    ctx->pc = 0x4A381Cu;
    SET_GPR_U32(ctx, 31, 0x4A3824u);
    ctx->pc = 0x57DF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57DF48u, 0x4A381Cu, 0x4A3824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3824u;
label_4a3824:
    // 0x4a3824: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4A3824u;
    {
        const bool branch_taken_0x4a3824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3824u;
        // 0x4a3828: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3824) {
            ctx->pc = 0x4A384Cu;
            goto label_4a384c;
        }
    }
    ctx->pc = 0x4A382Cu;
label_4a382c:
    // 0x4a382c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4A382Cu;
    {
        const bool branch_taken_0x4a382c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A382Cu;
        // 0x4a3830: 0x24130005  addiu       $s3, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a382c) {
            ctx->pc = 0x4A3848u;
            goto label_4a3848;
        }
    }
    ctx->pc = 0x4A3834u;
label_4a3834:
    // 0x4a3834: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4A3834u;
    {
        const bool branch_taken_0x4a3834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3834u;
        // 0x4a3838: 0x24130004  addiu       $s3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3834) {
            ctx->pc = 0x4A3848u;
            goto label_4a3848;
        }
    }
    ctx->pc = 0x4A383Cu;
label_4a383c:
    // 0x4a383c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4A383Cu;
    {
        const bool branch_taken_0x4a383c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A383Cu;
        // 0x4a3840: 0x24130006  addiu       $s3, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a383c) {
            ctx->pc = 0x4A3848u;
            goto label_4a3848;
        }
    }
    ctx->pc = 0x4A3844u;
label_4a3844:
    // 0x4a3844: 0x24130008  addiu       $s3, $zero, 0x8
    ctx->pc = 0x4a3844u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_4a3848:
    // 0x4a3848: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x4a3848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_4a384c:
    // 0x4a384c: 0x12620014  beq         $s3, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4A384Cu;
    {
        const bool branch_taken_0x4a384c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A3850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A384Cu;
        // 0x4a3850: 0x26820050  addiu       $v0, $s4, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a384c) {
            ctx->pc = 0x4A38A0u;
            goto label_4a38a0;
        }
    }
    ctx->pc = 0x4A3854u;
    // 0x4a3854: 0x508021  addu        $s0, $v0, $s0
    ctx->pc = 0x4a3854u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x4a3858: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x4a3858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a385c: 0x50600011  beql        $v1, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x4A385Cu;
    {
        const bool branch_taken_0x4a385c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a385c) {
            ctx->pc = 0x4A3860u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A385Cu;
            // 0x4a3860: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A38A4u;
            goto label_4a38a4;
        }
    }
    ctx->pc = 0x4A3864u;
    // 0x4a3864: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4a3864u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4a3868: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x4A3868u;
    SET_GPR_U32(ctx, 31, 0x4A3870u);
    ctx->pc = 0x4A386Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3868u;
    // 0x4a386c: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x4A3868u, 0x4A3870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3870u;
label_4a3870:
    // 0x4a3870: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x4a3870u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a3874: 0xc15e9bc  jal         func_57A6F0
    ctx->pc = 0x4A3874u;
    SET_GPR_U32(ctx, 31, 0x4A387Cu);
    ctx->pc = 0x4A3878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3874u;
    // 0x4a3878: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57A6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A6F0u, 0x4A3874u, 0x4A387Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A387Cu;
label_4a387c:
    // 0x4a387c: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x4a387cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x4a3880: 0x26830018  addiu       $v1, $s4, 0x18
    ctx->pc = 0x4a3880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 24));
    // 0x4a3884: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x4a3884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x4a3888: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4a3888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a388c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4a388cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4a3890: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4A3890u;
    {
        const bool branch_taken_0x4a3890 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A3894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3890u;
        // 0x4a3894: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3890) {
            ctx->pc = 0x4A38A0u;
            goto label_4a38a0;
        }
    }
    ctx->pc = 0x4A3898u;
    // 0x4a3898: 0xc15e9f6  jal         func_57A7D8
    ctx->pc = 0x4A3898u;
    SET_GPR_U32(ctx, 31, 0x4A38A0u);
    ctx->pc = 0x4A389Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3898u;
    // 0x4a389c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57A7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A7D8u, 0x4A3898u, 0x4A38A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A38A0u;
label_4a38a0:
    // 0x4a38a0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x4a38a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_4a38a4:
    // 0x4a38a4: 0x255102b  sltu        $v0, $s2, $s5
    ctx->pc = 0x4a38a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x4a38a8: 0x1440ffc7  bnez        $v0, . + 4 + (-0x39 << 2)
    ctx->pc = 0x4A38A8u;
    {
        const bool branch_taken_0x4a38a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A38ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A38A8u;
        // 0x4a38ac: 0x121880  sll         $v1, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a38a8) {
            ctx->pc = 0x4A37C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a37c8;
        }
    }
    ctx->pc = 0x4A38B0u;
label_4a38b0:
    // 0x4a38b0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4a38b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4a38b4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4a38b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4a38b8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4a38b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a38bc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4a38bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a38c0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4a38c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a38c4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x4a38c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a38c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a38c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a38cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4A38CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A38D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A38CCu;
        // 0x4a38d0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A38CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A38D4u;
    // 0x4a38d4: 0x0  nop
    ctx->pc = 0x4a38d4u;
    // NOP
}
