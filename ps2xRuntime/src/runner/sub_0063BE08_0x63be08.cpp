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

// Function: sub_0063BE08
// Address: 0x63be08 - 0x63bf58
void sub_0063BE08_0x63be08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0063BE08_0x63be08");
#endif

    switch (ctx->pc) {
        case 0x63be3cu: goto label_63be3c;
        case 0x63be78u: goto label_63be78;
        case 0x63be88u: goto label_63be88;
        case 0x63be8cu: goto label_63be8c;
        case 0x63be9cu: goto label_63be9c;
        case 0x63bf1cu: goto label_63bf1c;
        case 0x63bf34u: goto label_63bf34;
        default: break;
    }

    ctx->pc = 0x63be08u;

    // 0x63be08: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x63be08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x63be0c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x63be0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63be10: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x63be10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x63be14: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x63be14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63be18: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x63be18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x63be1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x63be1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63be20: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x63be20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63be24: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x63be24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x63be28: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x63be28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x63be2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x63be2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63be30: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x63be30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x63be34: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x63BE34u;
    SET_GPR_U32(ctx, 31, 0x63BE3Cu);
    ctx->pc = 0x63BE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63BE34u;
    // 0x63be38: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x63BE34u, 0x63BE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63BE3Cu;
label_63be3c:
    // 0x63be3c: 0x240303f1  addiu       $v1, $zero, 0x3F1
    ctx->pc = 0x63be3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x63be40: 0x1203003d  beq         $s0, $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x63BE40u;
    {
        const bool branch_taken_0x63be40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x63BE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BE40u;
        // 0x63be44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63be40) {
            ctx->pc = 0x63BF38u;
            goto label_63bf38;
        }
    }
    ctx->pc = 0x63BE48u;
    // 0x63be48: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x63be48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x63be4c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x63be4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x63be50: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x63be50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x63be54: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x63be54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63be58: 0x24a51c90  addiu       $a1, $a1, 0x1C90
    ctx->pc = 0x63be58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7312));
    // 0x63be5c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x63be5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x63be60: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x63be60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x63be64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63be64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63be68: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x63be68u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x63be6c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x63be6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63be70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63BE70u;
    SET_GPR_U32(ctx, 31, 0x63BE78u);
    ctx->pc = 0x63BE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63BE70u;
    // 0x63be74: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63BE70u, 0x63BE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63BE78u;
label_63be78:
    // 0x63be78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x63be78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63be7c: 0x16000016  bnez        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x63BE7Cu;
    {
        const bool branch_taken_0x63be7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x63BE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BE7Cu;
        // 0x63be80: 0x3c13008c  lui         $s3, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63be7c) {
            ctx->pc = 0x63BED8u;
            goto label_63bed8;
        }
    }
    ctx->pc = 0x63BE84u;
    // 0x63be84: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x63be84u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63be88:
    // 0x63be88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63be88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_63be8c:
    // 0x63be8c: 0x26654770  addiu       $a1, $s3, 0x4770
    ctx->pc = 0x63be8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 18288));
    // 0x63be90: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x63be90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63be94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63BE94u;
    SET_GPR_U32(ctx, 31, 0x63BE9Cu);
    ctx->pc = 0x63BE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63BE94u;
    // 0x63be98: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63BE94u, 0x63BE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63BE9Cu;
label_63be9c:
    // 0x63be9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x63be9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63bea0: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x63BEA0u;
    {
        const bool branch_taken_0x63bea0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x63BEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BEA0u;
        // 0x63bea4: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63bea0) {
            ctx->pc = 0x63BED8u;
            goto label_63bed8;
        }
    }
    ctx->pc = 0x63BEA8u;
    // 0x63bea8: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x63bea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x63beac: 0x2c420063  sltiu       $v0, $v0, 0x63
    ctx->pc = 0x63beacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)99) ? 1 : 0);
    // 0x63beb0: 0x1452fff6  bne         $v0, $s2, . + 4 + (-0xA << 2)
    ctx->pc = 0x63BEB0u;
    {
        const bool branch_taken_0x63beb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x63BEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BEB0u;
        // 0x63beb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63beb0) {
            ctx->pc = 0x63BE8Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63be8c;
        }
    }
    ctx->pc = 0x63BEB8u;
    // 0x63beb8: 0x320c2  srl         $a0, $v1, 3
    ctx->pc = 0x63beb8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 3));
    // 0x63bebc: 0x30630007  andi        $v1, $v1, 0x7
    ctx->pc = 0x63bebcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x63bec0: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x63bec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x63bec4: 0x621804  sllv        $v1, $v0, $v1
    ctx->pc = 0x63bec4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
    // 0x63bec8: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x63bec8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x63becc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x63beccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x63bed0: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x63BED0u;
    {
        const bool branch_taken_0x63bed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63BED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BED0u;
        // 0x63bed4: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63bed0) {
            ctx->pc = 0x63BE88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63be88;
        }
    }
    ctx->pc = 0x63BED8u;
label_63bed8:
    // 0x63bed8: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x63BED8u;
    {
        const bool branch_taken_0x63bed8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x63BEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BED8u;
        // 0x63bedc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63bed8) {
            ctx->pc = 0x63BEFCu;
            goto label_63befc;
        }
    }
    ctx->pc = 0x63BEE0u;
    // 0x63bee0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x63bee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x63bee4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x63BEE4u;
    {
        const bool branch_taken_0x63bee4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x63BEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BEE4u;
        // 0x63bee8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63bee4) {
            ctx->pc = 0x63BEFCu;
            goto label_63befc;
        }
    }
    ctx->pc = 0x63BEECu;
    // 0x63beec: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63BEECu;
    {
        const bool branch_taken_0x63beec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x63BEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BEECu;
        // 0x63bef0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63beec) {
            ctx->pc = 0x63BEFCu;
            goto label_63befc;
        }
    }
    ctx->pc = 0x63BEF4u;
    // 0x63bef4: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63BEF4u;
    {
        const bool branch_taken_0x63bef4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x63BEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BEF4u;
        // 0x63bef8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63bef4) {
            ctx->pc = 0x63BF04u;
            goto label_63bf04;
        }
    }
    ctx->pc = 0x63BEFCu;
label_63befc:
    // 0x63befc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x63befcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63bf00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63bf00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63bf04:
    // 0x63bf04: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x63BF04u;
    {
        const bool branch_taken_0x63bf04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x63BF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BF04u;
        // 0x63bf08: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63bf04) {
            ctx->pc = 0x63BF24u;
            goto label_63bf24;
        }
    }
    ctx->pc = 0x63BF0Cu;
    // 0x63bf0c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x63BF0Cu;
    {
        const bool branch_taken_0x63bf0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63BF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BF0Cu;
        // 0x63bf10: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63bf0c) {
            ctx->pc = 0x63BF34u;
            goto label_63bf34;
        }
    }
    ctx->pc = 0x63BF14u;
    // 0x63bf14: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x63BF14u;
    SET_GPR_U32(ctx, 31, 0x63BF1Cu);
    ctx->pc = 0x63BF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63BF14u;
    // 0x63bf18: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x63BF14u, 0x63BF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63BF1Cu;
label_63bf1c:
    // 0x63bf1c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x63BF1Cu;
    {
        const bool branch_taken_0x63bf1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63BF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BF1Cu;
        // 0x63bf20: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63bf1c) {
            ctx->pc = 0x63BF34u;
            goto label_63bf34;
        }
    }
    ctx->pc = 0x63BF24u;
label_63bf24:
    // 0x63bf24: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x63BF24u;
    {
        const bool branch_taken_0x63bf24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63BF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BF24u;
        // 0x63bf28: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63bf24) {
            ctx->pc = 0x63BF38u;
            goto label_63bf38;
        }
    }
    ctx->pc = 0x63BF2Cu;
    // 0x63bf2c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x63BF2Cu;
    SET_GPR_U32(ctx, 31, 0x63BF34u);
    ctx->pc = 0x63BF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63BF2Cu;
    // 0x63bf30: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x63BF2Cu, 0x63BF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63BF34u;
label_63bf34:
    // 0x63bf34: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x63bf34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_63bf38:
    // 0x63bf38: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x63bf38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x63bf3c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x63bf3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x63bf40: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x63bf40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x63bf44: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x63bf44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x63bf48: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x63bf48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x63bf4c: 0x3e00008  jr          $ra
    ctx->pc = 0x63BF4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63BF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63BF4Cu;
        // 0x63bf50: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63BF4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63BF54u;
    // 0x63bf54: 0x0  nop
    ctx->pc = 0x63bf54u;
    // NOP
}
