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

// Function: FUN_0066ea10
// Address: 0x66ea10 - 0x66ec70
void FUN_0066ea10_0x66ea10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066ea10_0x66ea10");
#endif

    switch (ctx->pc) {
        case 0x66ea58u: goto label_66ea58;
        case 0x66ea68u: goto label_66ea68;
        case 0x66ea90u: goto label_66ea90;
        case 0x66eaa4u: goto label_66eaa4;
        case 0x66eae8u: goto label_66eae8;
        case 0x66eb00u: goto label_66eb00;
        case 0x66eb14u: goto label_66eb14;
        case 0x66eb64u: goto label_66eb64;
        case 0x66eb7cu: goto label_66eb7c;
        case 0x66eb98u: goto label_66eb98;
        case 0x66ebacu: goto label_66ebac;
        case 0x66ebc0u: goto label_66ebc0;
        case 0x66ec10u: goto label_66ec10;
        case 0x66ec2cu: goto label_66ec2c;
        case 0x66ec3cu: goto label_66ec3c;
        default: break;
    }

    ctx->pc = 0x66ea10u;

    // 0x66ea10: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x66ea10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x66ea14: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x66ea14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x66ea18: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x66ea18u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ea1c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x66ea1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x66ea20: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x66ea20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x66ea24: 0x3c044144  lui         $a0, 0x4144
    ctx->pc = 0x66ea24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
    // 0x66ea28: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x66ea28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x66ea2c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x66ea2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ea30: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x66ea30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x66ea34: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x66ea34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ea38: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x66ea38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x66ea3c: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x66ea3cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ea40: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x66ea40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x66ea44: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x66ea44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x66ea48: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x66ea48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x66ea4c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x66ea4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x66ea50: 0xc1fe268  jal         func_7F89A0
    ctx->pc = 0x66EA50u;
    SET_GPR_U32(ctx, 31, 0x66EA58u);
    ctx->pc = 0x66EA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66EA50u;
    // 0x66ea54: 0x34845453  ori         $a0, $a0, 0x5453 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21587);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F89A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F89A0u, 0x66EA50u, 0x66EA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66EA58u;
label_66ea58:
    // 0x66ea58: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66EA58u;
    {
        const bool branch_taken_0x66ea58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66EA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66EA58u;
        // 0x66ea5c: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66ea58) {
            ctx->pc = 0x66EA70u;
            goto label_66ea70;
        }
    }
    ctx->pc = 0x66EA60u;
    // 0x66ea60: 0xc19ba38  jal         func_66E8E0
    ctx->pc = 0x66EA60u;
    SET_GPR_U32(ctx, 31, 0x66EA68u);
    ctx->pc = 0x66E8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E8E0u, 0x66EA60u, 0x66EA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66EA68u;
label_66ea68:
    // 0x66ea68: 0x2c5e0001  sltiu       $fp, $v0, 0x1
    ctx->pc = 0x66ea68u;
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x66ea6c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66ea6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_66ea70:
    // 0x66ea70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66ea70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ea74: 0x24a561e0  addiu       $a1, $a1, 0x61E0
    ctx->pc = 0x66ea74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25056));
    // 0x66ea78: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x66ea78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ea7c: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x66ea7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x66ea80: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x66ea80u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ea84: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x66ea84u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ea88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66EA88u;
    SET_GPR_U32(ctx, 31, 0x66EA90u);
    ctx->pc = 0x66EA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66EA88u;
    // 0x66ea8c: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66EA88u, 0x66EA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66EA90u;
label_66ea90:
    // 0x66ea90: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x66ea90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66ea94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66ea94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ea98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x66ea98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ea9c: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x66EA9Cu;
    SET_GPR_U32(ctx, 31, 0x66EAA4u);
    ctx->pc = 0x66EAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66EA9Cu;
    // 0x66eaa0: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x66EA9Cu, 0x66EAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66EAA4u;
label_66eaa4:
    // 0x66eaa4: 0x16000056  bnez        $s0, . + 4 + (0x56 << 2)
    ctx->pc = 0x66EAA4u;
    {
        const bool branch_taken_0x66eaa4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x66EAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66EAA4u;
        // 0x66eaa8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66eaa4) {
            ctx->pc = 0x66EC00u;
            goto label_66ec00;
        }
    }
    ctx->pc = 0x66EAACu;
    // 0x66eaac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x66eaacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x66eab0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66eab0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66eab4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x66eab4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x66eab8: 0x24a56218  addiu       $a1, $a1, 0x6218
    ctx->pc = 0x66eab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25112));
    // 0x66eabc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x66eabcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x66eac0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x66eac0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66eac4: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x66eac4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66eac8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x66eac8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x66eacc: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x66eaccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x66ead0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66ead0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ead4: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x66ead4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x66ead8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x66ead8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66eadc: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x66eadcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66eae0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66EAE0u;
    SET_GPR_U32(ctx, 31, 0x66EAE8u);
    ctx->pc = 0x66EAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66EAE0u;
    // 0x66eae4: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66EAE0u, 0x66EAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66EAE8u;
label_66eae8:
    // 0x66eae8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66eae8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66eaec: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x66EAECu;
    {
        const bool branch_taken_0x66eaec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x66eaec) {
            ctx->pc = 0x66EB20u;
            goto label_66eb20;
        }
    }
    ctx->pc = 0x66EAF4u;
    // 0x66eaf4: 0x3c12008d  lui         $s2, 0x8D
    ctx->pc = 0x66eaf4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)141 << 16));
    // 0x66eaf8: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x66eaf8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66eafc: 0x0  nop
    ctx->pc = 0x66eafcu;
    // NOP
label_66eb00:
    // 0x66eb00: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x66eb00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66eb04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66eb04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66eb08: 0x26456258  addiu       $a1, $s2, 0x6258
    ctx->pc = 0x66eb08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 25176));
    // 0x66eb0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66EB0Cu;
    SET_GPR_U32(ctx, 31, 0x66EB14u);
    ctx->pc = 0x66EB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66EB0Cu;
    // 0x66eb10: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66EB0Cu, 0x66EB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66EB14u;
label_66eb14:
    // 0x66eb14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66eb14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66eb18: 0x1200fff9  beqz        $s0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x66EB18u;
    {
        const bool branch_taken_0x66eb18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x66EB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66EB18u;
        // 0x66eb1c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66eb18) {
            ctx->pc = 0x66EB00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_66eb00;
        }
    }
    ctx->pc = 0x66EB20u;
label_66eb20:
    // 0x66eb20: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x66EB20u;
    {
        const bool branch_taken_0x66eb20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x66EB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66EB20u;
        // 0x66eb24: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66eb20) {
            ctx->pc = 0x66EB44u;
            goto label_66eb44;
        }
    }
    ctx->pc = 0x66EB28u;
    // 0x66eb28: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x66eb28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x66eb2c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66EB2Cu;
    {
        const bool branch_taken_0x66eb2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x66EB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66EB2Cu;
        // 0x66eb30: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66eb2c) {
            ctx->pc = 0x66EB44u;
            goto label_66eb44;
        }
    }
    ctx->pc = 0x66EB34u;
    // 0x66eb34: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66EB34u;
    {
        const bool branch_taken_0x66eb34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x66EB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66EB34u;
        // 0x66eb38: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66eb34) {
            ctx->pc = 0x66EB44u;
            goto label_66eb44;
        }
    }
    ctx->pc = 0x66EB3Cu;
    // 0x66eb3c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66EB3Cu;
    {
        const bool branch_taken_0x66eb3c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x66EB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66EB3Cu;
        // 0x66eb40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66eb3c) {
            ctx->pc = 0x66EB4Cu;
            goto label_66eb4c;
        }
    }
    ctx->pc = 0x66EB44u;
label_66eb44:
    // 0x66eb44: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x66eb44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66eb48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66eb48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66eb4c:
    // 0x66eb4c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x66EB4Cu;
    {
        const bool branch_taken_0x66eb4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x66EB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66EB4Cu;
        // 0x66eb50: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66eb4c) {
            ctx->pc = 0x66EB6Cu;
            goto label_66eb6c;
        }
    }
    ctx->pc = 0x66EB54u;
    // 0x66eb54: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x66EB54u;
    {
        const bool branch_taken_0x66eb54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66EB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66EB54u;
        // 0x66eb58: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66eb54) {
            ctx->pc = 0x66EB7Cu;
            goto label_66eb7c;
        }
    }
    ctx->pc = 0x66EB5Cu;
    // 0x66eb5c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x66EB5Cu;
    SET_GPR_U32(ctx, 31, 0x66EB64u);
    ctx->pc = 0x66EB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66EB5Cu;
    // 0x66eb60: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x66EB5Cu, 0x66EB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66EB64u;
label_66eb64:
    // 0x66eb64: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x66EB64u;
    {
        const bool branch_taken_0x66eb64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66EB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66EB64u;
        // 0x66eb68: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66eb64) {
            ctx->pc = 0x66EB7Cu;
            goto label_66eb7c;
        }
    }
    ctx->pc = 0x66EB6Cu;
label_66eb6c:
    // 0x66eb6c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x66EB6Cu;
    {
        const bool branch_taken_0x66eb6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66EB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66EB6Cu;
        // 0x66eb70: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66eb6c) {
            ctx->pc = 0x66EB80u;
            goto label_66eb80;
        }
    }
    ctx->pc = 0x66EB74u;
    // 0x66eb74: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x66EB74u;
    SET_GPR_U32(ctx, 31, 0x66EB7Cu);
    ctx->pc = 0x66EB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66EB74u;
    // 0x66eb78: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x66EB74u, 0x66EB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66EB7Cu;
label_66eb7c:
    // 0x66eb7c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x66eb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_66eb80:
    // 0x66eb80: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x66EB80u;
    {
        const bool branch_taken_0x66eb80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66EB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66EB80u;
        // 0x66eb84: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66eb80) {
            ctx->pc = 0x66EC00u;
            goto label_66ec00;
        }
    }
    ctx->pc = 0x66EB88u;
    // 0x66eb88: 0x24170017  addiu       $s7, $zero, 0x17
    ctx->pc = 0x66eb88u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x66eb8c: 0x24160015  addiu       $s6, $zero, 0x15
    ctx->pc = 0x66eb8cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x66eb90: 0x24150014  addiu       $s5, $zero, 0x14
    ctx->pc = 0x66eb90u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x66eb94: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x66eb94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_66eb98:
    // 0x66eb98: 0x16000015  bnez        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x66EB98u;
    {
        const bool branch_taken_0x66eb98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x66EB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66EB98u;
        // 0x66eb9c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66eb98) {
            ctx->pc = 0x66EBF0u;
            goto label_66ebf0;
        }
    }
    ctx->pc = 0x66EBA0u;
    // 0x66eba0: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x66eba0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x66eba4: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x66EBA4u;
    SET_GPR_U32(ctx, 31, 0x66EBACu);
    ctx->pc = 0x66EBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66EBA4u;
    // 0x66eba8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x66EBA4u, 0x66EBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66EBACu;
label_66ebac:
    // 0x66ebac: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x66EBACu;
    {
        const bool branch_taken_0x66ebac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x66ebac) {
            ctx->pc = 0x66EBB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66EBACu;
            // 0x66ebb0: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x66EBF0u;
            goto label_66ebf0;
        }
    }
    ctx->pc = 0x66EBB4u;
    // 0x66ebb4: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x66ebb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x66ebb8: 0xc19ba64  jal         func_66E990
    ctx->pc = 0x66EBB8u;
    SET_GPR_U32(ctx, 31, 0x66EBC0u);
    ctx->pc = 0x66EBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66EBB8u;
    // 0x66ebbc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E990u, 0x66EBB8u, 0x66EBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66EBC0u;
label_66ebc0:
    // 0x66ebc0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66ebc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ebc4: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x66EBC4u;
    {
        const bool branch_taken_0x66ebc4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x66EBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66EBC4u;
        // 0x66ebc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66ebc4) {
            ctx->pc = 0x66EBE4u;
            goto label_66ebe4;
        }
    }
    ctx->pc = 0x66EBCCu;
    // 0x66ebcc: 0x52170006  beql        $s0, $s7, . + 4 + (0x6 << 2)
    ctx->pc = 0x66EBCCu;
    {
        const bool branch_taken_0x66ebcc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 23));
        if (branch_taken_0x66ebcc) {
            ctx->pc = 0x66EBD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66EBCCu;
            // 0x66ebd0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x66EBE8u;
            goto label_66ebe8;
        }
    }
    ctx->pc = 0x66EBD4u;
    // 0x66ebd4: 0x52160004  beql        $s0, $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x66EBD4u;
    {
        const bool branch_taken_0x66ebd4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 22));
        if (branch_taken_0x66ebd4) {
            ctx->pc = 0x66EBD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66EBD4u;
            // 0x66ebd8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x66EBE8u;
            goto label_66ebe8;
        }
    }
    ctx->pc = 0x66EBDCu;
    // 0x66ebdc: 0x56150003  bnel        $s0, $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x66EBDCu;
    {
        const bool branch_taken_0x66ebdc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 21));
        if (branch_taken_0x66ebdc) {
            ctx->pc = 0x66EBE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66EBDCu;
            // 0x66ebe0: 0x2800b  movn        $s0, $zero, $v0 (Delay Slot)
            if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x66EBECu;
            goto label_66ebec;
        }
    }
    ctx->pc = 0x66EBE4u;
label_66ebe4:
    // 0x66ebe4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66ebe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66ebe8:
    // 0x66ebe8: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x66ebe8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_66ebec:
    // 0x66ebec: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x66ebecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_66ebf0:
    // 0x66ebf0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x66ebf0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x66ebf4: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x66ebf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x66ebf8: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x66EBF8u;
    {
        const bool branch_taken_0x66ebf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x66EBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66EBF8u;
        // 0x66ebfc: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66ebf8) {
            ctx->pc = 0x66EB98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_66eb98;
        }
    }
    ctx->pc = 0x66EC00u;
label_66ec00:
    // 0x66ec00: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x66EC00u;
    {
        const bool branch_taken_0x66ec00 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x66EC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66EC00u;
        // 0x66ec04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66ec00) {
            ctx->pc = 0x66EC14u;
            goto label_66ec14;
        }
    }
    ctx->pc = 0x66EC08u;
    // 0x66ec08: 0xc1f2046  jal         func_7C8118
    ctx->pc = 0x66EC08u;
    SET_GPR_U32(ctx, 31, 0x66EC10u);
    ctx->pc = 0x66EC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66EC08u;
    // 0x66ec0c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x66EC08u, 0x66EC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66EC10u;
label_66ec10:
    // 0x66ec10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66ec10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66ec14:
    // 0x66ec14: 0x17c2000a  bne         $fp, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x66EC14u;
    {
        const bool branch_taken_0x66ec14 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        ctx->pc = 0x66EC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66EC14u;
        // 0x66ec18: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66ec14) {
            ctx->pc = 0x66EC40u;
            goto label_66ec40;
        }
    }
    ctx->pc = 0x66EC1Cu;
    // 0x66ec1c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66EC1Cu;
    {
        const bool branch_taken_0x66ec1c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x66ec1c) {
            ctx->pc = 0x66EC34u;
            goto label_66ec34;
        }
    }
    ctx->pc = 0x66EC24u;
    // 0x66ec24: 0xc19ba5c  jal         func_66E970
    ctx->pc = 0x66EC24u;
    SET_GPR_U32(ctx, 31, 0x66EC2Cu);
    ctx->pc = 0x66E970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E970u, 0x66EC24u, 0x66EC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66EC2Cu;
label_66ec2c:
    // 0x66ec2c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x66EC2Cu;
    {
        const bool branch_taken_0x66ec2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66EC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66EC2Cu;
        // 0x66ec30: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66ec2c) {
            ctx->pc = 0x66EC3Cu;
            goto label_66ec3c;
        }
    }
    ctx->pc = 0x66EC34u;
label_66ec34:
    // 0x66ec34: 0xc19ba5c  jal         func_66E970
    ctx->pc = 0x66EC34u;
    SET_GPR_U32(ctx, 31, 0x66EC3Cu);
    ctx->pc = 0x66E970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E970u, 0x66EC34u, 0x66EC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66EC3Cu;
label_66ec3c:
    // 0x66ec3c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x66ec3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_66ec40:
    // 0x66ec40: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x66ec40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x66ec44: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x66ec44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x66ec48: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x66ec48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x66ec4c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x66ec4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x66ec50: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x66ec50u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x66ec54: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x66ec54u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x66ec58: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x66ec58u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x66ec5c: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x66ec5cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x66ec60: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x66ec60u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x66ec64: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x66ec64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x66ec68: 0x3e00008  jr          $ra
    ctx->pc = 0x66EC68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66EC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66EC68u;
        // 0x66ec6c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66EC68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66EC70u;
}
