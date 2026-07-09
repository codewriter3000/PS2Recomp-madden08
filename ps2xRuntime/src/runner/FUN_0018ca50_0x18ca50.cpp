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

// Function: FUN_0018ca50
// Address: 0x18ca50 - 0x18cc00
void FUN_0018ca50_0x18ca50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0018ca50_0x18ca50");
#endif

    switch (ctx->pc) {
        case 0x18ca94u: goto label_18ca94;
        case 0x18caa0u: goto label_18caa0;
        case 0x18cac8u: goto label_18cac8;
        case 0x18cad0u: goto label_18cad0;
        case 0x18caf4u: goto label_18caf4;
        case 0x18cb1cu: goto label_18cb1c;
        case 0x18cb3cu: goto label_18cb3c;
        case 0x18cb7cu: goto label_18cb7c;
        case 0x18cbc0u: goto label_18cbc0;
        case 0x18cbe0u: goto label_18cbe0;
        default: break;
    }

    ctx->pc = 0x18ca50u;

    // 0x18ca50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x18ca50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x18ca54: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x18ca54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x18ca58: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x18ca58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x18ca5c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x18ca5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x18ca60: 0x8f83d670  lw          $v1, -0x2990($gp)
    ctx->pc = 0x18ca60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956656)));
    // 0x18ca64: 0x24a53420  addiu       $a1, $a1, 0x3420
    ctx->pc = 0x18ca64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13344));
    // 0x18ca68: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18ca68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18ca6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18ca6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ca70: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x18ca70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x18ca74: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x18ca74u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x18ca78: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x18ca78u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x18ca7c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x18ca7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x18ca80: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x18ca80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x18ca84: 0x8c710044  lw          $s1, 0x44($v1)
    ctx->pc = 0x18ca84u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x18ca88: 0x8c720048  lw          $s2, 0x48($v1)
    ctx->pc = 0x18ca88u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
    // 0x18ca8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18CA8Cu;
    SET_GPR_U32(ctx, 31, 0x18CA94u);
    ctx->pc = 0x18CA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CA8Cu;
    // 0x18ca90: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18CA8Cu, 0x18CA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CA94u;
label_18ca94:
    // 0x18ca94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18ca94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ca98: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x18CA98u;
    SET_GPR_U32(ctx, 31, 0x18CAA0u);
    ctx->pc = 0x18CA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CA98u;
    // 0x18ca9c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x18CA98u, 0x18CAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CAA0u;
label_18caa0:
    // 0x18caa0: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x18caa0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18caa4: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x18CAA4u;
    {
        const bool branch_taken_0x18caa4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CAA4u;
        // 0x18caa8: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18caa4) {
            ctx->pc = 0x18CAC8u;
            goto label_18cac8;
        }
    }
    ctx->pc = 0x18CAACu;
    // 0x18caac: 0x24027ff3  addiu       $v0, $zero, 0x7FF3
    ctx->pc = 0x18caacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32755));
    // 0x18cab0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18CAB0u;
    {
        const bool branch_taken_0x18cab0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18cab0) {
            ctx->pc = 0x18CAC8u;
            goto label_18cac8;
        }
    }
    ctx->pc = 0x18CAB8u;
    // 0x18cab8: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18CAB8u;
    {
        const bool branch_taken_0x18cab8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x18cab8) {
            ctx->pc = 0x18CAC8u;
            goto label_18cac8;
        }
    }
    ctx->pc = 0x18CAC0u;
    // 0x18cac0: 0xc063098  jal         func_18C260
    ctx->pc = 0x18CAC0u;
    SET_GPR_U32(ctx, 31, 0x18CAC8u);
    ctx->pc = 0x18C260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C260u, 0x18CAC0u, 0x18CAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CAC8u;
label_18cac8:
    // 0x18cac8: 0xc0631fa  jal         func_18C7E8
    ctx->pc = 0x18CAC8u;
    SET_GPR_U32(ctx, 31, 0x18CAD0u);
    ctx->pc = 0x18CACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CAC8u;
    // 0x18cacc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C7E8u, 0x18CAC8u, 0x18CAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CAD0u;
label_18cad0:
    // 0x18cad0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18cad0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cad4: 0x16000044  bnez        $s0, . + 4 + (0x44 << 2)
    ctx->pc = 0x18CAD4u;
    {
        const bool branch_taken_0x18cad4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x18CAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CAD4u;
        // 0x18cad8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cad4) {
            ctx->pc = 0x18CBE8u;
            goto label_18cbe8;
        }
    }
    ctx->pc = 0x18CADCu;
    // 0x18cadc: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x18cadcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x18cae0: 0x24027ff3  addiu       $v0, $zero, 0x7FF3
    ctx->pc = 0x18cae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32755));
    // 0x18cae4: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x18CAE4u;
    {
        const bool branch_taken_0x18cae4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18cae4) {
            ctx->pc = 0x18CB20u;
            goto label_18cb20;
        }
    }
    ctx->pc = 0x18CAECu;
    // 0x18caec: 0xc062ff4  jal         func_18BFD0
    ctx->pc = 0x18CAECu;
    SET_GPR_U32(ctx, 31, 0x18CAF4u);
    ctx->pc = 0x18CAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CAECu;
    // 0x18caf0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18BFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BFD0u, 0x18CAECu, 0x18CAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CAF4u;
label_18caf4:
    // 0x18caf4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x18caf4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18caf8: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x18caf8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18cafc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18cafcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18cb00: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x18CB00u;
    {
        const bool branch_taken_0x18cb00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x18CB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CB00u;
        // 0x18cb04: 0xafa70004  sw          $a3, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cb00) {
            ctx->pc = 0x18CB20u;
            goto label_18cb20;
        }
    }
    ctx->pc = 0x18CB08u;
    // 0x18cb08: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x18cb08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x18cb0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18cb0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cb10: 0x24a52f40  addiu       $a1, $a1, 0x2F40
    ctx->pc = 0x18cb10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12096));
    // 0x18cb14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18CB14u;
    SET_GPR_U32(ctx, 31, 0x18CB1Cu);
    ctx->pc = 0x18CB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CB14u;
    // 0x18cb18: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18CB14u, 0x18CB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CB1Cu;
label_18cb1c:
    // 0x18cb1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18cb1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18cb20:
    // 0x18cb20: 0x16000031  bnez        $s0, . + 4 + (0x31 << 2)
    ctx->pc = 0x18CB20u;
    {
        const bool branch_taken_0x18cb20 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x18CB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CB20u;
        // 0x18cb24: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cb20) {
            ctx->pc = 0x18CBE8u;
            goto label_18cbe8;
        }
    }
    ctx->pc = 0x18CB28u;
    // 0x18cb28: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x18cb28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x18cb2c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x18cb2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x18cb30: 0x24a53440  addiu       $a1, $a1, 0x3440
    ctx->pc = 0x18cb30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13376));
    // 0x18cb34: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18CB34u;
    SET_GPR_U32(ctx, 31, 0x18CB3Cu);
    ctx->pc = 0x18CB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CB34u;
    // 0x18cb38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18CB34u, 0x18CB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CB3Cu;
label_18cb3c:
    // 0x18cb3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18cb3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cb40: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x18CB40u;
    {
        const bool branch_taken_0x18cb40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CB40u;
        // 0x18cb44: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cb40) {
            ctx->pc = 0x18CB60u;
            goto label_18cb60;
        }
    }
    ctx->pc = 0x18CB48u;
    // 0x18cb48: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18CB48u;
    {
        const bool branch_taken_0x18cb48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x18CB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CB48u;
        // 0x18cb4c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cb48) {
            ctx->pc = 0x18CB60u;
            goto label_18cb60;
        }
    }
    ctx->pc = 0x18CB50u;
    // 0x18cb50: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18CB50u;
    {
        const bool branch_taken_0x18cb50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x18CB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CB50u;
        // 0x18cb54: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cb50) {
            ctx->pc = 0x18CB60u;
            goto label_18cb60;
        }
    }
    ctx->pc = 0x18CB58u;
    // 0x18cb58: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x18CB58u;
    {
        const bool branch_taken_0x18cb58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x18cb58) {
            ctx->pc = 0x18CB64u;
            goto label_18cb64;
        }
    }
    ctx->pc = 0x18CB60u;
label_18cb60:
    // 0x18cb60: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x18cb60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18cb64:
    // 0x18cb64: 0x16000020  bnez        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x18CB64u;
    {
        const bool branch_taken_0x18cb64 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x18CB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CB64u;
        // 0x18cb68: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cb64) {
            ctx->pc = 0x18CBE8u;
            goto label_18cbe8;
        }
    }
    ctx->pc = 0x18CB6Cu;
    // 0x18cb6c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x18cb6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x18cb70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18cb70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cb74: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18CB74u;
    SET_GPR_U32(ctx, 31, 0x18CB7Cu);
    ctx->pc = 0x18CB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CB74u;
    // 0x18cb78: 0x24a53468  addiu       $a1, $a1, 0x3468 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18CB74u, 0x18CB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CB7Cu;
label_18cb7c:
    // 0x18cb7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18cb7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cb80: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x18CB80u;
    {
        const bool branch_taken_0x18cb80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CB80u;
        // 0x18cb84: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cb80) {
            ctx->pc = 0x18CBA0u;
            goto label_18cba0;
        }
    }
    ctx->pc = 0x18CB88u;
    // 0x18cb88: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18CB88u;
    {
        const bool branch_taken_0x18cb88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x18CB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CB88u;
        // 0x18cb8c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cb88) {
            ctx->pc = 0x18CBA0u;
            goto label_18cba0;
        }
    }
    ctx->pc = 0x18CB90u;
    // 0x18cb90: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18CB90u;
    {
        const bool branch_taken_0x18cb90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x18CB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CB90u;
        // 0x18cb94: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cb90) {
            ctx->pc = 0x18CBA0u;
            goto label_18cba0;
        }
    }
    ctx->pc = 0x18CB98u;
    // 0x18cb98: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x18CB98u;
    {
        const bool branch_taken_0x18cb98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x18cb98) {
            ctx->pc = 0x18CBA4u;
            goto label_18cba4;
        }
    }
    ctx->pc = 0x18CBA0u;
label_18cba0:
    // 0x18cba0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x18cba0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18cba4:
    // 0x18cba4: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x18CBA4u;
    {
        const bool branch_taken_0x18cba4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x18CBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CBA4u;
        // 0x18cba8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cba4) {
            ctx->pc = 0x18CBE8u;
            goto label_18cbe8;
        }
    }
    ctx->pc = 0x18CBACu;
    // 0x18cbac: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x18cbacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x18cbb0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x18cbb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cbb4: 0x24a53480  addiu       $a1, $a1, 0x3480
    ctx->pc = 0x18cbb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13440));
    // 0x18cbb8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18CBB8u;
    SET_GPR_U32(ctx, 31, 0x18CBC0u);
    ctx->pc = 0x18CBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CBB8u;
    // 0x18cbbc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18CBB8u, 0x18CBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CBC0u;
label_18cbc0:
    // 0x18cbc0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18cbc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cbc4: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x18CBC4u;
    {
        const bool branch_taken_0x18cbc4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x18CBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CBC4u;
        // 0x18cbc8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cbc4) {
            ctx->pc = 0x18CBE8u;
            goto label_18cbe8;
        }
    }
    ctx->pc = 0x18CBCCu;
    // 0x18cbcc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x18cbccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x18cbd0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x18cbd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cbd4: 0x24a534a8  addiu       $a1, $a1, 0x34A8
    ctx->pc = 0x18cbd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13480));
    // 0x18cbd8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18CBD8u;
    SET_GPR_U32(ctx, 31, 0x18CBE0u);
    ctx->pc = 0x18CBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CBD8u;
    // 0x18cbdc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18CBD8u, 0x18CBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CBE0u;
label_18cbe0:
    // 0x18cbe0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18cbe0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cbe4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x18cbe4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_18cbe8:
    // 0x18cbe8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x18cbe8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18cbec: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x18cbecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18cbf0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x18cbf0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18cbf4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18cbf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18cbf8: 0x3e00008  jr          $ra
    ctx->pc = 0x18CBF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18CBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CBF8u;
        // 0x18cbfc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18CBF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18CC00u;
}
