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

// Function: FUN_0073da28
// Address: 0x73da28 - 0x73dbf8
void FUN_0073da28_0x73da28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0073da28_0x73da28");
#endif

    switch (ctx->pc) {
        case 0x73da60u: goto label_73da60;
        case 0x73da74u: goto label_73da74;
        case 0x73da90u: goto label_73da90;
        case 0x73daa0u: goto label_73daa0;
        case 0x73dac8u: goto label_73dac8;
        case 0x73dad0u: goto label_73dad0;
        case 0x73dae4u: goto label_73dae4;
        case 0x73db08u: goto label_73db08;
        case 0x73db10u: goto label_73db10;
        case 0x73db24u: goto label_73db24;
        default: break;
    }

    ctx->pc = 0x73da28u;

    // 0x73da28: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x73da28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x73da2c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x73da2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x73da30: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x73da30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x73da34: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x73da34u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73da38: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x73da38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x73da3c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x73da3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x73da40: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x73da40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x73da44: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x73da44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x73da48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x73da48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x73da4c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x73da4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x73da50: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x73da50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x73da54: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x73da54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x73da58: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x73DA58u;
    SET_GPR_U32(ctx, 31, 0x73DA60u);
    ctx->pc = 0x73DA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73DA58u;
    // 0x73da5c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x73DA58u, 0x73DA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73DA60u;
label_73da60:
    // 0x73da60: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x73da60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x73da64: 0x1043005b  beq         $v0, $v1, . + 4 + (0x5B << 2)
    ctx->pc = 0x73DA64u;
    {
        const bool branch_taken_0x73da64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x73DA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DA64u;
        // 0x73da68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73da64) {
            ctx->pc = 0x73DBD4u;
            goto label_73dbd4;
        }
    }
    ctx->pc = 0x73DA6Cu;
    // 0x73da6c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x73DA6Cu;
    SET_GPR_U32(ctx, 31, 0x73DA74u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x73DA6Cu, 0x73DA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73DA74u;
label_73da74:
    // 0x73da74: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x73da74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x73da78: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x73DA78u;
    {
        const bool branch_taken_0x73da78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x73DA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DA78u;
        // 0x73da7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73da78) {
            ctx->pc = 0x73DA88u;
            goto label_73da88;
        }
    }
    ctx->pc = 0x73DA80u;
    // 0x73da80: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x73DA80u;
    {
        const bool branch_taken_0x73da80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73DA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DA80u;
        // 0x73da84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73da80) {
            ctx->pc = 0x73DBD4u;
            goto label_73dbd4;
        }
    }
    ctx->pc = 0x73DA88u;
label_73da88:
    // 0x73da88: 0xc12688e  jal         func_49A238
    ctx->pc = 0x73DA88u;
    SET_GPR_U32(ctx, 31, 0x73DA90u);
    ctx->pc = 0x73DA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73DA88u;
    // 0x73da8c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x73DA88u, 0x73DA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73DA90u;
label_73da90:
    // 0x73da90: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x73da90u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73da94: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x73da94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73da98: 0xc12688e  jal         func_49A238
    ctx->pc = 0x73DA98u;
    SET_GPR_U32(ctx, 31, 0x73DAA0u);
    ctx->pc = 0x73DA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73DA98u;
    // 0x73da9c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x73DA98u, 0x73DAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73DAA0u;
label_73daa0:
    // 0x73daa0: 0x220a02d  daddu       $s4, $s1, $zero
    ctx->pc = 0x73daa0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73daa4: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x73daa4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x73daa8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x73daa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73daac: 0x26108d98  addiu       $s0, $s0, -0x7268
    ctx->pc = 0x73daacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294938008));
    // 0x73dab0: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x73dab0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x73dab4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x73dab4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73dab8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x73dab8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73dabc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x73dabcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73dac0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x73DAC0u;
    SET_GPR_U32(ctx, 31, 0x73DAC8u);
    ctx->pc = 0x73DAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73DAC0u;
    // 0x73dac4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x73DAC0u, 0x73DAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73DAC8u;
label_73dac8:
    // 0x73dac8: 0xc194668  jal         func_6519A0
    ctx->pc = 0x73DAC8u;
    SET_GPR_U32(ctx, 31, 0x73DAD0u);
    ctx->pc = 0x73DACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73DAC8u;
    // 0x73dacc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x73DAC8u, 0x73DAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73DAD0u;
label_73dad0:
    // 0x73dad0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x73dad0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x73dad4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x73dad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x73dad8: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x73dad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x73dadc: 0xc194668  jal         func_6519A0
    ctx->pc = 0x73DADCu;
    SET_GPR_U32(ctx, 31, 0x73DAE4u);
    ctx->pc = 0x73DAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73DADCu;
    // 0x73dae0: 0x2980b  movn        $s3, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x73DADCu, 0x73DAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73DAE4u;
label_73dae4:
    // 0x73dae4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x73dae4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x73dae8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x73dae8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73daec: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x73daecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73daf0: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x73daf0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x73daf4: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x73daf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x73daf8: 0x37a7000c  ori         $a3, $sp, 0xC
    ctx->pc = 0x73daf8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x73dafc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x73dafcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73db00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x73DB00u;
    SET_GPR_U32(ctx, 31, 0x73DB08u);
    ctx->pc = 0x73DB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73DB00u;
    // 0x73db04: 0x2980a  movz        $s3, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x73DB00u, 0x73DB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73DB08u;
label_73db08:
    // 0x73db08: 0xc194668  jal         func_6519A0
    ctx->pc = 0x73DB08u;
    SET_GPR_U32(ctx, 31, 0x73DB10u);
    ctx->pc = 0x73DB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73DB08u;
    // 0x73db0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x73DB08u, 0x73DB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73DB10u;
label_73db10:
    // 0x73db10: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x73db10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x73db14: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x73db14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x73db18: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x73db18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x73db1c: 0xc194668  jal         func_6519A0
    ctx->pc = 0x73DB1Cu;
    SET_GPR_U32(ctx, 31, 0x73DB24u);
    ctx->pc = 0x73DB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73DB1Cu;
    // 0x73db20: 0x2a00b  movn        $s4, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x73DB1Cu, 0x73DB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73DB24u;
label_73db24:
    // 0x73db24: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x73db24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x73db28: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x73db28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x73db2c: 0x1260001e  beqz        $s3, . + 4 + (0x1E << 2)
    ctx->pc = 0x73DB2Cu;
    {
        const bool branch_taken_0x73db2c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x73DB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DB2Cu;
        // 0x73db30: 0x2a00a  movz        $s4, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73db2c) {
            ctx->pc = 0x73DBA8u;
            goto label_73dba8;
        }
    }
    ctx->pc = 0x73DB34u;
    // 0x73db34: 0x12800026  beqz        $s4, . + 4 + (0x26 << 2)
    ctx->pc = 0x73DB34u;
    {
        const bool branch_taken_0x73db34 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x73DB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DB34u;
        // 0x73db38: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73db34) {
            ctx->pc = 0x73DBD0u;
            goto label_73dbd0;
        }
    }
    ctx->pc = 0x73DB3Cu;
    // 0x73db3c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x73DB3Cu;
    {
        const bool branch_taken_0x73db3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x73DB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DB3Cu;
        // 0x73db40: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73db3c) {
            ctx->pc = 0x73DB58u;
            goto label_73db58;
        }
    }
    ctx->pc = 0x73DB44u;
    // 0x73db44: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x73db44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x73db48: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x73DB48u;
    {
        const bool branch_taken_0x73db48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73DB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DB48u;
        // 0x73db4c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73db48) {
            ctx->pc = 0x73DB58u;
            goto label_73db58;
        }
    }
    ctx->pc = 0x73DB50u;
    // 0x73db50: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x73DB50u;
    {
        const bool branch_taken_0x73db50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73DB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DB50u;
        // 0x73db54: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73db50) {
            ctx->pc = 0x73DBD0u;
            goto label_73dbd0;
        }
    }
    ctx->pc = 0x73DB58u;
label_73db58:
    // 0x73db58: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x73DB58u;
    {
        const bool branch_taken_0x73db58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x73DB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DB58u;
        // 0x73db5c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73db58) {
            ctx->pc = 0x73DB74u;
            goto label_73db74;
        }
    }
    ctx->pc = 0x73DB60u;
    // 0x73db60: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x73db60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x73db64: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x73DB64u;
    {
        const bool branch_taken_0x73db64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x73DB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DB64u;
        // 0x73db68: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73db64) {
            ctx->pc = 0x73DB74u;
            goto label_73db74;
        }
    }
    ctx->pc = 0x73DB6Cu;
    // 0x73db6c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x73DB6Cu;
    {
        const bool branch_taken_0x73db6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73DB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DB6Cu;
        // 0x73db70: 0x24150002  addiu       $s5, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73db6c) {
            ctx->pc = 0x73DBD0u;
            goto label_73dbd0;
        }
    }
    ctx->pc = 0x73DB74u;
label_73db74:
    // 0x73db74: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x73DB74u;
    {
        const bool branch_taken_0x73db74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x73DB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DB74u;
        // 0x73db78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73db74) {
            ctx->pc = 0x73DB90u;
            goto label_73db90;
        }
    }
    ctx->pc = 0x73DB7Cu;
    // 0x73db7c: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x73db7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x73db80: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x73DB80u;
    {
        const bool branch_taken_0x73db80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x73DB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DB80u;
        // 0x73db84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73db80) {
            ctx->pc = 0x73DB90u;
            goto label_73db90;
        }
    }
    ctx->pc = 0x73DB88u;
    // 0x73db88: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x73DB88u;
    {
        const bool branch_taken_0x73db88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73DB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DB88u;
        // 0x73db8c: 0x24150004  addiu       $s5, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73db88) {
            ctx->pc = 0x73DBD0u;
            goto label_73dbd0;
        }
    }
    ctx->pc = 0x73DB90u;
label_73db90:
    // 0x73db90: 0x54620010  bnel        $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x73DB90u;
    {
        const bool branch_taken_0x73db90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x73db90) {
            ctx->pc = 0x73DB94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73DB90u;
            // 0x73db94: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73DBD4u;
            goto label_73dbd4;
        }
    }
    ctx->pc = 0x73DB98u;
    // 0x73db98: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x73db98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x73db9c: 0x24150008  addiu       $s5, $zero, 0x8
    ctx->pc = 0x73db9cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x73dba0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x73DBA0u;
    {
        const bool branch_taken_0x73dba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73DBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DBA0u;
        // 0x73dba4: 0x38420001  xori        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73dba0) {
            ctx->pc = 0x73DBCCu;
            goto label_73dbcc;
        }
    }
    ctx->pc = 0x73DBA8u;
label_73dba8:
    // 0x73dba8: 0x1680000a  bnez        $s4, . + 4 + (0xA << 2)
    ctx->pc = 0x73DBA8u;
    {
        const bool branch_taken_0x73dba8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x73DBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DBA8u;
        // 0x73dbac: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73dba8) {
            ctx->pc = 0x73DBD4u;
            goto label_73dbd4;
        }
    }
    ctx->pc = 0x73DBB0u;
    // 0x73dbb0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x73dbb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x73dbb4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x73dbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x73dbb8: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x73DBB8u;
    {
        const bool branch_taken_0x73dbb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x73DBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DBB8u;
        // 0x73dbbc: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73dbb8) {
            ctx->pc = 0x73DBD4u;
            goto label_73dbd4;
        }
    }
    ctx->pc = 0x73DBC0u;
    // 0x73dbc0: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x73dbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x73dbc4: 0x24150010  addiu       $s5, $zero, 0x10
    ctx->pc = 0x73dbc4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x73dbc8: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x73dbc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
label_73dbcc:
    // 0x73dbcc: 0x2a80b  movn        $s5, $zero, $v0
    ctx->pc = 0x73dbccu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
label_73dbd0:
    // 0x73dbd0: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x73dbd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_73dbd4:
    // 0x73dbd4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x73dbd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x73dbd8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x73dbd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x73dbdc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x73dbdcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x73dbe0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x73dbe0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x73dbe4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x73dbe4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x73dbe8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x73dbe8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x73dbec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x73dbecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x73dbf0: 0x3e00008  jr          $ra
    ctx->pc = 0x73DBF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73DBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DBF0u;
        // 0x73dbf4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73DBF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x73DBF8u;
}
