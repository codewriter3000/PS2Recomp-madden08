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

// Function: FUN_001ebe68
// Address: 0x1ebe68 - 0x1ec340
void FUN_001ebe68_0x1ebe68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001ebe68_0x1ebe68");
#endif

    switch (ctx->pc) {
        case 0x1ebeb8u: goto label_1ebeb8;
        case 0x1ebed0u: goto label_1ebed0;
        case 0x1ebf14u: goto label_1ebf14;
        case 0x1ebf30u: goto label_1ebf30;
        case 0x1ebf54u: goto label_1ebf54;
        case 0x1ebf68u: goto label_1ebf68;
        case 0x1ebf80u: goto label_1ebf80;
        case 0x1ebfa8u: goto label_1ebfa8;
        case 0x1ec010u: goto label_1ec010;
        case 0x1ec028u: goto label_1ec028;
        case 0x1ec068u: goto label_1ec068;
        case 0x1ec088u: goto label_1ec088;
        case 0x1ec0a4u: goto label_1ec0a4;
        case 0x1ec0d8u: goto label_1ec0d8;
        case 0x1ec0fcu: goto label_1ec0fc;
        case 0x1ec12cu: goto label_1ec12c;
        case 0x1ec150u: goto label_1ec150;
        case 0x1ec184u: goto label_1ec184;
        case 0x1ec198u: goto label_1ec198;
        case 0x1ec1b4u: goto label_1ec1b4;
        case 0x1ec1c8u: goto label_1ec1c8;
        case 0x1ec1e8u: goto label_1ec1e8;
        case 0x1ec23cu: goto label_1ec23c;
        case 0x1ec254u: goto label_1ec254;
        case 0x1ec2acu: goto label_1ec2ac;
        case 0x1ec2c4u: goto label_1ec2c4;
        case 0x1ec2dcu: goto label_1ec2dc;
        case 0x1ec2f8u: goto label_1ec2f8;
        case 0x1ec30cu: goto label_1ec30c;
        default: break;
    }

    ctx->pc = 0x1ebe68u;

    // 0x1ebe68: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1ebe68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1ebe6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ebe6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebe70: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x1ebe70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x1ebe74: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1ebe74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ebe78: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1ebe78u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebe7c: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x1ebe7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x1ebe80: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1ebe80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebe84: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x1ebe84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x1ebe88: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x1ebe88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x1ebe8c: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x1ebe8cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x1ebe90: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x1ebe90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x1ebe94: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x1ebe94u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x1ebe98: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x1ebe98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x1ebe9c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ebe9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebea0: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x1ebea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x1ebea4: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1ebea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1ebea8: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x1ebea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x1ebeac: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1ebeacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1ebeb0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1EBEB0u;
    SET_GPR_U32(ctx, 31, 0x1EBEB8u);
    ctx->pc = 0x1EBEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBEB0u;
    // 0x1ebeb4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1EBEB0u, 0x1EBEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBEB8u;
label_1ebeb8:
    // 0x1ebeb8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1ebeb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ebebc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ebebcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebec0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1ebec0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebec4: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x1ebec4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x1ebec8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1EBEC8u;
    SET_GPR_U32(ctx, 31, 0x1EBED0u);
    ctx->pc = 0x1EBECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBEC8u;
    // 0x1ebecc: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1EBEC8u, 0x1EBED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBED0u;
label_1ebed0:
    // 0x1ebed0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1ebed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1ebed4: 0x3c054956  lui         $a1, 0x4956
    ctx->pc = 0x1ebed4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18774 << 16));
    // 0x1ebed8: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x1ebed8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x1ebedc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ebedcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebee0: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x1ebee0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x1ebee4: 0x34a5544f  ori         $a1, $a1, 0x544F
    ctx->pc = 0x1ebee4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21583);
    // 0x1ebee8: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x1ebee8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x1ebeec: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x1ebeecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x1ebef0: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x1ebef0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x1ebef4: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x1ebef4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x1ebef8: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x1ebef8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x1ebefc: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x1ebefcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    // 0x1ebf00: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x1ebf00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x1ebf04: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x1ebf04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x1ebf08: 0xa3a00030  sb          $zero, 0x30($sp)
    ctx->pc = 0x1ebf08u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ebf0c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1EBF0Cu;
    SET_GPR_U32(ctx, 31, 0x1EBF14u);
    ctx->pc = 0x1EBF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBF0Cu;
    // 0x1ebf10: 0xa3a00031  sb          $zero, 0x31($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 49), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1EBF0Cu, 0x1EBF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBF14u;
label_1ebf14:
    // 0x1ebf14: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EBF14u;
    {
        const bool branch_taken_0x1ebf14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EBF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBF14u;
        // 0x1ebf18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebf14) {
            ctx->pc = 0x1EBF34u;
            goto label_1ebf34;
        }
    }
    ctx->pc = 0x1EBF1Cu;
    // 0x1ebf1c: 0x3c054956  lui         $a1, 0x4956
    ctx->pc = 0x1ebf1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18774 << 16));
    // 0x1ebf20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ebf20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebf24: 0x34a5544f  ori         $a1, $a1, 0x544F
    ctx->pc = 0x1ebf24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21583);
    // 0x1ebf28: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1EBF28u;
    SET_GPR_U32(ctx, 31, 0x1EBF30u);
    ctx->pc = 0x1EBF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBF28u;
    // 0x1ebf2c: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1EBF28u, 0x1EBF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBF30u;
label_1ebf30:
    // 0x1ebf30: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ebf30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ebf34:
    // 0x1ebf34: 0x162000e4  bnez        $s1, . + 4 + (0xE4 << 2)
    ctx->pc = 0x1EBF34u;
    {
        const bool branch_taken_0x1ebf34 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EBF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBF34u;
        // 0x1ebf38: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebf34) {
            ctx->pc = 0x1EC2C8u;
            goto label_1ec2c8;
        }
    }
    ctx->pc = 0x1EBF3Cu;
    // 0x1ebf3c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ebf3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ebf40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ebf40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebf44: 0x24a5db48  addiu       $a1, $a1, -0x24B8
    ctx->pc = 0x1ebf44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957896));
    // 0x1ebf48: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ebf48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebf4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EBF4Cu;
    SET_GPR_U32(ctx, 31, 0x1EBF54u);
    ctx->pc = 0x1EBF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBF4Cu;
    // 0x1ebf50: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EBF4Cu, 0x1EBF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBF54u;
label_1ebf54:
    // 0x1ebf54: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ebf54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebf58: 0x1620001c  bnez        $s1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1EBF58u;
    {
        const bool branch_taken_0x1ebf58 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ebf58) {
            ctx->pc = 0x1EBFCCu;
            goto label_1ebfcc;
        }
    }
    ctx->pc = 0x1EBF60u;
    // 0x1ebf60: 0x3c140013  lui         $s4, 0x13
    ctx->pc = 0x1ebf60u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)19 << 16));
    // 0x1ebf64: 0x3c100013  lui         $s0, 0x13
    ctx->pc = 0x1ebf64u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)19 << 16));
label_1ebf68:
    // 0x1ebf68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ebf68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebf6c: 0x2685db88  addiu       $a1, $s4, -0x2478
    ctx->pc = 0x1ebf6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294957960));
    // 0x1ebf70: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ebf70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebf74: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x1ebf74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1ebf78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EBF78u;
    SET_GPR_U32(ctx, 31, 0x1EBF80u);
    ctx->pc = 0x1EBF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBF78u;
    // 0x1ebf7c: 0x27a80038  addiu       $t0, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EBF78u, 0x1EBF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBF80u;
label_1ebf80:
    // 0x1ebf80: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ebf80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebf84: 0x16200011  bnez        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1EBF84u;
    {
        const bool branch_taken_0x1ebf84 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EBF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBF84u;
        // 0x1ebf88: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebf84) {
            ctx->pc = 0x1EBFCCu;
            goto label_1ebfcc;
        }
    }
    ctx->pc = 0x1EBF8Cu;
    // 0x1ebf8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ebf8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebf90: 0x8fa70038  lw          $a3, 0x38($sp)
    ctx->pc = 0x1ebf90u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ebf94: 0x2605dbb8  addiu       $a1, $s0, -0x2448
    ctx->pc = 0x1ebf94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294958008));
    // 0x1ebf98: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1ebf98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1ebf9c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1ebf9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebfa0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EBFA0u;
    SET_GPR_U32(ctx, 31, 0x1EBFA8u);
    ctx->pc = 0x1EBFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBFA0u;
    // 0x1ebfa4: 0xafa20034  sw          $v0, 0x34($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EBFA0u, 0x1EBFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBFA8u;
label_1ebfa8:
    // 0x1ebfa8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ebfa8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebfac: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EBFACu;
    {
        const bool branch_taken_0x1ebfac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EBFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBFACu;
        // 0x1ebfb0: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebfac) {
            ctx->pc = 0x1EBFC4u;
            goto label_1ebfc4;
        }
    }
    ctx->pc = 0x1EBFB4u;
    // 0x1ebfb4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EBFB4u;
    {
        const bool branch_taken_0x1ebfb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ebfb4) {
            ctx->pc = 0x1EBFC4u;
            goto label_1ebfc4;
        }
    }
    ctx->pc = 0x1EBFBCu;
    // 0x1ebfbc: 0xa7b20004  sh          $s2, 0x4($sp)
    ctx->pc = 0x1ebfbcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 18));
    // 0x1ebfc0: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x1ebfc0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_1ebfc4:
    // 0x1ebfc4: 0x1220ffe8  beqz        $s1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x1EBFC4u;
    {
        const bool branch_taken_0x1ebfc4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EBFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBFC4u;
        // 0x1ebfc8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebfc4) {
            ctx->pc = 0x1EBF68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ebf68;
        }
    }
    ctx->pc = 0x1EBFCCu;
label_1ebfcc:
    // 0x1ebfcc: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EBFCCu;
    {
        const bool branch_taken_0x1ebfcc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EBFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBFCCu;
        // 0x1ebfd0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebfcc) {
            ctx->pc = 0x1EBFF0u;
            goto label_1ebff0;
        }
    }
    ctx->pc = 0x1EBFD4u;
    // 0x1ebfd4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1ebfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1ebfd8: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EBFD8u;
    {
        const bool branch_taken_0x1ebfd8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EBFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBFD8u;
        // 0x1ebfdc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebfd8) {
            ctx->pc = 0x1EBFF0u;
            goto label_1ebff0;
        }
    }
    ctx->pc = 0x1EBFE0u;
    // 0x1ebfe0: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EBFE0u;
    {
        const bool branch_taken_0x1ebfe0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EBFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBFE0u;
        // 0x1ebfe4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebfe0) {
            ctx->pc = 0x1EBFF0u;
            goto label_1ebff0;
        }
    }
    ctx->pc = 0x1EBFE8u;
    // 0x1ebfe8: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EBFE8u;
    {
        const bool branch_taken_0x1ebfe8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EBFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBFE8u;
        // 0x1ebfec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebfe8) {
            ctx->pc = 0x1EBFF8u;
            goto label_1ebff8;
        }
    }
    ctx->pc = 0x1EBFF0u;
label_1ebff0:
    // 0x1ebff0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ebff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ebff4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ebff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ebff8:
    // 0x1ebff8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EBFF8u;
    {
        const bool branch_taken_0x1ebff8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EBFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBFF8u;
        // 0x1ebffc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebff8) {
            ctx->pc = 0x1EC018u;
            goto label_1ec018;
        }
    }
    ctx->pc = 0x1EC000u;
    // 0x1ec000: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EC000u;
    {
        const bool branch_taken_0x1ec000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC000u;
        // 0x1ec004: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec000) {
            ctx->pc = 0x1EC028u;
            goto label_1ec028;
        }
    }
    ctx->pc = 0x1EC008u;
    // 0x1ec008: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1EC008u;
    SET_GPR_U32(ctx, 31, 0x1EC010u);
    ctx->pc = 0x1EC00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC008u;
    // 0x1ec00c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1EC008u, 0x1EC010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC010u;
label_1ec010:
    // 0x1ec010: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1EC010u;
    {
        const bool branch_taken_0x1ec010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC010u;
        // 0x1ec014: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec010) {
            ctx->pc = 0x1EC028u;
            goto label_1ec028;
        }
    }
    ctx->pc = 0x1EC018u;
label_1ec018:
    // 0x1ec018: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EC018u;
    {
        const bool branch_taken_0x1ec018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ec018) {
            ctx->pc = 0x1EC028u;
            goto label_1ec028;
        }
    }
    ctx->pc = 0x1EC020u;
    // 0x1ec020: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1EC020u;
    SET_GPR_U32(ctx, 31, 0x1EC028u);
    ctx->pc = 0x1EC024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC020u;
    // 0x1ec024: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1EC020u, 0x1EC028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC028u;
label_1ec028:
    // 0x1ec028: 0x162000a7  bnez        $s1, . + 4 + (0xA7 << 2)
    ctx->pc = 0x1EC028u;
    {
        const bool branch_taken_0x1ec028 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EC02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC028u;
        // 0x1ec02c: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec028) {
            ctx->pc = 0x1EC2C8u;
            goto label_1ec2c8;
        }
    }
    ctx->pc = 0x1EC030u;
    // 0x1ec030: 0x12a000a5  beqz        $s5, . + 4 + (0xA5 << 2)
    ctx->pc = 0x1EC030u;
    {
        const bool branch_taken_0x1ec030 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC030u;
        // 0x1ec034: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec030) {
            ctx->pc = 0x1EC2C8u;
            goto label_1ec2c8;
        }
    }
    ctx->pc = 0x1EC038u;
    // 0x1ec038: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1ec038u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1ec03c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1ec03cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1ec040: 0x24a5dbe8  addiu       $a1, $a1, -0x2418
    ctx->pc = 0x1ec040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958056));
    // 0x1ec044: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1ec044u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1ec048: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ec048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec04c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1ec04cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1ec050: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ec050u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec054: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1ec054u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ec058: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ec058u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec05c: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1ec05cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x1ec060: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EC060u;
    SET_GPR_U32(ctx, 31, 0x1EC068u);
    ctx->pc = 0x1EC064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC060u;
    // 0x1ec064: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EC060u, 0x1EC068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC068u;
label_1ec068:
    // 0x1ec068: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ec068u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec06c: 0x1620007e  bnez        $s1, . + 4 + (0x7E << 2)
    ctx->pc = 0x1EC06Cu;
    {
        const bool branch_taken_0x1ec06c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EC070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC06Cu;
        // 0x1ec070: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec06c) {
            ctx->pc = 0x1EC268u;
            goto label_1ec268;
        }
    }
    ctx->pc = 0x1EC074u;
    // 0x1ec074: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1ec074u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ec078: 0x3c1e0013  lui         $fp, 0x13
    ctx->pc = 0x1ec078u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)19 << 16));
    // 0x1ec07c: 0x3c170013  lui         $s7, 0x13
    ctx->pc = 0x1ec07cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)19 << 16));
    // 0x1ec080: 0x3c160013  lui         $s6, 0x13
    ctx->pc = 0x1ec080u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)19 << 16));
    // 0x1ec084: 0x3c140013  lui         $s4, 0x13
    ctx->pc = 0x1ec084u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)19 << 16));
label_1ec088:
    // 0x1ec088: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ec088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec08c: 0x2445dc60  addiu       $a1, $v0, -0x23A0
    ctx->pc = 0x1ec08cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958176));
    // 0x1ec090: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ec090u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec094: 0x27a70038  addiu       $a3, $sp, 0x38
    ctx->pc = 0x1ec094u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1ec098: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x1ec098u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1ec09c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EC09Cu;
    SET_GPR_U32(ctx, 31, 0x1EC0A4u);
    ctx->pc = 0x1EC0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC09Cu;
    // 0x1ec0a0: 0x27a90031  addiu       $t1, $sp, 0x31 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 49));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EC09Cu, 0x1EC0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC0A4u;
label_1ec0a4:
    // 0x1ec0a4: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x1ec0a4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ec0a8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EC0A8u;
    {
        const bool branch_taken_0x1ec0a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC0A8u;
        // 0x1ec0ac: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec0a8) {
            ctx->pc = 0x1EC0BCu;
            goto label_1ec0bc;
        }
    }
    ctx->pc = 0x1EC0B0u;
    // 0x1ec0b0: 0x93a20031  lbu         $v0, 0x31($sp)
    ctx->pc = 0x1ec0b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 49)));
    // 0x1ec0b4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1ec0b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1ec0b8: 0xa3a20030  sb          $v0, 0x30($sp)
    ctx->pc = 0x1ec0b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 2));
label_1ec0bc:
    // 0x1ec0bc: 0x1620006a  bnez        $s1, . + 4 + (0x6A << 2)
    ctx->pc = 0x1EC0BCu;
    {
        const bool branch_taken_0x1ec0bc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EC0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC0BCu;
        // 0x1ec0c0: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec0bc) {
            ctx->pc = 0x1EC268u;
            goto label_1ec268;
        }
    }
    ctx->pc = 0x1EC0C4u;
    // 0x1ec0c4: 0x8fa70038  lw          $a3, 0x38($sp)
    ctx->pc = 0x1ec0c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ec0c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ec0c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec0cc: 0x2445dcb8  addiu       $a1, $v0, -0x2348
    ctx->pc = 0x1ec0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958264));
    // 0x1ec0d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EC0D0u;
    SET_GPR_U32(ctx, 31, 0x1EC0D8u);
    ctx->pc = 0x1EC0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC0D0u;
    // 0x1ec0d4: 0x27a6003c  addiu       $a2, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EC0D0u, 0x1EC0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC0D8u;
label_1ec0d8:
    // 0x1ec0d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ec0d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec0dc: 0x56200060  bnel        $s1, $zero, . + 4 + (0x60 << 2)
    ctx->pc = 0x1EC0DCu;
    {
        const bool branch_taken_0x1ec0dc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ec0dc) {
            ctx->pc = 0x1EC0E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EC0DCu;
            // 0x1ec0e0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EC260u;
            goto label_1ec260;
        }
    }
    ctx->pc = 0x1EC0E4u;
    // 0x1ec0e4: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1ec0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1ec0e8: 0x8fa70038  lw          $a3, 0x38($sp)
    ctx->pc = 0x1ec0e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ec0ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ec0ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec0f0: 0x2445dcf0  addiu       $a1, $v0, -0x2310
    ctx->pc = 0x1ec0f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958320));
    // 0x1ec0f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EC0F4u;
    SET_GPR_U32(ctx, 31, 0x1EC0FCu);
    ctx->pc = 0x1EC0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC0F4u;
    // 0x1ec0f8: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EC0F4u, 0x1EC0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC0FCu;
label_1ec0fc:
    // 0x1ec0fc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ec0fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec100: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EC100u;
    {
        const bool branch_taken_0x1ec100 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC100u;
        // 0x1ec104: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec100) {
            ctx->pc = 0x1EC114u;
            goto label_1ec114;
        }
    }
    ctx->pc = 0x1EC108u;
    // 0x1ec108: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x1ec108u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x1ec10c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ec10cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec110: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x1ec110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_1ec114:
    // 0x1ec114: 0x10500051  beq         $v0, $s0, . + 4 + (0x51 << 2)
    ctx->pc = 0x1EC114u;
    {
        const bool branch_taken_0x1ec114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x1EC118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC114u;
        // 0x1ec118: 0x8fa7003c  lw          $a3, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec114) {
            ctx->pc = 0x1EC25Cu;
            goto label_1ec25c;
        }
    }
    ctx->pc = 0x1EC11Cu;
    // 0x1ec11c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ec11cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec120: 0x27c5dd28  addiu       $a1, $fp, -0x22D8
    ctx->pc = 0x1ec120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294958376));
    // 0x1ec124: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EC124u;
    SET_GPR_U32(ctx, 31, 0x1EC12Cu);
    ctx->pc = 0x1EC128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC124u;
    // 0x1ec128: 0x27a60044  addiu       $a2, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EC124u, 0x1EC12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC12Cu;
label_1ec12c:
    // 0x1ec12c: 0x5440004b  bnel        $v0, $zero, . + 4 + (0x4B << 2)
    ctx->pc = 0x1EC12Cu;
    {
        const bool branch_taken_0x1ec12c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ec12c) {
            ctx->pc = 0x1EC130u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EC12Cu;
            // 0x1ec130: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EC25Cu;
            goto label_1ec25c;
        }
    }
    ctx->pc = 0x1EC134u;
    // 0x1ec134: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x1ec134u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ec138: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EC138u;
    {
        const bool branch_taken_0x1ec138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC138u;
        // 0x1ec13c: 0x8fa40038  lw          $a0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec138) {
            ctx->pc = 0x1EC148u;
            goto label_1ec148;
        }
    }
    ctx->pc = 0x1EC140u;
    // 0x1ec140: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1EC140u;
    {
        const bool branch_taken_0x1ec140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC140u;
        // 0x1ec144: 0xafa00048  sw          $zero, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec140) {
            ctx->pc = 0x1EC16Cu;
            goto label_1ec16c;
        }
    }
    ctx->pc = 0x1EC148u;
label_1ec148:
    // 0x1ec148: 0xc07bf32  jal         func_1EFCC8
    ctx->pc = 0x1EC148u;
    SET_GPR_U32(ctx, 31, 0x1EC150u);
    ctx->pc = 0x1EC14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC148u;
    // 0x1ec14c: 0x27a50048  addiu       $a1, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EFCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EFCC8u, 0x1EC148u, 0x1EC150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC150u;
label_1ec150:
    // 0x1ec150: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1EC150u;
    {
        const bool branch_taken_0x1ec150 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ec150) {
            ctx->pc = 0x1EC154u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EC150u;
            // 0x1ec154: 0xafa00048  sw          $zero, 0x48($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EC158u;
            goto label_1ec158;
        }
    }
    ctx->pc = 0x1EC158u;
label_1ec158:
    // 0x1ec158: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x1ec158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1ec15c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1ec15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ec160: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1ec160u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1ec164: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x1ec164u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x1ec168: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x1ec168u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
label_1ec16c:
    // 0x1ec16c: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x1ec16cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1ec170: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1ec170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ec174: 0x8fa80048  lw          $t0, 0x48($sp)
    ctx->pc = 0x1ec174u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1ec178: 0x26e5dd68  addiu       $a1, $s7, -0x2298
    ctx->pc = 0x1ec178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294958440));
    // 0x1ec17c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EC17Cu;
    SET_GPR_U32(ctx, 31, 0x1EC184u);
    ctx->pc = 0x1EC180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC17Cu;
    // 0x1ec180: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EC17Cu, 0x1EC184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC184u;
label_1ec184:
    // 0x1ec184: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ec184u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec188: 0x1620001c  bnez        $s1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1EC188u;
    {
        const bool branch_taken_0x1ec188 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EC18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC188u;
        // 0x1ec18c: 0x97a50020  lhu         $a1, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec188) {
            ctx->pc = 0x1EC1FCu;
            goto label_1ec1fc;
        }
    }
    ctx->pc = 0x1EC190u;
    // 0x1ec190: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1EC190u;
    SET_GPR_U32(ctx, 31, 0x1EC198u);
    ctx->pc = 0x1EC194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC190u;
    // 0x1ec194: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1EC190u, 0x1EC198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC198u;
label_1ec198:
    // 0x1ec198: 0xa7a20014  sh          $v0, 0x14($sp)
    ctx->pc = 0x1ec198u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x1ec19c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ec19cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec1a0: 0x26c5ddb8  addiu       $a1, $s6, -0x2248
    ctx->pc = 0x1ec1a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294958520));
    // 0x1ec1a4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1ec1a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec1a8: 0x27a7004c  addiu       $a3, $sp, 0x4C
    ctx->pc = 0x1ec1a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x1ec1ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EC1ACu;
    SET_GPR_U32(ctx, 31, 0x1EC1B4u);
    ctx->pc = 0x1EC1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC1ACu;
    // 0x1ec1b0: 0x27a80050  addiu       $t0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EC1ACu, 0x1EC1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC1B4u;
label_1ec1b4:
    // 0x1ec1b4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ec1b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec1b8: 0x16200010  bnez        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1EC1B8u;
    {
        const bool branch_taken_0x1ec1b8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ec1b8) {
            ctx->pc = 0x1EC1FCu;
            goto label_1ec1fc;
        }
    }
    ctx->pc = 0x1EC1C0u;
    // 0x1ec1c0: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x1EC1C0u;
    SET_GPR_U32(ctx, 31, 0x1EC1C8u);
    ctx->pc = 0x1EC1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC1C0u;
    // 0x1ec1c4: 0x8fa40050  lw          $a0, 0x50($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x1EC1C0u, 0x1EC1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC1C8u;
label_1ec1c8:
    // 0x1ec1c8: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x1ec1c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1ec1cc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1ec1ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec1d0: 0x8fa90038  lw          $t1, 0x38($sp)
    ctx->pc = 0x1ec1d0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ec1d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ec1d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec1d8: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x1ec1d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x1ec1dc: 0x2685dde8  addiu       $a1, $s4, -0x2218
    ctx->pc = 0x1ec1dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294958568));
    // 0x1ec1e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EC1E0u;
    SET_GPR_U32(ctx, 31, 0x1EC1E8u);
    ctx->pc = 0x1EC1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC1E0u;
    // 0x1ec1e4: 0x15402b  sltu        $t0, $zero, $s5 (Delay Slot)
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EC1E0u, 0x1EC1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC1E8u;
label_1ec1e8:
    // 0x1ec1e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ec1e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec1ec: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EC1ECu;
    {
        const bool branch_taken_0x1ec1ec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ec1ec) {
            ctx->pc = 0x1EC1FCu;
            goto label_1ec1fc;
        }
    }
    ctx->pc = 0x1EC1F4u;
    // 0x1ec1f4: 0xa7b20004  sh          $s2, 0x4($sp)
    ctx->pc = 0x1ec1f4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 18));
    // 0x1ec1f8: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x1ec1f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_1ec1fc:
    // 0x1ec1fc: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EC1FCu;
    {
        const bool branch_taken_0x1ec1fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC1FCu;
        // 0x1ec200: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec1fc) {
            ctx->pc = 0x1EC220u;
            goto label_1ec220;
        }
    }
    ctx->pc = 0x1EC204u;
    // 0x1ec204: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1ec204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1ec208: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EC208u;
    {
        const bool branch_taken_0x1ec208 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EC20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC208u;
        // 0x1ec20c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec208) {
            ctx->pc = 0x1EC220u;
            goto label_1ec220;
        }
    }
    ctx->pc = 0x1EC210u;
    // 0x1ec210: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EC210u;
    {
        const bool branch_taken_0x1ec210 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EC214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC210u;
        // 0x1ec214: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec210) {
            ctx->pc = 0x1EC220u;
            goto label_1ec220;
        }
    }
    ctx->pc = 0x1EC218u;
    // 0x1ec218: 0x16220002  bne         $s1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1EC218u;
    {
        const bool branch_taken_0x1ec218 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ec218) {
            ctx->pc = 0x1EC224u;
            goto label_1ec224;
        }
    }
    ctx->pc = 0x1EC220u;
label_1ec220:
    // 0x1ec220: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ec220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ec224:
    // 0x1ec224: 0x14700007  bne         $v1, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EC224u;
    {
        const bool branch_taken_0x1ec224 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x1EC228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC224u;
        // 0x1ec228: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec224) {
            ctx->pc = 0x1EC244u;
            goto label_1ec244;
        }
    }
    ctx->pc = 0x1EC22Cu;
    // 0x1ec22c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1EC22Cu;
    {
        const bool branch_taken_0x1ec22c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC22Cu;
        // 0x1ec230: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec22c) {
            ctx->pc = 0x1EC25Cu;
            goto label_1ec25c;
        }
    }
    ctx->pc = 0x1EC234u;
    // 0x1ec234: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1EC234u;
    SET_GPR_U32(ctx, 31, 0x1EC23Cu);
    ctx->pc = 0x1EC238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC234u;
    // 0x1ec238: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1EC234u, 0x1EC23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC23Cu;
label_1ec23c:
    // 0x1ec23c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1EC23Cu;
    {
        const bool branch_taken_0x1ec23c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC23Cu;
        // 0x1ec240: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec23c) {
            ctx->pc = 0x1EC25Cu;
            goto label_1ec25c;
        }
    }
    ctx->pc = 0x1EC244u;
label_1ec244:
    // 0x1ec244: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EC244u;
    {
        const bool branch_taken_0x1ec244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ec244) {
            ctx->pc = 0x1EC248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EC244u;
            // 0x1ec248: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EC260u;
            goto label_1ec260;
        }
    }
    ctx->pc = 0x1EC24Cu;
    // 0x1ec24c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1EC24Cu;
    SET_GPR_U32(ctx, 31, 0x1EC254u);
    ctx->pc = 0x1EC250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC24Cu;
    // 0x1ec250: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1EC24Cu, 0x1EC254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC254u;
label_1ec254:
    // 0x1ec254: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1EC254u;
    {
        const bool branch_taken_0x1ec254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC254u;
        // 0x1ec258: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec254) {
            ctx->pc = 0x1EC260u;
            goto label_1ec260;
        }
    }
    ctx->pc = 0x1EC25Cu;
label_1ec25c:
    // 0x1ec25c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1ec25cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1ec260:
    // 0x1ec260: 0x1220ff89  beqz        $s1, . + 4 + (-0x77 << 2)
    ctx->pc = 0x1EC260u;
    {
        const bool branch_taken_0x1ec260 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC260u;
        // 0x1ec264: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec260) {
            ctx->pc = 0x1EC088u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ec088;
        }
    }
    ctx->pc = 0x1EC268u;
label_1ec268:
    // 0x1ec268: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EC268u;
    {
        const bool branch_taken_0x1ec268 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC268u;
        // 0x1ec26c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec268) {
            ctx->pc = 0x1EC28Cu;
            goto label_1ec28c;
        }
    }
    ctx->pc = 0x1EC270u;
    // 0x1ec270: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1ec270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1ec274: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EC274u;
    {
        const bool branch_taken_0x1ec274 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EC278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC274u;
        // 0x1ec278: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec274) {
            ctx->pc = 0x1EC28Cu;
            goto label_1ec28c;
        }
    }
    ctx->pc = 0x1EC27Cu;
    // 0x1ec27c: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EC27Cu;
    {
        const bool branch_taken_0x1ec27c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EC280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC27Cu;
        // 0x1ec280: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec27c) {
            ctx->pc = 0x1EC28Cu;
            goto label_1ec28c;
        }
    }
    ctx->pc = 0x1EC284u;
    // 0x1ec284: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EC284u;
    {
        const bool branch_taken_0x1ec284 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EC288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC284u;
        // 0x1ec288: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec284) {
            ctx->pc = 0x1EC294u;
            goto label_1ec294;
        }
    }
    ctx->pc = 0x1EC28Cu;
label_1ec28c:
    // 0x1ec28c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ec28cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ec290: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ec290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ec294:
    // 0x1ec294: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EC294u;
    {
        const bool branch_taken_0x1ec294 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EC298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC294u;
        // 0x1ec298: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec294) {
            ctx->pc = 0x1EC2B4u;
            goto label_1ec2b4;
        }
    }
    ctx->pc = 0x1EC29Cu;
    // 0x1ec29c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EC29Cu;
    {
        const bool branch_taken_0x1ec29c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC29Cu;
        // 0x1ec2a0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec29c) {
            ctx->pc = 0x1EC2C4u;
            goto label_1ec2c4;
        }
    }
    ctx->pc = 0x1EC2A4u;
    // 0x1ec2a4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1EC2A4u;
    SET_GPR_U32(ctx, 31, 0x1EC2ACu);
    ctx->pc = 0x1EC2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC2A4u;
    // 0x1ec2a8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1EC2A4u, 0x1EC2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC2ACu;
label_1ec2ac:
    // 0x1ec2ac: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1EC2ACu;
    {
        const bool branch_taken_0x1ec2ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC2ACu;
        // 0x1ec2b0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec2ac) {
            ctx->pc = 0x1EC2C4u;
            goto label_1ec2c4;
        }
    }
    ctx->pc = 0x1EC2B4u;
label_1ec2b4:
    // 0x1ec2b4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EC2B4u;
    {
        const bool branch_taken_0x1ec2b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC2B4u;
        // 0x1ec2b8: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec2b4) {
            ctx->pc = 0x1EC2C8u;
            goto label_1ec2c8;
        }
    }
    ctx->pc = 0x1EC2BCu;
    // 0x1ec2bc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1EC2BCu;
    SET_GPR_U32(ctx, 31, 0x1EC2C4u);
    ctx->pc = 0x1EC2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC2BCu;
    // 0x1ec2c0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1EC2BCu, 0x1EC2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC2C4u;
label_1ec2c4:
    // 0x1ec2c4: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x1ec2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_1ec2c8:
    // 0x1ec2c8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1EC2C8u;
    {
        const bool branch_taken_0x1ec2c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC2C8u;
        // 0x1ec2cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec2c8) {
            ctx->pc = 0x1EC30Cu;
            goto label_1ec30c;
        }
    }
    ctx->pc = 0x1EC2D0u;
    // 0x1ec2d0: 0x3c054956  lui         $a1, 0x4956
    ctx->pc = 0x1ec2d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18774 << 16));
    // 0x1ec2d4: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1EC2D4u;
    SET_GPR_U32(ctx, 31, 0x1EC2DCu);
    ctx->pc = 0x1EC2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC2D4u;
    // 0x1ec2d8: 0x34a5544f  ori         $a1, $a1, 0x544F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21583);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1EC2D4u, 0x1EC2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC2DCu;
label_1ec2dc:
    // 0x1ec2dc: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1EC2DCu;
    {
        const bool branch_taken_0x1ec2dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EC2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC2DCu;
        // 0x1ec2e0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec2dc) {
            ctx->pc = 0x1EC310u;
            goto label_1ec310;
        }
    }
    ctx->pc = 0x1EC2E4u;
    // 0x1ec2e4: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EC2E4u;
    {
        const bool branch_taken_0x1ec2e4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EC2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC2E4u;
        // 0x1ec2e8: 0x3c054956  lui         $a1, 0x4956 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18774 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec2e4) {
            ctx->pc = 0x1EC300u;
            goto label_1ec300;
        }
    }
    ctx->pc = 0x1EC2ECu;
    // 0x1ec2ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ec2ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec2f0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1EC2F0u;
    SET_GPR_U32(ctx, 31, 0x1EC2F8u);
    ctx->pc = 0x1EC2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC2F0u;
    // 0x1ec2f4: 0x34a5544f  ori         $a1, $a1, 0x544F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21583);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1EC2F0u, 0x1EC2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC2F8u;
label_1ec2f8:
    // 0x1ec2f8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1EC2F8u;
    {
        const bool branch_taken_0x1ec2f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC2F8u;
        // 0x1ec2fc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec2f8) {
            ctx->pc = 0x1EC30Cu;
            goto label_1ec30c;
        }
    }
    ctx->pc = 0x1EC300u;
label_1ec300:
    // 0x1ec300: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ec300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec304: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1EC304u;
    SET_GPR_U32(ctx, 31, 0x1EC30Cu);
    ctx->pc = 0x1EC308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC304u;
    // 0x1ec308: 0x34a5544f  ori         $a1, $a1, 0x544F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21583);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1EC304u, 0x1EC30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC30Cu;
label_1ec30c:
    // 0x1ec30c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1ec30cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1ec310:
    // 0x1ec310: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x1ec310u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1ec314: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x1ec314u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1ec318: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x1ec318u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1ec31c: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x1ec31cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1ec320: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x1ec320u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1ec324: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x1ec324u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1ec328: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x1ec328u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1ec32c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1ec32cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ec330: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x1ec330u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ec334: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1ec334u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ec338: 0x3e00008  jr          $ra
    ctx->pc = 0x1EC338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EC33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC338u;
        // 0x1ec33c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EC340u;
}
