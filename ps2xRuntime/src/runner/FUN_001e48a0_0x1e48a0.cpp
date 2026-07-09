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

// Function: FUN_001e48a0
// Address: 0x1e48a0 - 0x1e49c0
void FUN_001e48a0_0x1e48a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e48a0_0x1e48a0");
#endif

    switch (ctx->pc) {
        case 0x1e48e4u: goto label_1e48e4;
        case 0x1e4904u: goto label_1e4904;
        case 0x1e4910u: goto label_1e4910;
        case 0x1e4928u: goto label_1e4928;
        case 0x1e498cu: goto label_1e498c;
        case 0x1e49a4u: goto label_1e49a4;
        default: break;
    }

    ctx->pc = 0x1e48a0u;

    // 0x1e48a0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1e48a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1e48a4: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1e48a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1e48a8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1e48a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1e48ac: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e48acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e48b0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1e48b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1e48b4: 0x24a5a8a0  addiu       $a1, $a1, -0x5760
    ctx->pc = 0x1e48b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944928));
    // 0x1e48b8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1e48b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1e48bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e48bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e48c0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1e48c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e48c4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e48c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e48c8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1e48c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1e48cc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e48ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1e48d0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1e48d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1e48d4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1e48d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1e48d8: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1e48d8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1e48dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E48DCu;
    SET_GPR_U32(ctx, 31, 0x1E48E4u);
    ctx->pc = 0x1E48E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E48DCu;
    // 0x1e48e0: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E48DCu, 0x1E48E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E48E4u;
label_1e48e4:
    // 0x1e48e4: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x1e48e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x1e48e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e48e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e48ec: 0x24713e50  addiu       $s1, $v1, 0x3E50
    ctx->pc = 0x1e48ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 15952));
    // 0x1e48f0: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x1e48f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x1e48f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e48f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e48f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e48f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e48fc: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1E48FCu;
    SET_GPR_U32(ctx, 31, 0x1E4904u);
    ctx->pc = 0x1E4900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E48FCu;
    // 0x1e4900: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1E48FCu, 0x1E4904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4904u;
label_1e4904:
    // 0x1e4904: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E4904u;
    {
        const bool branch_taken_0x1e4904 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4904u;
        // 0x1e4908: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4904) {
            ctx->pc = 0x1E4948u;
            goto label_1e4948;
        }
    }
    ctx->pc = 0x1E490Cu;
    // 0x1e490c: 0x3c110013  lui         $s1, 0x13
    ctx->pc = 0x1e490cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)19 << 16));
label_1e4910:
    // 0x1e4910: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e4910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4914: 0x2625a8e0  addiu       $a1, $s1, -0x5720
    ctx->pc = 0x1e4914u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294944992));
    // 0x1e4918: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1e4918u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e491c: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x1e491cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e4920: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E4920u;
    SET_GPR_U32(ctx, 31, 0x1E4928u);
    ctx->pc = 0x1E4924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4920u;
    // 0x1e4924: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E4920u, 0x1E4928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4928u;
label_1e4928:
    // 0x1e4928: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e4928u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e492c: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E492Cu;
    {
        const bool branch_taken_0x1e492c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E4930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E492Cu;
        // 0x1e4930: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e492c) {
            ctx->pc = 0x1E4948u;
            goto label_1e4948;
        }
    }
    ctx->pc = 0x1E4934u;
    // 0x1e4934: 0x97a30014  lhu         $v1, 0x14($sp)
    ctx->pc = 0x1e4934u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1e4938: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1e4938u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1e493c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1e493cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1e4940: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1E4940u;
    {
        const bool branch_taken_0x1e4940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4940u;
        // 0x1e4944: 0xa4430000  sh          $v1, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4940) {
            ctx->pc = 0x1E4910u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e4910;
        }
    }
    ctx->pc = 0x1E4948u;
label_1e4948:
    // 0x1e4948: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E4948u;
    {
        const bool branch_taken_0x1e4948 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E494Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4948u;
        // 0x1e494c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4948) {
            ctx->pc = 0x1E496Cu;
            goto label_1e496c;
        }
    }
    ctx->pc = 0x1E4950u;
    // 0x1e4950: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1e4950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1e4954: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E4954u;
    {
        const bool branch_taken_0x1e4954 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E4958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4954u;
        // 0x1e4958: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4954) {
            ctx->pc = 0x1E496Cu;
            goto label_1e496c;
        }
    }
    ctx->pc = 0x1E495Cu;
    // 0x1e495c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E495Cu;
    {
        const bool branch_taken_0x1e495c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E4960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E495Cu;
        // 0x1e4960: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e495c) {
            ctx->pc = 0x1E496Cu;
            goto label_1e496c;
        }
    }
    ctx->pc = 0x1E4964u;
    // 0x1e4964: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E4964u;
    {
        const bool branch_taken_0x1e4964 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E4968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4964u;
        // 0x1e4968: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4964) {
            ctx->pc = 0x1E4974u;
            goto label_1e4974;
        }
    }
    ctx->pc = 0x1E496Cu;
label_1e496c:
    // 0x1e496c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e496cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e4970: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e4970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e4974:
    // 0x1e4974: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E4974u;
    {
        const bool branch_taken_0x1e4974 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E4978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4974u;
        // 0x1e4978: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4974) {
            ctx->pc = 0x1E4994u;
            goto label_1e4994;
        }
    }
    ctx->pc = 0x1E497Cu;
    // 0x1e497c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E497Cu;
    {
        const bool branch_taken_0x1e497c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E497Cu;
        // 0x1e4980: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e497c) {
            ctx->pc = 0x1E49A4u;
            goto label_1e49a4;
        }
    }
    ctx->pc = 0x1E4984u;
    // 0x1e4984: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1E4984u;
    SET_GPR_U32(ctx, 31, 0x1E498Cu);
    ctx->pc = 0x1E4988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4984u;
    // 0x1e4988: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1E4984u, 0x1E498Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E498Cu;
label_1e498c:
    // 0x1e498c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E498Cu;
    {
        const bool branch_taken_0x1e498c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E498Cu;
        // 0x1e4990: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e498c) {
            ctx->pc = 0x1E49A4u;
            goto label_1e49a4;
        }
    }
    ctx->pc = 0x1E4994u;
label_1e4994:
    // 0x1e4994: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E4994u;
    {
        const bool branch_taken_0x1e4994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4994u;
        // 0x1e4998: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4994) {
            ctx->pc = 0x1E49A8u;
            goto label_1e49a8;
        }
    }
    ctx->pc = 0x1E499Cu;
    // 0x1e499c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1E499Cu;
    SET_GPR_U32(ctx, 31, 0x1E49A4u);
    ctx->pc = 0x1E49A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E499Cu;
    // 0x1e49a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1E499Cu, 0x1E49A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E49A4u;
label_1e49a4:
    // 0x1e49a4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e49a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e49a8:
    // 0x1e49a8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1e49a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e49ac: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1e49acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e49b0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1e49b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e49b4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e49b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e49b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1E49B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E49BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E49B8u;
        // 0x1e49bc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E49B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E49C0u;
}
