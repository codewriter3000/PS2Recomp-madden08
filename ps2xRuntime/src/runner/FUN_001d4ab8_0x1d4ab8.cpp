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

// Function: FUN_001d4ab8
// Address: 0x1d4ab8 - 0x1d4c08
void FUN_001d4ab8_0x1d4ab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001d4ab8_0x1d4ab8");
#endif

    switch (ctx->pc) {
        case 0x1d4ae4u: goto label_1d4ae4;
        case 0x1d4b14u: goto label_1d4b14;
        case 0x1d4b40u: goto label_1d4b40;
        case 0x1d4b60u: goto label_1d4b60;
        default: break;
    }

    ctx->pc = 0x1d4ab8u;

    // 0x1d4ab8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1d4ab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1d4abc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d4abcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d4ac0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1d4ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1d4ac4: 0x24a52960  addiu       $a1, $a1, 0x2960
    ctx->pc = 0x1d4ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10592));
    // 0x1d4ac8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d4ac8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4acc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d4accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d4ad0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1d4ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1d4ad4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d4ad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4ad8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d4ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d4adc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D4ADCu;
    SET_GPR_U32(ctx, 31, 0x1D4AE4u);
    ctx->pc = 0x1D4AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4ADCu;
    // 0x1d4ae0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D4ADCu, 0x1D4AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4AE4u;
label_1d4ae4:
    // 0x1d4ae4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1d4ae4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4ae8: 0x1460003f  bnez        $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x1D4AE8u;
    {
        const bool branch_taken_0x1d4ae8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D4AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4AE8u;
        // 0x1d4aec: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4ae8) {
            ctx->pc = 0x1D4BE8u;
            goto label_1d4be8;
        }
    }
    ctx->pc = 0x1D4AF0u;
    // 0x1d4af0: 0x93b00000  lbu         $s0, 0x0($sp)
    ctx->pc = 0x1d4af0u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d4af4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d4af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d4af8: 0x16020037  bne         $s0, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x1D4AF8u;
    {
        const bool branch_taken_0x1d4af8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D4AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4AF8u;
        // 0x1d4afc: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4af8) {
            ctx->pc = 0x1D4BD8u;
            goto label_1d4bd8;
        }
    }
    ctx->pc = 0x1D4B00u;
    // 0x1d4b00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d4b00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4b04: 0x24a5abd0  addiu       $a1, $a1, -0x5430
    ctx->pc = 0x1d4b04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945744));
    // 0x1d4b08: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1d4b08u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1d4b0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D4B0Cu;
    SET_GPR_U32(ctx, 31, 0x1D4B14u);
    ctx->pc = 0x1D4B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4B0Cu;
    // 0x1d4b10: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D4B0Cu, 0x1D4B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4B14u;
label_1d4b14:
    // 0x1d4b14: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1d4b14u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4b18: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1D4B18u;
    {
        const bool branch_taken_0x1d4b18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D4B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4B18u;
        // 0x1d4b1c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4b18) {
            ctx->pc = 0x1D4B44u;
            goto label_1d4b44;
        }
    }
    ctx->pc = 0x1D4B20u;
    // 0x1d4b20: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x1d4b20u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1d4b24: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d4b24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d4b28: 0x24a56f58  addiu       $a1, $a1, 0x6F58
    ctx->pc = 0x1d4b28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28504));
    // 0x1d4b2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d4b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4b30: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x1d4b30u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x1d4b34: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x1d4b34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d4b38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D4B38u;
    SET_GPR_U32(ctx, 31, 0x1D4B40u);
    ctx->pc = 0x1D4B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4B38u;
    // 0x1d4b3c: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D4B38u, 0x1D4B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4B40u;
label_1d4b40:
    // 0x1d4b40: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1d4b40u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d4b44:
    // 0x1d4b44: 0x14600028  bnez        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x1D4B44u;
    {
        const bool branch_taken_0x1d4b44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D4B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4B44u;
        // 0x1d4b48: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4b44) {
            ctx->pc = 0x1D4BE8u;
            goto label_1d4be8;
        }
    }
    ctx->pc = 0x1D4B4Cu;
    // 0x1d4b4c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d4b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d4b50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d4b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4b54: 0x24a56fb8  addiu       $a1, $a1, 0x6FB8
    ctx->pc = 0x1d4b54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28600));
    // 0x1d4b58: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D4B58u;
    SET_GPR_U32(ctx, 31, 0x1D4B60u);
    ctx->pc = 0x1D4B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4B58u;
    // 0x1d4b5c: 0x37a60001  ori         $a2, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D4B58u, 0x1D4B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4B60u;
label_1d4b60:
    // 0x1d4b60: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1d4b60u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4b64: 0x54600021  bnel        $v1, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x1D4B64u;
    {
        const bool branch_taken_0x1d4b64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d4b64) {
            ctx->pc = 0x1D4B68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D4B64u;
            // 0x1d4b68: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D4BECu;
            goto label_1d4bec;
        }
    }
    ctx->pc = 0x1D4B6Cu;
    // 0x1d4b6c: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x1d4b6cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x1d4b70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d4b70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4b74: 0x14900018  bne         $a0, $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1D4B74u;
    {
        const bool branch_taken_0x1d4b74 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 16));
        ctx->pc = 0x1D4B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4B74u;
        // 0x1d4b78: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4b74) {
            ctx->pc = 0x1D4BD8u;
            goto label_1d4bd8;
        }
    }
    ctx->pc = 0x1D4B7Cu;
    // 0x1d4b7c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1d4b7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4b80: 0x38420019  xori        $v0, $v0, 0x19
    ctx->pc = 0x1d4b80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)25);
    // 0x1d4b84: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1d4b84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1d4b88: 0x1444000b  bne         $v0, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x1D4B88u;
    {
        const bool branch_taken_0x1d4b88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1D4B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4B88u;
        // 0x1d4b8c: 0x24a2ffce  addiu       $v0, $a1, -0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967246));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4b88) {
            ctx->pc = 0x1D4BB8u;
            goto label_1d4bb8;
        }
    }
    ctx->pc = 0x1D4B90u;
    // 0x1d4b90: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x1d4b90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1d4b94: 0x2c820006  sltiu       $v0, $a0, 0x6
    ctx->pc = 0x1d4b94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1d4b98: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1D4B98u;
    {
        const bool branch_taken_0x1d4b98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4B98u;
        // 0x1d4b9c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4b98) {
            ctx->pc = 0x1D4BD4u;
            goto label_1d4bd4;
        }
    }
    ctx->pc = 0x1D4BA0u;
    // 0x1d4ba0: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D4BA0u;
    {
        const bool branch_taken_0x1d4ba0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D4BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4BA0u;
        // 0x1d4ba4: 0x24a2ffce  addiu       $v0, $a1, -0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967246));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4ba0) {
            ctx->pc = 0x1D4BB8u;
            goto label_1d4bb8;
        }
    }
    ctx->pc = 0x1D4BA8u;
    // 0x1d4ba8: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x1d4ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1d4bac: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x1D4BACu;
    {
        const bool branch_taken_0x1d4bac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d4bac) {
            ctx->pc = 0x1D4BB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D4BACu;
            // 0x1d4bb0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D4BD8u;
            goto label_1d4bd8;
        }
    }
    ctx->pc = 0x1D4BB4u;
    // 0x1d4bb4: 0x24a2ffce  addiu       $v0, $a1, -0x32
    ctx->pc = 0x1d4bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967246));
label_1d4bb8:
    // 0x1d4bb8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1d4bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d4bbc: 0x2c42004c  sltiu       $v0, $v0, 0x4C
    ctx->pc = 0x1d4bbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
    // 0x1d4bc0: 0x10440004  beq         $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D4BC0u;
    {
        const bool branch_taken_0x1d4bc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x1D4BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4BC0u;
        // 0x1d4bc4: 0x38a20096  xori        $v0, $a1, 0x96 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)150);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4bc0) {
            ctx->pc = 0x1D4BD4u;
            goto label_1d4bd4;
        }
    }
    ctx->pc = 0x1D4BC8u;
    // 0x1d4bc8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1d4bc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1d4bcc: 0x14440002  bne         $v0, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D4BCCu;
    {
        const bool branch_taken_0x1d4bcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x1d4bcc) {
            ctx->pc = 0x1D4BD8u;
            goto label_1d4bd8;
        }
    }
    ctx->pc = 0x1D4BD4u;
label_1d4bd4:
    // 0x1d4bd4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1d4bd4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d4bd8:
    // 0x1d4bd8: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D4BD8u;
    {
        const bool branch_taken_0x1d4bd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d4bd8) {
            ctx->pc = 0x1D4BDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D4BD8u;
            // 0x1d4bdc: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D4BECu;
            goto label_1d4bec;
        }
    }
    ctx->pc = 0x1D4BE0u;
    // 0x1d4be0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1D4BE0u;
    {
        const bool branch_taken_0x1d4be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4BE0u;
        // 0x1d4be4: 0xa2320000  sb          $s2, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4be0) {
            ctx->pc = 0x1D4BECu;
            goto label_1d4bec;
        }
    }
    ctx->pc = 0x1D4BE8u;
label_1d4be8:
    // 0x1d4be8: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x1d4be8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
label_1d4bec:
    // 0x1d4bec: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1d4becu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d4bf0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1d4bf0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4bf4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1d4bf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d4bf8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d4bf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d4bfc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d4bfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d4c00: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D4C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4C00u;
        // 0x1d4c04: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4C00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4C08u;
}
