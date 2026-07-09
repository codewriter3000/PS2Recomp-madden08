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

// Function: FUN_001cbc58
// Address: 0x1cbc58 - 0x1cbf28
void FUN_001cbc58_0x1cbc58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001cbc58_0x1cbc58");
#endif

    switch (ctx->pc) {
        case 0x1cbc94u: goto label_1cbc94;
        case 0x1cbcb8u: goto label_1cbcb8;
        case 0x1cbcd0u: goto label_1cbcd0;
        case 0x1cbce4u: goto label_1cbce4;
        case 0x1cbd00u: goto label_1cbd00;
        case 0x1cbd14u: goto label_1cbd14;
        case 0x1cbd30u: goto label_1cbd30;
        case 0x1cbd3cu: goto label_1cbd3c;
        case 0x1cbd50u: goto label_1cbd50;
        case 0x1cbd58u: goto label_1cbd58;
        case 0x1cbd94u: goto label_1cbd94;
        case 0x1cbda8u: goto label_1cbda8;
        case 0x1cbdbcu: goto label_1cbdbc;
        case 0x1cbdd8u: goto label_1cbdd8;
        case 0x1cbdf4u: goto label_1cbdf4;
        case 0x1cbe04u: goto label_1cbe04;
        case 0x1cbe60u: goto label_1cbe60;
        case 0x1cbe78u: goto label_1cbe78;
        case 0x1cbe88u: goto label_1cbe88;
        case 0x1cbeb8u: goto label_1cbeb8;
        case 0x1cbed4u: goto label_1cbed4;
        case 0x1cbef0u: goto label_1cbef0;
        default: break;
    }

    ctx->pc = 0x1cbc58u;

    // 0x1cbc58: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1cbc58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1cbc5c: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x1cbc5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x1cbc60: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1cbc60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1cbc64: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x1cbc64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x1cbc68: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x1cbc68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x1cbc6c: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1cbc6cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbc70: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x1cbc70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x1cbc74: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x1cbc74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x1cbc78: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x1cbc78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x1cbc7c: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x1cbc7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x1cbc80: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1cbc80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1cbc84: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x1cbc84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x1cbc88: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1cbc88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1cbc8c: 0xc065e1e  jal         func_197878
    ctx->pc = 0x1CBC8Cu;
    SET_GPR_U32(ctx, 31, 0x1CBC94u);
    ctx->pc = 0x1CBC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBC8Cu;
    // 0x1cbc90: 0xa3a00010  sb          $zero, 0x10($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197878u, 0x1CBC8Cu, 0x1CBC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBC94u;
label_1cbc94:
    // 0x1cbc94: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x1cbc94u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cbc98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cbc98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbc9c: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1cbc9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1cbca0: 0x10600024  beqz        $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x1CBCA0u;
    {
        const bool branch_taken_0x1cbca0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CBCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBCA0u;
        // 0x1cbca4: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbca0) {
            ctx->pc = 0x1CBD34u;
            goto label_1cbd34;
        }
    }
    ctx->pc = 0x1CBCA8u;
    // 0x1cbca8: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x1cbca8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x1cbcac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cbcacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbcb0: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1CBCB0u;
    SET_GPR_U32(ctx, 31, 0x1CBCB8u);
    ctx->pc = 0x1CBCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBCB0u;
    // 0x1cbcb4: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1CBCB0u, 0x1CBCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBCB8u;
label_1cbcb8:
    // 0x1cbcb8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CBCB8u;
    {
        const bool branch_taken_0x1cbcb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CBCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBCB8u;
        // 0x1cbcbc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbcb8) {
            ctx->pc = 0x1CBCD4u;
            goto label_1cbcd4;
        }
    }
    ctx->pc = 0x1CBCC0u;
    // 0x1cbcc0: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x1cbcc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x1cbcc4: 0x34a54952  ori         $a1, $a1, 0x4952
    ctx->pc = 0x1cbcc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    // 0x1cbcc8: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1CBCC8u;
    SET_GPR_U32(ctx, 31, 0x1CBCD0u);
    ctx->pc = 0x1CBCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBCC8u;
    // 0x1cbccc: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1CBCC8u, 0x1CBCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBCD0u;
label_1cbcd0:
    // 0x1cbcd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cbcd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cbcd4:
    // 0x1cbcd4: 0x3c054d50  lui         $a1, 0x4D50
    ctx->pc = 0x1cbcd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19792 << 16));
    // 0x1cbcd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cbcd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbcdc: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1CBCDCu;
    SET_GPR_U32(ctx, 31, 0x1CBCE4u);
    ctx->pc = 0x1CBCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBCDCu;
    // 0x1cbce0: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1CBCDCu, 0x1CBCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBCE4u;
label_1cbce4:
    // 0x1cbce4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CBCE4u;
    {
        const bool branch_taken_0x1cbce4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CBCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBCE4u;
        // 0x1cbce8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbce4) {
            ctx->pc = 0x1CBD04u;
            goto label_1cbd04;
        }
    }
    ctx->pc = 0x1CBCECu;
    // 0x1cbcec: 0x3c054d50  lui         $a1, 0x4D50
    ctx->pc = 0x1cbcecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19792 << 16));
    // 0x1cbcf0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cbcf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbcf4: 0x34a54c52  ori         $a1, $a1, 0x4C52
    ctx->pc = 0x1cbcf4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    // 0x1cbcf8: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1CBCF8u;
    SET_GPR_U32(ctx, 31, 0x1CBD00u);
    ctx->pc = 0x1CBCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBCF8u;
    // 0x1cbcfc: 0xafa2001c  sw          $v0, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1CBCF8u, 0x1CBD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBD00u;
label_1cbd00:
    // 0x1cbd00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cbd00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cbd04:
    // 0x1cbd04: 0x3c054d54  lui         $a1, 0x4D54
    ctx->pc = 0x1cbd04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19796 << 16));
    // 0x1cbd08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cbd08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbd0c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1CBD0Cu;
    SET_GPR_U32(ctx, 31, 0x1CBD14u);
    ctx->pc = 0x1CBD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBD0Cu;
    // 0x1cbd10: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1CBD0Cu, 0x1CBD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBD14u;
label_1cbd14:
    // 0x1cbd14: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CBD14u;
    {
        const bool branch_taken_0x1cbd14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CBD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBD14u;
        // 0x1cbd18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbd14) {
            ctx->pc = 0x1CBD34u;
            goto label_1cbd34;
        }
    }
    ctx->pc = 0x1CBD1Cu;
    // 0x1cbd1c: 0x3c054d54  lui         $a1, 0x4D54
    ctx->pc = 0x1cbd1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19796 << 16));
    // 0x1cbd20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cbd20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbd24: 0x34a54c52  ori         $a1, $a1, 0x4C52
    ctx->pc = 0x1cbd24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    // 0x1cbd28: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1CBD28u;
    SET_GPR_U32(ctx, 31, 0x1CBD30u);
    ctx->pc = 0x1CBD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBD28u;
    // 0x1cbd2c: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1CBD28u, 0x1CBD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBD30u;
label_1cbd30:
    // 0x1cbd30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cbd30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cbd34:
    // 0x1cbd34: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1CBD34u;
    SET_GPR_U32(ctx, 31, 0x1CBD3Cu);
    ctx->pc = 0x1CBD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBD34u;
    // 0x1cbd38: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1CBD34u, 0x1CBD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBD3Cu;
label_1cbd3c:
    // 0x1cbd3c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1cbd3cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbd40: 0x12c00058  beqz        $s6, . + 4 + (0x58 << 2)
    ctx->pc = 0x1CBD40u;
    {
        const bool branch_taken_0x1cbd40 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbd40) {
            ctx->pc = 0x1CBEA4u;
            goto label_1cbea4;
        }
    }
    ctx->pc = 0x1CBD48u;
    // 0x1cbd48: 0x3c170012  lui         $s7, 0x12
    ctx->pc = 0x1cbd48u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)18 << 16));
    // 0x1cbd4c: 0x0  nop
    ctx->pc = 0x1cbd4cu;
    // NOP
label_1cbd50:
    // 0x1cbd50: 0xc194700  jal         func_651C00
    ctx->pc = 0x1CBD50u;
    SET_GPR_U32(ctx, 31, 0x1CBD58u);
    ctx->pc = 0x1CBD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBD50u;
    // 0x1cbd54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1CBD50u, 0x1CBD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBD58u;
label_1cbd58:
    // 0x1cbd58: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1cbd58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbd5c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1cbd5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1cbd60: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1cbd60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1cbd64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cbd64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbd68: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1cbd68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1cbd6c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1cbd6cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1cbd70: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1cbd70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1cbd74: 0x26e53f48  addiu       $a1, $s7, 0x3F48
    ctx->pc = 0x1cbd74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 16200));
    // 0x1cbd78: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1cbd78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x1cbd7c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1cbd7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbd80: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1cbd80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbd84: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x1cbd84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1cbd88: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x1cbd88u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1cbd8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CBD8Cu;
    SET_GPR_U32(ctx, 31, 0x1CBD94u);
    ctx->pc = 0x1CBD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBD8Cu;
    // 0x1cbd90: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CBD8Cu, 0x1CBD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBD94u;
label_1cbd94:
    // 0x1cbd94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cbd94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbd98: 0x16000020  bnez        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1CBD98u;
    {
        const bool branch_taken_0x1cbd98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CBD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBD98u;
        // 0x1cbd9c: 0x3c150011  lui         $s5, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbd98) {
            ctx->pc = 0x1CBE1Cu;
            goto label_1cbe1c;
        }
    }
    ctx->pc = 0x1CBDA0u;
    // 0x1cbda0: 0x3c140012  lui         $s4, 0x12
    ctx->pc = 0x1cbda0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)18 << 16));
    // 0x1cbda4: 0x241303ff  addiu       $s3, $zero, 0x3FF
    ctx->pc = 0x1cbda4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_1cbda8:
    // 0x1cbda8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cbda8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbdac: 0x26a56e60  addiu       $a1, $s5, 0x6E60
    ctx->pc = 0x1cbdacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 28256));
    // 0x1cbdb0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1cbdb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbdb4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CBDB4u;
    SET_GPR_U32(ctx, 31, 0x1CBDBCu);
    ctx->pc = 0x1CBDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBDB4u;
    // 0x1cbdb8: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CBDB4u, 0x1CBDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBDBCu;
label_1cbdbc:
    // 0x1cbdbc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cbdbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbdc0: 0x16000016  bnez        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1CBDC0u;
    {
        const bool branch_taken_0x1cbdc0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CBDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBDC0u;
        // 0x1cbdc4: 0x8fa70014  lw          $a3, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbdc0) {
            ctx->pc = 0x1CBE1Cu;
            goto label_1cbe1c;
        }
    }
    ctx->pc = 0x1CBDC8u;
    // 0x1cbdc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cbdc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbdcc: 0x26853fc0  addiu       $a1, $s4, 0x3FC0
    ctx->pc = 0x1cbdccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 16320));
    // 0x1cbdd0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CBDD0u;
    SET_GPR_U32(ctx, 31, 0x1CBDD8u);
    ctx->pc = 0x1CBDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBDD0u;
    // 0x1cbdd4: 0x27a60018  addiu       $a2, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CBDD0u, 0x1CBDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBDD8u;
label_1cbdd8:
    // 0x1cbdd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cbdd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbddc: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x1CBDDCu;
    {
        const bool branch_taken_0x1cbddc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CBDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBDDCu;
        // 0x1cbde0: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbddc) {
            ctx->pc = 0x1CBE1Cu;
            goto label_1cbe1c;
        }
    }
    ctx->pc = 0x1CBDE4u;
    // 0x1cbde4: 0x10530005  beq         $v0, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CBDE4u;
    {
        const bool branch_taken_0x1cbde4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x1CBDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBDE4u;
        // 0x1cbde8: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbde4) {
            ctx->pc = 0x1CBDFCu;
            goto label_1cbdfc;
        }
    }
    ctx->pc = 0x1CBDECu;
    // 0x1cbdec: 0xc073764  jal         func_1CDD90
    ctx->pc = 0x1CBDECu;
    SET_GPR_U32(ctx, 31, 0x1CBDF4u);
    ctx->pc = 0x1CBDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBDECu;
    // 0x1cbdf0: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDD90u, 0x1CBDECu, 0x1CBDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBDF4u;
label_1cbdf4:
    // 0x1cbdf4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1CBDF4u;
    {
        const bool branch_taken_0x1cbdf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CBDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBDF4u;
        // 0x1cbdf8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbdf4) {
            ctx->pc = 0x1CBE08u;
            goto label_1cbe08;
        }
    }
    ctx->pc = 0x1CBDFCu;
label_1cbdfc:
    // 0x1cbdfc: 0xc074f6e  jal         func_1D3DB8
    ctx->pc = 0x1CBDFCu;
    SET_GPR_U32(ctx, 31, 0x1CBE04u);
    ctx->pc = 0x1CBE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBDFCu;
    // 0x1cbe00: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3DB8u, 0x1CBDFCu, 0x1CBE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBE04u;
label_1cbe04:
    // 0x1cbe04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cbe04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cbe08:
    // 0x1cbe08: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CBE08u;
    {
        const bool branch_taken_0x1cbe08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CBE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBE08u;
        // 0x1cbe0c: 0x97a20004  lhu         $v0, 0x4($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbe08) {
            ctx->pc = 0x1CBE1Cu;
            goto label_1cbe1c;
        }
    }
    ctx->pc = 0x1CBE10u;
    // 0x1cbe10: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1cbe10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1cbe14: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x1CBE14u;
    {
        const bool branch_taken_0x1cbe14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CBE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBE14u;
        // 0x1cbe18: 0xa7a20004  sh          $v0, 0x4($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbe14) {
            ctx->pc = 0x1CBDA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1cbda8;
        }
    }
    ctx->pc = 0x1CBE1Cu;
label_1cbe1c:
    // 0x1cbe1c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CBE1Cu;
    {
        const bool branch_taken_0x1cbe1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CBE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBE1Cu;
        // 0x1cbe20: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbe1c) {
            ctx->pc = 0x1CBE40u;
            goto label_1cbe40;
        }
    }
    ctx->pc = 0x1CBE24u;
    // 0x1cbe24: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1cbe24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1cbe28: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CBE28u;
    {
        const bool branch_taken_0x1cbe28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CBE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBE28u;
        // 0x1cbe2c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbe28) {
            ctx->pc = 0x1CBE40u;
            goto label_1cbe40;
        }
    }
    ctx->pc = 0x1CBE30u;
    // 0x1cbe30: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CBE30u;
    {
        const bool branch_taken_0x1cbe30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CBE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBE30u;
        // 0x1cbe34: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbe30) {
            ctx->pc = 0x1CBE40u;
            goto label_1cbe40;
        }
    }
    ctx->pc = 0x1CBE38u;
    // 0x1cbe38: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CBE38u;
    {
        const bool branch_taken_0x1cbe38 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CBE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBE38u;
        // 0x1cbe3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbe38) {
            ctx->pc = 0x1CBE48u;
            goto label_1cbe48;
        }
    }
    ctx->pc = 0x1CBE40u;
label_1cbe40:
    // 0x1cbe40: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1cbe40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cbe44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cbe44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cbe48:
    // 0x1cbe48: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CBE48u;
    {
        const bool branch_taken_0x1cbe48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CBE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBE48u;
        // 0x1cbe4c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbe48) {
            ctx->pc = 0x1CBE68u;
            goto label_1cbe68;
        }
    }
    ctx->pc = 0x1CBE50u;
    // 0x1cbe50: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CBE50u;
    {
        const bool branch_taken_0x1cbe50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CBE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBE50u;
        // 0x1cbe54: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbe50) {
            ctx->pc = 0x1CBE78u;
            goto label_1cbe78;
        }
    }
    ctx->pc = 0x1CBE58u;
    // 0x1cbe58: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1CBE58u;
    SET_GPR_U32(ctx, 31, 0x1CBE60u);
    ctx->pc = 0x1CBE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBE58u;
    // 0x1cbe5c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1CBE58u, 0x1CBE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBE60u;
label_1cbe60:
    // 0x1cbe60: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1CBE60u;
    {
        const bool branch_taken_0x1cbe60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CBE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBE60u;
        // 0x1cbe64: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbe60) {
            ctx->pc = 0x1CBE78u;
            goto label_1cbe78;
        }
    }
    ctx->pc = 0x1CBE68u;
label_1cbe68:
    // 0x1cbe68: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CBE68u;
    {
        const bool branch_taken_0x1cbe68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbe68) {
            ctx->pc = 0x1CBE78u;
            goto label_1cbe78;
        }
    }
    ctx->pc = 0x1CBE70u;
    // 0x1cbe70: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1CBE70u;
    SET_GPR_U32(ctx, 31, 0x1CBE78u);
    ctx->pc = 0x1CBE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBE70u;
    // 0x1cbe74: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1CBE70u, 0x1CBE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBE78u;
label_1cbe78:
    // 0x1cbe78: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1CBE78u;
    {
        const bool branch_taken_0x1cbe78 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cbe78) {
            ctx->pc = 0x1CBEA4u;
            goto label_1cbea4;
        }
    }
    ctx->pc = 0x1CBE80u;
    // 0x1cbe80: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1CBE80u;
    SET_GPR_U32(ctx, 31, 0x1CBE88u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1CBE80u, 0x1CBE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBE88u;
label_1cbe88:
    // 0x1cbe88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cbe88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbe8c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CBE8Cu;
    {
        const bool branch_taken_0x1cbe8c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CBE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBE8Cu;
        // 0x1cbe90: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbe8c) {
            ctx->pc = 0x1CBEA4u;
            goto label_1cbea4;
        }
    }
    ctx->pc = 0x1CBE94u;
    // 0x1cbe94: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1cbe94u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cbe98: 0x236182b  sltu        $v1, $s1, $s6
    ctx->pc = 0x1cbe98u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x1cbe9c: 0x1460ffac  bnez        $v1, . + 4 + (-0x54 << 2)
    ctx->pc = 0x1CBE9Cu;
    {
        const bool branch_taken_0x1cbe9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cbe9c) {
            ctx->pc = 0x1CBD50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1cbd50;
        }
    }
    ctx->pc = 0x1CBEA4u;
label_1cbea4:
    // 0x1cbea4: 0x13c00005  beqz        $fp, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CBEA4u;
    {
        const bool branch_taken_0x1cbea4 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CBEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBEA4u;
        // 0x1cbea8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbea4) {
            ctx->pc = 0x1CBEBCu;
            goto label_1cbebc;
        }
    }
    ctx->pc = 0x1CBEACu;
    // 0x1cbeac: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x1cbeacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x1cbeb0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1CBEB0u;
    SET_GPR_U32(ctx, 31, 0x1CBEB8u);
    ctx->pc = 0x1CBEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBEB0u;
    // 0x1cbeb4: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1CBEB0u, 0x1CBEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBEB8u;
label_1cbeb8:
    // 0x1cbeb8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cbeb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cbebc:
    // 0x1cbebc: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x1cbebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1cbec0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CBEC0u;
    {
        const bool branch_taken_0x1cbec0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CBEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBEC0u;
        // 0x1cbec4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbec0) {
            ctx->pc = 0x1CBED8u;
            goto label_1cbed8;
        }
    }
    ctx->pc = 0x1CBEC8u;
    // 0x1cbec8: 0x3c054d50  lui         $a1, 0x4D50
    ctx->pc = 0x1cbec8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19792 << 16));
    // 0x1cbecc: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1CBECCu;
    SET_GPR_U32(ctx, 31, 0x1CBED4u);
    ctx->pc = 0x1CBED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBECCu;
    // 0x1cbed0: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1CBECCu, 0x1CBED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBED4u;
label_1cbed4:
    // 0x1cbed4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cbed4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cbed8:
    // 0x1cbed8: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x1cbed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cbedc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CBEDCu;
    {
        const bool branch_taken_0x1cbedc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CBEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBEDCu;
        // 0x1cbee0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbedc) {
            ctx->pc = 0x1CBEF4u;
            goto label_1cbef4;
        }
    }
    ctx->pc = 0x1CBEE4u;
    // 0x1cbee4: 0x3c054d54  lui         $a1, 0x4D54
    ctx->pc = 0x1cbee4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19796 << 16));
    // 0x1cbee8: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1CBEE8u;
    SET_GPR_U32(ctx, 31, 0x1CBEF0u);
    ctx->pc = 0x1CBEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBEE8u;
    // 0x1cbeec: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1CBEE8u, 0x1CBEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBEF0u;
label_1cbef0:
    // 0x1cbef0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cbef0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cbef4:
    // 0x1cbef4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1cbef4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cbef8: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x1cbef8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1cbefc: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x1cbefcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1cbf00: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x1cbf00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1cbf04: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x1cbf04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1cbf08: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x1cbf08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1cbf0c: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x1cbf0cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1cbf10: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1cbf10u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1cbf14: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x1cbf14u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1cbf18: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x1cbf18u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1cbf1c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1cbf1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cbf20: 0x3e00008  jr          $ra
    ctx->pc = 0x1CBF20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CBF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBF20u;
        // 0x1cbf24: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CBF20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CBF28u;
}
