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

// Function: sub_00204378
// Address: 0x204378 - 0x204538
void sub_00204378_0x204378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00204378_0x204378");
#endif

    switch (ctx->pc) {
        case 0x2043ccu: goto label_2043cc;
        case 0x2043f4u: goto label_2043f4;
        case 0x204420u: goto label_204420;
        case 0x204450u: goto label_204450;
        case 0x204470u: goto label_204470;
        case 0x204490u: goto label_204490;
        case 0x2044a8u: goto label_2044a8;
        case 0x2044d0u: goto label_2044d0;
        case 0x2044e4u: goto label_2044e4;
        case 0x204500u: goto label_204500;
        case 0x204514u: goto label_204514;
        default: break;
    }

    ctx->pc = 0x204378u;

    // 0x204378: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x204378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x20437c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x20437cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x204380: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x204380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x204384: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x204384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x204388: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x204388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x20438c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x20438cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204390: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x204390u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x204394: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x204394u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204398: 0x3c054950  lui         $a1, 0x4950
    ctx->pc = 0x204398u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18768 << 16));
    // 0x20439c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x20439cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x2043a0: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x2043a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x2043a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2043a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2043a8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2043a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x2043ac: 0x34a5524f  ori         $a1, $a1, 0x524F
    ctx->pc = 0x2043acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21071);
    // 0x2043b0: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x2043b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x2043b4: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x2043b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x2043b8: 0xafa60058  sw          $a2, 0x58($sp)
    ctx->pc = 0x2043b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 6));
    // 0x2043bc: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x2043bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x2043c0: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x2043c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    // 0x2043c4: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x2043C4u;
    SET_GPR_U32(ctx, 31, 0x2043CCu);
    ctx->pc = 0x2043C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2043C4u;
    // 0x2043c8: 0xafa0005c  sw          $zero, 0x5C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x2043C4u, 0x2043CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2043CCu;
label_2043cc:
    // 0x2043cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2043ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2043d0: 0x16000041  bnez        $s0, . + 4 + (0x41 << 2)
    ctx->pc = 0x2043D0u;
    {
        const bool branch_taken_0x2043d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2043D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2043D0u;
        // 0x2043d4: 0x3c054950  lui         $a1, 0x4950 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2043d0) {
            ctx->pc = 0x2044D8u;
            goto label_2044d8;
        }
    }
    ctx->pc = 0x2043D8u;
    // 0x2043d8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x2043d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x2043dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2043dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2043e0: 0x24a56118  addiu       $a1, $a1, 0x6118
    ctx->pc = 0x2043e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24856));
    // 0x2043e4: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x2043e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2043e8: 0x27a70054  addiu       $a3, $sp, 0x54
    ctx->pc = 0x2043e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x2043ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2043ECu;
    SET_GPR_U32(ctx, 31, 0x2043F4u);
    ctx->pc = 0x2043F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2043ECu;
    // 0x2043f0: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2043ECu, 0x2043F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2043F4u;
label_2043f4:
    // 0x2043f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2043f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2043f8: 0x16000037  bnez        $s0, . + 4 + (0x37 << 2)
    ctx->pc = 0x2043F8u;
    {
        const bool branch_taken_0x2043f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2043FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2043F8u;
        // 0x2043fc: 0x3c054950  lui         $a1, 0x4950 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2043f8) {
            ctx->pc = 0x2044D8u;
            goto label_2044d8;
        }
    }
    ctx->pc = 0x204400u;
    // 0x204400: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x204400u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x204404: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x204404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204408: 0x24a56160  addiu       $a1, $a1, 0x6160
    ctx->pc = 0x204408u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24928));
    // 0x20440c: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x20440cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x204410: 0x27a7005c  addiu       $a3, $sp, 0x5C
    ctx->pc = 0x204410u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x204414: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x204414u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204418: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x204418u;
    SET_GPR_U32(ctx, 31, 0x204420u);
    ctx->pc = 0x20441Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204418u;
    // 0x20441c: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x204418u, 0x204420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204420u;
label_204420:
    // 0x204420: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x204420u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204424: 0x1600002c  bnez        $s0, . + 4 + (0x2C << 2)
    ctx->pc = 0x204424u;
    {
        const bool branch_taken_0x204424 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x204428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204424u;
        // 0x204428: 0x3c054950  lui         $a1, 0x4950 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204424) {
            ctx->pc = 0x2044D8u;
            goto label_2044d8;
        }
    }
    ctx->pc = 0x20442Cu;
    // 0x20442c: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x20442cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x204430: 0x2621026  xor         $v0, $s3, $v0
    ctx->pc = 0x204430u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ GPR_U64(ctx, 2));
    // 0x204434: 0x2c450001  sltiu       $a1, $v0, 0x1
    ctx->pc = 0x204434u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x204438: 0x54a00007  bnel        $a1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x204438u;
    {
        const bool branch_taken_0x204438 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x204438) {
            ctx->pc = 0x20443Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x204438u;
            // 0x20443c: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x204458u;
            goto label_204458;
        }
    }
    ctx->pc = 0x204440u;
    // 0x204440: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x204440u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x204444: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x204444u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x204448: 0xc0807e2  jal         func_201F88
    ctx->pc = 0x204448u;
    SET_GPR_U32(ctx, 31, 0x204450u);
    ctx->pc = 0x20444Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204448u;
    // 0x20444c: 0x27a70064  addiu       $a3, $sp, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F88u, 0x204448u, 0x204450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204450u;
label_204450:
    // 0x204450: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x204450u;
    {
        const bool branch_taken_0x204450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204450u;
        // 0x204454: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204450) {
            ctx->pc = 0x204474u;
            goto label_204474;
        }
    }
    ctx->pc = 0x204458u;
label_204458:
    // 0x204458: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x204458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20445c: 0x24a561b8  addiu       $a1, $a1, 0x61B8
    ctx->pc = 0x20445cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25016));
    // 0x204460: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x204460u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x204464: 0x27a70064  addiu       $a3, $sp, 0x64
    ctx->pc = 0x204464u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x204468: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x204468u;
    SET_GPR_U32(ctx, 31, 0x204470u);
    ctx->pc = 0x20446Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204468u;
    // 0x20446c: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x204468u, 0x204470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204470u;
label_204470:
    // 0x204470: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x204470u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_204474:
    // 0x204474: 0x56000018  bnel        $s0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x204474u;
    {
        const bool branch_taken_0x204474 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x204474) {
            ctx->pc = 0x204478u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x204474u;
            // 0x204478: 0x3c054950  lui         $a1, 0x4950 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18768 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2044D8u;
            goto label_2044d8;
        }
    }
    ctx->pc = 0x20447Cu;
    // 0x20447c: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x20447cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x204480: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x204480u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204484: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x204484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204488: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x204488u;
    SET_GPR_U32(ctx, 31, 0x204490u);
    ctx->pc = 0x20448Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204488u;
    // 0x20448c: 0x24060013  addiu       $a2, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x204488u, 0x204490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204490u;
label_204490:
    // 0x204490: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x204490u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x204494: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x204494u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204498: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x204498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20449c: 0xa3a00003  sb          $zero, 0x3($sp)
    ctx->pc = 0x20449cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x2044a0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2044A0u;
    SET_GPR_U32(ctx, 31, 0x2044A8u);
    ctx->pc = 0x2044A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2044A0u;
    // 0x2044a4: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2044A0u, 0x2044A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2044A8u;
label_2044a8:
    // 0x2044a8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x2044a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x2044ac: 0x8fa70060  lw          $a3, 0x60($sp)
    ctx->pc = 0x2044acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2044b0: 0x8fa80064  lw          $t0, 0x64($sp)
    ctx->pc = 0x2044b0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x2044b4: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x2044b4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2044b8: 0x24a56200  addiu       $a1, $a1, 0x6200
    ctx->pc = 0x2044b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25088));
    // 0x2044bc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2044bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2044c0: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x2044c0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2044c4: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x2044c4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2044c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2044C8u;
    SET_GPR_U32(ctx, 31, 0x2044D0u);
    ctx->pc = 0x2044CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2044C8u;
    // 0x2044cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2044C8u, 0x2044D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2044D0u;
label_2044d0:
    // 0x2044d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2044d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2044d4: 0x3c054950  lui         $a1, 0x4950
    ctx->pc = 0x2044d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18768 << 16));
label_2044d8:
    // 0x2044d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2044d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2044dc: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2044DCu;
    SET_GPR_U32(ctx, 31, 0x2044E4u);
    ctx->pc = 0x2044E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2044DCu;
    // 0x2044e0: 0x34a5524f  ori         $a1, $a1, 0x524F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21071);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2044DCu, 0x2044E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2044E4u;
label_2044e4:
    // 0x2044e4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2044E4u;
    {
        const bool branch_taken_0x2044e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2044E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2044E4u;
        // 0x2044e8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2044e4) {
            ctx->pc = 0x204518u;
            goto label_204518;
        }
    }
    ctx->pc = 0x2044ECu;
    // 0x2044ec: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2044ECu;
    {
        const bool branch_taken_0x2044ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2044F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2044ECu;
        // 0x2044f0: 0x3c054950  lui         $a1, 0x4950 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2044ec) {
            ctx->pc = 0x204508u;
            goto label_204508;
        }
    }
    ctx->pc = 0x2044F4u;
    // 0x2044f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2044f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2044f8: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2044F8u;
    SET_GPR_U32(ctx, 31, 0x204500u);
    ctx->pc = 0x2044FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2044F8u;
    // 0x2044fc: 0x34a5524f  ori         $a1, $a1, 0x524F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21071);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2044F8u, 0x204500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204500u;
label_204500:
    // 0x204500: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x204500u;
    {
        const bool branch_taken_0x204500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204500u;
        // 0x204504: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204500) {
            ctx->pc = 0x204514u;
            goto label_204514;
        }
    }
    ctx->pc = 0x204508u;
label_204508:
    // 0x204508: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x204508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20450c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x20450Cu;
    SET_GPR_U32(ctx, 31, 0x204514u);
    ctx->pc = 0x204510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20450Cu;
    // 0x204510: 0x34a5524f  ori         $a1, $a1, 0x524F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21071);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x20450Cu, 0x204514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204514u;
label_204514:
    // 0x204514: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x204514u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_204518:
    // 0x204518: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x204518u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x20451c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x20451cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x204520: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x204520u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x204524: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x204524u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x204528: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x204528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20452c: 0x3e00008  jr          $ra
    ctx->pc = 0x20452Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x204530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20452Cu;
        // 0x204530: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20452Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x204534u;
    // 0x204534: 0x0  nop
    ctx->pc = 0x204534u;
    // NOP
}
