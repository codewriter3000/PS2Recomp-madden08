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

// Function: FUN_004a3a50
// Address: 0x4a3a50 - 0x4a3d88
void FUN_004a3a50_0x4a3a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a3a50_0x4a3a50");
#endif

    switch (ctx->pc) {
        case 0x4a3a8cu: goto label_4a3a8c;
        case 0x4a3a9cu: goto label_4a3a9c;
        case 0x4a3ab8u: goto label_4a3ab8;
        case 0x4a3ac4u: goto label_4a3ac4;
        case 0x4a3b90u: goto label_4a3b90;
        case 0x4a3ba4u: goto label_4a3ba4;
        case 0x4a3bc8u: goto label_4a3bc8;
        case 0x4a3bd8u: goto label_4a3bd8;
        case 0x4a3be8u: goto label_4a3be8;
        case 0x4a3c60u: goto label_4a3c60;
        case 0x4a3c78u: goto label_4a3c78;
        case 0x4a3c84u: goto label_4a3c84;
        case 0x4a3c8cu: goto label_4a3c8c;
        case 0x4a3ca0u: goto label_4a3ca0;
        case 0x4a3cccu: goto label_4a3ccc;
        case 0x4a3cf4u: goto label_4a3cf4;
        case 0x4a3d14u: goto label_4a3d14;
        case 0x4a3d28u: goto label_4a3d28;
        default: break;
    }

    ctx->pc = 0x4a3a50u;

    // 0x4a3a50: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4a3a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4a3a54: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x4a3a54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4a3a58: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4a3a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x4a3a5c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x4a3a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x4a3a60: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4a3a60u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a3a64: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x4a3a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x4a3a68: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4a3a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4a3a6c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4a3a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4a3a70: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4a3a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4a3a74: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x4a3a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x4a3a78: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x4a3a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x4a3a7c: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x4a3a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x4a3a80: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4a3a80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4a3a84: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x4A3A84u;
    SET_GPR_U32(ctx, 31, 0x4A3A8Cu);
    ctx->pc = 0x4A3A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3A84u;
    // 0x4a3a88: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x4A3A84u, 0x4A3A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3A8Cu;
label_4a3a8c:
    // 0x4a3a8c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x4a3a8cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a3a90: 0x8ee40000  lw          $a0, 0x0($s7)
    ctx->pc = 0x4a3a90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x4a3a94: 0xc129814  jal         func_4A6050
    ctx->pc = 0x4A3A94u;
    SET_GPR_U32(ctx, 31, 0x4A3A9Cu);
    ctx->pc = 0x4A3A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3A94u;
    // 0x4a3a98: 0x8ee50004  lw          $a1, 0x4($s7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x4A3A94u, 0x4A3A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3A9Cu;
label_4a3a9c:
    // 0x4a3a9c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x4a3a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x4a3aa0: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x4a3aa0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4a3aa4: 0x104000ab  beqz        $v0, . + 4 + (0xAB << 2)
    ctx->pc = 0x4A3AA4u;
    {
        const bool branch_taken_0x4a3aa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3AA4u;
        // 0x4a3aa8: 0x3c1e434f  lui         $fp, 0x434F (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)17231 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3aa4) {
            ctx->pc = 0x4A3D54u;
            goto label_4a3d54;
        }
    }
    ctx->pc = 0x4A3AACu;
    // 0x4a3aac: 0x26f4014c  addiu       $s4, $s7, 0x14C
    ctx->pc = 0x4a3aacu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 23), 332));
    // 0x4a3ab0: 0x37de494e  ori         $fp, $fp, 0x494E
    ctx->pc = 0x4a3ab0u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)18766);
    // 0x4a3ab4: 0x26f600ec  addiu       $s6, $s7, 0xEC
    ctx->pc = 0x4a3ab4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 23), 236));
label_4a3ab8:
    // 0x4a3ab8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x4a3ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a3abc: 0xc1eb144  jal         func_7AC510
    ctx->pc = 0x4A3ABCu;
    SET_GPR_U32(ctx, 31, 0x4A3AC4u);
    ctx->pc = 0x4A3AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3ABCu;
    // 0x4a3ac0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC510u, 0x4A3ABCu, 0x4A3AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3AC4u;
label_4a3ac4:
    // 0x4a3ac4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4a3ac4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a3ac8: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x4a3ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x4a3acc: 0x107e0099  beq         $v1, $fp, . + 4 + (0x99 << 2)
    ctx->pc = 0x4A3ACCu;
    {
        const bool branch_taken_0x4a3acc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 30));
        ctx->pc = 0x4A3AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3ACCu;
        // 0x4a3ad0: 0x3c3102b  sltu        $v0, $fp, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3acc) {
            ctx->pc = 0x4A3D34u;
            goto label_4a3d34;
        }
    }
    ctx->pc = 0x4A3AD4u;
    // 0x4a3ad4: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4A3AD4u;
    {
        const bool branch_taken_0x4a3ad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A3AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3AD4u;
        // 0x4a3ad8: 0x3c024e4f  lui         $v0, 0x4E4F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20047 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3ad4) {
            ctx->pc = 0x4A3B30u;
            goto label_4a3b30;
        }
    }
    ctx->pc = 0x4A3ADCu;
    // 0x4a3adc: 0x3c024249  lui         $v0, 0x4249
    ctx->pc = 0x4a3adcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16969 << 16));
    // 0x4a3ae0: 0x34424e4f  ori         $v0, $v0, 0x4E4F
    ctx->pc = 0x4a3ae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20047);
    // 0x4a3ae4: 0x10620093  beq         $v1, $v0, . + 4 + (0x93 << 2)
    ctx->pc = 0x4A3AE4u;
    {
        const bool branch_taken_0x4a3ae4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A3AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3AE4u;
        // 0x4a3ae8: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3ae4) {
            ctx->pc = 0x4A3D34u;
            goto label_4a3d34;
        }
    }
    ctx->pc = 0x4A3AECu;
    // 0x4a3aec: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4A3AECu;
    {
        const bool branch_taken_0x4a3aec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A3AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3AECu;
        // 0x4a3af0: 0x3c024255  lui         $v0, 0x4255 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16981 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3aec) {
            ctx->pc = 0x4A3B10u;
            goto label_4a3b10;
        }
    }
    ctx->pc = 0x4A3AF4u;
    // 0x4a3af4: 0x1060008f  beqz        $v1, . + 4 + (0x8F << 2)
    ctx->pc = 0x4A3AF4u;
    {
        const bool branch_taken_0x4a3af4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3AF4u;
        // 0x4a3af8: 0x3c024241  lui         $v0, 0x4241 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16961 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3af4) {
            ctx->pc = 0x4A3D34u;
            goto label_4a3d34;
        }
    }
    ctx->pc = 0x4A3AFCu;
    // 0x4a3afc: 0x34424c4c  ori         $v0, $v0, 0x4C4C
    ctx->pc = 0x4a3afcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19532);
    // 0x4a3b00: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x4A3B00u;
    {
        const bool branch_taken_0x4a3b00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4a3b00) {
            ctx->pc = 0x4A3B88u;
            goto label_4a3b88;
        }
    }
    ctx->pc = 0x4A3B08u;
    // 0x4a3b08: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x4A3B08u;
    {
        const bool branch_taken_0x4a3b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3B08u;
        // 0x4a3b0c: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3b08) {
            ctx->pc = 0x4A3D34u;
            goto label_4a3d34;
        }
    }
    ctx->pc = 0x4A3B10u;
label_4a3b10:
    // 0x4a3b10: 0x3442434b  ori         $v0, $v0, 0x434B
    ctx->pc = 0x4a3b10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17227);
    // 0x4a3b14: 0x1062005f  beq         $v1, $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x4A3B14u;
    {
        const bool branch_taken_0x4a3b14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A3B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3B14u;
        // 0x4a3b18: 0x3c02434c  lui         $v0, 0x434C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17228 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3b14) {
            ctx->pc = 0x4A3C94u;
            goto label_4a3c94;
        }
    }
    ctx->pc = 0x4A3B1Cu;
    // 0x4a3b1c: 0x34424950  ori         $v0, $v0, 0x4950
    ctx->pc = 0x4a3b1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18768);
    // 0x4a3b20: 0x10620084  beq         $v1, $v0, . + 4 + (0x84 << 2)
    ctx->pc = 0x4A3B20u;
    {
        const bool branch_taken_0x4a3b20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4a3b20) {
            ctx->pc = 0x4A3D34u;
            goto label_4a3d34;
        }
    }
    ctx->pc = 0x4A3B28u;
    // 0x4a3b28: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x4A3B28u;
    {
        const bool branch_taken_0x4a3b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3B28u;
        // 0x4a3b2c: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3b28) {
            ctx->pc = 0x4A3D34u;
            goto label_4a3d34;
        }
    }
    ctx->pc = 0x4A3B30u;
label_4a3b30:
    // 0x4a3b30: 0x34424e45  ori         $v0, $v0, 0x4E45
    ctx->pc = 0x4a3b30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20037);
    // 0x4a3b34: 0x1062007f  beq         $v1, $v0, . + 4 + (0x7F << 2)
    ctx->pc = 0x4A3B34u;
    {
        const bool branch_taken_0x4a3b34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A3B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3B34u;
        // 0x4a3b38: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3b34) {
            ctx->pc = 0x4A3D34u;
            goto label_4a3d34;
        }
    }
    ctx->pc = 0x4A3B3Cu;
    // 0x4a3b3c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4A3B3Cu;
    {
        const bool branch_taken_0x4a3b3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A3B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3B3Cu;
        // 0x4a3b40: 0x3c025343  lui         $v0, 0x5343 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21315 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3b3c) {
            ctx->pc = 0x4A3B68u;
            goto label_4a3b68;
        }
    }
    ctx->pc = 0x4A3B44u;
    // 0x4a3b44: 0x3c024452  lui         $v0, 0x4452
    ctx->pc = 0x4a3b44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17490 << 16));
    // 0x4a3b48: 0x34425945  ori         $v0, $v0, 0x5945
    ctx->pc = 0x4a3b48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22853);
    // 0x4a3b4c: 0x1062005c  beq         $v1, $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x4A3B4Cu;
    {
        const bool branch_taken_0x4a3b4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A3B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3B4Cu;
        // 0x4a3b50: 0x3c024845  lui         $v0, 0x4845 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18501 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3b4c) {
            ctx->pc = 0x4A3CC0u;
            goto label_4a3cc0;
        }
    }
    ctx->pc = 0x4A3B54u;
    // 0x4a3b54: 0x34424c4d  ori         $v0, $v0, 0x4C4D
    ctx->pc = 0x4a3b54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19533);
    // 0x4a3b58: 0x10620037  beq         $v1, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x4A3B58u;
    {
        const bool branch_taken_0x4a3b58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A3B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3B58u;
        // 0x4a3b5c: 0x139080  sll         $s2, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3b58) {
            ctx->pc = 0x4A3C38u;
            goto label_4a3c38;
        }
    }
    ctx->pc = 0x4A3B60u;
    // 0x4a3b60: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x4A3B60u;
    {
        const bool branch_taken_0x4a3b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3B60u;
        // 0x4a3b64: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3b60) {
            ctx->pc = 0x4A3D34u;
            goto label_4a3d34;
        }
    }
    ctx->pc = 0x4A3B68u;
label_4a3b68:
    // 0x4a3b68: 0x3442524e  ori         $v0, $v0, 0x524E
    ctx->pc = 0x4a3b68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21070);
    // 0x4a3b6c: 0x10620071  beq         $v1, $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x4A3B6Cu;
    {
        const bool branch_taken_0x4a3b6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A3B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3B6Cu;
        // 0x4a3b70: 0x3c025450  lui         $v0, 0x5450 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21584 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3b6c) {
            ctx->pc = 0x4A3D34u;
            goto label_4a3d34;
        }
    }
    ctx->pc = 0x4A3B74u;
    // 0x4a3b74: 0x34424859  ori         $v0, $v0, 0x4859
    ctx->pc = 0x4a3b74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18521);
    // 0x4a3b78: 0x1062005c  beq         $v1, $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x4A3B78u;
    {
        const bool branch_taken_0x4a3b78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A3B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3B78u;
        // 0x4a3b7c: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3b78) {
            ctx->pc = 0x4A3CECu;
            goto label_4a3cec;
        }
    }
    ctx->pc = 0x4A3B80u;
    // 0x4a3b80: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x4A3B80u;
    {
        const bool branch_taken_0x4a3b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3B80u;
        // 0x4a3b84: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3b80) {
            ctx->pc = 0x4A3D34u;
            goto label_4a3d34;
        }
    }
    ctx->pc = 0x4A3B88u;
label_4a3b88:
    // 0x4a3b88: 0xc14769c  jal         func_51DA70
    ctx->pc = 0x4A3B88u;
    SET_GPR_U32(ctx, 31, 0x4A3B90u);
    ctx->pc = 0x51DA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA70u, 0x4A3B88u, 0x4A3B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3B90u;
label_4a3b90:
    // 0x4a3b90: 0x5040001e  beql        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x4A3B90u;
    {
        const bool branch_taken_0x4a3b90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a3b90) {
            ctx->pc = 0x4A3B94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A3B90u;
            // 0x4a3b94: 0x8ee400ec  lw          $a0, 0xEC($s7) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 236)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A3C0Cu;
            goto label_4a3c0c;
        }
    }
    ctx->pc = 0x4A3B98u;
    // 0x4a3b98: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x4a3b98u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4a3b9c: 0xc1eb240  jal         func_7AC900
    ctx->pc = 0x4A3B9Cu;
    SET_GPR_U32(ctx, 31, 0x4A3BA4u);
    ctx->pc = 0x4A3BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3B9Cu;
    // 0x4a3ba0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC900u, 0x4A3B9Cu, 0x4A3BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3BA4u;
label_4a3ba4:
    // 0x4a3ba4: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4A3BA4u;
    {
        const bool branch_taken_0x4a3ba4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3BA4u;
        // 0x4a3ba8: 0x131080  sll         $v0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3ba4) {
            ctx->pc = 0x4A3C00u;
            goto label_4a3c00;
        }
    }
    ctx->pc = 0x4A3BACu;
    // 0x4a3bac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4a3bacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a3bb0: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x4a3bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x4a3bb4: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x4a3bb4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4a3bb8: 0x1600000e  bnez        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x4A3BB8u;
    {
        const bool branch_taken_0x4a3bb8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A3BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3BB8u;
        // 0x4a3bbc: 0x26f2014c  addiu       $s2, $s7, 0x14C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 23), 332));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3bb8) {
            ctx->pc = 0x4A3BF4u;
            goto label_4a3bf4;
        }
    }
    ctx->pc = 0x4A3BC0u;
    // 0x4a3bc0: 0xc147480  jal         func_51D200
    ctx->pc = 0x4A3BC0u;
    SET_GPR_U32(ctx, 31, 0x4A3BC8u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4A3BC0u, 0x4A3BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3BC8u;
label_4a3bc8:
    // 0x4a3bc8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A3BC8u;
    {
        const bool branch_taken_0x4a3bc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a3bc8) {
            ctx->pc = 0x4A3BE0u;
            goto label_4a3be0;
        }
    }
    ctx->pc = 0x4A3BD0u;
    // 0x4a3bd0: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4A3BD0u;
    SET_GPR_U32(ctx, 31, 0x4A3BD8u);
    ctx->pc = 0x4A3BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3BD0u;
    // 0x4a3bd4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4A3BD0u, 0x4A3BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3BD8u;
label_4a3bd8:
    // 0x4a3bd8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4A3BD8u;
    {
        const bool branch_taken_0x4a3bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3BD8u;
        // 0x4a3bdc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3bd8) {
            ctx->pc = 0x4A3BECu;
            goto label_4a3bec;
        }
    }
    ctx->pc = 0x4A3BE0u;
label_4a3be0:
    // 0x4a3be0: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4A3BE0u;
    SET_GPR_U32(ctx, 31, 0x4A3BE8u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4A3BE0u, 0x4A3BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3BE8u;
label_4a3be8:
    // 0x4a3be8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4a3be8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4a3bec:
    // 0x4a3bec: 0x52000051  beql        $s0, $zero, . + 4 + (0x51 << 2)
    ctx->pc = 0x4A3BECu;
    {
        const bool branch_taken_0x4a3bec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a3bec) {
            ctx->pc = 0x4A3BF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A3BECu;
            // 0x4a3bf0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A3D34u;
            goto label_4a3d34;
        }
    }
    ctx->pc = 0x4A3BF4u;
label_4a3bf4:
    // 0x4a3bf4: 0x2511021  addu        $v0, $s2, $s1
    ctx->pc = 0x4a3bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x4a3bf8: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x4A3BF8u;
    {
        const bool branch_taken_0x4a3bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3BF8u;
        // 0x4a3bfc: 0xac500000  sw          $s0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3bf8) {
            ctx->pc = 0x4A3D34u;
            goto label_4a3d34;
        }
    }
    ctx->pc = 0x4A3C00u;
label_4a3c00:
    // 0x4a3c00: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x4a3c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x4a3c04: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x4A3C04u;
    {
        const bool branch_taken_0x4a3c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3C04u;
        // 0x4a3c08: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3c04) {
            ctx->pc = 0x4A3D34u;
            goto label_4a3d34;
        }
    }
    ctx->pc = 0x4A3C0Cu;
label_4a3c0c:
    // 0x4a3c0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4a3c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a3c10: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x4a3c10u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4a3c14: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4A3C14u;
    {
        const bool branch_taken_0x4a3c14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A3C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3C14u;
        // 0x4a3c18: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3c14) {
            ctx->pc = 0x4A3C24u;
            goto label_4a3c24;
        }
    }
    ctx->pc = 0x4A3C1Cu;
    // 0x4a3c1c: 0x14620045  bne         $v1, $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x4A3C1Cu;
    {
        const bool branch_taken_0x4a3c1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4a3c1c) {
            ctx->pc = 0x4A3D34u;
            goto label_4a3d34;
        }
    }
    ctx->pc = 0x4A3C24u;
label_4a3c24:
    // 0x4a3c24: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x4a3c24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x4a3c28: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x4a3c28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x4a3c2c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4a3c2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4a3c30: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x4A3C30u;
    {
        const bool branch_taken_0x4a3c30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3C30u;
        // 0x4a3c34: 0xac82000c  sw          $v0, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3c30) {
            ctx->pc = 0x4A3D34u;
            goto label_4a3d34;
        }
    }
    ctx->pc = 0x4A3C38u;
label_4a3c38:
    // 0x4a3c38: 0x2d21021  addu        $v0, $s6, $s2
    ctx->pc = 0x4a3c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
    // 0x4a3c3c: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x4a3c3cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4a3c40: 0x5220003c  beql        $s1, $zero, . + 4 + (0x3C << 2)
    ctx->pc = 0x4A3C40u;
    {
        const bool branch_taken_0x4a3c40 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a3c40) {
            ctx->pc = 0x4A3C44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A3C40u;
            // 0x4a3c44: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A3D34u;
            goto label_4a3d34;
        }
    }
    ctx->pc = 0x4A3C48u;
    // 0x4a3c48: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x4a3c48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4a3c4c: 0x90430f79  lbu         $v1, 0xF79($v0)
    ctx->pc = 0x4a3c4cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3961)));
    // 0x4a3c50: 0x14600038  bnez        $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x4A3C50u;
    {
        const bool branch_taken_0x4a3c50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a3c50) {
            ctx->pc = 0x4A3D34u;
            goto label_4a3d34;
        }
    }
    ctx->pc = 0x4A3C58u;
    // 0x4a3c58: 0xc187fd8  jal         func_61FF60
    ctx->pc = 0x4A3C58u;
    SET_GPR_U32(ctx, 31, 0x4A3C60u);
    ctx->pc = 0x61FF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61FF60u, 0x4A3C58u, 0x4A3C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3C60u;
label_4a3c60:
    // 0x4a3c60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4a3c60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a3c64: 0x12000032  beqz        $s0, . + 4 + (0x32 << 2)
    ctx->pc = 0x4A3C64u;
    {
        const bool branch_taken_0x4a3c64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3C64u;
        // 0x4a3c68: 0x2921021  addu        $v0, $s4, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3c64) {
            ctx->pc = 0x4A3D30u;
            goto label_4a3d30;
        }
    }
    ctx->pc = 0x4A3C6Cu;
    // 0x4a3c6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4a3c6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a3c70: 0xc187d1e  jal         func_61F478
    ctx->pc = 0x4A3C70u;
    SET_GPR_U32(ctx, 31, 0x4A3C78u);
    ctx->pc = 0x4A3C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3C70u;
    // 0x4a3c74: 0xac500000  sw          $s0, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61F478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61F478u, 0x4A3C70u, 0x4A3C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3C78u;
label_4a3c78:
    // 0x4a3c78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4a3c78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a3c7c: 0xc1243ae  jal         func_490EB8
    ctx->pc = 0x4A3C7Cu;
    SET_GPR_U32(ctx, 31, 0x4A3C84u);
    ctx->pc = 0x4A3C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3C7Cu;
    // 0x4a3c80: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490EB8u, 0x4A3C7Cu, 0x4A3C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3C84u;
label_4a3c84:
    // 0x4a3c84: 0xc187e3e  jal         func_61F8F8
    ctx->pc = 0x4A3C84u;
    SET_GPR_U32(ctx, 31, 0x4A3C8Cu);
    ctx->pc = 0x61F8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61F8F8u, 0x4A3C84u, 0x4A3C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3C8Cu;
label_4a3c8c:
    // 0x4a3c8c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x4A3C8Cu;
    {
        const bool branch_taken_0x4a3c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a3c8c) {
            ctx->pc = 0x4A3D34u;
            goto label_4a3d34;
        }
    }
    ctx->pc = 0x4A3C94u;
label_4a3c94:
    // 0x4a3c94: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x4a3c94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x4a3c98: 0xc12439e  jal         func_490E78
    ctx->pc = 0x4A3C98u;
    SET_GPR_U32(ctx, 31, 0x4A3CA0u);
    ctx->pc = 0x4A3C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3C98u;
    // 0x4a3c9c: 0x139080  sll         $s2, $s3, 2 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490E78u, 0x4A3C98u, 0x4A3CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3CA0u;
label_4a3ca0:
    // 0x4a3ca0: 0x2d21821  addu        $v1, $s6, $s2
    ctx->pc = 0x4a3ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
    // 0x4a3ca4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4a3ca4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a3ca8: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x4A3CA8u;
    {
        const bool branch_taken_0x4a3ca8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3CA8u;
        // 0x4a3cac: 0x8c710000  lw          $s1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3ca8) {
            ctx->pc = 0x4A3D30u;
            goto label_4a3d30;
        }
    }
    ctx->pc = 0x4A3CB0u;
    // 0x4a3cb0: 0x1220001f  beqz        $s1, . + 4 + (0x1F << 2)
    ctx->pc = 0x4A3CB0u;
    {
        const bool branch_taken_0x4a3cb0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3CB0u;
        // 0x4a3cb4: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3cb0) {
            ctx->pc = 0x4A3D30u;
            goto label_4a3d30;
        }
    }
    ctx->pc = 0x4A3CB8u;
    // 0x4a3cb8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x4A3CB8u;
    {
        const bool branch_taken_0x4a3cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a3cb8) {
            ctx->pc = 0x4A3D0Cu;
            goto label_4a3d0c;
        }
    }
    ctx->pc = 0x4A3CC0u;
label_4a3cc0:
    // 0x4a3cc0: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x4a3cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4a3cc4: 0xc12439e  jal         func_490E78
    ctx->pc = 0x4A3CC4u;
    SET_GPR_U32(ctx, 31, 0x4A3CCCu);
    ctx->pc = 0x4A3CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3CC4u;
    // 0x4a3cc8: 0x139080  sll         $s2, $s3, 2 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490E78u, 0x4A3CC4u, 0x4A3CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3CCCu;
label_4a3ccc:
    // 0x4a3ccc: 0x2d21821  addu        $v1, $s6, $s2
    ctx->pc = 0x4a3cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
    // 0x4a3cd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4a3cd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a3cd4: 0x12000016  beqz        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4A3CD4u;
    {
        const bool branch_taken_0x4a3cd4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3CD4u;
        // 0x4a3cd8: 0x8c710000  lw          $s1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3cd4) {
            ctx->pc = 0x4A3D30u;
            goto label_4a3d30;
        }
    }
    ctx->pc = 0x4A3CDCu;
    // 0x4a3cdc: 0x12200014  beqz        $s1, . + 4 + (0x14 << 2)
    ctx->pc = 0x4A3CDCu;
    {
        const bool branch_taken_0x4a3cdc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3CDCu;
        // 0x4a3ce0: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3cdc) {
            ctx->pc = 0x4A3D30u;
            goto label_4a3d30;
        }
    }
    ctx->pc = 0x4A3CE4u;
    // 0x4a3ce4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4A3CE4u;
    {
        const bool branch_taken_0x4a3ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a3ce4) {
            ctx->pc = 0x4A3D0Cu;
            goto label_4a3d0c;
        }
    }
    ctx->pc = 0x4A3CECu;
label_4a3cec:
    // 0x4a3cec: 0xc12439e  jal         func_490E78
    ctx->pc = 0x4A3CECu;
    SET_GPR_U32(ctx, 31, 0x4A3CF4u);
    ctx->pc = 0x4A3CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3CECu;
    // 0x4a3cf0: 0x139080  sll         $s2, $s3, 2 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490E78u, 0x4A3CECu, 0x4A3CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3CF4u;
label_4a3cf4:
    // 0x4a3cf4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4a3cf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a3cf8: 0x2d21021  addu        $v0, $s6, $s2
    ctx->pc = 0x4a3cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
    // 0x4a3cfc: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x4A3CFCu;
    {
        const bool branch_taken_0x4a3cfc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3CFCu;
        // 0x4a3d00: 0x8c510000  lw          $s1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3cfc) {
            ctx->pc = 0x4A3D30u;
            goto label_4a3d30;
        }
    }
    ctx->pc = 0x4A3D04u;
    // 0x4a3d04: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x4A3D04u;
    {
        const bool branch_taken_0x4a3d04 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3D04u;
        // 0x4a3d08: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3d04) {
            ctx->pc = 0x4A3D30u;
            goto label_4a3d30;
        }
    }
    ctx->pc = 0x4A3D0Cu;
label_4a3d0c:
    // 0x4a3d0c: 0xc1244d2  jal         func_491348
    ctx->pc = 0x4A3D0Cu;
    SET_GPR_U32(ctx, 31, 0x4A3D14u);
    ctx->pc = 0x4A3D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3D0Cu;
    // 0x4a3d10: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x4A3D0Cu, 0x4A3D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3D14u;
label_4a3d14:
    // 0x4a3d14: 0x2921021  addu        $v0, $s4, $s2
    ctx->pc = 0x4a3d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x4a3d18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4a3d18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a3d1c: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x4a3d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x4a3d20: 0xc1243ae  jal         func_490EB8
    ctx->pc = 0x4A3D20u;
    SET_GPR_U32(ctx, 31, 0x4A3D28u);
    ctx->pc = 0x4A3D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3D20u;
    // 0x4a3d24: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490EB8u, 0x4A3D20u, 0x4A3D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3D28u;
label_4a3d28:
    // 0x4a3d28: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4A3D28u;
    {
        const bool branch_taken_0x4a3d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a3d28) {
            ctx->pc = 0x4A3D34u;
            goto label_4a3d34;
        }
    }
    ctx->pc = 0x4A3D30u;
label_4a3d30:
    // 0x4a3d30: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4a3d30u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4a3d34:
    // 0x4a3d34: 0x12a00007  beqz        $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x4A3D34u;
    {
        const bool branch_taken_0x4a3d34 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3D34u;
        // 0x4a3d38: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3d34) {
            ctx->pc = 0x4A3D54u;
            goto label_4a3d54;
        }
    }
    ctx->pc = 0x4A3D3Cu;
    // 0x4a3d3c: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x4a3d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x4a3d40: 0x3073ffff  andi        $s3, $v1, 0xFFFF
    ctx->pc = 0x4a3d40u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x4a3d44: 0x94820004  lhu         $v0, 0x4($a0)
    ctx->pc = 0x4a3d44u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x4a3d48: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x4a3d48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4a3d4c: 0x1440ff5a  bnez        $v0, . + 4 + (-0xA6 << 2)
    ctx->pc = 0x4A3D4Cu;
    {
        const bool branch_taken_0x4a3d4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a3d4c) {
            ctx->pc = 0x4A3AB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a3ab8;
        }
    }
    ctx->pc = 0x4A3D54u;
label_4a3d54:
    // 0x4a3d54: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x4a3d54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a3d58: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4a3d58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4a3d5c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4a3d5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4a3d60: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4a3d60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4a3d64: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4a3d64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4a3d68: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4a3d68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4a3d6c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x4a3d6cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4a3d70: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x4a3d70u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a3d74: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x4a3d74u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a3d78: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x4a3d78u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a3d7c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4a3d7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a3d80: 0x3e00008  jr          $ra
    ctx->pc = 0x4A3D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A3D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3D80u;
        // 0x4a3d84: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A3D80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A3D88u;
}
