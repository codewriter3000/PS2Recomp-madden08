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

// Function: sub_001DBA58
// Address: 0x1dba58 - 0x1dbb88
void sub_001DBA58_0x1dba58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DBA58_0x1dba58");
#endif

    switch (ctx->pc) {
        case 0x1dba94u: goto label_1dba94;
        case 0x1dbaa8u: goto label_1dbaa8;
        case 0x1dbab8u: goto label_1dbab8;
        case 0x1dbaccu: goto label_1dbacc;
        case 0x1dbae0u: goto label_1dbae0;
        case 0x1dbaecu: goto label_1dbaec;
        case 0x1dbb38u: goto label_1dbb38;
        case 0x1dbb50u: goto label_1dbb50;
        case 0x1dbb68u: goto label_1dbb68;
        default: break;
    }

    ctx->pc = 0x1dba58u;

    // 0x1dba58: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1dba58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1dba5c: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1dba5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1dba60: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1dba60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1dba64: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1dba64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1dba68: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1dba68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1dba6c: 0x24a586f8  addiu       $a1, $a1, -0x7908
    ctx->pc = 0x1dba6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936312));
    // 0x1dba70: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1dba70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1dba74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dba74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dba78: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1dba78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1dba7c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1dba7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dba80: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1dba80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1dba84: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1dba84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1dba88: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1dba88u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1dba8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DBA8Cu;
    SET_GPR_U32(ctx, 31, 0x1DBA94u);
    ctx->pc = 0x1DBA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBA8Cu;
    // 0x1dba90: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DBA8Cu, 0x1DBA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBA94u;
label_1dba94:
    // 0x1dba94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1dba94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dba98: 0x16000016  bnez        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1DBA98u;
    {
        const bool branch_taken_0x1dba98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DBA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBA98u;
        // 0x1dba9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dba98) {
            ctx->pc = 0x1DBAF4u;
            goto label_1dbaf4;
        }
    }
    ctx->pc = 0x1DBAA0u;
    // 0x1dbaa0: 0x3c110011  lui         $s1, 0x11
    ctx->pc = 0x1dbaa0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)17 << 16));
    // 0x1dbaa4: 0x0  nop
    ctx->pc = 0x1dbaa4u;
    // NOP
label_1dbaa8:
    // 0x1dbaa8: 0x26256e60  addiu       $a1, $s1, 0x6E60
    ctx->pc = 0x1dbaa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 28256));
    // 0x1dbaac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1dbaacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbab0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DBAB0u;
    SET_GPR_U32(ctx, 31, 0x1DBAB8u);
    ctx->pc = 0x1DBAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBAB0u;
    // 0x1dbab4: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DBAB0u, 0x1DBAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBAB8u;
label_1dbab8:
    // 0x1dbab8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1dbab8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbabc: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DBABCu;
    {
        const bool branch_taken_0x1dbabc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dbabc) {
            ctx->pc = 0x1DBAE4u;
            goto label_1dbae4;
        }
    }
    ctx->pc = 0x1DBAC4u;
    // 0x1dbac4: 0xc084146  jal         func_210518
    ctx->pc = 0x1DBAC4u;
    SET_GPR_U32(ctx, 31, 0x1DBACCu);
    ctx->pc = 0x1DBAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBAC4u;
    // 0x1dbac8: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x210518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x210518u, 0x1DBAC4u, 0x1DBACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBACCu;
label_1dbacc:
    // 0x1dbacc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1dbaccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbad0: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DBAD0u;
    {
        const bool branch_taken_0x1dbad0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dbad0) {
            ctx->pc = 0x1DBAE4u;
            goto label_1dbae4;
        }
    }
    ctx->pc = 0x1DBAD8u;
    // 0x1dbad8: 0xc067eb8  jal         func_19FAE0
    ctx->pc = 0x1DBAD8u;
    SET_GPR_U32(ctx, 31, 0x1DBAE0u);
    ctx->pc = 0x1DBADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBAD8u;
    // 0x1dbadc: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FAE0u, 0x1DBAD8u, 0x1DBAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBAE0u;
label_1dbae0:
    // 0x1dbae0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1dbae0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1dbae4:
    // 0x1dbae4: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1DBAE4u;
    SET_GPR_U32(ctx, 31, 0x1DBAECu);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1DBAE4u, 0x1DBAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBAECu;
label_1dbaec:
    // 0x1dbaec: 0x1200ffee  beqz        $s0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1DBAECu;
    {
        const bool branch_taken_0x1dbaec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DBAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBAECu;
        // 0x1dbaf0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbaec) {
            ctx->pc = 0x1DBAA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1dbaa8;
        }
    }
    ctx->pc = 0x1DBAF4u;
label_1dbaf4:
    // 0x1dbaf4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DBAF4u;
    {
        const bool branch_taken_0x1dbaf4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DBAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBAF4u;
        // 0x1dbaf8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbaf4) {
            ctx->pc = 0x1DBB18u;
            goto label_1dbb18;
        }
    }
    ctx->pc = 0x1DBAFCu;
    // 0x1dbafc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1dbafcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1dbb00: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DBB00u;
    {
        const bool branch_taken_0x1dbb00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DBB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBB00u;
        // 0x1dbb04: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbb00) {
            ctx->pc = 0x1DBB18u;
            goto label_1dbb18;
        }
    }
    ctx->pc = 0x1DBB08u;
    // 0x1dbb08: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DBB08u;
    {
        const bool branch_taken_0x1dbb08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DBB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBB08u;
        // 0x1dbb0c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbb08) {
            ctx->pc = 0x1DBB18u;
            goto label_1dbb18;
        }
    }
    ctx->pc = 0x1DBB10u;
    // 0x1dbb10: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DBB10u;
    {
        const bool branch_taken_0x1dbb10 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DBB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBB10u;
        // 0x1dbb14: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbb10) {
            ctx->pc = 0x1DBB20u;
            goto label_1dbb20;
        }
    }
    ctx->pc = 0x1DBB18u;
label_1dbb18:
    // 0x1dbb18: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1dbb18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dbb1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1dbb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1dbb20:
    // 0x1dbb20: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DBB20u;
    {
        const bool branch_taken_0x1dbb20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DBB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBB20u;
        // 0x1dbb24: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbb20) {
            ctx->pc = 0x1DBB40u;
            goto label_1dbb40;
        }
    }
    ctx->pc = 0x1DBB28u;
    // 0x1dbb28: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DBB28u;
    {
        const bool branch_taken_0x1dbb28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DBB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBB28u;
        // 0x1dbb2c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbb28) {
            ctx->pc = 0x1DBB50u;
            goto label_1dbb50;
        }
    }
    ctx->pc = 0x1DBB30u;
    // 0x1dbb30: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1DBB30u;
    SET_GPR_U32(ctx, 31, 0x1DBB38u);
    ctx->pc = 0x1DBB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBB30u;
    // 0x1dbb34: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1DBB30u, 0x1DBB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBB38u;
label_1dbb38:
    // 0x1dbb38: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DBB38u;
    {
        const bool branch_taken_0x1dbb38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DBB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBB38u;
        // 0x1dbb3c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbb38) {
            ctx->pc = 0x1DBB50u;
            goto label_1dbb50;
        }
    }
    ctx->pc = 0x1DBB40u;
label_1dbb40:
    // 0x1dbb40: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DBB40u;
    {
        const bool branch_taken_0x1dbb40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dbb40) {
            ctx->pc = 0x1DBB50u;
            goto label_1dbb50;
        }
    }
    ctx->pc = 0x1DBB48u;
    // 0x1dbb48: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1DBB48u;
    SET_GPR_U32(ctx, 31, 0x1DBB50u);
    ctx->pc = 0x1DBB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBB48u;
    // 0x1dbb4c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1DBB48u, 0x1DBB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBB50u;
label_1dbb50:
    // 0x1dbb50: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DBB50u;
    {
        const bool branch_taken_0x1dbb50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DBB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBB50u;
        // 0x1dbb54: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbb50) {
            ctx->pc = 0x1DBB70u;
            goto label_1dbb70;
        }
    }
    ctx->pc = 0x1DBB58u;
    // 0x1dbb58: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1dbb58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1dbb5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dbb5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbb60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DBB60u;
    SET_GPR_U32(ctx, 31, 0x1DBB68u);
    ctx->pc = 0x1DBB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBB60u;
    // 0x1dbb64: 0x24a58728  addiu       $a1, $a1, -0x78D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DBB60u, 0x1DBB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBB68u;
label_1dbb68:
    // 0x1dbb68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1dbb68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbb6c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1dbb6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1dbb70:
    // 0x1dbb70: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1dbb70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dbb74: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1dbb74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1dbb78: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1dbb78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dbb7c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DBB7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DBB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBB7Cu;
        // 0x1dbb80: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DBB7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DBB84u;
    // 0x1dbb84: 0x0  nop
    ctx->pc = 0x1dbb84u;
    // NOP
}
