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

// Function: sub_006AFD70
// Address: 0x6afd70 - 0x6aff58
void sub_006AFD70_0x6afd70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006AFD70_0x6afd70");
#endif

    switch (ctx->pc) {
        case 0x6afdccu: goto label_6afdcc;
        case 0x6afde0u: goto label_6afde0;
        case 0x6afdecu: goto label_6afdec;
        case 0x6afe48u: goto label_6afe48;
        case 0x6afee0u: goto label_6afee0;
        case 0x6aff24u: goto label_6aff24;
        default: break;
    }

    ctx->pc = 0x6afd70u;

    // 0x6afd70: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6afd70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6afd74: 0x8f82b854  lw          $v0, -0x47AC($gp)
    ctx->pc = 0x6afd74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948948)));
    // 0x6afd78: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6afd78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6afd7c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6afd7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6afd80: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x6afd80u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6afd84: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6afd84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6afd88: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6afd88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afd8c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6afd8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6afd90: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x6afd90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6afd94: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x6afd94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x6afd98: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6afd98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afd9c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6afd9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6afda0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x6afda0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afda4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x6afda4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afda8: 0x8c430738  lw          $v1, 0x738($v0)
    ctx->pc = 0x6afda8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1848)));
    // 0x6afdac: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x6afdacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x6afdb0: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x6afdb0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x6afdb4: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x6afdb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x6afdb8: 0x1060005d  beqz        $v1, . + 4 + (0x5D << 2)
    ctx->pc = 0x6AFDB8u;
    {
        const bool branch_taken_0x6afdb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AFDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AFDB8u;
        // 0x6afdbc: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6afdb8) {
            ctx->pc = 0x6AFF30u;
            goto label_6aff30;
        }
    }
    ctx->pc = 0x6AFDC0u;
    // 0x6afdc0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6afdc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afdc4: 0xc19e884  jal         func_67A210
    ctx->pc = 0x6AFDC4u;
    SET_GPR_U32(ctx, 31, 0x6AFDCCu);
    ctx->pc = 0x6AFDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AFDC4u;
    // 0x6afdc8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67A210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A210u, 0x6AFDC4u, 0x6AFDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AFDCCu;
label_6afdcc:
    // 0x6afdcc: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x6afdccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6afdd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6afdd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afdd4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6afdd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afdd8: 0xc19f3fa  jal         func_67CFE8
    ctx->pc = 0x6AFDD8u;
    SET_GPR_U32(ctx, 31, 0x6AFDE0u);
    ctx->pc = 0x6AFDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AFDD8u;
    // 0x6afddc: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x67CFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67CFE8u, 0x6AFDD8u, 0x6AFDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AFDE0u;
label_6afde0:
    // 0x6afde0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6afde0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afde4: 0xc1abf22  jal         func_6AFC88
    ctx->pc = 0x6AFDE4u;
    SET_GPR_U32(ctx, 31, 0x6AFDECu);
    ctx->pc = 0x6AFDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AFDE4u;
    // 0x6afde8: 0x37a50008  ori         $a1, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AFC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AFC88u, 0x6AFDE4u, 0x6AFDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AFDECu;
label_6afdec:
    // 0x6afdec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6afdecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afdf0: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x6afdf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6afdf4: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x6afdf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x6afdf8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x6afdf8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x6afdfc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6AFDFCu;
    {
        const bool branch_taken_0x6afdfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AFE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AFDFCu;
        // 0x6afe00: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6afdfc) {
            ctx->pc = 0x6AFE18u;
            goto label_6afe18;
        }
    }
    ctx->pc = 0x6AFE04u;
    // 0x6afe04: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x6afe04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6afe08: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6AFE08u;
    {
        const bool branch_taken_0x6afe08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6AFE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AFE08u;
        // 0x6afe0c: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6afe08) {
            ctx->pc = 0x6AFE1Cu;
            goto label_6afe1c;
        }
    }
    ctx->pc = 0x6AFE10u;
    // 0x6afe10: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6AFE10u;
    {
        const bool branch_taken_0x6afe10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AFE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AFE10u;
        // 0x6afe14: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6afe10) {
            ctx->pc = 0x6AFE38u;
            goto label_6afe38;
        }
    }
    ctx->pc = 0x6AFE18u;
label_6afe18:
    // 0x6afe18: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x6afe18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_6afe1c:
    // 0x6afe1c: 0x2121821  addu        $v1, $s0, $s2
    ctx->pc = 0x6afe1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x6afe20: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x6afe20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x6afe24: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6AFE24u;
    {
        const bool branch_taken_0x6afe24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AFE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AFE24u;
        // 0x6afe28: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6afe24) {
            ctx->pc = 0x6AFE38u;
            goto label_6afe38;
        }
    }
    ctx->pc = 0x6AFE2Cu;
    // 0x6afe2c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x6afe2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6afe30: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x6afe30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x6afe34: 0x2980b  movn        $s3, $zero, $v0
    ctx->pc = 0x6afe34u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
label_6afe38:
    // 0x6afe38: 0x1260003e  beqz        $s3, . + 4 + (0x3E << 2)
    ctx->pc = 0x6AFE38u;
    {
        const bool branch_taken_0x6afe38 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AFE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AFE38u;
        // 0x6afe3c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6afe38) {
            ctx->pc = 0x6AFF34u;
            goto label_6aff34;
        }
    }
    ctx->pc = 0x6AFE40u;
    // 0x6afe40: 0xc1abde8  jal         func_6AF7A0
    ctx->pc = 0x6AFE40u;
    SET_GPR_U32(ctx, 31, 0x6AFE48u);
    ctx->pc = 0x6AF7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AF7A0u, 0x6AFE40u, 0x6AFE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AFE48u;
label_6afe48:
    // 0x6afe48: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6afe48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afe4c: 0x14a0000e  bnez        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x6AFE4Cu;
    {
        const bool branch_taken_0x6afe4c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AFE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AFE4Cu;
        // 0x6afe50: 0x2122021  addu        $a0, $s0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6afe4c) {
            ctx->pc = 0x6AFE88u;
            goto label_6afe88;
        }
    }
    ctx->pc = 0x6AFE54u;
    // 0x6afe54: 0x90102a  slt         $v0, $a0, $s0
    ctx->pc = 0x6afe54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x6afe58: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6AFE58u;
    {
        const bool branch_taken_0x6afe58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AFE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AFE58u;
        // 0x6afe5c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6afe58) {
            ctx->pc = 0x6AFE6Cu;
            goto label_6afe6c;
        }
    }
    ctx->pc = 0x6AFE60u;
    // 0x6afe60: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x6afe60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6afe64: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x6afe64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x6afe68: 0x2c540001  sltiu       $s4, $v0, 0x1
    ctx->pc = 0x6afe68u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_6afe6c:
    // 0x6afe6c: 0x204102a  slt         $v0, $s0, $a0
    ctx->pc = 0x6afe6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x6afe70: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6AFE70u;
    {
        const bool branch_taken_0x6afe70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AFE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AFE70u;
        // 0x6afe74: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6afe70) {
            ctx->pc = 0x6AFE88u;
            goto label_6afe88;
        }
    }
    ctx->pc = 0x6AFE78u;
    // 0x6afe78: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6afe78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6afe7c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x6afe7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6afe80: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x6afe80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x6afe84: 0x82a00b  movn        $s4, $a0, $v0
    ctx->pc = 0x6afe84u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 4));
label_6afe88:
    // 0x6afe88: 0x1ca00003  bgtz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6AFE88u;
    {
        const bool branch_taken_0x6afe88 = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x6AFE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AFE88u;
        // 0x6afe8c: 0x2121021  addu        $v0, $s0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6afe88) {
            ctx->pc = 0x6AFE98u;
            goto label_6afe98;
        }
    }
    ctx->pc = 0x6AFE90u;
    // 0x6afe90: 0x52800027  beql        $s4, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x6AFE90u;
    {
        const bool branch_taken_0x6afe90 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x6afe90) {
            ctx->pc = 0x6AFE94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6AFE90u;
            // 0x6afe94: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6AFF30u;
            goto label_6aff30;
        }
    }
    ctx->pc = 0x6AFE98u;
label_6afe98:
    // 0x6afe98: 0x28420064  slti        $v0, $v0, 0x64
    ctx->pc = 0x6afe98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x6afe9c: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x6AFE9Cu;
    {
        const bool branch_taken_0x6afe9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AFEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AFE9Cu;
        // 0x6afea0: 0x8f83b854  lw          $v1, -0x47AC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948948)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6afe9c) {
            ctx->pc = 0x6AFF2Cu;
            goto label_6aff2c;
        }
    }
    ctx->pc = 0x6AFEA4u;
    // 0x6afea4: 0x1188c0  sll         $s1, $s1, 3
    ctx->pc = 0x6afea4u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x6afea8: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x6afea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6afeac: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6afeacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6afeb0: 0x713021  addu        $a2, $v1, $s1
    ctx->pc = 0x6afeb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x6afeb4: 0x8f84b850  lw          $a0, -0x47B0($gp)
    ctx->pc = 0x6afeb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948944)));
    // 0x6afeb8: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x6afeb8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afebc: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x6afebcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x6afec0: 0x528021  addu        $s0, $v0, $s2
    ctx->pc = 0x6afec0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x6afec4: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x6afec4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6afec8: 0x8c8800c0  lw          $t0, 0xC0($a0)
    ctx->pc = 0x6afec8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 192)));
    // 0x6afecc: 0x24a53f30  addiu       $a1, $a1, 0x3F30
    ctx->pc = 0x6afeccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16176));
    // 0x6afed0: 0x8cc90000  lw          $t1, 0x0($a2)
    ctx->pc = 0x6afed0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6afed4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6afed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afed8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6AFED8u;
    SET_GPR_U32(ctx, 31, 0x6AFEE0u);
    ctx->pc = 0x6AFEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AFED8u;
    // 0x6afedc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6AFED8u, 0x6AFEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AFEE0u;
label_6afee0:
    // 0x6afee0: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x6afee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6afee4: 0x14430013  bne         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x6AFEE4u;
    {
        const bool branch_taken_0x6afee4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6AFEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AFEE4u;
        // 0x6afee8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6afee4) {
            ctx->pc = 0x6AFF34u;
            goto label_6aff34;
        }
    }
    ctx->pc = 0x6AFEECu;
    // 0x6afeec: 0x8f82b854  lw          $v0, -0x47AC($gp)
    ctx->pc = 0x6afeecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948948)));
    // 0x6afef0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6afef0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6afef4: 0x8f83b850  lw          $v1, -0x47B0($gp)
    ctx->pc = 0x6afef4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948944)));
    // 0x6afef8: 0x24a53f80  addiu       $a1, $a1, 0x3F80
    ctx->pc = 0x6afef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16256));
    // 0x6afefc: 0x515821  addu        $t3, $v0, $s1
    ctx->pc = 0x6afefcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x6aff00: 0x8faa0004  lw          $t2, 0x4($sp)
    ctx->pc = 0x6aff00u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6aff04: 0x160102d  daddu       $v0, $t3, $zero
    ctx->pc = 0x6aff04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aff08: 0x8d690000  lw          $t1, 0x0($t3)
    ctx->pc = 0x6aff08u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x6aff0c: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x6aff0cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6aff10: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6aff10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aff14: 0x8c6800c0  lw          $t0, 0xC0($v1)
    ctx->pc = 0x6aff14u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 192)));
    // 0x6aff18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6aff18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aff1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6AFF1Cu;
    SET_GPR_U32(ctx, 31, 0x6AFF24u);
    ctx->pc = 0x6AFF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AFF1Cu;
    // 0x6aff20: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6AFF1Cu, 0x6AFF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AFF24u;
label_6aff24:
    // 0x6aff24: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6AFF24u;
    {
        const bool branch_taken_0x6aff24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AFF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AFF24u;
        // 0x6aff28: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aff24) {
            ctx->pc = 0x6AFF34u;
            goto label_6aff34;
        }
    }
    ctx->pc = 0x6AFF2Cu;
label_6aff2c:
    // 0x6aff2c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x6aff2cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6aff30:
    // 0x6aff30: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x6aff30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6aff34:
    // 0x6aff34: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6aff34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6aff38: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6aff38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6aff3c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6aff3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6aff40: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6aff40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6aff44: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x6aff44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6aff48: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6aff48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6aff4c: 0x3e00008  jr          $ra
    ctx->pc = 0x6AFF4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AFF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AFF4Cu;
        // 0x6aff50: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AFF4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AFF54u;
    // 0x6aff54: 0x0  nop
    ctx->pc = 0x6aff54u;
    // NOP
}
