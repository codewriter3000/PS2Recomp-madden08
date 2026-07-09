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

// Function: FUN_001f5810
// Address: 0x1f5810 - 0x1f5a10
void FUN_001f5810_0x1f5810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f5810_0x1f5810");
#endif

    switch (ctx->pc) {
        case 0x1f584cu: goto label_1f584c;
        case 0x1f5884u: goto label_1f5884;
        case 0x1f58a0u: goto label_1f58a0;
        case 0x1f58b8u: goto label_1f58b8;
        case 0x1f58d4u: goto label_1f58d4;
        case 0x1f58e8u: goto label_1f58e8;
        case 0x1f5908u: goto label_1f5908;
        case 0x1f5918u: goto label_1f5918;
        case 0x1f5938u: goto label_1f5938;
        case 0x1f5978u: goto label_1f5978;
        case 0x1f59c8u: goto label_1f59c8;
        case 0x1f59e0u: goto label_1f59e0;
        default: break;
    }

    ctx->pc = 0x1f5810u;

    // 0x1f5810: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1f5810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1f5814: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f5814u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5818: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x1f5818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x1f581c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1f581cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f5820: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1f5820u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5824: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x1f5824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x1f5828: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x1f5828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x1f582c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x1f582cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x1f5830: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x1f5830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x1f5834: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1f5834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1f5838: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x1f5838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x1f583c: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x1f583cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x1f5840: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1f5840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1f5844: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1F5844u;
    SET_GPR_U32(ctx, 31, 0x1F584Cu);
    ctx->pc = 0x1F5848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5844u;
    // 0x1f5848: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1F5844u, 0x1F584Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F584Cu;
label_1f584c:
    // 0x1f584c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1f584cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1f5850: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f5850u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f5854: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1f5854u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1f5858: 0x24a50ed8  addiu       $a1, $a1, 0xED8
    ctx->pc = 0x1f5858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3800));
    // 0x1f585c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1f585cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1f5860: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f5860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5864: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1f5864u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1f5868: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f5868u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f586c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1f586cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1f5870: 0x240703f1  addiu       $a3, $zero, 0x3F1
    ctx->pc = 0x1f5870u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x1f5874: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1f5874u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1f5878: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1f5878u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1f587c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F587Cu;
    SET_GPR_U32(ctx, 31, 0x1F5884u);
    ctx->pc = 0x1F5880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F587Cu;
    // 0x1f5880: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F587Cu, 0x1F5884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5884u;
label_1f5884:
    // 0x1f5884: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f5884u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5888: 0x1600003e  bnez        $s0, . + 4 + (0x3E << 2)
    ctx->pc = 0x1F5888u;
    {
        const bool branch_taken_0x1f5888 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F588Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5888u;
        // 0x1f588c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5888) {
            ctx->pc = 0x1F5984u;
            goto label_1f5984;
        }
    }
    ctx->pc = 0x1F5890u;
    // 0x1f5890: 0x3c170013  lui         $s7, 0x13
    ctx->pc = 0x1f5890u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)19 << 16));
    // 0x1f5894: 0x3c160013  lui         $s6, 0x13
    ctx->pc = 0x1f5894u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)19 << 16));
    // 0x1f5898: 0x3c150013  lui         $s5, 0x13
    ctx->pc = 0x1f5898u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)19 << 16));
    // 0x1f589c: 0x3c140013  lui         $s4, 0x13
    ctx->pc = 0x1f589cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)19 << 16));
label_1f58a0:
    // 0x1f58a0: 0x26e50f18  addiu       $a1, $s7, 0xF18
    ctx->pc = 0x1f58a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 3864));
    // 0x1f58a4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f58a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f58a8: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x1f58a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1f58ac: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x1f58acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1f58b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F58B0u;
    SET_GPR_U32(ctx, 31, 0x1F58B8u);
    ctx->pc = 0x1F58B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F58B0u;
    // 0x1f58b4: 0x27a90018  addiu       $t1, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F58B0u, 0x1F58B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F58B8u;
label_1f58b8:
    // 0x1f58b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f58b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f58bc: 0x16000031  bnez        $s0, . + 4 + (0x31 << 2)
    ctx->pc = 0x1F58BCu;
    {
        const bool branch_taken_0x1f58bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F58C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F58BCu;
        // 0x1f58c0: 0x8fa60010  lw          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f58bc) {
            ctx->pc = 0x1F5984u;
            goto label_1f5984;
        }
    }
    ctx->pc = 0x1F58C4u;
    // 0x1f58c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f58c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f58c8: 0x26c50f58  addiu       $a1, $s6, 0xF58
    ctx->pc = 0x1f58c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 3928));
    // 0x1f58cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F58CCu;
    SET_GPR_U32(ctx, 31, 0x1F58D4u);
    ctx->pc = 0x1F58D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F58CCu;
    // 0x1f58d0: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F58CCu, 0x1F58D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F58D4u;
label_1f58d4:
    // 0x1f58d4: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x1f58d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f58d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f58d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f58dc: 0x26a50f90  addiu       $a1, $s5, 0xF90
    ctx->pc = 0x1f58dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 3984));
    // 0x1f58e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F58E0u;
    SET_GPR_U32(ctx, 31, 0x1F58E8u);
    ctx->pc = 0x1F58E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F58E0u;
    // 0x1f58e4: 0x27a6001c  addiu       $a2, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F58E0u, 0x1F58E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F58E8u;
label_1f58e8:
    // 0x1f58e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f58e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f58ec: 0x16000025  bnez        $s0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1F58ECu;
    {
        const bool branch_taken_0x1f58ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F58F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F58ECu;
        // 0x1f58f0: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f58ec) {
            ctx->pc = 0x1F5984u;
            goto label_1f5984;
        }
    }
    ctx->pc = 0x1F58F4u;
    // 0x1f58f4: 0x2c42001e  sltiu       $v0, $v0, 0x1E
    ctx->pc = 0x1f58f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x1f58f8: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1F58F8u;
    {
        const bool branch_taken_0x1f58f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F58FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F58F8u;
        // 0x1f58fc: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f58f8) {
            ctx->pc = 0x1F5958u;
            goto label_1f5958;
        }
    }
    ctx->pc = 0x1F5900u;
    // 0x1f5900: 0x3c120013  lui         $s2, 0x13
    ctx->pc = 0x1f5900u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)19 << 16));
    // 0x1f5904: 0x3c110013  lui         $s1, 0x13
    ctx->pc = 0x1f5904u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)19 << 16));
label_1f5908:
    // 0x1f5908: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f5908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f590c: 0x26450fc8  addiu       $a1, $s2, 0xFC8
    ctx->pc = 0x1f590cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4040));
    // 0x1f5910: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F5910u;
    SET_GPR_U32(ctx, 31, 0x1F5918u);
    ctx->pc = 0x1F5914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5910u;
    // 0x1f5914: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F5910u, 0x1F5918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5918u;
label_1f5918:
    // 0x1f5918: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f5918u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f591c: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1F591Cu;
    {
        const bool branch_taken_0x1f591c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F591Cu;
        // 0x1f5920: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f591c) {
            ctx->pc = 0x1F594Cu;
            goto label_1f594c;
        }
    }
    ctx->pc = 0x1F5924u;
    // 0x1f5924: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x1f5924u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f5928: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f5928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f592c: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x1f592cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f5930: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F5930u;
    SET_GPR_U32(ctx, 31, 0x1F5938u);
    ctx->pc = 0x1F5934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5930u;
    // 0x1f5934: 0x26251000  addiu       $a1, $s1, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F5930u, 0x1F5938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5938u;
label_1f5938:
    // 0x1f5938: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x1f5938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1f593c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f593cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5940: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1f5940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1f5944: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x1f5944u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
    // 0x1f5948: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x1f5948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_1f594c:
    // 0x1f594c: 0x2c42001e  sltiu       $v0, $v0, 0x1E
    ctx->pc = 0x1f594cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x1f5950: 0x1040ffed  beqz        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1F5950u;
    {
        const bool branch_taken_0x1f5950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5950u;
        // 0x1f5954: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5950) {
            ctx->pc = 0x1F5908u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f5908;
        }
    }
    ctx->pc = 0x1F5958u;
label_1f5958:
    // 0x1f5958: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1F5958u;
    {
        const bool branch_taken_0x1f5958 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F595Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5958u;
        // 0x1f595c: 0x8fa60010  lw          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5958) {
            ctx->pc = 0x1F5984u;
            goto label_1f5984;
        }
    }
    ctx->pc = 0x1F5960u;
    // 0x1f5960: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f5960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f5964: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x1f5964u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1f5968: 0x26851038  addiu       $a1, $s4, 0x1038
    ctx->pc = 0x1f5968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4152));
    // 0x1f596c: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x1f596cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1f5970: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F5970u;
    SET_GPR_U32(ctx, 31, 0x1F5978u);
    ctx->pc = 0x1F5974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5970u;
    // 0x1f5974: 0x260482d  daddu       $t1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F5970u, 0x1F5978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5978u;
label_1f5978:
    // 0x1f5978: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f5978u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f597c: 0x1200ffc8  beqz        $s0, . + 4 + (-0x38 << 2)
    ctx->pc = 0x1F597Cu;
    {
        const bool branch_taken_0x1f597c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F597Cu;
        // 0x1f5980: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f597c) {
            ctx->pc = 0x1F58A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f58a0;
        }
    }
    ctx->pc = 0x1F5984u;
label_1f5984:
    // 0x1f5984: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F5984u;
    {
        const bool branch_taken_0x1f5984 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5984u;
        // 0x1f5988: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5984) {
            ctx->pc = 0x1F59A8u;
            goto label_1f59a8;
        }
    }
    ctx->pc = 0x1F598Cu;
    // 0x1f598c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f598cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f5990: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F5990u;
    {
        const bool branch_taken_0x1f5990 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F5994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5990u;
        // 0x1f5994: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5990) {
            ctx->pc = 0x1F59A8u;
            goto label_1f59a8;
        }
    }
    ctx->pc = 0x1F5998u;
    // 0x1f5998: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F5998u;
    {
        const bool branch_taken_0x1f5998 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F599Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5998u;
        // 0x1f599c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5998) {
            ctx->pc = 0x1F59A8u;
            goto label_1f59a8;
        }
    }
    ctx->pc = 0x1F59A0u;
    // 0x1f59a0: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F59A0u;
    {
        const bool branch_taken_0x1f59a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F59A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F59A0u;
        // 0x1f59a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f59a0) {
            ctx->pc = 0x1F59B0u;
            goto label_1f59b0;
        }
    }
    ctx->pc = 0x1F59A8u;
label_1f59a8:
    // 0x1f59a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f59a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f59ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f59acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f59b0:
    // 0x1f59b0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F59B0u;
    {
        const bool branch_taken_0x1f59b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F59B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F59B0u;
        // 0x1f59b4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f59b0) {
            ctx->pc = 0x1F59D0u;
            goto label_1f59d0;
        }
    }
    ctx->pc = 0x1F59B8u;
    // 0x1f59b8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F59B8u;
    {
        const bool branch_taken_0x1f59b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F59BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F59B8u;
        // 0x1f59bc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f59b8) {
            ctx->pc = 0x1F59E0u;
            goto label_1f59e0;
        }
    }
    ctx->pc = 0x1F59C0u;
    // 0x1f59c0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F59C0u;
    SET_GPR_U32(ctx, 31, 0x1F59C8u);
    ctx->pc = 0x1F59C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F59C0u;
    // 0x1f59c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F59C0u, 0x1F59C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F59C8u;
label_1f59c8:
    // 0x1f59c8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1F59C8u;
    {
        const bool branch_taken_0x1f59c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F59CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F59C8u;
        // 0x1f59cc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f59c8) {
            ctx->pc = 0x1F59E0u;
            goto label_1f59e0;
        }
    }
    ctx->pc = 0x1F59D0u;
label_1f59d0:
    // 0x1f59d0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F59D0u;
    {
        const bool branch_taken_0x1f59d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F59D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F59D0u;
        // 0x1f59d4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f59d0) {
            ctx->pc = 0x1F59E4u;
            goto label_1f59e4;
        }
    }
    ctx->pc = 0x1F59D8u;
    // 0x1f59d8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F59D8u;
    SET_GPR_U32(ctx, 31, 0x1F59E0u);
    ctx->pc = 0x1F59DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F59D8u;
    // 0x1f59dc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F59D8u, 0x1F59E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F59E0u;
label_1f59e0:
    // 0x1f59e0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f59e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f59e4:
    // 0x1f59e4: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x1f59e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1f59e8: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x1f59e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1f59ec: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x1f59ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1f59f0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x1f59f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f59f4: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x1f59f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f59f8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1f59f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f59fc: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x1f59fcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f5a00: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x1f5a00u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f5a04: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1f5a04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f5a08: 0x3e00008  jr          $ra
    ctx->pc = 0x1F5A08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F5A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5A08u;
        // 0x1f5a0c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F5A08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F5A10u;
}
