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

// Function: sub_0057EB70
// Address: 0x57eb70 - 0x57ecd0
void sub_0057EB70_0x57eb70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057EB70_0x57eb70");
#endif

    switch (ctx->pc) {
        case 0x57ebbcu: goto label_57ebbc;
        case 0x57ebc8u: goto label_57ebc8;
        case 0x57ebe0u: goto label_57ebe0;
        case 0x57ebf4u: goto label_57ebf4;
        case 0x57ec28u: goto label_57ec28;
        case 0x57ec38u: goto label_57ec38;
        case 0x57ec48u: goto label_57ec48;
        case 0x57ec50u: goto label_57ec50;
        case 0x57ec64u: goto label_57ec64;
        case 0x57ec74u: goto label_57ec74;
        case 0x57ec88u: goto label_57ec88;
        case 0x57ec94u: goto label_57ec94;
        case 0x57ec9cu: goto label_57ec9c;
        default: break;
    }

    ctx->pc = 0x57eb70u;

    // 0x57eb70: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x57eb70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x57eb74: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x57eb74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x57eb78: 0x309e00ff  andi        $fp, $a0, 0xFF
    ctx->pc = 0x57eb78u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x57eb7c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x57eb7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x57eb80: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x57eb80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x57eb84: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x57eb84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x57eb88: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x57eb88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x57eb8c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x57eb8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x57eb90: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x57eb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x57eb94: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x57eb94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57eb98: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x57eb98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x57eb9c: 0x3c170091  lui         $s7, 0x91
    ctx->pc = 0x57eb9cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)145 << 16));
    // 0x57eba0: 0x26f727a8  addiu       $s7, $s7, 0x27A8
    ctx->pc = 0x57eba0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 10152));
    // 0x57eba4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x57eba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x57eba8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x57eba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x57ebac: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x57ebacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x57ebb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57ebb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57ebb4: 0xc1f1f2c  jal         func_7C7CB0
    ctx->pc = 0x57EBB4u;
    SET_GPR_U32(ctx, 31, 0x57EBBCu);
    ctx->pc = 0x57EBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57EBB4u;
    // 0x57ebb8: 0x24160030  addiu       $s6, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7CB0u, 0x57EBB4u, 0x57EBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57EBBCu;
label_57ebbc:
    // 0x57ebbc: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x57ebbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x57ebc0: 0x2455d650  addiu       $s5, $v0, -0x29B0
    ctx->pc = 0x57ebc0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956624));
    // 0x57ebc4: 0x0  nop
    ctx->pc = 0x57ebc4u;
    // NOP
label_57ebc8:
    // 0x57ebc8: 0x2561018  mult        $v0, $s2, $s6
    ctx->pc = 0x57ebc8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x57ebcc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x57ebccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ebd0: 0x12a080  sll         $s4, $s2, 2
    ctx->pc = 0x57ebd0u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x57ebd4: 0x26530001  addiu       $s3, $s2, 0x1
    ctx->pc = 0x57ebd4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x57ebd8: 0x558021  addu        $s0, $v0, $s5
    ctx->pc = 0x57ebd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x57ebdc: 0x0  nop
    ctx->pc = 0x57ebdcu;
    // NOP
label_57ebe0:
    // 0x57ebe0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57ebe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ebe4: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x57ebe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x57ebe8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x57ebe8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ebec: 0xc1d6344  jal         func_758D10
    ctx->pc = 0x57EBECu;
    SET_GPR_U32(ctx, 31, 0x57EBF4u);
    ctx->pc = 0x57EBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57EBECu;
    // 0x57ebf0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x758D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x758D10u, 0x57EBECu, 0x57EBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57EBF4u;
label_57ebf4:
    // 0x57ebf4: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x57ebf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x57ebf8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x57EBF8u;
    {
        const bool branch_taken_0x57ebf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57EBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57EBF8u;
        // 0x57ebfc: 0x26100018  addiu       $s0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57ebf8) {
            ctx->pc = 0x57EBE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57ebe0;
        }
    }
    ctx->pc = 0x57EC00u;
    // 0x57ec00: 0x2971821  addu        $v1, $s4, $s7
    ctx->pc = 0x57ec00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 23)));
    // 0x57ec04: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x57ec04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ec08: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x57ec08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x57ec0c: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x57EC0Cu;
    {
        const bool branch_taken_0x57ec0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57EC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57EC0Cu;
        // 0x57ec10: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57ec0c) {
            ctx->pc = 0x57EBC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57ebc8;
        }
    }
    ctx->pc = 0x57EC14u;
    // 0x57ec14: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x57ec14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x57ec18: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x57ec18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x57ec1c: 0x24842038  addiu       $a0, $a0, 0x2038
    ctx->pc = 0x57ec1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8248));
    // 0x57ec20: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x57EC20u;
    SET_GPR_U32(ctx, 31, 0x57EC28u);
    ctx->pc = 0x57EC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57EC20u;
    // 0x57ec24: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x57EC20u, 0x57EC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57EC28u;
label_57ec28:
    // 0x57ec28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x57ec28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ec2c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x57ec2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ec30: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x57EC30u;
    SET_GPR_U32(ctx, 31, 0x57EC38u);
    ctx->pc = 0x57EC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57EC30u;
    // 0x57ec34: 0xaf8293a4  sw          $v0, -0x6C5C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939556), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x57EC30u, 0x57EC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57EC38u;
label_57ec38:
    // 0x57ec38: 0x8f8493a4  lw          $a0, -0x6C5C($gp)
    ctx->pc = 0x57ec38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939556)));
    // 0x57ec3c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x57ec3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x57ec40: 0xc1f63b0  jal         func_7D8EC0
    ctx->pc = 0x57EC40u;
    SET_GPR_U32(ctx, 31, 0x57EC48u);
    ctx->pc = 0x57EC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57EC40u;
    // 0x57ec44: 0xaf8293a0  sw          $v0, -0x6C60($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939552), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8EC0u, 0x57EC40u, 0x57EC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57EC48u;
label_57ec48:
    // 0x57ec48: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x57ec48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x57ec4c: 0x2451d6c0  addiu       $s1, $v0, -0x2940
    ctx->pc = 0x57ec4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956736));
label_57ec50:
    // 0x57ec50: 0x2e020016  sltiu       $v0, $s0, 0x16
    ctx->pc = 0x57ec50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x57ec54: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x57EC54u;
    {
        const bool branch_taken_0x57ec54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57EC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57EC54u;
        // 0x57ec58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57ec54) {
            ctx->pc = 0x57EC68u;
            goto label_57ec68;
        }
    }
    ctx->pc = 0x57EC5Cu;
    // 0x57ec5c: 0xc11af2c  jal         func_46BCB0
    ctx->pc = 0x57EC5Cu;
    SET_GPR_U32(ctx, 31, 0x57EC64u);
    ctx->pc = 0x57EC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57EC5Cu;
    // 0x57ec60: 0x8f8493a0  lw          $a0, -0x6C60($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939552)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BCB0u, 0x57EC5Cu, 0x57EC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57EC64u;
label_57ec64:
    // 0x57ec64: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x57ec64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_57ec68:
    // 0x57ec68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x57ec68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ec6c: 0xc1d625a  jal         func_758968
    ctx->pc = 0x57EC6Cu;
    SET_GPR_U32(ctx, 31, 0x57EC74u);
    ctx->pc = 0x57EC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57EC6Cu;
    // 0x57ec70: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x758968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x758968u, 0x57EC6Cu, 0x57EC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57EC74u;
label_57ec74:
    // 0x57ec74: 0x2e020019  sltiu       $v0, $s0, 0x19
    ctx->pc = 0x57ec74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x57ec78: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x57EC78u;
    {
        const bool branch_taken_0x57ec78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57EC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57EC78u;
        // 0x57ec7c: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57ec78) {
            ctx->pc = 0x57EC50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57ec50;
        }
    }
    ctx->pc = 0x57EC80u;
    // 0x57ec80: 0xc15fa96  jal         func_57EA58
    ctx->pc = 0x57EC80u;
    SET_GPR_U32(ctx, 31, 0x57EC88u);
    ctx->pc = 0x57EC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57EC80u;
    // 0x57ec84: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57EA58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57EA58u, 0x57EC80u, 0x57EC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57EC88u;
label_57ec88:
    // 0x57ec88: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x57ec88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x57ec8c: 0xc1f1f50  jal         func_7C7D40
    ctx->pc = 0x57EC8Cu;
    SET_GPR_U32(ctx, 31, 0x57EC94u);
    ctx->pc = 0x57EC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57EC8Cu;
    // 0x57ec90: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7D40u, 0x57EC8Cu, 0x57EC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57EC94u;
label_57ec94:
    // 0x57ec94: 0xc15feea  jal         func_57FBA8
    ctx->pc = 0x57EC94u;
    SET_GPR_U32(ctx, 31, 0x57EC9Cu);
    ctx->pc = 0x57EC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57EC94u;
    // 0x57ec98: 0x8f8493a4  lw          $a0, -0x6C5C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939556)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57FBA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57FBA8u, 0x57EC94u, 0x57EC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57EC9Cu;
label_57ec9c:
    // 0x57ec9c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x57ec9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x57eca0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x57eca0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x57eca4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x57eca4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x57eca8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x57eca8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x57ecac: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x57ecacu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x57ecb0: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x57ecb0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x57ecb4: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x57ecb4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x57ecb8: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x57ecb8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57ecbc: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x57ecbcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57ecc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57ecc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57ecc4: 0x3e00008  jr          $ra
    ctx->pc = 0x57ECC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57ECC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57ECC4u;
        // 0x57ecc8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57ECC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57ECCCu;
    // 0x57eccc: 0x0  nop
    ctx->pc = 0x57ecccu;
    // NOP
}
