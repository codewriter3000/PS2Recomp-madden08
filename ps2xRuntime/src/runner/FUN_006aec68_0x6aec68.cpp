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

// Function: FUN_006aec68
// Address: 0x6aec68 - 0x6aeeb0
void FUN_006aec68_0x6aec68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006aec68_0x6aec68");
#endif

    switch (ctx->pc) {
        case 0x6aecacu: goto label_6aecac;
        case 0x6aecc0u: goto label_6aecc0;
        case 0x6aecccu: goto label_6aeccc;
        case 0x6aecf4u: goto label_6aecf4;
        case 0x6aed18u: goto label_6aed18;
        case 0x6aed30u: goto label_6aed30;
        case 0x6aed54u: goto label_6aed54;
        case 0x6aed68u: goto label_6aed68;
        case 0x6aed88u: goto label_6aed88;
        case 0x6aeda4u: goto label_6aeda4;
        case 0x6aedc8u: goto label_6aedc8;
        case 0x6aee38u: goto label_6aee38;
        case 0x6aee48u: goto label_6aee48;
        case 0x6aee58u: goto label_6aee58;
        case 0x6aee64u: goto label_6aee64;
        case 0x6aee7cu: goto label_6aee7c;
        default: break;
    }

    ctx->pc = 0x6aec68u;

    // 0x6aec68: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x6aec68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x6aec6c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6aec6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6aec70: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x6aec70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x6aec74: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x6aec74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6aec78: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x6aec78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x6aec7c: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x6aec7cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x6aec80: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x6aec80u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6aec84: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x6aec84u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x6aec88: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x6aec88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x6aec8c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6aec8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aec90: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x6aec90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x6aec94: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x6aec94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x6aec98: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x6aec98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x6aec9c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6aec9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6aeca0: 0xafb10020  sw          $s1, 0x20($sp)
    ctx->pc = 0x6aeca0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 17));
    // 0x6aeca4: 0xc19f3fa  jal         func_67CFE8
    ctx->pc = 0x6AECA4u;
    SET_GPR_U32(ctx, 31, 0x6AECACu);
    ctx->pc = 0x6AECA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AECA4u;
    // 0x6aeca8: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67CFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67CFE8u, 0x6AECA4u, 0x6AECACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AECACu;
label_6aecac:
    // 0x6aecac: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x6aecacu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aecb0: 0x16800077  bnez        $s4, . + 4 + (0x77 << 2)
    ctx->pc = 0x6AECB0u;
    {
        const bool branch_taken_0x6aecb0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AECB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AECB0u;
        // 0x6aecb4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aecb0) {
            ctx->pc = 0x6AEE90u;
            goto label_6aee90;
        }
    }
    ctx->pc = 0x6AECB8u;
    // 0x6aecb8: 0xc1abc32  jal         func_6AF0C8
    ctx->pc = 0x6AECB8u;
    SET_GPR_U32(ctx, 31, 0x6AECC0u);
    ctx->pc = 0x6AF0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AF0C8u, 0x6AECB8u, 0x6AECC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AECC0u;
label_6aecc0:
    // 0x6aecc0: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x6aecc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6aecc4: 0xc1abc42  jal         func_6AF108
    ctx->pc = 0x6AECC4u;
    SET_GPR_U32(ctx, 31, 0x6AECCCu);
    ctx->pc = 0x6AECC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AECC4u;
    // 0x6aecc8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AF108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AF108u, 0x6AECC4u, 0x6AECCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AECCCu;
label_6aeccc:
    // 0x6aeccc: 0x8f83b850  lw          $v1, -0x47B0($gp)
    ctx->pc = 0x6aecccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948944)));
    // 0x6aecd0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6aecd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aecd4: 0x9382b858  lbu         $v0, -0x47A8($gp)
    ctx->pc = 0x6aecd4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294948952)));
    // 0x6aecd8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x6aecd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6aecdc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6AECDCu;
    {
        const bool branch_taken_0x6aecdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AECE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AECDCu;
        // 0x6aece0: 0x2472003c  addiu       $s2, $v1, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aecdc) {
            ctx->pc = 0x6AECFCu;
            goto label_6aecfc;
        }
    }
    ctx->pc = 0x6AECE4u;
    // 0x6aece4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x6aece4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6aece8: 0x24661604  addiu       $a2, $v1, 0x1604
    ctx->pc = 0x6aece8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 5636));
    // 0x6aecec: 0xc16b116  jal         func_5AC458
    ctx->pc = 0x6AECECu;
    SET_GPR_U32(ctx, 31, 0x6AECF4u);
    ctx->pc = 0x6AECF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AECECu;
    // 0x6aecf0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC458u, 0x6AECECu, 0x6AECF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AECF4u;
label_6aecf4:
    // 0x6aecf4: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x6AECF4u;
    {
        const bool branch_taken_0x6aecf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AECF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AECF4u;
        // 0x6aecf8: 0x8f8ab850  lw          $t2, -0x47B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948944)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aecf4) {
            ctx->pc = 0x6AEDA8u;
            goto label_6aeda8;
        }
    }
    ctx->pc = 0x6AECFCu;
label_6aecfc:
    // 0x6aecfc: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x6aecfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x6aed00: 0x27a7002c  addiu       $a3, $sp, 0x2C
    ctx->pc = 0x6aed00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x6aed04: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x6aed04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x6aed08: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6aed08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aed0c: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x6aed0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x6aed10: 0xc1abbac  jal         func_6AEEB0
    ctx->pc = 0x6AED10u;
    SET_GPR_U32(ctx, 31, 0x6AED18u);
    ctx->pc = 0x6AED14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AED10u;
    // 0x6aed14: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AEEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AEEB0u, 0x6AED10u, 0x6AED18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AED18u;
label_6aed18:
    // 0x6aed18: 0x8fa5002c  lw          $a1, 0x2C($sp)
    ctx->pc = 0x6aed18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x6aed1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6aed1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aed20: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x6aed20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x6aed24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6aed24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aed28: 0xc1bcba8  jal         func_6F2EA0
    ctx->pc = 0x6AED28u;
    SET_GPR_U32(ctx, 31, 0x6AED30u);
    ctx->pc = 0x6AED2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AED28u;
    // 0x6aed2c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2EA0u, 0x6AED28u, 0x6AED30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AED30u;
label_6aed30:
    // 0x6aed30: 0x8f83b850  lw          $v1, -0x47B0($gp)
    ctx->pc = 0x6aed30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948944)));
    // 0x6aed34: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6aed34u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6aed38: 0x8e451588  lw          $a1, 0x1588($s2)
    ctx->pc = 0x6aed38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5512)));
    // 0x6aed3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6aed3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aed40: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x6aed40u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6aed44: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6aed44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aed48: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x6aed48u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aed4c: 0xc1bcc20  jal         func_6F3080
    ctx->pc = 0x6AED4Cu;
    SET_GPR_U32(ctx, 31, 0x6AED54u);
    ctx->pc = 0x6AED50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AED4Cu;
    // 0x6aed50: 0x3529ffff  ori         $t1, $t1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3080u, 0x6AED4Cu, 0x6AED54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AED54u;
label_6aed54:
    // 0x6aed54: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x6AED54u;
    {
        const bool branch_taken_0x6aed54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AED58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AED54u;
        // 0x6aed58: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aed54) {
            ctx->pc = 0x6AED88u;
            goto label_6aed88;
        }
    }
    ctx->pc = 0x6AED5Cu;
    // 0x6aed5c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6aed5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aed60: 0xc1abc06  jal         func_6AF018
    ctx->pc = 0x6AED60u;
    SET_GPR_U32(ctx, 31, 0x6AED68u);
    ctx->pc = 0x6AED64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AED60u;
    // 0x6aed64: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AF018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AF018u, 0x6AED60u, 0x6AED68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AED68u;
label_6aed68:
    // 0x6aed68: 0x8f83b850  lw          $v1, -0x47B0($gp)
    ctx->pc = 0x6aed68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948944)));
    // 0x6aed6c: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x6aed6cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x6aed70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6aed70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aed74: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6aed74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aed78: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x6aed78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6aed7c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x6aed7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aed80: 0xc1bcc54  jal         func_6F3150
    ctx->pc = 0x6AED80u;
    SET_GPR_U32(ctx, 31, 0x6AED88u);
    ctx->pc = 0x6AED84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AED80u;
    // 0x6aed84: 0x3508ffff  ori         $t0, $t0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3150u, 0x6AED80u, 0x6AED88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AED88u;
label_6aed88:
    // 0x6aed88: 0x8f82b850  lw          $v0, -0x47B0($gp)
    ctx->pc = 0x6aed88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948944)));
    // 0x6aed8c: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x6aed8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x6aed90: 0x34841fec  ori         $a0, $a0, 0x1FEC
    ctx->pc = 0x6aed90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8172);
    // 0x6aed94: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x6aed94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6aed98: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x6aed98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6aed9c: 0xc1695c0  jal         func_5A5700
    ctx->pc = 0x6AED9Cu;
    SET_GPR_U32(ctx, 31, 0x6AEDA4u);
    ctx->pc = 0x6AEDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AED9Cu;
    // 0x6aeda0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5700u, 0x6AED9Cu, 0x6AEDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AEDA4u;
label_6aeda4:
    // 0x6aeda4: 0x8f8ab850  lw          $t2, -0x47B0($gp)
    ctx->pc = 0x6aeda4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948944)));
label_6aeda8:
    // 0x6aeda8: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x6aeda8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x6aedac: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x6aedacu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aedb0: 0x35081fec  ori         $t0, $t0, 0x1FEC
    ctx->pc = 0x6aedb0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)8172);
    // 0x6aedb4: 0x140282d  daddu       $a1, $t2, $zero
    ctx->pc = 0x6aedb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aedb8: 0x37a70001  ori         $a3, $sp, 0x1
    ctx->pc = 0x6aedb8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x6aedbc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6aedbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aedc0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6aedc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aedc4: 0x0  nop
    ctx->pc = 0x6aedc4u;
    // NOP
label_6aedc8:
    // 0x6aedc8: 0x908200a4  lbu         $v0, 0xA4($a0)
    ctx->pc = 0x6aedc8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 164)));
    // 0x6aedcc: 0xa0c20000  sb          $v0, 0x0($a2)
    ctx->pc = 0x6aedccu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x6aedd0: 0x908300a5  lbu         $v1, 0xA5($a0)
    ctx->pc = 0x6aedd0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 165)));
    // 0x6aedd4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x6aedd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6aedd8: 0xa0e30000  sb          $v1, 0x0($a3)
    ctx->pc = 0x6aedd8u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6aeddc: 0x9382b858  lbu         $v0, -0x47A8($gp)
    ctx->pc = 0x6aeddcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294948952)));
    // 0x6aede0: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x6AEDE0u;
    {
        const bool branch_taken_0x6aede0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6aede0) {
            ctx->pc = 0x6AEDE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6AEDE0u;
            // 0x6aede4: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6AEE18u;
            goto label_6aee18;
        }
    }
    ctx->pc = 0x6AEDE8u;
    // 0x6aede8: 0x8d420000  lw          $v0, 0x0($t2)
    ctx->pc = 0x6aede8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x6aedec: 0x918c0  sll         $v1, $t1, 3
    ctx->pc = 0x6aedecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x6aedf0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x6aedf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6aedf4: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x6aedf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x6aedf8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x6aedf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6aedfc: 0xe4a00004  swc1        $f0, 0x4($a1)
    ctx->pc = 0x6aedfcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x6aee00: 0x8d420000  lw          $v0, 0x0($t2)
    ctx->pc = 0x6aee00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x6aee04: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6aee04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6aee08: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x6aee08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x6aee0c: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x6aee0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6aee10: 0xe4a00008  swc1        $f0, 0x8($a1)
    ctx->pc = 0x6aee10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x6aee14: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x6aee14u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
label_6aee18:
    // 0x6aee18: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x6aee18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x6aee1c: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x6aee1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x6aee20: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x6aee20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x6aee24: 0x2d22000b  sltiu       $v0, $t1, 0xB
    ctx->pc = 0x6aee24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6aee28: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x6AEE28u;
    {
        const bool branch_taken_0x6aee28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AEE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AEE28u;
        // 0x6aee2c: 0x2484002c  addiu       $a0, $a0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aee28) {
            ctx->pc = 0x6AEDC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6aedc8;
        }
    }
    ctx->pc = 0x6AEE30u;
    // 0x6aee30: 0xc1abc56  jal         func_6AF158
    ctx->pc = 0x6AEE30u;
    SET_GPR_U32(ctx, 31, 0x6AEE38u);
    ctx->pc = 0x6AEE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AEE30u;
    // 0x6aee34: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AF158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AF158u, 0x6AEE30u, 0x6AEE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AEE38u;
label_6aee38:
    // 0x6aee38: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6AEE38u;
    {
        const bool branch_taken_0x6aee38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AEE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AEE38u;
        // 0x6aee3c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aee38) {
            ctx->pc = 0x6AEE90u;
            goto label_6aee90;
        }
    }
    ctx->pc = 0x6AEE40u;
    // 0x6aee40: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6AEE40u;
    SET_GPR_U32(ctx, 31, 0x6AEE48u);
    ctx->pc = 0x6AEE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AEE40u;
    // 0x6aee44: 0x8fb00024  lw          $s0, 0x24($sp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6AEE40u, 0x6AEE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AEE48u;
label_6aee48:
    // 0x6aee48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6aee48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aee4c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x6aee4cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6aee50: 0xc190c28  jal         func_6430A0
    ctx->pc = 0x6AEE50u;
    SET_GPR_U32(ctx, 31, 0x6AEE58u);
    ctx->pc = 0x6AEE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AEE50u;
    // 0x6aee54: 0x240503ff  addiu       $a1, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6430A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6430A0u, 0x6AEE50u, 0x6AEE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AEE58u;
label_6aee58:
    // 0x6aee58: 0x97b00024  lhu         $s0, 0x24($sp)
    ctx->pc = 0x6aee58u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x6aee5c: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6AEE5Cu;
    SET_GPR_U32(ctx, 31, 0x6AEE64u);
    ctx->pc = 0x6AEE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AEE5Cu;
    // 0x6aee60: 0x96511554  lhu         $s1, 0x1554($s2) (Delay Slot)
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 5460)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6AEE5Cu, 0x6AEE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AEE64u;
label_6aee64:
    // 0x6aee64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6aee64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aee68: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6aee68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aee6c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6aee6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aee70: 0x2c480001  sltiu       $t0, $v0, 0x1
    ctx->pc = 0x6aee70u;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6aee74: 0xc190b64  jal         func_642D90
    ctx->pc = 0x6AEE74u;
    SET_GPR_U32(ctx, 31, 0x6AEE7Cu);
    ctx->pc = 0x6AEE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AEE74u;
    // 0x6aee78: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642D90u, 0x6AEE74u, 0x6AEE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AEE7Cu;
label_6aee7c:
    // 0x6aee7c: 0x8f84b850  lw          $a0, -0x47B0($gp)
    ctx->pc = 0x6aee7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948944)));
    // 0x6aee80: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6aee80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6aee84: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x6aee84u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aee88: 0xa08300c4  sb          $v1, 0xC4($a0)
    ctx->pc = 0x6aee88u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 196), (uint8_t)GPR_U32(ctx, 3));
    // 0x6aee8c: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x6aee8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_6aee90:
    // 0x6aee90: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x6aee90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6aee94: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x6aee94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6aee98: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x6aee98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6aee9c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x6aee9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6aeea0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x6aeea0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6aeea4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6aeea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6aeea8: 0x3e00008  jr          $ra
    ctx->pc = 0x6AEEA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AEEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AEEA8u;
        // 0x6aeeac: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AEEA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AEEB0u;
}
