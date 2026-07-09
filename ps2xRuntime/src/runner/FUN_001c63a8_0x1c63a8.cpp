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

// Function: FUN_001c63a8
// Address: 0x1c63a8 - 0x1c6558
void FUN_001c63a8_0x1c63a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001c63a8_0x1c63a8");
#endif

    switch (ctx->pc) {
        case 0x1c63c4u: goto label_1c63c4;
        case 0x1c63d8u: goto label_1c63d8;
        case 0x1c63e4u: goto label_1c63e4;
        case 0x1c6404u: goto label_1c6404;
        case 0x1c6428u: goto label_1c6428;
        case 0x1c6440u: goto label_1c6440;
        case 0x1c6458u: goto label_1c6458;
        case 0x1c6494u: goto label_1c6494;
        case 0x1c64a8u: goto label_1c64a8;
        case 0x1c64b8u: goto label_1c64b8;
        case 0x1c64d4u: goto label_1c64d4;
        case 0x1c6524u: goto label_1c6524;
        case 0x1c653cu: goto label_1c653c;
        default: break;
    }

    ctx->pc = 0x1c63a8u;

    // 0x1c63a8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1c63a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1c63ac: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1c63acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1c63b0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1c63b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1c63b4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1c63b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1c63b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1c63b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1c63bc: 0xc0853ec  jal         func_214FB0
    ctx->pc = 0x1C63BCu;
    SET_GPR_U32(ctx, 31, 0x1C63C4u);
    ctx->pc = 0x1C63C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C63BCu;
    // 0x1c63c0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214FB0u, 0x1C63BCu, 0x1C63C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C63C4u;
label_1c63c4:
    // 0x1c63c4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c63c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c63c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c63c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c63cc: 0x2786d7c0  addiu       $a2, $gp, -0x2840
    ctx->pc = 0x1c63ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294956992));
    // 0x1c63d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C63D0u;
    SET_GPR_U32(ctx, 31, 0x1C63D8u);
    ctx->pc = 0x1C63D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C63D0u;
    // 0x1c63d4: 0x24a5cc78  addiu       $a1, $a1, -0x3388 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C63D0u, 0x1C63D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C63D8u;
label_1c63d8:
    // 0x1c63d8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c63d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c63dc: 0xc07179e  jal         func_1C5E78
    ctx->pc = 0x1C63DCu;
    SET_GPR_U32(ctx, 31, 0x1C63E4u);
    ctx->pc = 0x1C63E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C63DCu;
    // 0x1c63e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5E78u, 0x1C63DCu, 0x1C63E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C63E4u;
label_1c63e4:
    // 0x1c63e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c63e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c63e8: 0x1600001c  bnez        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1C63E8u;
    {
        const bool branch_taken_0x1c63e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C63ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C63E8u;
        // 0x1c63ec: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c63e8) {
            ctx->pc = 0x1C645Cu;
            goto label_1c645c;
        }
    }
    ctx->pc = 0x1C63F0u;
    // 0x1c63f0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c63f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c63f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c63f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c63f8: 0x24a52158  addiu       $a1, $a1, 0x2158
    ctx->pc = 0x1c63f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8536));
    // 0x1c63fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C63FCu;
    SET_GPR_U32(ctx, 31, 0x1C6404u);
    ctx->pc = 0x1C6400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C63FCu;
    // 0x1c6400: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C63FCu, 0x1C6404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6404u;
label_1c6404:
    // 0x1c6404: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c6404u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6408: 0x16000014  bnez        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1C6408u;
    {
        const bool branch_taken_0x1c6408 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C640Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6408u;
        // 0x1c640c: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6408) {
            ctx->pc = 0x1C645Cu;
            goto label_1c645c;
        }
    }
    ctx->pc = 0x1C6410u;
    // 0x1c6410: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c6410u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c6414: 0x24a52528  addiu       $a1, $a1, 0x2528
    ctx->pc = 0x1c6414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9512));
    // 0x1c6418: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c6418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c641c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x1c641cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1c6420: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C6420u;
    SET_GPR_U32(ctx, 31, 0x1C6428u);
    ctx->pc = 0x1C6424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6420u;
    // 0x1c6424: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C6420u, 0x1C6428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6428u;
label_1c6428:
    // 0x1c6428: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c6428u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c642c: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1C642Cu;
    {
        const bool branch_taken_0x1c642c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C6430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C642Cu;
        // 0x1c6430: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c642c) {
            ctx->pc = 0x1C645Cu;
            goto label_1c645c;
        }
    }
    ctx->pc = 0x1C6434u;
    // 0x1c6434: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c6434u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c6438: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C6438u;
    SET_GPR_U32(ctx, 31, 0x1C6440u);
    ctx->pc = 0x1C643Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6438u;
    // 0x1c643c: 0x24a52558  addiu       $a1, $a1, 0x2558 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C6438u, 0x1C6440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6440u;
label_1c6440:
    // 0x1c6440: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c6440u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6444: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C6444u;
    {
        const bool branch_taken_0x1c6444 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C6448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6444u;
        // 0x1c6448: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6444) {
            ctx->pc = 0x1C645Cu;
            goto label_1c645c;
        }
    }
    ctx->pc = 0x1C644Cu;
    // 0x1c644c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c644cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c6450: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C6450u;
    SET_GPR_U32(ctx, 31, 0x1C6458u);
    ctx->pc = 0x1C6454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6450u;
    // 0x1c6454: 0x24a52570  addiu       $a1, $a1, 0x2570 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C6450u, 0x1C6458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6458u;
label_1c6458:
    // 0x1c6458: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c6458u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c645c:
    // 0x1c645c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c645cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c6460: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1c6460u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1c6464: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c6464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c6468: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1c6468u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1c646c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1c646cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1c6470: 0x1600001b  bnez        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1C6470u;
    {
        const bool branch_taken_0x1c6470 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C6474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6470u;
        // 0x1c6474: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6470) {
            ctx->pc = 0x1C64E0u;
            goto label_1c64e0;
        }
    }
    ctx->pc = 0x1C6478u;
    // 0x1c6478: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c6478u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c647c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c647cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6480: 0x24a5b898  addiu       $a1, $a1, -0x4768
    ctx->pc = 0x1c6480u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949016));
    // 0x1c6484: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1c6484u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6488: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1c6488u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c648c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C648Cu;
    SET_GPR_U32(ctx, 31, 0x1C6494u);
    ctx->pc = 0x1C6490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C648Cu;
    // 0x1c6490: 0x240803e0  addiu       $t0, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C648Cu, 0x1C6494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6494u;
label_1c6494:
    // 0x1c6494: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c6494u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6498: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1C6498u;
    {
        const bool branch_taken_0x1c6498 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C649Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6498u;
        // 0x1c649c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6498) {
            ctx->pc = 0x1C64E0u;
            goto label_1c64e0;
        }
    }
    ctx->pc = 0x1C64A0u;
    // 0x1c64a0: 0x3c120011  lui         $s2, 0x11
    ctx->pc = 0x1c64a0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
    // 0x1c64a4: 0x3c110012  lui         $s1, 0x12
    ctx->pc = 0x1c64a4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)18 << 16));
label_1c64a8:
    // 0x1c64a8: 0x26457330  addiu       $a1, $s2, 0x7330
    ctx->pc = 0x1c64a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 29488));
    // 0x1c64ac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1c64acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c64b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C64B0u;
    SET_GPR_U32(ctx, 31, 0x1C64B8u);
    ctx->pc = 0x1C64B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C64B0u;
    // 0x1c64b4: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C64B0u, 0x1C64B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C64B8u;
label_1c64b8:
    // 0x1c64b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c64b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c64bc: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C64BCu;
    {
        const bool branch_taken_0x1c64bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C64C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C64BCu;
        // 0x1c64c0: 0x8fa60014  lw          $a2, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c64bc) {
            ctx->pc = 0x1C64E0u;
            goto label_1c64e0;
        }
    }
    ctx->pc = 0x1C64C4u;
    // 0x1c64c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c64c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c64c8: 0x26252588  addiu       $a1, $s1, 0x2588
    ctx->pc = 0x1c64c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 9608));
    // 0x1c64cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C64CCu;
    SET_GPR_U32(ctx, 31, 0x1C64D4u);
    ctx->pc = 0x1C64D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C64CCu;
    // 0x1c64d0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C64CCu, 0x1C64D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C64D4u;
label_1c64d4:
    // 0x1c64d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c64d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c64d8: 0x1200fff3  beqz        $s0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1C64D8u;
    {
        const bool branch_taken_0x1c64d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C64DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C64D8u;
        // 0x1c64dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c64d8) {
            ctx->pc = 0x1C64A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c64a8;
        }
    }
    ctx->pc = 0x1C64E0u;
label_1c64e0:
    // 0x1c64e0: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C64E0u;
    {
        const bool branch_taken_0x1c64e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C64E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C64E0u;
        // 0x1c64e4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c64e0) {
            ctx->pc = 0x1C6504u;
            goto label_1c6504;
        }
    }
    ctx->pc = 0x1C64E8u;
    // 0x1c64e8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1c64e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1c64ec: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C64ECu;
    {
        const bool branch_taken_0x1c64ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C64F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C64ECu;
        // 0x1c64f0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c64ec) {
            ctx->pc = 0x1C6504u;
            goto label_1c6504;
        }
    }
    ctx->pc = 0x1C64F4u;
    // 0x1c64f4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C64F4u;
    {
        const bool branch_taken_0x1c64f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C64F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C64F4u;
        // 0x1c64f8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c64f4) {
            ctx->pc = 0x1C6504u;
            goto label_1c6504;
        }
    }
    ctx->pc = 0x1C64FCu;
    // 0x1c64fc: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C64FCu;
    {
        const bool branch_taken_0x1c64fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C6500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C64FCu;
        // 0x1c6500: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c64fc) {
            ctx->pc = 0x1C650Cu;
            goto label_1c650c;
        }
    }
    ctx->pc = 0x1C6504u;
label_1c6504:
    // 0x1c6504: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c6504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c6508: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c6508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c650c:
    // 0x1c650c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C650Cu;
    {
        const bool branch_taken_0x1c650c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C6510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C650Cu;
        // 0x1c6510: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c650c) {
            ctx->pc = 0x1C652Cu;
            goto label_1c652c;
        }
    }
    ctx->pc = 0x1C6514u;
    // 0x1c6514: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C6514u;
    {
        const bool branch_taken_0x1c6514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6514u;
        // 0x1c6518: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6514) {
            ctx->pc = 0x1C653Cu;
            goto label_1c653c;
        }
    }
    ctx->pc = 0x1C651Cu;
    // 0x1c651c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1C651Cu;
    SET_GPR_U32(ctx, 31, 0x1C6524u);
    ctx->pc = 0x1C6520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C651Cu;
    // 0x1c6520: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1C651Cu, 0x1C6524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6524u;
label_1c6524:
    // 0x1c6524: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C6524u;
    {
        const bool branch_taken_0x1c6524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6524u;
        // 0x1c6528: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6524) {
            ctx->pc = 0x1C653Cu;
            goto label_1c653c;
        }
    }
    ctx->pc = 0x1C652Cu;
label_1c652c:
    // 0x1c652c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C652Cu;
    {
        const bool branch_taken_0x1c652c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C652Cu;
        // 0x1c6530: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c652c) {
            ctx->pc = 0x1C6540u;
            goto label_1c6540;
        }
    }
    ctx->pc = 0x1C6534u;
    // 0x1c6534: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1C6534u;
    SET_GPR_U32(ctx, 31, 0x1C653Cu);
    ctx->pc = 0x1C6538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6534u;
    // 0x1c6538: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1C6534u, 0x1C653Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C653Cu;
label_1c653c:
    // 0x1c653c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1c653cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c6540:
    // 0x1c6540: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1c6540u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c6544: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1c6544u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c6548: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1c6548u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c654c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1c654cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c6550: 0x3e00008  jr          $ra
    ctx->pc = 0x1C6550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C6554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6550u;
        // 0x1c6554: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C6550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C6558u;
}
