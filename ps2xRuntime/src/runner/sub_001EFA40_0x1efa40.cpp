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

// Function: sub_001EFA40
// Address: 0x1efa40 - 0x1efcc8
void sub_001EFA40_0x1efa40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EFA40_0x1efa40");
#endif

    switch (ctx->pc) {
        case 0x1efa78u: goto label_1efa78;
        case 0x1efac4u: goto label_1efac4;
        case 0x1efadcu: goto label_1efadc;
        case 0x1efae8u: goto label_1efae8;
        case 0x1efafcu: goto label_1efafc;
        case 0x1efb54u: goto label_1efb54;
        case 0x1efb6cu: goto label_1efb6c;
        case 0x1efb98u: goto label_1efb98;
        case 0x1efbe8u: goto label_1efbe8;
        case 0x1efc0cu: goto label_1efc0c;
        case 0x1efc34u: goto label_1efc34;
        case 0x1efc58u: goto label_1efc58;
        case 0x1efc88u: goto label_1efc88;
        default: break;
    }

    ctx->pc = 0x1efa40u;

    // 0x1efa40: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1efa40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1efa44: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1efa44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1efa48: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x1efa48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x1efa4c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1efa4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1efa50: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1efa50u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efa54: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1efa54u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efa58: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x1efa58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x1efa5c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x1efa5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x1efa60: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1efa60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efa64: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x1efa64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x1efa68: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1efa68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efa6c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1efa6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1efa70: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1EFA70u;
    SET_GPR_U32(ctx, 31, 0x1EFA78u);
    ctx->pc = 0x1EFA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFA70u;
    // 0x1efa74: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1EFA70u, 0x1EFA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFA78u;
label_1efa78:
    // 0x1efa78: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1efa78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1efa7c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1efa7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1efa80: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1efa80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1efa84: 0x24a5d1d8  addiu       $a1, $a1, -0x2E28
    ctx->pc = 0x1efa84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955480));
    // 0x1efa88: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1efa88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1efa8c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1efa8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1efa90: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1efa90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1efa94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1efa94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efa98: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1efa98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1efa9c: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1efa9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1efaa0: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1efaa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1efaa4: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x1efaa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x1efaa8: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x1efaa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x1efaac: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x1efaacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x1efab0: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x1efab0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x1efab4: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x1efab4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x1efab8: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x1efab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x1efabc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EFABCu;
    SET_GPR_U32(ctx, 31, 0x1EFAC4u);
    ctx->pc = 0x1EFAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFABCu;
    // 0x1efac0: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EFABCu, 0x1EFAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFAC4u;
label_1efac4:
    // 0x1efac4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1efac4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1efac8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1efac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efacc: 0x24a5f1f0  addiu       $a1, $a1, -0xE10
    ctx->pc = 0x1efaccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963696));
    // 0x1efad0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1efad0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efad4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EFAD4u;
    SET_GPR_U32(ctx, 31, 0x1EFADCu);
    ctx->pc = 0x1EFAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFAD4u;
    // 0x1efad8: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EFAD4u, 0x1EFADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFADCu;
label_1efadc:
    // 0x1efadc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1efadcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efae0: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1EFAE0u;
    {
        const bool branch_taken_0x1efae0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EFAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFAE0u;
        // 0x1efae4: 0x3c110013  lui         $s1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efae0) {
            ctx->pc = 0x1EFB10u;
            goto label_1efb10;
        }
    }
    ctx->pc = 0x1EFAE8u;
label_1efae8:
    // 0x1efae8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1efae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efaec: 0x2625e260  addiu       $a1, $s1, -0x1DA0
    ctx->pc = 0x1efaecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294959712));
    // 0x1efaf0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1efaf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efaf4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EFAF4u;
    SET_GPR_U32(ctx, 31, 0x1EFAFCu);
    ctx->pc = 0x1EFAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFAF4u;
    // 0x1efaf8: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EFAF4u, 0x1EFAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFAFCu;
label_1efafc:
    // 0x1efafc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1efafcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efb00: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EFB00u;
    {
        const bool branch_taken_0x1efb00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EFB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFB00u;
        // 0x1efb04: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efb00) {
            ctx->pc = 0x1EFB10u;
            goto label_1efb10;
        }
    }
    ctx->pc = 0x1EFB08u;
    // 0x1efb08: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1EFB08u;
    {
        const bool branch_taken_0x1efb08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EFB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFB08u;
        // 0x1efb0c: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efb08) {
            ctx->pc = 0x1EFAE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1efae8;
        }
    }
    ctx->pc = 0x1EFB10u;
label_1efb10:
    // 0x1efb10: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EFB10u;
    {
        const bool branch_taken_0x1efb10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EFB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFB10u;
        // 0x1efb14: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efb10) {
            ctx->pc = 0x1EFB34u;
            goto label_1efb34;
        }
    }
    ctx->pc = 0x1EFB18u;
    // 0x1efb18: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1efb18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1efb1c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EFB1Cu;
    {
        const bool branch_taken_0x1efb1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EFB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFB1Cu;
        // 0x1efb20: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efb1c) {
            ctx->pc = 0x1EFB34u;
            goto label_1efb34;
        }
    }
    ctx->pc = 0x1EFB24u;
    // 0x1efb24: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EFB24u;
    {
        const bool branch_taken_0x1efb24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EFB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFB24u;
        // 0x1efb28: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efb24) {
            ctx->pc = 0x1EFB34u;
            goto label_1efb34;
        }
    }
    ctx->pc = 0x1EFB2Cu;
    // 0x1efb2c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EFB2Cu;
    {
        const bool branch_taken_0x1efb2c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EFB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFB2Cu;
        // 0x1efb30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efb2c) {
            ctx->pc = 0x1EFB3Cu;
            goto label_1efb3c;
        }
    }
    ctx->pc = 0x1EFB34u;
label_1efb34:
    // 0x1efb34: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1efb34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1efb38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1efb38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1efb3c:
    // 0x1efb3c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EFB3Cu;
    {
        const bool branch_taken_0x1efb3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EFB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFB3Cu;
        // 0x1efb40: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efb3c) {
            ctx->pc = 0x1EFB5Cu;
            goto label_1efb5c;
        }
    }
    ctx->pc = 0x1EFB44u;
    // 0x1efb44: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EFB44u;
    {
        const bool branch_taken_0x1efb44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EFB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFB44u;
        // 0x1efb48: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efb44) {
            ctx->pc = 0x1EFB6Cu;
            goto label_1efb6c;
        }
    }
    ctx->pc = 0x1EFB4Cu;
    // 0x1efb4c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1EFB4Cu;
    SET_GPR_U32(ctx, 31, 0x1EFB54u);
    ctx->pc = 0x1EFB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFB4Cu;
    // 0x1efb50: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1EFB4Cu, 0x1EFB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFB54u;
label_1efb54:
    // 0x1efb54: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1EFB54u;
    {
        const bool branch_taken_0x1efb54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EFB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFB54u;
        // 0x1efb58: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efb54) {
            ctx->pc = 0x1EFB6Cu;
            goto label_1efb6c;
        }
    }
    ctx->pc = 0x1EFB5Cu;
label_1efb5c:
    // 0x1efb5c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EFB5Cu;
    {
        const bool branch_taken_0x1efb5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1efb5c) {
            ctx->pc = 0x1EFB6Cu;
            goto label_1efb6c;
        }
    }
    ctx->pc = 0x1EFB64u;
    // 0x1efb64: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1EFB64u;
    SET_GPR_U32(ctx, 31, 0x1EFB6Cu);
    ctx->pc = 0x1EFB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFB64u;
    // 0x1efb68: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1EFB64u, 0x1EFB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFB6Cu;
label_1efb6c:
    // 0x1efb6c: 0x1600004a  bnez        $s0, . + 4 + (0x4A << 2)
    ctx->pc = 0x1EFB6Cu;
    {
        const bool branch_taken_0x1efb6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EFB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFB6Cu;
        // 0x1efb70: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efb6c) {
            ctx->pc = 0x1EFC98u;
            goto label_1efc98;
        }
    }
    ctx->pc = 0x1EFB74u;
    // 0x1efb74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1efb74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efb78: 0x24a5f238  addiu       $a1, $a1, -0xDC8
    ctx->pc = 0x1efb78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963768));
    // 0x1efb7c: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x1efb7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1efb80: 0x27a7001c  addiu       $a3, $sp, 0x1C
    ctx->pc = 0x1efb80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1efb84: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x1efb84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1efb88: 0x27a90024  addiu       $t1, $sp, 0x24
    ctx->pc = 0x1efb88u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1efb8c: 0x27aa0028  addiu       $t2, $sp, 0x28
    ctx->pc = 0x1efb8cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1efb90: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EFB90u;
    SET_GPR_U32(ctx, 31, 0x1EFB98u);
    ctx->pc = 0x1EFB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFB90u;
    // 0x1efb94: 0x260582d  daddu       $t3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EFB90u, 0x1EFB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFB98u;
label_1efb98:
    // 0x1efb98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1efb98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efb9c: 0x1600003e  bnez        $s0, . + 4 + (0x3E << 2)
    ctx->pc = 0x1EFB9Cu;
    {
        const bool branch_taken_0x1efb9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EFBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFB9Cu;
        // 0x1efba0: 0x27b1002c  addiu       $s1, $sp, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efb9c) {
            ctx->pc = 0x1EFC98u;
            goto label_1efc98;
        }
    }
    ctx->pc = 0x1EFBA4u;
    // 0x1efba4: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x1efba4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1efba8: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1efba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1efbac: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1efbacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1efbb0: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x1efbb0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1efbb4: 0x24a5e2f0  addiu       $a1, $a1, -0x1D10
    ctx->pc = 0x1efbb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959856));
    // 0x1efbb8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1efbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1efbbc: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x1efbbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1efbc0: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1efbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1efbc4: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x1efbc4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1efbc8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1efbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1efbcc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1efbccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efbd0: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1efbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1efbd4: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x1efbd4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1efbd8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1efbd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efbdc: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x1efbdcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1efbe0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EFBE0u;
    SET_GPR_U32(ctx, 31, 0x1EFBE8u);
    ctx->pc = 0x1EFBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFBE0u;
    // 0x1efbe4: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EFBE0u, 0x1EFBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFBE8u;
label_1efbe8:
    // 0x1efbe8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1efbe8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efbec: 0x1600002a  bnez        $s0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1EFBECu;
    {
        const bool branch_taken_0x1efbec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EFBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFBECu;
        // 0x1efbf0: 0x8fa2002c  lw          $v0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efbec) {
            ctx->pc = 0x1EFC98u;
            goto label_1efc98;
        }
    }
    ctx->pc = 0x1EFBF4u;
    // 0x1efbf4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1efbf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efbf8: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1efbf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1efbfc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1efbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1efc00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1efc00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efc04: 0xc073b14  jal         func_1CEC50
    ctx->pc = 0x1EFC04u;
    SET_GPR_U32(ctx, 31, 0x1EFC0Cu);
    ctx->pc = 0x1EFC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFC04u;
    // 0x1efc08: 0xafa2002c  sw          $v0, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CEC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEC50u, 0x1EFC04u, 0x1EFC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFC0Cu;
label_1efc0c:
    // 0x1efc0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1efc0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efc10: 0x16000021  bnez        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1EFC10u;
    {
        const bool branch_taken_0x1efc10 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EFC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFC10u;
        // 0x1efc14: 0x8fa2002c  lw          $v0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efc10) {
            ctx->pc = 0x1EFC98u;
            goto label_1efc98;
        }
    }
    ctx->pc = 0x1EFC18u;
    // 0x1efc18: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1efc18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1efc1c: 0x24a5e280  addiu       $a1, $a1, -0x1D80
    ctx->pc = 0x1efc1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959744));
    // 0x1efc20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1efc20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efc24: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x1efc24u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1efc28: 0x27a60034  addiu       $a2, $sp, 0x34
    ctx->pc = 0x1efc28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1efc2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EFC2Cu;
    SET_GPR_U32(ctx, 31, 0x1EFC34u);
    ctx->pc = 0x1EFC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFC2Cu;
    // 0x1efc30: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EFC2Cu, 0x1EFC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFC34u;
label_1efc34:
    // 0x1efc34: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1EFC34u;
    {
        const bool branch_taken_0x1efc34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1efc34) {
            ctx->pc = 0x1EFC38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EFC34u;
            // 0x1efc38: 0xafa00034  sw          $zero, 0x34($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EFC3Cu;
            goto label_1efc3c;
        }
    }
    ctx->pc = 0x1EFC3Cu;
label_1efc3c:
    // 0x1efc3c: 0x27b00038  addiu       $s0, $sp, 0x38
    ctx->pc = 0x1efc3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1efc40: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1efc40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1efc44: 0x24a5e2b8  addiu       $a1, $a1, -0x1D48
    ctx->pc = 0x1efc44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959800));
    // 0x1efc48: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1efc48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efc4c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1efc4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efc50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EFC50u;
    SET_GPR_U32(ctx, 31, 0x1EFC58u);
    ctx->pc = 0x1EFC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFC50u;
    // 0x1efc54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EFC50u, 0x1EFC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFC58u;
label_1efc58:
    // 0x1efc58: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1efc58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efc5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1efc5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efc60: 0x56000005  bnel        $s0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EFC60u;
    {
        const bool branch_taken_0x1efc60 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1efc60) {
            ctx->pc = 0x1EFC64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EFC60u;
            // 0x1efc64: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EFC78u;
            goto label_1efc78;
        }
    }
    ctx->pc = 0x1EFC68u;
    // 0x1efc68: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x1efc68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1efc6c: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x1efc6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1efc70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1efc70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1efc74: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x1efc74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
label_1efc78:
    // 0x1efc78: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EFC78u;
    {
        const bool branch_taken_0x1efc78 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1efc78) {
            ctx->pc = 0x1EFC98u;
            goto label_1efc98;
        }
    }
    ctx->pc = 0x1EFC80u;
    // 0x1efc80: 0xc073b14  jal         func_1CEC50
    ctx->pc = 0x1EFC80u;
    SET_GPR_U32(ctx, 31, 0x1EFC88u);
    ctx->pc = 0x1EFC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFC80u;
    // 0x1efc84: 0x8fa40038  lw          $a0, 0x38($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CEC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEC50u, 0x1EFC80u, 0x1EFC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFC88u;
label_1efc88:
    // 0x1efc88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1efc88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efc8c: 0x16000002  bnez        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1EFC8Cu;
    {
        const bool branch_taken_0x1efc8c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EFC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFC8Cu;
        // 0x1efc90: 0x8fa20038  lw          $v0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efc8c) {
            ctx->pc = 0x1EFC98u;
            goto label_1efc98;
        }
    }
    ctx->pc = 0x1EFC94u;
    // 0x1efc94: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x1efc94u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_1efc98:
    // 0x1efc98: 0x56800001  bnel        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1EFC98u;
    {
        const bool branch_taken_0x1efc98 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x1efc98) {
            ctx->pc = 0x1EFC9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EFC98u;
            // 0x1efc9c: 0xae920000  sw          $s2, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EFCA0u;
            goto label_1efca0;
        }
    }
    ctx->pc = 0x1EFCA0u;
label_1efca0:
    // 0x1efca0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1efca0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efca4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x1efca4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1efca8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x1efca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1efcac: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x1efcacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1efcb0: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x1efcb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1efcb4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1efcb4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1efcb8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1efcb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1efcbc: 0x3e00008  jr          $ra
    ctx->pc = 0x1EFCBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EFCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFCBCu;
        // 0x1efcc0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EFCBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EFCC4u;
    // 0x1efcc4: 0x0  nop
    ctx->pc = 0x1efcc4u;
    // NOP
}
