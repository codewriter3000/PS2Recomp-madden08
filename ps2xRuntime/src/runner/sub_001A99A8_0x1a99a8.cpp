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

// Function: sub_001A99A8
// Address: 0x1a99a8 - 0x1a9e90
void sub_001A99A8_0x1a99a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A99A8_0x1a99a8");
#endif

    switch (ctx->pc) {
        case 0x1a99d8u: goto label_1a99d8;
        case 0x1a99f8u: goto label_1a99f8;
        case 0x1a9a0cu: goto label_1a9a0c;
        case 0x1a9a24u: goto label_1a9a24;
        case 0x1a9a38u: goto label_1a9a38;
        case 0x1a9a70u: goto label_1a9a70;
        case 0x1a9a88u: goto label_1a9a88;
        case 0x1a9aacu: goto label_1a9aac;
        case 0x1a9ad0u: goto label_1a9ad0;
        case 0x1a9bd4u: goto label_1a9bd4;
        case 0x1a9becu: goto label_1a9bec;
        case 0x1a9c00u: goto label_1a9c00;
        case 0x1a9c20u: goto label_1a9c20;
        case 0x1a9ca8u: goto label_1a9ca8;
        case 0x1a9cc8u: goto label_1a9cc8;
        case 0x1a9d50u: goto label_1a9d50;
        case 0x1a9d58u: goto label_1a9d58;
        case 0x1a9d70u: goto label_1a9d70;
        case 0x1a9dd8u: goto label_1a9dd8;
        case 0x1a9e30u: goto label_1a9e30;
        case 0x1a9e54u: goto label_1a9e54;
        case 0x1a9e5cu: goto label_1a9e5c;
        default: break;
    }

    ctx->pc = 0x1a99a8u;

    // 0x1a99a8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1a99a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1a99ac: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x1a99acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x1a99b0: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x1a99b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x1a99b4: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x1a99b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x1a99b8: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x1a99b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x1a99bc: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x1a99bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x1a99c0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1a99c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1a99c4: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x1a99c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x1a99c8: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x1a99c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x1a99cc: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1a99ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1a99d0: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1A99D0u;
    SET_GPR_U32(ctx, 31, 0x1A99D8u);
    ctx->pc = 0x1A99D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A99D0u;
    // 0x1a99d4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1A99D0u, 0x1A99D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A99D8u;
label_1a99d8:
    // 0x1a99d8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1a99d8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a99dc: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x1a99dcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x1a99e0: 0x1688c0  sll         $s1, $s6, 3
    ctx->pc = 0x1a99e0u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 22), 3));
    // 0x1a99e4: 0x2610ae90  addiu       $s0, $s0, -0x5170
    ctx->pc = 0x1a99e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946448));
    // 0x1a99e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a99e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a99ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a99ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a99f0: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1A99F0u;
    SET_GPR_U32(ctx, 31, 0x1A99F8u);
    ctx->pc = 0x1A99F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A99F0u;
    // 0x1a99f4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1A99F0u, 0x1A99F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A99F8u;
label_1a99f8:
    // 0x1a99f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a99f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a99fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a99fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9a00: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1a9a00u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9a04: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1A9A04u;
    SET_GPR_U32(ctx, 31, 0x1A9A0Cu);
    ctx->pc = 0x1A9A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9A04u;
    // 0x1a9a08: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1A9A04u, 0x1A9A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9A0Cu;
label_1a9a0c:
    // 0x1a9a0c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a9a0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9a10: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1a9a10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9a14: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1a9a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9a18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a9a18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9a1c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1A9A1Cu;
    SET_GPR_U32(ctx, 31, 0x1A9A24u);
    ctx->pc = 0x1A9A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9A1Cu;
    // 0x1a9a20: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1A9A1Cu, 0x1A9A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9A24u;
label_1a9a24:
    // 0x1a9a24: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a9a24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9a28: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a9a28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9a2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a9a2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9a30: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1A9A30u;
    SET_GPR_U32(ctx, 31, 0x1A9A38u);
    ctx->pc = 0x1A9A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9A30u;
    // 0x1a9a34: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1A9A30u, 0x1A9A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9A38u;
label_1a9a38:
    // 0x1a9a38: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1a9a38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1a9a3c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1a9a3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1a9a40: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1a9a40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1a9a44: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a9a44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a9a48: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1a9a48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9a4c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1a9a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1a9a50: 0x24a5be20  addiu       $a1, $a1, -0x41E0
    ctx->pc = 0x1a9a50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950432));
    // 0x1a9a54: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1a9a54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1a9a58: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x1a9a58u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a9a5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a9a5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9a60: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1a9a60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1a9a64: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a9a64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9a68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A9A68u;
    SET_GPR_U32(ctx, 31, 0x1A9A70u);
    ctx->pc = 0x1A9A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9A68u;
    // 0x1a9a6c: 0x240803e0  addiu       $t0, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A9A68u, 0x1A9A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9A70u;
label_1a9a70:
    // 0x1a9a70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a9a70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9a74: 0x16000046  bnez        $s0, . + 4 + (0x46 << 2)
    ctx->pc = 0x1A9A74u;
    {
        const bool branch_taken_0x1a9a74 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a9a74) {
            ctx->pc = 0x1A9B90u;
            goto label_1a9b90;
        }
    }
    ctx->pc = 0x1A9A7Cu;
    // 0x1a9a7c: 0x3c170012  lui         $s7, 0x12
    ctx->pc = 0x1a9a7cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)18 << 16));
    // 0x1a9a80: 0x3c150012  lui         $s5, 0x12
    ctx->pc = 0x1a9a80u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)18 << 16));
    // 0x1a9a84: 0x0  nop
    ctx->pc = 0x1a9a84u;
    // NOP
label_1a9a88:
    // 0x1a9a88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a9a88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9a8c: 0x26e5be78  addiu       $a1, $s7, -0x4188
    ctx->pc = 0x1a9a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294950520));
    // 0x1a9a90: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1a9a90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9a94: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x1a9a94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1a9a98: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x1a9a98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1a9a9c: 0x27a90028  addiu       $t1, $sp, 0x28
    ctx->pc = 0x1a9a9cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1a9aa0: 0x27aa002c  addiu       $t2, $sp, 0x2C
    ctx->pc = 0x1a9aa0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1a9aa4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A9AA4u;
    SET_GPR_U32(ctx, 31, 0x1A9AACu);
    ctx->pc = 0x1A9AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9AA4u;
    // 0x1a9aa8: 0x27ab0030  addiu       $t3, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A9AA4u, 0x1A9AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9AACu;
label_1a9aac:
    // 0x1a9aac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a9aacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9ab0: 0x16000037  bnez        $s0, . + 4 + (0x37 << 2)
    ctx->pc = 0x1A9AB0u;
    {
        const bool branch_taken_0x1a9ab0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A9AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9AB0u;
        // 0x1a9ab4: 0x8fa90020  lw          $t1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9ab0) {
            ctx->pc = 0x1A9B90u;
            goto label_1a9b90;
        }
    }
    ctx->pc = 0x1A9AB8u;
    // 0x1a9ab8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a9ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9abc: 0x26a5bee0  addiu       $a1, $s5, -0x4120
    ctx->pc = 0x1a9abcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294950624));
    // 0x1a9ac0: 0x27a60034  addiu       $a2, $sp, 0x34
    ctx->pc = 0x1a9ac0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1a9ac4: 0x27a70038  addiu       $a3, $sp, 0x38
    ctx->pc = 0x1a9ac4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1a9ac8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A9AC8u;
    SET_GPR_U32(ctx, 31, 0x1A9AD0u);
    ctx->pc = 0x1A9ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9AC8u;
    // 0x1a9acc: 0x27a8003c  addiu       $t0, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A9AC8u, 0x1A9AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9AD0u;
label_1a9ad0:
    // 0x1a9ad0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a9ad0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9ad4: 0x1600002e  bnez        $s0, . + 4 + (0x2E << 2)
    ctx->pc = 0x1A9AD4u;
    {
        const bool branch_taken_0x1a9ad4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A9AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9AD4u;
        // 0x1a9ad8: 0x97a20034  lhu         $v0, 0x34($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9ad4) {
            ctx->pc = 0x1A9B90u;
            goto label_1a9b90;
        }
    }
    ctx->pc = 0x1A9ADCu;
    // 0x1a9adc: 0x97a40038  lhu         $a0, 0x38($sp)
    ctx->pc = 0x1a9adcu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1a9ae0: 0x97a3003c  lhu         $v1, 0x3C($sp)
    ctx->pc = 0x1a9ae0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1a9ae4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1a9ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a9ae8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1a9ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a9aec: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x1a9aecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1a9af0: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1A9AF0u;
    {
        const bool branch_taken_0x1a9af0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9AF0u;
        // 0x1a9af4: 0x8fa30024  lw          $v1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9af0) {
            ctx->pc = 0x1A9B54u;
            goto label_1a9b54;
        }
    }
    ctx->pc = 0x1A9AF8u;
    // 0x1a9af8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a9af8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a9afc: 0x0  nop
    ctx->pc = 0x1a9afcu;
    // NOP
    // 0x1a9b00: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1a9b00u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1a9b04: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x1a9b04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a9b08: 0x1410c0  sll         $v0, $s4, 3
    ctx->pc = 0x1a9b08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x1a9b0c: 0x532821  addu        $a1, $v0, $s3
    ctx->pc = 0x1a9b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1a9b10: 0x523021  addu        $a2, $v0, $s2
    ctx->pc = 0x1a9b10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1a9b14: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1a9b14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a9b18: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1a9b18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9b1c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1a9b1cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a9b20: 0x0  nop
    ctx->pc = 0x1a9b20u;
    // NOP
    // 0x1a9b24: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a9b24u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a9b28: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1a9b28u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x1a9b2c: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x1a9b2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x1a9b30: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x1a9b30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1a9b34: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1a9b34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a9b38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a9b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a9b3c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a9b3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a9b40: 0x0  nop
    ctx->pc = 0x1a9b40u;
    // NOP
    // 0x1a9b44: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a9b44u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a9b48: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1a9b48u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x1a9b4c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1A9B4Cu;
    {
        const bool branch_taken_0x1a9b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9B4Cu;
        // 0x1a9b50: 0xe4c00000  swc1        $f0, 0x0($a2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9b4c) {
            ctx->pc = 0x1A9B6Cu;
            goto label_1a9b6c;
        }
    }
    ctx->pc = 0x1A9B54u;
label_1a9b54:
    // 0x1a9b54: 0x1410c0  sll         $v0, $s4, 3
    ctx->pc = 0x1a9b54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x1a9b58: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x1a9b58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1a9b5c: 0x522021  addu        $a0, $v0, $s2
    ctx->pc = 0x1a9b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1a9b60: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1a9b60u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x1a9b64: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1a9b64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9b68: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1a9b68u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_1a9b6c:
    // 0x1a9b6c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x1a9b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a9b70: 0xf31021  addu        $v0, $a3, $s3
    ctx->pc = 0x1a9b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 19)));
    // 0x1a9b74: 0xf22821  addu        $a1, $a3, $s2
    ctx->pc = 0x1a9b74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 18)));
    // 0x1a9b78: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x1a9b78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1a9b7c: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x1a9b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
    // 0x1a9b80: 0x3074ffff  andi        $s4, $v1, 0xFFFF
    ctx->pc = 0x1a9b80u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1a9b84: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x1a9b84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a9b88: 0x1200ffbf  beqz        $s0, . + 4 + (-0x41 << 2)
    ctx->pc = 0x1A9B88u;
    {
        const bool branch_taken_0x1a9b88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9B88u;
        // 0x1a9b8c: 0xaca20004  sw          $v0, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9b88) {
            ctx->pc = 0x1A9A88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a9a88;
        }
    }
    ctx->pc = 0x1A9B90u;
label_1a9b90:
    // 0x1a9b90: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A9B90u;
    {
        const bool branch_taken_0x1a9b90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9B90u;
        // 0x1a9b94: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9b90) {
            ctx->pc = 0x1A9BB4u;
            goto label_1a9bb4;
        }
    }
    ctx->pc = 0x1A9B98u;
    // 0x1a9b98: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1a9b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1a9b9c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A9B9Cu;
    {
        const bool branch_taken_0x1a9b9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A9BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9B9Cu;
        // 0x1a9ba0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9b9c) {
            ctx->pc = 0x1A9BB4u;
            goto label_1a9bb4;
        }
    }
    ctx->pc = 0x1A9BA4u;
    // 0x1a9ba4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A9BA4u;
    {
        const bool branch_taken_0x1a9ba4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A9BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9BA4u;
        // 0x1a9ba8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9ba4) {
            ctx->pc = 0x1A9BB4u;
            goto label_1a9bb4;
        }
    }
    ctx->pc = 0x1A9BACu;
    // 0x1a9bac: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A9BACu;
    {
        const bool branch_taken_0x1a9bac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A9BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9BACu;
        // 0x1a9bb0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9bac) {
            ctx->pc = 0x1A9BBCu;
            goto label_1a9bbc;
        }
    }
    ctx->pc = 0x1A9BB4u;
label_1a9bb4:
    // 0x1a9bb4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a9bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a9bb8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a9bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a9bbc:
    // 0x1a9bbc: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A9BBCu;
    {
        const bool branch_taken_0x1a9bbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A9BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9BBCu;
        // 0x1a9bc0: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9bbc) {
            ctx->pc = 0x1A9BDCu;
            goto label_1a9bdc;
        }
    }
    ctx->pc = 0x1A9BC4u;
    // 0x1a9bc4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A9BC4u;
    {
        const bool branch_taken_0x1a9bc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9BC4u;
        // 0x1a9bc8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9bc4) {
            ctx->pc = 0x1A9BECu;
            goto label_1a9bec;
        }
    }
    ctx->pc = 0x1A9BCCu;
    // 0x1a9bcc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1A9BCCu;
    SET_GPR_U32(ctx, 31, 0x1A9BD4u);
    ctx->pc = 0x1A9BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9BCCu;
    // 0x1a9bd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1A9BCCu, 0x1A9BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9BD4u;
label_1a9bd4:
    // 0x1a9bd4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A9BD4u;
    {
        const bool branch_taken_0x1a9bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9BD4u;
        // 0x1a9bd8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9bd4) {
            ctx->pc = 0x1A9BECu;
            goto label_1a9bec;
        }
    }
    ctx->pc = 0x1A9BDCu;
label_1a9bdc:
    // 0x1a9bdc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A9BDCu;
    {
        const bool branch_taken_0x1a9bdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9bdc) {
            ctx->pc = 0x1A9BECu;
            goto label_1a9bec;
        }
    }
    ctx->pc = 0x1A9BE4u;
    // 0x1a9be4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1A9BE4u;
    SET_GPR_U32(ctx, 31, 0x1A9BECu);
    ctx->pc = 0x1A9BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9BE4u;
    // 0x1a9be8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1A9BE4u, 0x1A9BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9BECu;
label_1a9bec:
    // 0x1a9bec: 0x16000097  bnez        $s0, . + 4 + (0x97 << 2)
    ctx->pc = 0x1A9BECu;
    {
        const bool branch_taken_0x1a9bec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A9BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9BECu;
        // 0x1a9bf0: 0x214382b  sltu        $a3, $s0, $s4 (Delay Slot)
        SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9bec) {
            ctx->pc = 0x1A9E4Cu;
            goto label_1a9e4c;
        }
    }
    ctx->pc = 0x1A9BF4u;
    // 0x1a9bf4: 0x10e00026  beqz        $a3, . + 4 + (0x26 << 2)
    ctx->pc = 0x1A9BF4u;
    {
        const bool branch_taken_0x1a9bf4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9BF4u;
        // 0x1a9bf8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9bf4) {
            ctx->pc = 0x1A9C90u;
            goto label_1a9c90;
        }
    }
    ctx->pc = 0x1A9BFCu;
    // 0x1a9bfc: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x1a9bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1a9c00:
    // 0x1a9c00: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1a9c00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1a9c04: 0x94102b  sltu        $v0, $a0, $s4
    ctx->pc = 0x1a9c04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x1a9c08: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1A9C08u;
    {
        const bool branch_taken_0x1a9c08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9C08u;
        // 0x1a9c0c: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9c08) {
            ctx->pc = 0x1A9C80u;
            goto label_1a9c80;
        }
    }
    ctx->pc = 0x1A9C10u;
    // 0x1a9c10: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x1a9c10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1a9c14: 0x532821  addu        $a1, $v0, $s3
    ctx->pc = 0x1a9c14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1a9c18: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x1a9c18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1a9c1c: 0x0  nop
    ctx->pc = 0x1a9c1cu;
    // NOP
label_1a9c20:
    // 0x1a9c20: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x1a9c20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a9c24: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1a9c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1a9c28: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1a9c28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a9c2c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1a9c2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a9c30: 0x0  nop
    ctx->pc = 0x1a9c30u;
    // NOP
    // 0x1a9c34: 0x4502000e  bc1fl       . + 4 + (0xE << 2)
    ctx->pc = 0x1A9C34u;
    {
        const bool branch_taken_0x1a9c34 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a9c34) {
            ctx->pc = 0x1A9C38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A9C34u;
            // 0x1a9c38: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A9C70u;
            goto label_1a9c70;
        }
    }
    ctx->pc = 0x1A9C3Cu;
    // 0x1a9c3c: 0x68a30007  ldl         $v1, 0x7($a1)
    ctx->pc = 0x1a9c3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1a9c40: 0x6ca30000  ldr         $v1, 0x0($a1)
    ctx->pc = 0x1a9c40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1a9c44: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x1a9c44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a9c48: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x1a9c48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a9c4c: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x1a9c4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1a9c50: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x1a9c50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1a9c54: 0xb0a30007  sdl         $v1, 0x7($a1)
    ctx->pc = 0x1a9c54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a9c58: 0xb4a30000  sdr         $v1, 0x0($a1)
    ctx->pc = 0x1a9c58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a9c5c: 0x6ba30007  ldl         $v1, 0x7($sp)
    ctx->pc = 0x1a9c5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1a9c60: 0x6fa30000  ldr         $v1, 0x0($sp)
    ctx->pc = 0x1a9c60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1a9c64: 0xb0430007  sdl         $v1, 0x7($v0)
    ctx->pc = 0x1a9c64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a9c68: 0xb4430000  sdr         $v1, 0x0($v0)
    ctx->pc = 0x1a9c68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a9c6c: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x1a9c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_1a9c70:
    // 0x1a9c70: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1a9c70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a9c74: 0x94182b  sltu        $v1, $a0, $s4
    ctx->pc = 0x1a9c74u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x1a9c78: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1A9C78u;
    {
        const bool branch_taken_0x1a9c78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A9C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9C78u;
        // 0x1a9c7c: 0x410c0  sll         $v0, $a0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9c78) {
            ctx->pc = 0x1A9C20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a9c20;
        }
    }
    ctx->pc = 0x1A9C80u;
label_1a9c80:
    // 0x1a9c80: 0x30c5ffff  andi        $a1, $a2, 0xFFFF
    ctx->pc = 0x1a9c80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x1a9c84: 0xb4102b  sltu        $v0, $a1, $s4
    ctx->pc = 0x1a9c84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x1a9c88: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x1A9C88u;
    {
        const bool branch_taken_0x1a9c88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A9C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9C88u;
        // 0x1a9c8c: 0x24a30001  addiu       $v1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9c88) {
            ctx->pc = 0x1A9C00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a9c00;
        }
    }
    ctx->pc = 0x1A9C90u;
label_1a9c90:
    // 0x1a9c90: 0x1600006e  bnez        $s0, . + 4 + (0x6E << 2)
    ctx->pc = 0x1A9C90u;
    {
        const bool branch_taken_0x1a9c90 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a9c90) {
            ctx->pc = 0x1A9E4Cu;
            goto label_1a9e4c;
        }
    }
    ctx->pc = 0x1A9C98u;
    // 0x1a9c98: 0x10e00027  beqz        $a3, . + 4 + (0x27 << 2)
    ctx->pc = 0x1A9C98u;
    {
        const bool branch_taken_0x1a9c98 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9C98u;
        // 0x1a9c9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9c98) {
            ctx->pc = 0x1A9D38u;
            goto label_1a9d38;
        }
    }
    ctx->pc = 0x1A9CA0u;
    // 0x1a9ca0: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x1a9ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1a9ca4: 0x0  nop
    ctx->pc = 0x1a9ca4u;
    // NOP
label_1a9ca8:
    // 0x1a9ca8: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1a9ca8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1a9cac: 0x94102b  sltu        $v0, $a0, $s4
    ctx->pc = 0x1a9cacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x1a9cb0: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1A9CB0u;
    {
        const bool branch_taken_0x1a9cb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9CB0u;
        // 0x1a9cb4: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9cb0) {
            ctx->pc = 0x1A9D28u;
            goto label_1a9d28;
        }
    }
    ctx->pc = 0x1A9CB8u;
    // 0x1a9cb8: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x1a9cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1a9cbc: 0x522821  addu        $a1, $v0, $s2
    ctx->pc = 0x1a9cbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1a9cc0: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x1a9cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1a9cc4: 0x0  nop
    ctx->pc = 0x1a9cc4u;
    // NOP
label_1a9cc8:
    // 0x1a9cc8: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x1a9cc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a9ccc: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1a9cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1a9cd0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1a9cd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a9cd4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1a9cd4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a9cd8: 0x0  nop
    ctx->pc = 0x1a9cd8u;
    // NOP
    // 0x1a9cdc: 0x4502000e  bc1fl       . + 4 + (0xE << 2)
    ctx->pc = 0x1A9CDCu;
    {
        const bool branch_taken_0x1a9cdc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a9cdc) {
            ctx->pc = 0x1A9CE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A9CDCu;
            // 0x1a9ce0: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A9D18u;
            goto label_1a9d18;
        }
    }
    ctx->pc = 0x1A9CE4u;
    // 0x1a9ce4: 0x68a30007  ldl         $v1, 0x7($a1)
    ctx->pc = 0x1a9ce4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1a9ce8: 0x6ca30000  ldr         $v1, 0x0($a1)
    ctx->pc = 0x1a9ce8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1a9cec: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x1a9cecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a9cf0: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x1a9cf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a9cf4: 0x684a0007  ldl         $t2, 0x7($v0)
    ctx->pc = 0x1a9cf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x1a9cf8: 0x6c4a0000  ldr         $t2, 0x0($v0)
    ctx->pc = 0x1a9cf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x1a9cfc: 0xb0aa0007  sdl         $t2, 0x7($a1)
    ctx->pc = 0x1a9cfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a9d00: 0xb4aa0000  sdr         $t2, 0x0($a1)
    ctx->pc = 0x1a9d00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a9d04: 0x6ba90007  ldl         $t1, 0x7($sp)
    ctx->pc = 0x1a9d04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x1a9d08: 0x6fa90000  ldr         $t1, 0x0($sp)
    ctx->pc = 0x1a9d08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x1a9d0c: 0xb0490007  sdl         $t1, 0x7($v0)
    ctx->pc = 0x1a9d0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a9d10: 0xb4490000  sdr         $t1, 0x0($v0)
    ctx->pc = 0x1a9d10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a9d14: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x1a9d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_1a9d18:
    // 0x1a9d18: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1a9d18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a9d1c: 0x94182b  sltu        $v1, $a0, $s4
    ctx->pc = 0x1a9d1cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x1a9d20: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1A9D20u;
    {
        const bool branch_taken_0x1a9d20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A9D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9D20u;
        // 0x1a9d24: 0x410c0  sll         $v0, $a0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9d20) {
            ctx->pc = 0x1A9CC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a9cc8;
        }
    }
    ctx->pc = 0x1A9D28u;
label_1a9d28:
    // 0x1a9d28: 0x30c5ffff  andi        $a1, $a2, 0xFFFF
    ctx->pc = 0x1a9d28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x1a9d2c: 0xb4102b  sltu        $v0, $a1, $s4
    ctx->pc = 0x1a9d2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x1a9d30: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x1A9D30u;
    {
        const bool branch_taken_0x1a9d30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A9D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9D30u;
        // 0x1a9d34: 0x24a30001  addiu       $v1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9d30) {
            ctx->pc = 0x1A9CA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a9ca8;
        }
    }
    ctx->pc = 0x1A9D38u;
label_1a9d38:
    // 0x1a9d38: 0x16000044  bnez        $s0, . + 4 + (0x44 << 2)
    ctx->pc = 0x1A9D38u;
    {
        const bool branch_taken_0x1a9d38 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A9D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9D38u;
        // 0x1a9d3c: 0x216102b  sltu        $v0, $s0, $s6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9d38) {
            ctx->pc = 0x1A9E4Cu;
            goto label_1a9e4c;
        }
    }
    ctx->pc = 0x1A9D40u;
    // 0x1a9d40: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x1A9D40u;
    {
        const bool branch_taken_0x1a9d40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9D40u;
        // 0x1a9d44: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9d40) {
            ctx->pc = 0x1A9E4Cu;
            goto label_1a9e4c;
        }
    }
    ctx->pc = 0x1A9D48u;
    // 0x1a9d48: 0x3c170012  lui         $s7, 0x12
    ctx->pc = 0x1a9d48u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)18 << 16));
    // 0x1a9d4c: 0x26950001  addiu       $s5, $s4, 0x1
    ctx->pc = 0x1a9d4cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_1a9d50:
    // 0x1a9d50: 0xc194700  jal         func_651C00
    ctx->pc = 0x1A9D50u;
    SET_GPR_U32(ctx, 31, 0x1A9D58u);
    ctx->pc = 0x1A9D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9D50u;
    // 0x1a9d54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1A9D50u, 0x1A9D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9D58u;
label_1a9d58:
    // 0x1a9d58: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x1a9d58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x1a9d5c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a9d5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a9d60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a9d60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9d64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a9d64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9d68: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1A9D68u;
    {
        const bool branch_taken_0x1a9d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9D68u;
        // 0x1a9d6c: 0xc6610000  lwc1        $f1, 0x0($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9d68) {
            ctx->pc = 0x1A9D74u;
            goto label_1a9d74;
        }
    }
    ctx->pc = 0x1A9D70u;
label_1a9d70:
    // 0x1a9d70: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1a9d70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1a9d74:
    // 0x1a9d74: 0xb4102b  sltu        $v0, $a1, $s4
    ctx->pc = 0x1a9d74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x1a9d78: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1A9D78u;
    {
        const bool branch_taken_0x1a9d78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9D78u;
        // 0x1a9d7c: 0x8fa80020  lw          $t0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9d78) {
            ctx->pc = 0x1A9DBCu;
            goto label_1a9dbc;
        }
    }
    ctx->pc = 0x1A9D80u;
    // 0x1a9d80: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x1a9d80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1a9d84: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x1a9d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1a9d88: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1a9d88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a9d8c: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1a9d8cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a9d90: 0x0  nop
    ctx->pc = 0x1a9d90u;
    // NOP
    // 0x1a9d94: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x1A9D94u;
    {
        const bool branch_taken_0x1a9d94 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a9d94) {
            ctx->pc = 0x1A9D98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A9D94u;
            // 0x1a9d98: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A9DACu;
            goto label_1a9dac;
        }
    }
    ctx->pc = 0x1A9D9Cu;
    // 0x1a9d9c: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x1a9d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1a9da0: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x1a9da0u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x1a9da4: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x1a9da4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a9da8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x1a9da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_1a9dac:
    // 0x1a9dac: 0x1444fff0  bne         $v0, $a0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1A9DACu;
    {
        const bool branch_taken_0x1a9dac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1A9DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9DACu;
        // 0x1a9db0: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9dac) {
            ctx->pc = 0x1A9D70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a9d70;
        }
    }
    ctx->pc = 0x1A9DB4u;
    // 0x1a9db4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1A9DB4u;
    {
        const bool branch_taken_0x1a9db4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9DB4u;
        // 0x1a9db8: 0xc6410000  lwc1        $f1, 0x0($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9db4) {
            ctx->pc = 0x1A9DC4u;
            goto label_1a9dc4;
        }
    }
    ctx->pc = 0x1A9DBCu;
label_1a9dbc:
    // 0x1a9dbc: 0x32a6ffff  andi        $a2, $s5, 0xFFFF
    ctx->pc = 0x1a9dbcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    // 0x1a9dc0: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x1a9dc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1a9dc4:
    // 0x1a9dc4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1a9dc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a9dc8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a9dc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9dcc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1A9DCCu;
    {
        const bool branch_taken_0x1a9dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9DCCu;
        // 0x1a9dd0: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9dcc) {
            ctx->pc = 0x1A9DDCu;
            goto label_1a9ddc;
        }
    }
    ctx->pc = 0x1A9DD4u;
    // 0x1a9dd4: 0x0  nop
    ctx->pc = 0x1a9dd4u;
    // NOP
label_1a9dd8:
    // 0x1a9dd8: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1a9dd8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1a9ddc:
    // 0x1a9ddc: 0xb4102b  sltu        $v0, $a1, $s4
    ctx->pc = 0x1a9ddcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x1a9de0: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1A9DE0u;
    {
        const bool branch_taken_0x1a9de0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9DE0u;
        // 0x1a9de4: 0x510c0  sll         $v0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9de0) {
            ctx->pc = 0x1A9E20u;
            goto label_1a9e20;
        }
    }
    ctx->pc = 0x1A9DE8u;
    // 0x1a9de8: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x1a9de8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1a9dec: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1a9decu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a9df0: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1a9df0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a9df4: 0x0  nop
    ctx->pc = 0x1a9df4u;
    // NOP
    // 0x1a9df8: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x1A9DF8u;
    {
        const bool branch_taken_0x1a9df8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a9df8) {
            ctx->pc = 0x1A9DFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A9DF8u;
            // 0x1a9dfc: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A9E10u;
            goto label_1a9e10;
        }
    }
    ctx->pc = 0x1A9E00u;
    // 0x1a9e00: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x1a9e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1a9e04: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x1a9e04u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x1a9e08: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x1a9e08u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a9e0c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x1a9e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_1a9e10:
    // 0x1a9e10: 0x1444fff1  bne         $v0, $a0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1A9E10u;
    {
        const bool branch_taken_0x1a9e10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1A9E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9E10u;
        // 0x1a9e14: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9e10) {
            ctx->pc = 0x1A9DD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a9dd8;
        }
    }
    ctx->pc = 0x1A9E18u;
    // 0x1a9e18: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1A9E18u;
    {
        const bool branch_taken_0x1a9e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9E18u;
        // 0x1a9e1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9e18) {
            ctx->pc = 0x1A9E28u;
            goto label_1a9e28;
        }
    }
    ctx->pc = 0x1A9E20u;
label_1a9e20:
    // 0x1a9e20: 0x32a7ffff  andi        $a3, $s5, 0xFFFF
    ctx->pc = 0x1a9e20u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    // 0x1a9e24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a9e24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a9e28:
    // 0x1a9e28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A9E28u;
    SET_GPR_U32(ctx, 31, 0x1A9E30u);
    ctx->pc = 0x1A9E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9E28u;
    // 0x1a9e2c: 0x26e5bf40  addiu       $a1, $s7, -0x40C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294950720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A9E28u, 0x1A9E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9E30u;
label_1a9e30:
    // 0x1a9e30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a9e30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9e34: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A9E34u;
    {
        const bool branch_taken_0x1a9e34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A9E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9E34u;
        // 0x1a9e38: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9e34) {
            ctx->pc = 0x1A9E4Cu;
            goto label_1a9e4c;
        }
    }
    ctx->pc = 0x1A9E3Cu;
    // 0x1a9e3c: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1a9e3cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a9e40: 0x236182b  sltu        $v1, $s1, $s6
    ctx->pc = 0x1a9e40u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x1a9e44: 0x1460ffc2  bnez        $v1, . + 4 + (-0x3E << 2)
    ctx->pc = 0x1A9E44u;
    {
        const bool branch_taken_0x1a9e44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a9e44) {
            ctx->pc = 0x1A9D50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a9d50;
        }
    }
    ctx->pc = 0x1A9E4Cu;
label_1a9e4c:
    // 0x1a9e4c: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1A9E4Cu;
    SET_GPR_U32(ctx, 31, 0x1A9E54u);
    ctx->pc = 0x1A9E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9E4Cu;
    // 0x1a9e50: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1A9E4Cu, 0x1A9E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9E54u;
label_1a9e54:
    // 0x1a9e54: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1A9E54u;
    SET_GPR_U32(ctx, 31, 0x1A9E5Cu);
    ctx->pc = 0x1A9E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9E54u;
    // 0x1a9e58: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1A9E54u, 0x1A9E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9E5Cu;
label_1a9e5c:
    // 0x1a9e5c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1a9e5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9e60: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x1a9e60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1a9e64: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x1a9e64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1a9e68: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x1a9e68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1a9e6c: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x1a9e6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1a9e70: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x1a9e70u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a9e74: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x1a9e74u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a9e78: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1a9e78u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a9e7c: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x1a9e7cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a9e80: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1a9e80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a9e84: 0x3e00008  jr          $ra
    ctx->pc = 0x1A9E84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A9E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9E84u;
        // 0x1a9e88: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A9E84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A9E8Cu;
    // 0x1a9e8c: 0x0  nop
    ctx->pc = 0x1a9e8cu;
    // NOP
}
