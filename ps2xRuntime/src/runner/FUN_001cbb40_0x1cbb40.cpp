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

// Function: FUN_001cbb40
// Address: 0x1cbb40 - 0x1cbc58
void FUN_001cbb40_0x1cbb40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001cbb40_0x1cbb40");
#endif

    switch (ctx->pc) {
        case 0x1cbb70u: goto label_1cbb70;
        case 0x1cbb88u: goto label_1cbb88;
        case 0x1cbb90u: goto label_1cbb90;
        case 0x1cbbb4u: goto label_1cbbb4;
        case 0x1cbbe0u: goto label_1cbbe0;
        case 0x1cbbfcu: goto label_1cbbfc;
        case 0x1cbc10u: goto label_1cbc10;
        default: break;
    }

    ctx->pc = 0x1cbb40u;

    // 0x1cbb40: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1cbb40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1cbb44: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x1cbb44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x1cbb48: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x1cbb48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x1cbb4c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1cbb4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbb50: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1cbb50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x1cbb54: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x1cbb54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x1cbb58: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1cbb58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1cbb5c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x1cbb5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x1cbb60: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x1cbb60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x1cbb64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1cbb64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1cbb68: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1CBB68u;
    SET_GPR_U32(ctx, 31, 0x1CBB70u);
    ctx->pc = 0x1CBB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBB68u;
    // 0x1cbb6c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1CBB68u, 0x1CBB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBB70u;
label_1cbb70:
    // 0x1cbb70: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1cbb70u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbb74: 0x1260002d  beqz        $s3, . + 4 + (0x2D << 2)
    ctx->pc = 0x1CBB74u;
    {
        const bool branch_taken_0x1cbb74 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CBB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBB74u;
        // 0x1cbb78: 0x3c160012  lui         $s6, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbb74) {
            ctx->pc = 0x1CBC2Cu;
            goto label_1cbc2c;
        }
    }
    ctx->pc = 0x1CBB7Cu;
    // 0x1cbb7c: 0x3c150012  lui         $s5, 0x12
    ctx->pc = 0x1cbb7cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)18 << 16));
    // 0x1cbb80: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x1cbb80u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cbb84: 0x0  nop
    ctx->pc = 0x1cbb84u;
    // NOP
label_1cbb88:
    // 0x1cbb88: 0xc194700  jal         func_651C00
    ctx->pc = 0x1CBB88u;
    SET_GPR_U32(ctx, 31, 0x1CBB90u);
    ctx->pc = 0x1CBB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBB88u;
    // 0x1cbb8c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1CBB88u, 0x1CBB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBB90u;
label_1cbb90:
    // 0x1cbb90: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1cbb90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbb94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cbb94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbb98: 0x26c53a38  addiu       $a1, $s6, 0x3A38
    ctx->pc = 0x1cbb98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 14904));
    // 0x1cbb9c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1cbb9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbba0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1cbba0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbba4: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x1cbba4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1cbba8: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x1cbba8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1cbbac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CBBACu;
    SET_GPR_U32(ctx, 31, 0x1CBBB4u);
    ctx->pc = 0x1CBBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBBACu;
    // 0x1cbbb0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CBBACu, 0x1CBBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBBB4u;
label_1cbbb4:
    // 0x1cbbb4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cbbb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbbb8: 0x1600001c  bnez        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1CBBB8u;
    {
        const bool branch_taken_0x1cbbb8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CBBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBBB8u;
        // 0x1cbbbc: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbbb8) {
            ctx->pc = 0x1CBC2Cu;
            goto label_1cbc2c;
        }
    }
    ctx->pc = 0x1CBBC0u;
    // 0x1cbbc0: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1CBBC0u;
    {
        const bool branch_taken_0x1cbbc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CBBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBBC0u;
        // 0x1cbbc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbbc0) {
            ctx->pc = 0x1CBC14u;
            goto label_1cbc14;
        }
    }
    ctx->pc = 0x1CBBC8u;
    // 0x1cbbc8: 0x26a53ef0  addiu       $a1, $s5, 0x3EF0
    ctx->pc = 0x1cbbc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 16112));
    // 0x1cbbcc: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x1cbbccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x1cbbd0: 0x27a70008  addiu       $a3, $sp, 0x8
    ctx->pc = 0x1cbbd0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x1cbbd4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1cbbd4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbbd8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CBBD8u;
    SET_GPR_U32(ctx, 31, 0x1CBBE0u);
    ctx->pc = 0x1CBBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBBD8u;
    // 0x1cbbdc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CBBD8u, 0x1CBBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBBE0u;
label_1cbbe0:
    // 0x1cbbe0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cbbe0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbbe4: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1CBBE4u;
    {
        const bool branch_taken_0x1cbbe4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CBBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBBE4u;
        // 0x1cbbe8: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbbe4) {
            ctx->pc = 0x1CBC2Cu;
            goto label_1cbc2c;
        }
    }
    ctx->pc = 0x1CBBECu;
    // 0x1cbbec: 0x14540004  bne         $v0, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CBBECu;
    {
        const bool branch_taken_0x1cbbec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x1CBBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBBECu;
        // 0x1cbbf0: 0x93a50004  lbu         $a1, 0x4($sp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbbec) {
            ctx->pc = 0x1CBC00u;
            goto label_1cbc00;
        }
    }
    ctx->pc = 0x1CBBF4u;
    // 0x1cbbf4: 0xc072d84  jal         func_1CB610
    ctx->pc = 0x1CBBF4u;
    SET_GPR_U32(ctx, 31, 0x1CBBFCu);
    ctx->pc = 0x1CBBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBBF4u;
    // 0x1cbbf8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CB610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB610u, 0x1CBBF4u, 0x1CBBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBBFCu;
label_1cbbfc:
    // 0x1cbbfc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cbbfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cbc00:
    // 0x1cbc00: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1CBC00u;
    {
        const bool branch_taken_0x1cbc00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CBC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBC00u;
        // 0x1cbc04: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbc00) {
            ctx->pc = 0x1CBC30u;
            goto label_1cbc30;
        }
    }
    ctx->pc = 0x1CBC08u;
    // 0x1cbc08: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1CBC08u;
    SET_GPR_U32(ctx, 31, 0x1CBC10u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1CBC08u, 0x1CBC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBC10u;
label_1cbc10:
    // 0x1cbc10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cbc10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cbc14:
    // 0x1cbc14: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CBC14u;
    {
        const bool branch_taken_0x1cbc14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CBC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBC14u;
        // 0x1cbc18: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbc14) {
            ctx->pc = 0x1CBC2Cu;
            goto label_1cbc2c;
        }
    }
    ctx->pc = 0x1CBC1Cu;
    // 0x1cbc1c: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x1cbc1cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cbc20: 0x253182b  sltu        $v1, $s2, $s3
    ctx->pc = 0x1cbc20u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x1cbc24: 0x1460ffd8  bnez        $v1, . + 4 + (-0x28 << 2)
    ctx->pc = 0x1CBC24u;
    {
        const bool branch_taken_0x1cbc24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cbc24) {
            ctx->pc = 0x1CBB88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1cbb88;
        }
    }
    ctx->pc = 0x1CBC2Cu;
label_1cbc2c:
    // 0x1cbc2c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1cbc2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1cbc30:
    // 0x1cbc30: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x1cbc30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1cbc34: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x1cbc34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1cbc38: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x1cbc38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1cbc3c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x1cbc3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1cbc40: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1cbc40u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1cbc44: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x1cbc44u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cbc48: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x1cbc48u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cbc4c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1cbc4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cbc50: 0x3e00008  jr          $ra
    ctx->pc = 0x1CBC50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CBC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBC50u;
        // 0x1cbc54: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CBC50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CBC58u;
}
