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

// Function: FUN_00277ad8
// Address: 0x277ad8 - 0x277c48
void FUN_00277ad8_0x277ad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00277ad8_0x277ad8");
#endif

    switch (ctx->pc) {
        case 0x277b38u: goto label_277b38;
        case 0x277b68u: goto label_277b68;
        case 0x277b84u: goto label_277b84;
        case 0x277bb0u: goto label_277bb0;
        case 0x277bc4u: goto label_277bc4;
        case 0x277becu: goto label_277bec;
        case 0x277c0cu: goto label_277c0c;
        case 0x277c20u: goto label_277c20;
        case 0x277c2cu: goto label_277c2c;
        default: break;
    }

    ctx->pc = 0x277ad8u;

    // 0x277ad8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x277ad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x277adc: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x277adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x277ae0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x277ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x277ae4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x277ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x277ae8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x277ae8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x277aec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x277aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x277af0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x277af0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x277af4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x277af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x277af8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x277af8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x277afc: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x277afcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x277b00: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x277b00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x277b04: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x277b04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x277b08: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x277b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x277b0c: 0x14e20005  bne         $a3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x277B0Cu;
    {
        const bool branch_taken_0x277b0c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x277B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277B0Cu;
        // 0x277b10: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277b0c) {
            ctx->pc = 0x277B24u;
            goto label_277b24;
        }
    }
    ctx->pc = 0x277B14u;
    // 0x277b14: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x277b14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x277b18: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x277b18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x277b1c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x277B1Cu;
    {
        const bool branch_taken_0x277b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277B1Cu;
        // 0x277b20: 0x24841878  addiu       $a0, $a0, 0x1878 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277b1c) {
            ctx->pc = 0x277B5Cu;
            goto label_277b5c;
        }
    }
    ctx->pc = 0x277B24u;
label_277b24:
    // 0x277b24: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x277b24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x277b28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x277b28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x277b2c: 0x24a5e518  addiu       $a1, $a1, -0x1AE8
    ctx->pc = 0x277b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960408));
    // 0x277b30: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x277B30u;
    SET_GPR_U32(ctx, 31, 0x277B38u);
    ctx->pc = 0x277B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277B30u;
    // 0x277b34: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x277B30u, 0x277B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277B38u;
label_277b38:
    // 0x277b38: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x277B38u;
    {
        const bool branch_taken_0x277b38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x277B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277B38u;
        // 0x277b3c: 0x3c040016  lui         $a0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277b38) {
            ctx->pc = 0x277B70u;
            goto label_277b70;
        }
    }
    ctx->pc = 0x277B40u;
    // 0x277b40: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x277b40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x277b44: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x277b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x277b48: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x277B48u;
    {
        const bool branch_taken_0x277b48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x277B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277B48u;
        // 0x277b4c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277b48) {
            ctx->pc = 0x277B74u;
            goto label_277b74;
        }
    }
    ctx->pc = 0x277B50u;
    // 0x277b50: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x277b50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x277b54: 0x2484ca70  addiu       $a0, $a0, -0x3590
    ctx->pc = 0x277b54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953584));
    // 0x277b58: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x277b58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_277b5c:
    // 0x277b5c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x277b5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x277b60: 0xc09e0d6  jal         func_278358
    ctx->pc = 0x277B60u;
    SET_GPR_U32(ctx, 31, 0x277B68u);
    ctx->pc = 0x277B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277B60u;
    // 0x277b64: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x278358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278358u, 0x277B60u, 0x277B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277B68u;
label_277b68:
    // 0x277b68: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x277B68u;
    {
        const bool branch_taken_0x277b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277B68u;
        // 0x277b6c: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277b68) {
            ctx->pc = 0x277B88u;
            goto label_277b88;
        }
    }
    ctx->pc = 0x277B70u;
label_277b70:
    // 0x277b70: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x277b70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_277b74:
    // 0x277b74: 0x24841878  addiu       $a0, $a0, 0x1878
    ctx->pc = 0x277b74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6264));
    // 0x277b78: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x277b78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x277b7c: 0xc09e0d6  jal         func_278358
    ctx->pc = 0x277B7Cu;
    SET_GPR_U32(ctx, 31, 0x277B84u);
    ctx->pc = 0x277B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277B7Cu;
    // 0x277b80: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x278358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278358u, 0x277B7Cu, 0x277B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277B84u;
label_277b84:
    // 0x277b84: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x277b84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_277b88:
    // 0x277b88: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x277b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x277b8c: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x277B8Cu;
    {
        const bool branch_taken_0x277b8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x277B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277B8Cu;
        // 0x277b90: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277b8c) {
            ctx->pc = 0x277BCCu;
            goto label_277bcc;
        }
    }
    ctx->pc = 0x277B94u;
    // 0x277b94: 0x2402008c  addiu       $v0, $zero, 0x8C
    ctx->pc = 0x277b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x277b98: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x277B98u;
    {
        const bool branch_taken_0x277b98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x277B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277B98u;
        // 0x277b9c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277b98) {
            ctx->pc = 0x277BA8u;
            goto label_277ba8;
        }
    }
    ctx->pc = 0x277BA0u;
    // 0x277ba0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x277BA0u;
    {
        const bool branch_taken_0x277ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277BA0u;
        // 0x277ba4: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277ba0) {
            ctx->pc = 0x277BB0u;
            goto label_277bb0;
        }
    }
    ctx->pc = 0x277BA8u;
label_277ba8:
    // 0x277ba8: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x277BA8u;
    SET_GPR_U32(ctx, 31, 0x277BB0u);
    ctx->pc = 0x277BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277BA8u;
    // 0x277bac: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x277BA8u, 0x277BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277BB0u;
label_277bb0:
    // 0x277bb0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x277bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x277bb4: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x277bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x277bb8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x277bb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x277bbc: 0xc09e0f2  jal         func_2783C8
    ctx->pc = 0x277BBCu;
    SET_GPR_U32(ctx, 31, 0x277BC4u);
    ctx->pc = 0x277BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277BBCu;
    // 0x277bc0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2783C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2783C8u, 0x277BBCu, 0x277BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277BC4u;
label_277bc4:
    // 0x277bc4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x277bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x277bc8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x277bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_277bcc:
    // 0x277bcc: 0x2402008c  addiu       $v0, $zero, 0x8C
    ctx->pc = 0x277bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x277bd0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x277BD0u;
    {
        const bool branch_taken_0x277bd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x277BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277BD0u;
        // 0x277bd4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277bd0) {
            ctx->pc = 0x277BE4u;
            goto label_277be4;
        }
    }
    ctx->pc = 0x277BD8u;
    // 0x277bd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x277bd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x277bdc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x277BDCu;
    {
        const bool branch_taken_0x277bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x277BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277BDCu;
        // 0x277be0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277bdc) {
            ctx->pc = 0x277BF4u;
            goto label_277bf4;
        }
    }
    ctx->pc = 0x277BE4u;
label_277be4:
    // 0x277be4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x277BE4u;
    SET_GPR_U32(ctx, 31, 0x277BECu);
    ctx->pc = 0x277BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277BE4u;
    // 0x277be8: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x277BE4u, 0x277BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277BECu;
label_277bec:
    // 0x277bec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x277becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x277bf0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x277bf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_277bf4:
    // 0x277bf4: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x277bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x277bf8: 0x14440002  bne         $v0, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x277BF8u;
    {
        const bool branch_taken_0x277bf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x277BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277BF8u;
        // 0x277bfc: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x277bf8) {
            ctx->pc = 0x277C04u;
            goto label_277c04;
        }
    }
    ctx->pc = 0x277C00u;
    // 0x277c00: 0x46200a  movz        $a0, $v0, $a2
    ctx->pc = 0x277c00u;
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_277c04:
    // 0x277c04: 0xc09e0f2  jal         func_2783C8
    ctx->pc = 0x277C04u;
    SET_GPR_U32(ctx, 31, 0x277C0Cu);
    ctx->pc = 0x277C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277C04u;
    // 0x277c08: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2783C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2783C8u, 0x277C04u, 0x277C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277C0Cu;
label_277c0c:
    // 0x277c0c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x277c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x277c10: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x277c10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x277c14: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x277c14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x277c18: 0xc09dcdc  jal         func_277370
    ctx->pc = 0x277C18u;
    SET_GPR_U32(ctx, 31, 0x277C20u);
    ctx->pc = 0x277C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277C18u;
    // 0x277c1c: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x277370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x277370u, 0x277C18u, 0x277C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277C20u;
label_277c20:
    // 0x277c20: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x277c20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x277c24: 0xc1c484a  jal         func_712128
    ctx->pc = 0x277C24u;
    SET_GPR_U32(ctx, 31, 0x277C2Cu);
    ctx->pc = 0x277C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x277C24u;
    // 0x277c28: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x277C24u, 0x277C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x277C2Cu;
label_277c2c:
    // 0x277c2c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x277c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x277c30: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x277c30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x277c34: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x277c34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x277c38: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x277c38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x277c3c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x277c3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x277c40: 0x3e00008  jr          $ra
    ctx->pc = 0x277C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x277C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x277C40u;
        // 0x277c44: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x277C40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x277C48u;
}
