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

// Function: FUN_004a2ac0
// Address: 0x4a2ac0 - 0x4a2c80
void FUN_004a2ac0_0x4a2ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a2ac0_0x4a2ac0");
#endif

    switch (ctx->pc) {
        case 0x4a2af4u: goto label_4a2af4;
        case 0x4a2b04u: goto label_4a2b04;
        case 0x4a2b40u: goto label_4a2b40;
        case 0x4a2b48u: goto label_4a2b48;
        case 0x4a2c1cu: goto label_4a2c1c;
        case 0x4a2c38u: goto label_4a2c38;
        default: break;
    }

    ctx->pc = 0x4a2ac0u;

    // 0x4a2ac0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4a2ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4a2ac4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4a2ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4a2ac8: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x4a2ac8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4a2acc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4a2accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4a2ad0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4a2ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4a2ad4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4a2ad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2ad8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4a2ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4a2adc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4a2adcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2ae0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x4a2ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x4a2ae4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4a2ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4a2ae8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a2ae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a2aec: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x4A2AECu;
    SET_GPR_U32(ctx, 31, 0x4A2AF4u);
    ctx->pc = 0x4A2AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2AECu;
    // 0x4a2af0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x4A2AECu, 0x4A2AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2AF4u;
label_4a2af4:
    // 0x4a2af4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4a2af4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2af8: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x4a2af8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x4a2afc: 0xc129814  jal         func_4A6050
    ctx->pc = 0x4A2AFCu;
    SET_GPR_U32(ctx, 31, 0x4A2B04u);
    ctx->pc = 0x4A2B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2AFCu;
    // 0x4a2b00: 0x8ea50004  lw          $a1, 0x4($s5) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x4A2AFCu, 0x4A2B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2B04u;
label_4a2b04:
    // 0x4a2b04: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4a2b04u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2b08: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x4a2b08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x4a2b0c: 0x8c632704  lw          $v1, 0x2704($v1)
    ctx->pc = 0x4a2b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912704u));
    // 0x4a2b10: 0x24020248  addiu       $v0, $zero, 0x248
    ctx->pc = 0x4a2b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 584));
    // 0x4a2b14: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4a2b14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a2b18: 0x2028018  mult        $s0, $s0, $v0
    ctx->pc = 0x4a2b18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x4a2b1c: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x4a2b1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x4a2b20: 0xa2040368  sb          $a0, 0x368($s0)
    ctx->pc = 0x4a2b20u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 872), (uint8_t)GPR_U32(ctx, 4));
    // 0x4a2b24: 0x96620004  lhu         $v0, 0x4($s3)
    ctx->pc = 0x4a2b24u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x4a2b28: 0x1040004b  beqz        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x4A2B28u;
    {
        const bool branch_taken_0x4a2b28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A2B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2B28u;
        // 0x4a2b2c: 0x3c10434f  lui         $s0, 0x434F (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17231 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2b28) {
            ctx->pc = 0x4A2C58u;
            goto label_4a2c58;
        }
    }
    ctx->pc = 0x4A2B30u;
    // 0x4a2b30: 0x3c144241  lui         $s4, 0x4241
    ctx->pc = 0x4a2b30u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)16961 << 16));
    // 0x4a2b34: 0x3610494e  ori         $s0, $s0, 0x494E
    ctx->pc = 0x4a2b34u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)18766);
    // 0x4a2b38: 0x36944c4c  ori         $s4, $s4, 0x4C4C
    ctx->pc = 0x4a2b38u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)19532);
    // 0x4a2b3c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4a2b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4a2b40:
    // 0x4a2b40: 0xc1eb144  jal         func_7AC510
    ctx->pc = 0x4A2B40u;
    SET_GPR_U32(ctx, 31, 0x4A2B48u);
    ctx->pc = 0x4A2B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2B40u;
    // 0x4a2b44: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC510u, 0x4A2B40u, 0x4A2B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2B48u;
label_4a2b48:
    // 0x4a2b48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4a2b48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2b4c: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x4a2b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x4a2b50: 0x1070003b  beq         $v1, $s0, . + 4 + (0x3B << 2)
    ctx->pc = 0x4A2B50u;
    {
        const bool branch_taken_0x4a2b50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x4A2B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2B50u;
        // 0x4a2b54: 0x203102b  sltu        $v0, $s0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2b50) {
            ctx->pc = 0x4A2C40u;
            goto label_4a2c40;
        }
    }
    ctx->pc = 0x4A2B58u;
    // 0x4a2b58: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4A2B58u;
    {
        const bool branch_taken_0x4a2b58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A2B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2B58u;
        // 0x4a2b5c: 0x3c024e4f  lui         $v0, 0x4E4F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20047 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2b58) {
            ctx->pc = 0x4A2BB0u;
            goto label_4a2bb0;
        }
    }
    ctx->pc = 0x4A2B60u;
    // 0x4a2b60: 0x3c024249  lui         $v0, 0x4249
    ctx->pc = 0x4a2b60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16969 << 16));
    // 0x4a2b64: 0x34424e4f  ori         $v0, $v0, 0x4E4F
    ctx->pc = 0x4a2b64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20047);
    // 0x4a2b68: 0x10620035  beq         $v1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x4A2B68u;
    {
        const bool branch_taken_0x4a2b68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A2B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2B68u;
        // 0x4a2b6c: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2b68) {
            ctx->pc = 0x4A2C40u;
            goto label_4a2c40;
        }
    }
    ctx->pc = 0x4A2B70u;
    // 0x4a2b70: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x4A2B70u;
    {
        const bool branch_taken_0x4a2b70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a2b70) {
            ctx->pc = 0x4A2B74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A2B70u;
            // 0x4a2b74: 0x3c024255  lui         $v0, 0x4255 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16981 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A2B90u;
            goto label_4a2b90;
        }
    }
    ctx->pc = 0x4A2B78u;
    // 0x4a2b78: 0x50600032  beql        $v1, $zero, . + 4 + (0x32 << 2)
    ctx->pc = 0x4A2B78u;
    {
        const bool branch_taken_0x4a2b78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a2b78) {
            ctx->pc = 0x4A2B7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A2B78u;
            // 0x4a2b7c: 0x26430001  addiu       $v1, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A2C44u;
            goto label_4a2c44;
        }
    }
    ctx->pc = 0x4A2B80u;
    // 0x4a2b80: 0x10740030  beq         $v1, $s4, . + 4 + (0x30 << 2)
    ctx->pc = 0x4A2B80u;
    {
        const bool branch_taken_0x4a2b80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x4A2B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2B80u;
        // 0x4a2b84: 0x26430001  addiu       $v1, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2b80) {
            ctx->pc = 0x4A2C44u;
            goto label_4a2c44;
        }
    }
    ctx->pc = 0x4A2B88u;
    // 0x4a2b88: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x4A2B88u;
    {
        const bool branch_taken_0x4a2b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A2B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2B88u;
        // 0x4a2b8c: 0xac800014  sw          $zero, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2b88) {
            ctx->pc = 0x4A2C44u;
            goto label_4a2c44;
        }
    }
    ctx->pc = 0x4A2B90u;
label_4a2b90:
    // 0x4a2b90: 0x3442434b  ori         $v0, $v0, 0x434B
    ctx->pc = 0x4a2b90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17227);
    // 0x4a2b94: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x4A2B94u;
    {
        const bool branch_taken_0x4a2b94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A2B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2B94u;
        // 0x4a2b98: 0x3c02434c  lui         $v0, 0x434C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17228 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2b94) {
            ctx->pc = 0x4A2C24u;
            goto label_4a2c24;
        }
    }
    ctx->pc = 0x4A2B9Cu;
    // 0x4a2b9c: 0x34424950  ori         $v0, $v0, 0x4950
    ctx->pc = 0x4a2b9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18768);
    // 0x4a2ba0: 0x10620028  beq         $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x4A2BA0u;
    {
        const bool branch_taken_0x4a2ba0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A2BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2BA0u;
        // 0x4a2ba4: 0x26430001  addiu       $v1, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2ba0) {
            ctx->pc = 0x4A2C44u;
            goto label_4a2c44;
        }
    }
    ctx->pc = 0x4A2BA8u;
    // 0x4a2ba8: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x4A2BA8u;
    {
        const bool branch_taken_0x4a2ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A2BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2BA8u;
        // 0x4a2bac: 0xac800014  sw          $zero, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2ba8) {
            ctx->pc = 0x4A2C44u;
            goto label_4a2c44;
        }
    }
    ctx->pc = 0x4A2BB0u;
label_4a2bb0:
    // 0x4a2bb0: 0x34424e45  ori         $v0, $v0, 0x4E45
    ctx->pc = 0x4a2bb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20037);
    // 0x4a2bb4: 0x10620022  beq         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x4A2BB4u;
    {
        const bool branch_taken_0x4a2bb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A2BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2BB4u;
        // 0x4a2bb8: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2bb4) {
            ctx->pc = 0x4A2C40u;
            goto label_4a2c40;
        }
    }
    ctx->pc = 0x4A2BBCu;
    // 0x4a2bbc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4A2BBCu;
    {
        const bool branch_taken_0x4a2bbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A2BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2BBCu;
        // 0x4a2bc0: 0x3c025343  lui         $v0, 0x5343 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21315 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2bbc) {
            ctx->pc = 0x4A2BE8u;
            goto label_4a2be8;
        }
    }
    ctx->pc = 0x4A2BC4u;
    // 0x4a2bc4: 0x3c024452  lui         $v0, 0x4452
    ctx->pc = 0x4a2bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17490 << 16));
    // 0x4a2bc8: 0x34425945  ori         $v0, $v0, 0x5945
    ctx->pc = 0x4a2bc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22853);
    // 0x4a2bcc: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4A2BCCu;
    {
        const bool branch_taken_0x4a2bcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A2BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2BCCu;
        // 0x4a2bd0: 0x3c024845  lui         $v0, 0x4845 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18501 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2bcc) {
            ctx->pc = 0x4A2C2Cu;
            goto label_4a2c2c;
        }
    }
    ctx->pc = 0x4A2BD4u;
    // 0x4a2bd4: 0x34424c4d  ori         $v0, $v0, 0x4C4D
    ctx->pc = 0x4a2bd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19533);
    // 0x4a2bd8: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4A2BD8u;
    {
        const bool branch_taken_0x4a2bd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A2BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2BD8u;
        // 0x4a2bdc: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2bd8) {
            ctx->pc = 0x4A2C08u;
            goto label_4a2c08;
        }
    }
    ctx->pc = 0x4A2BE0u;
    // 0x4a2be0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x4A2BE0u;
    {
        const bool branch_taken_0x4a2be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A2BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2BE0u;
        // 0x4a2be4: 0xac800014  sw          $zero, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2be0) {
            ctx->pc = 0x4A2C40u;
            goto label_4a2c40;
        }
    }
    ctx->pc = 0x4A2BE8u;
label_4a2be8:
    // 0x4a2be8: 0x3442524e  ori         $v0, $v0, 0x524E
    ctx->pc = 0x4a2be8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21070);
    // 0x4a2bec: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4A2BECu;
    {
        const bool branch_taken_0x4a2bec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A2BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2BECu;
        // 0x4a2bf0: 0x3c025450  lui         $v0, 0x5450 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21584 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2bec) {
            ctx->pc = 0x4A2C40u;
            goto label_4a2c40;
        }
    }
    ctx->pc = 0x4A2BF4u;
    // 0x4a2bf4: 0x34424859  ori         $v0, $v0, 0x4859
    ctx->pc = 0x4a2bf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18521);
    // 0x4a2bf8: 0x5062000d  beql        $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4A2BF8u;
    {
        const bool branch_taken_0x4a2bf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4a2bf8) {
            ctx->pc = 0x4A2BFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A2BF8u;
            // 0x4a2bfc: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A2C30u;
            goto label_4a2c30;
        }
    }
    ctx->pc = 0x4A2C00u;
    // 0x4a2c00: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4A2C00u;
    {
        const bool branch_taken_0x4a2c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A2C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2C00u;
        // 0x4a2c04: 0xac800014  sw          $zero, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2c00) {
            ctx->pc = 0x4A2C40u;
            goto label_4a2c40;
        }
    }
    ctx->pc = 0x4A2C08u;
label_4a2c08:
    // 0x4a2c08: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4a2c08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a2c0c: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x4a2c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x4a2c10: 0x8c4300ec  lw          $v1, 0xEC($v0)
    ctx->pc = 0x4a2c10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 236)));
    // 0x4a2c14: 0xc15ff88  jal         func_57FE20
    ctx->pc = 0x4A2C14u;
    SET_GPR_U32(ctx, 31, 0x4A2C1Cu);
    ctx->pc = 0x4A2C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2C14u;
    // 0x4a2c18: 0x90640b35  lbu         $a0, 0xB35($v1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2869)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57FE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57FE20u, 0x4A2C14u, 0x4A2C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2C1Cu;
label_4a2c1c:
    // 0x4a2c1c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4A2C1Cu;
    {
        const bool branch_taken_0x4a2c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A2C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2C1Cu;
        // 0x4a2c20: 0x26430001  addiu       $v1, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2c1c) {
            ctx->pc = 0x4A2C44u;
            goto label_4a2c44;
        }
    }
    ctx->pc = 0x4A2C24u;
label_4a2c24:
    // 0x4a2c24: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4A2C24u;
    {
        const bool branch_taken_0x4a2c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A2C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2C24u;
        // 0x4a2c28: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2c24) {
            ctx->pc = 0x4A2C30u;
            goto label_4a2c30;
        }
    }
    ctx->pc = 0x4A2C2Cu;
label_4a2c2c:
    // 0x4a2c2c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x4a2c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_4a2c30:
    // 0x4a2c30: 0xc1244ea  jal         func_4913A8
    ctx->pc = 0x4A2C30u;
    SET_GPR_U32(ctx, 31, 0x4A2C38u);
    ctx->pc = 0x4A2C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2C30u;
    // 0x4a2c34: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4913A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4913A8u, 0x4A2C30u, 0x4A2C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2C38u;
label_4a2c38:
    // 0x4a2c38: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4A2C38u;
    {
        const bool branch_taken_0x4a2c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A2C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2C38u;
        // 0x4a2c3c: 0x26430001  addiu       $v1, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2c38) {
            ctx->pc = 0x4A2C44u;
            goto label_4a2c44;
        }
    }
    ctx->pc = 0x4A2C40u;
label_4a2c40:
    // 0x4a2c40: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x4a2c40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_4a2c44:
    // 0x4a2c44: 0x96620004  lhu         $v0, 0x4($s3)
    ctx->pc = 0x4a2c44u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x4a2c48: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x4a2c48u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x4a2c4c: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x4a2c4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4a2c50: 0x5440ffbb  bnel        $v0, $zero, . + 4 + (-0x45 << 2)
    ctx->pc = 0x4A2C50u;
    {
        const bool branch_taken_0x4a2c50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a2c50) {
            ctx->pc = 0x4A2C54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A2C50u;
            // 0x4a2c54: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A2B40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a2b40;
        }
    }
    ctx->pc = 0x4A2C58u;
label_4a2c58:
    // 0x4a2c58: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4a2c58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2c5c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4a2c5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4a2c60: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4a2c60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4a2c64: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4a2c64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a2c68: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4a2c68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a2c6c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4a2c6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a2c70: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x4a2c70u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a2c74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a2c74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a2c78: 0x3e00008  jr          $ra
    ctx->pc = 0x4A2C78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A2C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2C78u;
        // 0x4a2c7c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A2C78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A2C80u;
}
