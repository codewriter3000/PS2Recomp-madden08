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

// Function: FUN_004a9820
// Address: 0x4a9820 - 0x4a9c20
void FUN_004a9820_0x4a9820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a9820_0x4a9820");
#endif

    switch (ctx->pc) {
        case 0x4a9884u: goto label_4a9884;
        case 0x4a9890u: goto label_4a9890;
        case 0x4a989cu: goto label_4a989c;
        case 0x4a98b0u: goto label_4a98b0;
        case 0x4a98c8u: goto label_4a98c8;
        case 0x4a9908u: goto label_4a9908;
        case 0x4a9910u: goto label_4a9910;
        case 0x4a9918u: goto label_4a9918;
        case 0x4a9934u: goto label_4a9934;
        case 0x4a994cu: goto label_4a994c;
        case 0x4a999cu: goto label_4a999c;
        case 0x4a99b0u: goto label_4a99b0;
        case 0x4a99b8u: goto label_4a99b8;
        case 0x4a99d8u: goto label_4a99d8;
        case 0x4a99ecu: goto label_4a99ec;
        case 0x4a9a30u: goto label_4a9a30;
        case 0x4a9a38u: goto label_4a9a38;
        case 0x4a9a50u: goto label_4a9a50;
        case 0x4a9a68u: goto label_4a9a68;
        case 0x4a9aa8u: goto label_4a9aa8;
        case 0x4a9ab0u: goto label_4a9ab0;
        case 0x4a9ac4u: goto label_4a9ac4;
        case 0x4a9ad8u: goto label_4a9ad8;
        case 0x4a9b04u: goto label_4a9b04;
        case 0x4a9b20u: goto label_4a9b20;
        case 0x4a9b30u: goto label_4a9b30;
        case 0x4a9b38u: goto label_4a9b38;
        case 0x4a9b4cu: goto label_4a9b4c;
        case 0x4a9b60u: goto label_4a9b60;
        default: break;
    }

    ctx->pc = 0x4a9820u;

    // 0x4a9820: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x4a9820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x4a9824: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4a9824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a9828: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x4a9828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x4a982c: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x4a982cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x4a9830: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x4a9830u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a9834: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x4a9834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x4a9838: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x4a9838u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a983c: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x4a983cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x4a9840: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x4a9840u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a9844: 0xafa60014  sw          $a2, 0x14($sp)
    ctx->pc = 0x4a9844u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 6));
    // 0x4a9848: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x4a9848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a984c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x4a984cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x4a9850: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4a9850u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a9854: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x4a9854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x4a9858: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x4a9858u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x4a985c: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x4a985cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x4a9860: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x4a9860u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a9864: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x4a9864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x4a9868: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x4a9868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x4a986c: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x4a986cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x4a9870: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4a9870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4a9874: 0xafa90018  sw          $t1, 0x18($sp)
    ctx->pc = 0x4a9874u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 9));
    // 0x4a9878: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x4a9878u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x4a987c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4A987Cu;
    SET_GPR_U32(ctx, 31, 0x4A9884u);
    ctx->pc = 0x4A9880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A987Cu;
    // 0x4a9880: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4A987Cu, 0x4A9884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A9884u;
label_4a9884:
    // 0x4a9884: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4a9884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a9888: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x4a9888u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x4a988c: 0x0  nop
    ctx->pc = 0x4a988cu;
    // NOP
label_4a9890:
    // 0x4a9890: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x4a9890u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a9894: 0xc12a8aa  jal         func_4AA2A8
    ctx->pc = 0x4A9894u;
    SET_GPR_U32(ctx, 31, 0x4A989Cu);
    ctx->pc = 0x4A9898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A9894u;
    // 0x4a9898: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AA2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AA2A8u, 0x4A9894u, 0x4A989Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A989Cu;
label_4a989c:
    // 0x4a989c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x4a989cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a98a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4a98a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a98a4: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x4a98a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x4a98a8: 0xc12a8aa  jal         func_4AA2A8
    ctx->pc = 0x4A98A8u;
    SET_GPR_U32(ctx, 31, 0x4A98B0u);
    ctx->pc = 0x4A98ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A98A8u;
    // 0x4a98ac: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AA2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AA2A8u, 0x4A98A8u, 0x4A98B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A98B0u;
label_4a98b0:
    // 0x4a98b0: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x4a98b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x4a98b4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x4a98b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4a98b8: 0x120000bd  beqz        $s0, . + 4 + (0xBD << 2)
    ctx->pc = 0x4A98B8u;
    {
        const bool branch_taken_0x4a98b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A98BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A98B8u;
        // 0x4a98bc: 0x8fa60020  lw          $a2, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a98b8) {
            ctx->pc = 0x4A9BB0u;
            goto label_4a9bb0;
        }
    }
    ctx->pc = 0x4A98C0u;
    // 0x4a98c0: 0xc12a89e  jal         func_4AA278
    ctx->pc = 0x4A98C0u;
    SET_GPR_U32(ctx, 31, 0x4A98C8u);
    ctx->pc = 0x4A98C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A98C0u;
    // 0x4a98c4: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AA278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AA278u, 0x4A98C0u, 0x4A98C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A98C8u;
label_4a98c8:
    // 0x4a98c8: 0x104000b3  beqz        $v0, . + 4 + (0xB3 << 2)
    ctx->pc = 0x4A98C8u;
    {
        const bool branch_taken_0x4a98c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A98CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A98C8u;
        // 0x4a98cc: 0xafa2001c  sw          $v0, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a98c8) {
            ctx->pc = 0x4A9B98u;
            goto label_4a9b98;
        }
    }
    ctx->pc = 0x4A98D0u;
    // 0x4a98d0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x4a98d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a98d4: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x4a98d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x4a98d8: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x4a98d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x4a98dc: 0x104000b3  beqz        $v0, . + 4 + (0xB3 << 2)
    ctx->pc = 0x4A98DCu;
    {
        const bool branch_taken_0x4a98dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A98E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A98DCu;
        // 0x4a98e0: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a98dc) {
            ctx->pc = 0x4A9BACu;
            goto label_4a9bac;
        }
    }
    ctx->pc = 0x4A98E4u;
    // 0x4a98e4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4a98e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4a98e8: 0x2442f720  addiu       $v0, $v0, -0x8E0
    ctx->pc = 0x4a98e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965024));
    // 0x4a98ec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a98ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a98f0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4a98f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a98f4: 0x800008  jr          $a0
    ctx->pc = 0x4A98F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4A98FCu: goto label_4a98fc;
            case 0x4A9994u: goto label_4a9994;
            case 0x4A9A24u: goto label_4a9a24;
            case 0x4A9AA0u: goto label_4a9aa0;
            case 0x4A9B18u: goto label_4a9b18;
            case 0x4A9BACu: goto label_4a9bac;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A98F4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4A98FCu;
label_4a98fc:
    // 0x4a98fc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4a98fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a9900: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4a9900u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a9904: 0x0  nop
    ctx->pc = 0x4a9904u;
    // NOP
label_4a9908:
    // 0x4a9908: 0x26770001  addiu       $s7, $s3, 0x1
    ctx->pc = 0x4a9908u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x4a990c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4a990cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4a9910:
    // 0x4a9910: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4A9910u;
    SET_GPR_U32(ctx, 31, 0x4A9918u);
    ctx->pc = 0x4A9914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A9910u;
    // 0x4a9914: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4A9910u, 0x4A9918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A9918u;
label_4a9918:
    // 0x4a9918: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4a9918u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a991c: 0x12a00006  beqz        $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x4A991Cu;
    {
        const bool branch_taken_0x4a991c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A991Cu;
        // 0x4a9920: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a991c) {
            ctx->pc = 0x4A9938u;
            goto label_4a9938;
        }
    }
    ctx->pc = 0x4A9924u;
    // 0x4a9924: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x4a9924u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a9928: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4a9928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a992c: 0xc12a8f2  jal         func_4AA3C8
    ctx->pc = 0x4A992Cu;
    SET_GPR_U32(ctx, 31, 0x4A9934u);
    ctx->pc = 0x4A9930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A992Cu;
    // 0x4a9930: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AA3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AA3C8u, 0x4A992Cu, 0x4A9934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A9934u;
label_4a9934:
    // 0x4a9934: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x4a9934u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_4a9938:
    // 0x4a9938: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A9938u;
    {
        const bool branch_taken_0x4a9938 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A993Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9938u;
        // 0x4a993c: 0x8fa60010  lw          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9938) {
            ctx->pc = 0x4A9950u;
            goto label_4a9950;
        }
    }
    ctx->pc = 0x4A9940u;
    // 0x4a9940: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4a9940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a9944: 0xc12a8f2  jal         func_4AA3C8
    ctx->pc = 0x4A9944u;
    SET_GPR_U32(ctx, 31, 0x4A994Cu);
    ctx->pc = 0x4A9948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A9944u;
    // 0x4a9948: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AA3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AA3C8u, 0x4A9944u, 0x4A994Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A994Cu;
label_4a994c:
    // 0x4a994c: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x4a994cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_4a9950:
    // 0x4a9950: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A9950u;
    {
        const bool branch_taken_0x4a9950 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9950u;
        // 0x4a9954: 0x161080  sll         $v0, $s6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9950) {
            ctx->pc = 0x4A9968u;
            goto label_4a9968;
        }
    }
    ctx->pc = 0x4A9958u;
    // 0x4a9958: 0x26c30001  addiu       $v1, $s6, 0x1
    ctx->pc = 0x4a9958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x4a995c: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x4a995cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x4a9960: 0x3076ffff  andi        $s6, $v1, 0xFFFF
    ctx->pc = 0x4a9960u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x4a9964: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x4a9964u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_4a9968:
    // 0x4a9968: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x4a9968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x4a996c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x4a996cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4a9970: 0x2e430002  sltiu       $v1, $s2, 0x2
    ctx->pc = 0x4a9970u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4a9974: 0x1460ffe6  bnez        $v1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x4A9974u;
    {
        const bool branch_taken_0x4a9974 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A9978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9974u;
        // 0x4a9978: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9974) {
            ctx->pc = 0x4A9910u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a9910;
        }
    }
    ctx->pc = 0x4A997Cu;
    // 0x4a997c: 0x32f3ffff  andi        $s3, $s7, 0xFFFF
    ctx->pc = 0x4a997cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)65535);
    // 0x4a9980: 0x2e62000b  sltiu       $v0, $s3, 0xB
    ctx->pc = 0x4a9980u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4a9984: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x4A9984u;
    {
        const bool branch_taken_0x4a9984 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A9988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9984u;
        // 0x4a9988: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9984) {
            ctx->pc = 0x4A9908u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a9908;
        }
    }
    ctx->pc = 0x4A998Cu;
    // 0x4a998c: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x4A998Cu;
    {
        const bool branch_taken_0x4a998c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A998Cu;
        // 0x4a9990: 0x8fa60020  lw          $a2, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a998c) {
            ctx->pc = 0x4A9BB0u;
            goto label_4a9bb0;
        }
    }
    ctx->pc = 0x4A9994u;
label_4a9994:
    // 0x4a9994: 0xc14fc8c  jal         func_53F230
    ctx->pc = 0x4A9994u;
    SET_GPR_U32(ctx, 31, 0x4A999Cu);
    ctx->pc = 0x4A9998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A9994u;
    // 0x4a9998: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F230u, 0x4A9994u, 0x4A999Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A999Cu;
label_4a999c:
    // 0x4a999c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4a999cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a99a0: 0x12400083  beqz        $s2, . + 4 + (0x83 << 2)
    ctx->pc = 0x4A99A0u;
    {
        const bool branch_taken_0x4a99a0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A99A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A99A0u;
        // 0x4a99a4: 0x8fa60020  lw          $a2, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a99a0) {
            ctx->pc = 0x4A9BB0u;
            goto label_4a9bb0;
        }
    }
    ctx->pc = 0x4A99A8u;
    // 0x4a99a8: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x4a99a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x4a99ac: 0x0  nop
    ctx->pc = 0x4a99acu;
    // NOP
label_4a99b0:
    // 0x4a99b0: 0xc14fc48  jal         func_53F120
    ctx->pc = 0x4A99B0u;
    SET_GPR_U32(ctx, 31, 0x4A99B8u);
    ctx->pc = 0x4A99B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A99B0u;
    // 0x4a99b4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F120u, 0x4A99B0u, 0x4A99B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A99B8u;
label_4a99b8:
    // 0x4a99b8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4a99b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a99bc: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x4A99BCu;
    {
        const bool branch_taken_0x4a99bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a99bc) {
            ctx->pc = 0x4A99F0u;
            goto label_4a99f0;
        }
    }
    ctx->pc = 0x4A99C4u;
    // 0x4a99c4: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A99C4u;
    {
        const bool branch_taken_0x4a99c4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A99C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A99C4u;
        // 0x4a99c8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a99c4) {
            ctx->pc = 0x4A99DCu;
            goto label_4a99dc;
        }
    }
    ctx->pc = 0x4A99CCu;
    // 0x4a99cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4a99ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a99d0: 0xc12aa80  jal         func_4AAA00
    ctx->pc = 0x4A99D0u;
    SET_GPR_U32(ctx, 31, 0x4A99D8u);
    ctx->pc = 0x4A99D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A99D0u;
    // 0x4a99d4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AAA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AAA00u, 0x4A99D0u, 0x4A99D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A99D8u;
label_4a99d8:
    // 0x4a99d8: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x4a99d8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_4a99dc:
    // 0x4a99dc: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A99DCu;
    {
        const bool branch_taken_0x4a99dc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A99E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A99DCu;
        // 0x4a99e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a99dc) {
            ctx->pc = 0x4A99F0u;
            goto label_4a99f0;
        }
    }
    ctx->pc = 0x4A99E4u;
    // 0x4a99e4: 0xc12aa80  jal         func_4AAA00
    ctx->pc = 0x4A99E4u;
    SET_GPR_U32(ctx, 31, 0x4A99ECu);
    ctx->pc = 0x4A99E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A99E4u;
    // 0x4a99e8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AAA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AAA00u, 0x4A99E4u, 0x4A99ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A99ECu;
label_4a99ec:
    // 0x4a99ec: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x4a99ecu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_4a99f0:
    // 0x4a99f0: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A99F0u;
    {
        const bool branch_taken_0x4a99f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A99F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A99F0u;
        // 0x4a99f4: 0x161080  sll         $v0, $s6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a99f0) {
            ctx->pc = 0x4A9A08u;
            goto label_4a9a08;
        }
    }
    ctx->pc = 0x4A99F8u;
    // 0x4a99f8: 0x26c30001  addiu       $v1, $s6, 0x1
    ctx->pc = 0x4a99f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x4a99fc: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x4a99fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x4a9a00: 0x3076ffff  andi        $s6, $v1, 0xFFFF
    ctx->pc = 0x4a9a00u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x4a9a04: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x4a9a04u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
label_4a9a08:
    // 0x4a9a08: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x4a9a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x4a9a0c: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x4a9a0cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4a9a10: 0x272182b  sltu        $v1, $s3, $s2
    ctx->pc = 0x4a9a10u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x4a9a14: 0x1460ffe6  bnez        $v1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x4A9A14u;
    {
        const bool branch_taken_0x4a9a14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A9A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9A14u;
        // 0x4a9a18: 0x326400ff  andi        $a0, $s3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9a14) {
            ctx->pc = 0x4A99B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a99b0;
        }
    }
    ctx->pc = 0x4A9A1Cu;
    // 0x4a9a1c: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x4A9A1Cu;
    {
        const bool branch_taken_0x4a9a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9A1Cu;
        // 0x4a9a20: 0x8fa60020  lw          $a2, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9a1c) {
            ctx->pc = 0x4A9BB0u;
            goto label_4a9bb0;
        }
    }
    ctx->pc = 0x4A9A24u;
label_4a9a24:
    // 0x4a9a24: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4a9a24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a9a28: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4a9a28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a9a2c: 0x0  nop
    ctx->pc = 0x4a9a2cu;
    // NOP
label_4a9a30:
    // 0x4a9a30: 0xc14e90c  jal         func_53A430
    ctx->pc = 0x4A9A30u;
    SET_GPR_U32(ctx, 31, 0x4A9A38u);
    ctx->pc = 0x4A9A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A9A30u;
    // 0x4a9a34: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A430u, 0x4A9A30u, 0x4A9A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A9A38u;
label_4a9a38:
    // 0x4a9a38: 0x12a00006  beqz        $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x4A9A38u;
    {
        const bool branch_taken_0x4a9a38 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9A38u;
        // 0x4a9a3c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9a38) {
            ctx->pc = 0x4A9A54u;
            goto label_4a9a54;
        }
    }
    ctx->pc = 0x4A9A40u;
    // 0x4a9a40: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x4a9a40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a9a44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4a9a44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a9a48: 0xc12aaa0  jal         func_4AAA80
    ctx->pc = 0x4A9A48u;
    SET_GPR_U32(ctx, 31, 0x4A9A50u);
    ctx->pc = 0x4A9A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A9A48u;
    // 0x4a9a4c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AAA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AAA80u, 0x4A9A48u, 0x4A9A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A9A50u;
label_4a9a50:
    // 0x4a9a50: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x4a9a50u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_4a9a54:
    // 0x4a9a54: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A9A54u;
    {
        const bool branch_taken_0x4a9a54 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9A54u;
        // 0x4a9a58: 0x8fa60010  lw          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9a54) {
            ctx->pc = 0x4A9A6Cu;
            goto label_4a9a6c;
        }
    }
    ctx->pc = 0x4A9A5Cu;
    // 0x4a9a5c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4a9a5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a9a60: 0xc12aaa0  jal         func_4AAA80
    ctx->pc = 0x4A9A60u;
    SET_GPR_U32(ctx, 31, 0x4A9A68u);
    ctx->pc = 0x4A9A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A9A60u;
    // 0x4a9a64: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AAA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AAA80u, 0x4A9A60u, 0x4A9A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A9A68u;
label_4a9a68:
    // 0x4a9a68: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x4a9a68u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_4a9a6c:
    // 0x4a9a6c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A9A6Cu;
    {
        const bool branch_taken_0x4a9a6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9A6Cu;
        // 0x4a9a70: 0x161080  sll         $v0, $s6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9a6c) {
            ctx->pc = 0x4A9A84u;
            goto label_4a9a84;
        }
    }
    ctx->pc = 0x4A9A74u;
    // 0x4a9a74: 0x26c30001  addiu       $v1, $s6, 0x1
    ctx->pc = 0x4a9a74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x4a9a78: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x4a9a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x4a9a7c: 0x3076ffff  andi        $s6, $v1, 0xFFFF
    ctx->pc = 0x4a9a7cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x4a9a80: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x4a9a80u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
label_4a9a84:
    // 0x4a9a84: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x4a9a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x4a9a88: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x4a9a88u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4a9a8c: 0x2e630002  sltiu       $v1, $s3, 0x2
    ctx->pc = 0x4a9a8cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4a9a90: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x4A9A90u;
    {
        const bool branch_taken_0x4a9a90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A9A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9A90u;
        // 0x4a9a94: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9a90) {
            ctx->pc = 0x4A9A30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a9a30;
        }
    }
    ctx->pc = 0x4A9A98u;
    // 0x4a9a98: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x4A9A98u;
    {
        const bool branch_taken_0x4a9a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9A98u;
        // 0x4a9a9c: 0x8fa60020  lw          $a2, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9a98) {
            ctx->pc = 0x4A9BB0u;
            goto label_4a9bb0;
        }
    }
    ctx->pc = 0x4A9AA0u;
label_4a9aa0:
    // 0x4a9aa0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x4A9AA0u;
    {
        const bool branch_taken_0x4a9aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9AA0u;
        // 0x4a9aa4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9aa0) {
            ctx->pc = 0x4A9AFCu;
            goto label_4a9afc;
        }
    }
    ctx->pc = 0x4A9AA8u;
label_4a9aa8:
    // 0x4a9aa8: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x4A9AA8u;
    SET_GPR_U32(ctx, 31, 0x4A9AB0u);
    ctx->pc = 0x4A9AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A9AA8u;
    // 0x4a9aac: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x4A9AA8u, 0x4A9AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A9AB0u;
label_4a9ab0:
    // 0x4a9ab0: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A9AB0u;
    {
        const bool branch_taken_0x4a9ab0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9AB0u;
        // 0x4a9ab4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9ab0) {
            ctx->pc = 0x4A9AC8u;
            goto label_4a9ac8;
        }
    }
    ctx->pc = 0x4A9AB8u;
    // 0x4a9ab8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4a9ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a9abc: 0xc12ab0e  jal         func_4AAC38
    ctx->pc = 0x4A9ABCu;
    SET_GPR_U32(ctx, 31, 0x4A9AC4u);
    ctx->pc = 0x4A9AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A9ABCu;
    // 0x4a9ac0: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AAC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AAC38u, 0x4A9ABCu, 0x4A9AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A9AC4u;
label_4a9ac4:
    // 0x4a9ac4: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x4a9ac4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_4a9ac8:
    // 0x4a9ac8: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A9AC8u;
    {
        const bool branch_taken_0x4a9ac8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9AC8u;
        // 0x4a9acc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9ac8) {
            ctx->pc = 0x4A9ADCu;
            goto label_4a9adc;
        }
    }
    ctx->pc = 0x4A9AD0u;
    // 0x4a9ad0: 0xc12ab0e  jal         func_4AAC38
    ctx->pc = 0x4A9AD0u;
    SET_GPR_U32(ctx, 31, 0x4A9AD8u);
    ctx->pc = 0x4A9AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A9AD0u;
    // 0x4a9ad4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AAC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AAC38u, 0x4A9AD0u, 0x4A9AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A9AD8u;
label_4a9ad8:
    // 0x4a9ad8: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x4a9ad8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_4a9adc:
    // 0x4a9adc: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A9ADCu;
    {
        const bool branch_taken_0x4a9adc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9ADCu;
        // 0x4a9ae0: 0x161080  sll         $v0, $s6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9adc) {
            ctx->pc = 0x4A9AF4u;
            goto label_4a9af4;
        }
    }
    ctx->pc = 0x4A9AE4u;
    // 0x4a9ae4: 0x26c30001  addiu       $v1, $s6, 0x1
    ctx->pc = 0x4a9ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x4a9ae8: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x4a9ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x4a9aec: 0x3076ffff  andi        $s6, $v1, 0xFFFF
    ctx->pc = 0x4a9aecu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x4a9af0: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x4a9af0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
label_4a9af4:
    // 0x4a9af4: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x4a9af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x4a9af8: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x4a9af8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_4a9afc:
    // 0x4a9afc: 0xc1532b0  jal         func_54CAC0
    ctx->pc = 0x4A9AFCu;
    SET_GPR_U32(ctx, 31, 0x4A9B04u);
    ctx->pc = 0x54CAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAC0u, 0x4A9AFCu, 0x4A9B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A9B04u;
label_4a9b04:
    // 0x4a9b04: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x4a9b04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4a9b08: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x4A9B08u;
    {
        const bool branch_taken_0x4a9b08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A9B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9B08u;
        // 0x4a9b0c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9b08) {
            ctx->pc = 0x4A9AA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a9aa8;
        }
    }
    ctx->pc = 0x4A9B10u;
    // 0x4a9b10: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x4A9B10u;
    {
        const bool branch_taken_0x4a9b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9B10u;
        // 0x4a9b14: 0x8fa60020  lw          $a2, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9b10) {
            ctx->pc = 0x4A9BB0u;
            goto label_4a9bb0;
        }
    }
    ctx->pc = 0x4A9B18u;
label_4a9b18:
    // 0x4a9b18: 0xc14edec  jal         func_53B7B0
    ctx->pc = 0x4A9B18u;
    SET_GPR_U32(ctx, 31, 0x4A9B20u);
    ctx->pc = 0x4A9B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A9B18u;
    // 0x4a9b1c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53B7B0u, 0x4A9B18u, 0x4A9B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A9B20u;
label_4a9b20:
    // 0x4a9b20: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4a9b20u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a9b24: 0x12600022  beqz        $s3, . + 4 + (0x22 << 2)
    ctx->pc = 0x4A9B24u;
    {
        const bool branch_taken_0x4a9b24 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9B24u;
        // 0x4a9b28: 0x8fa60020  lw          $a2, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9b24) {
            ctx->pc = 0x4A9BB0u;
            goto label_4a9bb0;
        }
    }
    ctx->pc = 0x4A9B2Cu;
    // 0x4a9b2c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4a9b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4a9b30:
    // 0x4a9b30: 0xc14edde  jal         func_53B778
    ctx->pc = 0x4A9B30u;
    SET_GPR_U32(ctx, 31, 0x4A9B38u);
    ctx->pc = 0x4A9B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A9B30u;
    // 0x4a9b34: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53B778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53B778u, 0x4A9B30u, 0x4A9B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A9B38u;
label_4a9b38:
    // 0x4a9b38: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A9B38u;
    {
        const bool branch_taken_0x4a9b38 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9B38u;
        // 0x4a9b3c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9b38) {
            ctx->pc = 0x4A9B50u;
            goto label_4a9b50;
        }
    }
    ctx->pc = 0x4A9B40u;
    // 0x4a9b40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4a9b40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a9b44: 0xc12ab30  jal         func_4AACC0
    ctx->pc = 0x4A9B44u;
    SET_GPR_U32(ctx, 31, 0x4A9B4Cu);
    ctx->pc = 0x4A9B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A9B44u;
    // 0x4a9b48: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AACC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AACC0u, 0x4A9B44u, 0x4A9B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A9B4Cu;
label_4a9b4c:
    // 0x4a9b4c: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x4a9b4cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_4a9b50:
    // 0x4a9b50: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A9B50u;
    {
        const bool branch_taken_0x4a9b50 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9B50u;
        // 0x4a9b54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9b50) {
            ctx->pc = 0x4A9B64u;
            goto label_4a9b64;
        }
    }
    ctx->pc = 0x4A9B58u;
    // 0x4a9b58: 0xc12ab30  jal         func_4AACC0
    ctx->pc = 0x4A9B58u;
    SET_GPR_U32(ctx, 31, 0x4A9B60u);
    ctx->pc = 0x4A9B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A9B58u;
    // 0x4a9b5c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AACC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AACC0u, 0x4A9B58u, 0x4A9B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A9B60u;
label_4a9b60:
    // 0x4a9b60: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x4a9b60u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_4a9b64:
    // 0x4a9b64: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A9B64u;
    {
        const bool branch_taken_0x4a9b64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9B64u;
        // 0x4a9b68: 0x161080  sll         $v0, $s6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9b64) {
            ctx->pc = 0x4A9B7Cu;
            goto label_4a9b7c;
        }
    }
    ctx->pc = 0x4A9B6Cu;
    // 0x4a9b6c: 0x26c30001  addiu       $v1, $s6, 0x1
    ctx->pc = 0x4a9b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x4a9b70: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x4a9b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x4a9b74: 0x3076ffff  andi        $s6, $v1, 0xFFFF
    ctx->pc = 0x4a9b74u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x4a9b78: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x4a9b78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
label_4a9b7c:
    // 0x4a9b7c: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x4a9b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x4a9b80: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x4a9b80u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4a9b84: 0x253182b  sltu        $v1, $s2, $s3
    ctx->pc = 0x4a9b84u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x4a9b88: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x4A9B88u;
    {
        const bool branch_taken_0x4a9b88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A9B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9B88u;
        // 0x4a9b8c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9b88) {
            ctx->pc = 0x4A9B30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a9b30;
        }
    }
    ctx->pc = 0x4A9B90u;
    // 0x4a9b90: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4A9B90u;
    {
        const bool branch_taken_0x4a9b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9B90u;
        // 0x4a9b94: 0x8fa60020  lw          $a2, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9b90) {
            ctx->pc = 0x4A9BB0u;
            goto label_4a9bb0;
        }
    }
    ctx->pc = 0x4A9B98u;
label_4a9b98:
    // 0x4a9b98: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x4a9b98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a9b9c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4a9b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4a9ba0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x4a9ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x4a9ba4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4A9BA4u;
    {
        const bool branch_taken_0x4a9ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9BA4u;
        // 0x4a9ba8: 0xafa50004  sw          $a1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9ba4) {
            ctx->pc = 0x4A9BC0u;
            goto label_4a9bc0;
        }
    }
    ctx->pc = 0x4A9BACu;
label_4a9bac:
    // 0x4a9bac: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x4a9bacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_4a9bb0:
    // 0x4a9bb0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x4a9bb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x4a9bb4: 0x2cc20007  sltiu       $v0, $a2, 0x7
    ctx->pc = 0x4a9bb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x4a9bb8: 0x1440ff35  bnez        $v0, . + 4 + (-0xCB << 2)
    ctx->pc = 0x4A9BB8u;
    {
        const bool branch_taken_0x4a9bb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A9BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9BB8u;
        // 0x4a9bbc: 0xafa60020  sw          $a2, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9bb8) {
            ctx->pc = 0x4A9890u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a9890;
        }
    }
    ctx->pc = 0x4A9BC0u;
label_4a9bc0:
    // 0x4a9bc0: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x4a9bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x4a9bc4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4A9BC4u;
    {
        const bool branch_taken_0x4a9bc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9BC4u;
        // 0x4a9bc8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9bc4) {
            ctx->pc = 0x4A9BD4u;
            goto label_4a9bd4;
        }
    }
    ctx->pc = 0x4A9BCCu;
    // 0x4a9bcc: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x4a9bccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x4a9bd0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x4a9bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_4a9bd4:
    // 0x4a9bd4: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x4a9bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x4a9bd8: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x4a9bd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4a9bdc: 0xa4760000  sh          $s6, 0x0($v1)
    ctx->pc = 0x4a9bdcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 22));
    // 0x4a9be0: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x4a9be0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4a9be4: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x4a9be4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x4a9be8: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x4a9be8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4a9bec: 0x6ba50007  ldl         $a1, 0x7($sp)
    ctx->pc = 0x4a9becu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x4a9bf0: 0x6fa50000  ldr         $a1, 0x0($sp)
    ctx->pc = 0x4a9bf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x4a9bf4: 0xb0850007  sdl         $a1, 0x7($a0)
    ctx->pc = 0x4a9bf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a9bf8: 0xb4850000  sdr         $a1, 0x0($a0)
    ctx->pc = 0x4a9bf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a9bfc: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x4a9bfcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4a9c00: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x4a9c00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4a9c04: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x4a9c04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4a9c08: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x4a9c08u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4a9c0c: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x4a9c0cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4a9c10: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x4a9c10u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a9c14: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4a9c14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a9c18: 0x3e00008  jr          $ra
    ctx->pc = 0x4A9C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A9C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9C18u;
        // 0x4a9c1c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A9C18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A9C20u;
}
