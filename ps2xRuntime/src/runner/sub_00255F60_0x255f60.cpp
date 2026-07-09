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

// Function: sub_00255F60
// Address: 0x255f60 - 0x256088
void sub_00255F60_0x255f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00255F60_0x255f60");
#endif

    switch (ctx->pc) {
        case 0x255f88u: goto label_255f88;
        case 0x255fd0u: goto label_255fd0;
        case 0x255ff4u: goto label_255ff4;
        case 0x25600cu: goto label_25600c;
        case 0x25601cu: goto label_25601c;
        case 0x256038u: goto label_256038;
        case 0x256064u: goto label_256064;
        default: break;
    }

    ctx->pc = 0x255f60u;

    // 0x255f60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x255f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x255f64: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x255f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x255f68: 0x8f83e73c  lw          $v1, -0x18C4($gp)
    ctx->pc = 0x255f68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960956)));
    // 0x255f6c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x255f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x255f70: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x255f70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x255f74: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x255F74u;
    {
        const bool branch_taken_0x255f74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x255F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255F74u;
        // 0x255f78: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255f74) {
            ctx->pc = 0x255FC0u;
            goto label_255fc0;
        }
    }
    ctx->pc = 0x255F7Cu;
    // 0x255f7c: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x255f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x255f80: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x255F80u;
    SET_GPR_U32(ctx, 31, 0x255F88u);
    ctx->pc = 0x255F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255F80u;
    // 0x255f84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x255F80u, 0x255F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255F88u;
label_255f88:
    // 0x255f88: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x255f88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x255f8c: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x255f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
    // 0x255f90: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x255f90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x255f94: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x255f94u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
    // 0x255f98: 0xaf82e73c  sw          $v0, -0x18C4($gp)
    ctx->pc = 0x255f98u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960956), GPR_U32(ctx, 2));
    // 0x255f9c: 0xa0400028  sb          $zero, 0x28($v0)
    ctx->pc = 0x255f9cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 40), (uint8_t)GPR_U32(ctx, 0));
    // 0x255fa0: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x255fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
    // 0x255fa4: 0xac400024  sw          $zero, 0x24($v0)
    ctx->pc = 0x255fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
    // 0x255fa8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x255fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x255fac: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x255facu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x255fb0: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x255fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x255fb4: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x255fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x255fb8: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x255fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x255fbc: 0xa4400014  sh          $zero, 0x14($v0)
    ctx->pc = 0x255fbcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 20), (uint16_t)GPR_U32(ctx, 0));
label_255fc0:
    // 0x255fc0: 0x3c054447  lui         $a1, 0x4447
    ctx->pc = 0x255fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17479 << 16));
    // 0x255fc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x255fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255fc8: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x255FC8u;
    SET_GPR_U32(ctx, 31, 0x255FD0u);
    ctx->pc = 0x255FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255FC8u;
    // 0x255fcc: 0x34a54c50  ori         $a1, $a1, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x255FC8u, 0x255FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255FD0u;
label_255fd0:
    // 0x255fd0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x255FD0u;
    {
        const bool branch_taken_0x255fd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x255FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255FD0u;
        // 0x255fd4: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255fd0) {
            ctx->pc = 0x255FE4u;
            goto label_255fe4;
        }
    }
    ctx->pc = 0x255FD8u;
    // 0x255fd8: 0x8f83e73c  lw          $v1, -0x18C4($gp)
    ctx->pc = 0x255fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960956)));
    // 0x255fdc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x255fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x255fe0: 0xa0620028  sb          $v0, 0x28($v1)
    ctx->pc = 0x255fe0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 40), (uint8_t)GPR_U32(ctx, 2));
label_255fe4:
    // 0x255fe4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x255fe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255fe8: 0x24a54500  addiu       $a1, $a1, 0x4500
    ctx->pc = 0x255fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17664));
    // 0x255fec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x255FECu;
    SET_GPR_U32(ctx, 31, 0x255FF4u);
    ctx->pc = 0x255FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255FECu;
    // 0x255ff0: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x255FECu, 0x255FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255FF4u;
label_255ff4:
    // 0x255ff4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x255ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x255ff8: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x255ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x255ffc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x255FFCu;
    {
        const bool branch_taken_0x255ffc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x256000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255FFCu;
        // 0x256000: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255ffc) {
            ctx->pc = 0x256014u;
            goto label_256014;
        }
    }
    ctx->pc = 0x256004u;
    // 0x256004: 0xc0890de  jal         func_224378
    ctx->pc = 0x256004u;
    SET_GPR_U32(ctx, 31, 0x25600Cu);
    ctx->pc = 0x256008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256004u;
    // 0x256008: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x224378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224378u, 0x256004u, 0x25600Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25600Cu;
label_25600c:
    // 0x25600c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x25600Cu;
    {
        const bool branch_taken_0x25600c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25600Cu;
        // 0x256010: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25600c) {
            ctx->pc = 0x256020u;
            goto label_256020;
        }
    }
    ctx->pc = 0x256014u;
label_256014:
    // 0x256014: 0xc0890de  jal         func_224378
    ctx->pc = 0x256014u;
    SET_GPR_U32(ctx, 31, 0x25601Cu);
    ctx->pc = 0x256018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256014u;
    // 0x256018: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x224378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224378u, 0x256014u, 0x25601Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25601Cu;
label_25601c:
    // 0x25601c: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x25601cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
label_256020:
    // 0x256020: 0x8f86e73c  lw          $a2, -0x18C4($gp)
    ctx->pc = 0x256020u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960956)));
    // 0x256024: 0x24504528  addiu       $s0, $v0, 0x4528
    ctx->pc = 0x256024u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 17704));
    // 0x256028: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x256028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25602c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25602cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256030: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x256030u;
    SET_GPR_U32(ctx, 31, 0x256038u);
    ctx->pc = 0x256034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256030u;
    // 0x256034: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x256030u, 0x256038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256038u;
label_256038:
    // 0x256038: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x256038u;
    {
        const bool branch_taken_0x256038 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x256038) {
            ctx->pc = 0x25603Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x256038u;
            // 0x25603c: 0x8f86e73c  lw          $a2, -0x18C4($gp) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960956)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x256050u;
            goto label_256050;
        }
    }
    ctx->pc = 0x256040u;
    // 0x256040: 0x8f83e73c  lw          $v1, -0x18C4($gp)
    ctx->pc = 0x256040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960956)));
    // 0x256044: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x256044u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x256048: 0xac620020  sw          $v0, 0x20($v1)
    ctx->pc = 0x256048u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
    // 0x25604c: 0x8f86e73c  lw          $a2, -0x18C4($gp)
    ctx->pc = 0x25604cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960956)));
label_256050:
    // 0x256050: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x256050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256054: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x256054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256058: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x256058u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25605c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25605Cu;
    SET_GPR_U32(ctx, 31, 0x256064u);
    ctx->pc = 0x256060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25605Cu;
    // 0x256060: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25605Cu, 0x256064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256064u;
label_256064:
    // 0x256064: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x256064u;
    {
        const bool branch_taken_0x256064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x256068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256064u;
        // 0x256068: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256064) {
            ctx->pc = 0x256078u;
            goto label_256078;
        }
    }
    ctx->pc = 0x25606Cu;
    // 0x25606c: 0x8f83e73c  lw          $v1, -0x18C4($gp)
    ctx->pc = 0x25606cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960956)));
    // 0x256070: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x256070u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x256074: 0xac620024  sw          $v0, 0x24($v1)
    ctx->pc = 0x256074u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 2));
label_256078:
    // 0x256078: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x256078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25607c: 0x3e00008  jr          $ra
    ctx->pc = 0x25607Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25607Cu;
        // 0x256080: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25607Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256084u;
    // 0x256084: 0x0  nop
    ctx->pc = 0x256084u;
    // NOP
}
