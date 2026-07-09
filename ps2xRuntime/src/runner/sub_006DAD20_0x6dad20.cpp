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

// Function: sub_006DAD20
// Address: 0x6dad20 - 0x6dae48
void sub_006DAD20_0x6dad20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DAD20_0x6dad20");
#endif

    switch (ctx->pc) {
        case 0x6dad74u: goto label_6dad74;
        case 0x6dad84u: goto label_6dad84;
        case 0x6dad94u: goto label_6dad94;
        case 0x6dada8u: goto label_6dada8;
        case 0x6dadb8u: goto label_6dadb8;
        case 0x6dadc8u: goto label_6dadc8;
        case 0x6dadd8u: goto label_6dadd8;
        case 0x6dade8u: goto label_6dade8;
        case 0x6dae04u: goto label_6dae04;
        case 0x6dae20u: goto label_6dae20;
        default: break;
    }

    ctx->pc = 0x6dad20u;

    // 0x6dad20: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x6dad20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x6dad24: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6dad24u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6dad28: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6dad28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6dad2c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6dad2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6dad30: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6dad30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6dad34: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x6dad34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6dad38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6dad38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6dad3c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x6dad3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dad40: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x6dad40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dad44: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x6dad44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x6dad48: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x6DAD48u;
    {
        const bool branch_taken_0x6dad48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DAD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DAD48u;
        // 0x6dad4c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dad48) {
            ctx->pc = 0x6DAE28u;
            goto label_6dae28;
        }
    }
    ctx->pc = 0x6DAD50u;
    // 0x6dad50: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6dad50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6dad54: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6dad54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6dad58: 0x2442b350  addiu       $v0, $v0, -0x4CB0
    ctx->pc = 0x6dad58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947664));
    // 0x6dad5c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6dad5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6dad60: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6dad60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6dad64: 0x800008  jr          $a0
    ctx->pc = 0x6DAD64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6DAD6Cu: goto label_6dad6c;
            case 0x6DAD7Cu: goto label_6dad7c;
            case 0x6DAD8Cu: goto label_6dad8c;
            case 0x6DAD9Cu: goto label_6dad9c;
            case 0x6DADB0u: goto label_6dadb0;
            case 0x6DADC0u: goto label_6dadc0;
            case 0x6DADD0u: goto label_6dadd0;
            case 0x6DADE0u: goto label_6dade0;
            case 0x6DADF0u: goto label_6dadf0;
            case 0x6DAE0Cu: goto label_6dae0c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DAD64u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6DAD6Cu;
label_6dad6c:
    // 0x6dad6c: 0xc1b6a9e  jal         func_6DAA78
    ctx->pc = 0x6DAD6Cu;
    SET_GPR_U32(ctx, 31, 0x6DAD74u);
    ctx->pc = 0x6DAA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DAA78u, 0x6DAD6Cu, 0x6DAD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DAD74u;
label_6dad74:
    // 0x6dad74: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x6DAD74u;
    {
        const bool branch_taken_0x6dad74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DAD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DAD74u;
        // 0x6dad78: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dad74) {
            ctx->pc = 0x6DAE30u;
            goto label_6dae30;
        }
    }
    ctx->pc = 0x6DAD7Cu;
label_6dad7c:
    // 0x6dad7c: 0xc1b6ad4  jal         func_6DAB50
    ctx->pc = 0x6DAD7Cu;
    SET_GPR_U32(ctx, 31, 0x6DAD84u);
    ctx->pc = 0x6DAB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DAB50u, 0x6DAD7Cu, 0x6DAD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DAD84u;
label_6dad84:
    // 0x6dad84: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x6DAD84u;
    {
        const bool branch_taken_0x6dad84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DAD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DAD84u;
        // 0x6dad88: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dad84) {
            ctx->pc = 0x6DAE30u;
            goto label_6dae30;
        }
    }
    ctx->pc = 0x6DAD8Cu;
label_6dad8c:
    // 0x6dad8c: 0xc1b6a54  jal         func_6DA950
    ctx->pc = 0x6DAD8Cu;
    SET_GPR_U32(ctx, 31, 0x6DAD94u);
    ctx->pc = 0x6DA950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA950u, 0x6DAD8Cu, 0x6DAD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DAD94u;
label_6dad94:
    // 0x6dad94: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x6DAD94u;
    {
        const bool branch_taken_0x6dad94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DAD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DAD94u;
        // 0x6dad98: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dad94) {
            ctx->pc = 0x6DAE30u;
            goto label_6dae30;
        }
    }
    ctx->pc = 0x6DAD9Cu;
label_6dad9c:
    // 0x6dad9c: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x6dad9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x6dada0: 0xc1b6a40  jal         func_6DA900
    ctx->pc = 0x6DADA0u;
    SET_GPR_U32(ctx, 31, 0x6DADA8u);
    ctx->pc = 0x6DADA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DADA0u;
    // 0x6dada4: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DA900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA900u, 0x6DADA0u, 0x6DADA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DADA8u;
label_6dada8:
    // 0x6dada8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x6DADA8u;
    {
        const bool branch_taken_0x6dada8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DADACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DADA8u;
        // 0x6dadac: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dada8) {
            ctx->pc = 0x6DAE30u;
            goto label_6dae30;
        }
    }
    ctx->pc = 0x6DADB0u;
label_6dadb0:
    // 0x6dadb0: 0xc1b6a6c  jal         func_6DA9B0
    ctx->pc = 0x6DADB0u;
    SET_GPR_U32(ctx, 31, 0x6DADB8u);
    ctx->pc = 0x6DADB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DADB0u;
    // 0x6dadb4: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DA9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA9B0u, 0x6DADB0u, 0x6DADB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DADB8u;
label_6dadb8:
    // 0x6dadb8: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x6DADB8u;
    {
        const bool branch_taken_0x6dadb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DADBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DADB8u;
        // 0x6dadbc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dadb8) {
            ctx->pc = 0x6DAE2Cu;
            goto label_6dae2c;
        }
    }
    ctx->pc = 0x6DADC0u;
label_6dadc0:
    // 0x6dadc0: 0xc1b6b06  jal         func_6DAC18
    ctx->pc = 0x6DADC0u;
    SET_GPR_U32(ctx, 31, 0x6DADC8u);
    ctx->pc = 0x6DADC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DADC0u;
    // 0x6dadc4: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DAC18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DAC18u, 0x6DADC0u, 0x6DADC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DADC8u;
label_6dadc8:
    // 0x6dadc8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6DADC8u;
    {
        const bool branch_taken_0x6dadc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DADCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DADC8u;
        // 0x6dadcc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dadc8) {
            ctx->pc = 0x6DAE2Cu;
            goto label_6dae2c;
        }
    }
    ctx->pc = 0x6DADD0u;
label_6dadd0:
    // 0x6dadd0: 0xc1b6af4  jal         func_6DABD0
    ctx->pc = 0x6DADD0u;
    SET_GPR_U32(ctx, 31, 0x6DADD8u);
    ctx->pc = 0x6DABD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DABD0u, 0x6DADD0u, 0x6DADD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DADD8u;
label_6dadd8:
    // 0x6dadd8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x6DADD8u;
    {
        const bool branch_taken_0x6dadd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DADDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DADD8u;
        // 0x6daddc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dadd8) {
            ctx->pc = 0x6DAE2Cu;
            goto label_6dae2c;
        }
    }
    ctx->pc = 0x6DADE0u;
label_6dade0:
    // 0x6dade0: 0xc1b6af8  jal         func_6DABE0
    ctx->pc = 0x6DADE0u;
    SET_GPR_U32(ctx, 31, 0x6DADE8u);
    ctx->pc = 0x6DABE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DABE0u, 0x6DADE0u, 0x6DADE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DADE8u;
label_6dade8:
    // 0x6dade8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6DADE8u;
    {
        const bool branch_taken_0x6dade8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DADECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DADE8u;
        // 0x6dadec: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dade8) {
            ctx->pc = 0x6DAE2Cu;
            goto label_6dae2c;
        }
    }
    ctx->pc = 0x6DADF0u;
label_6dadf0:
    // 0x6dadf0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x6dadf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x6dadf4: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x6dadf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6dadf8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6dadf8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6dadfc: 0xc1b6b20  jal         func_6DAC80
    ctx->pc = 0x6DADFCu;
    SET_GPR_U32(ctx, 31, 0x6DAE04u);
    ctx->pc = 0x6DAE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DADFCu;
    // 0x6dae00: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DAC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DAC80u, 0x6DADFCu, 0x6DAE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DAE04u;
label_6dae04:
    // 0x6dae04: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6DAE04u;
    {
        const bool branch_taken_0x6dae04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DAE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DAE04u;
        // 0x6dae08: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dae04) {
            ctx->pc = 0x6DAE30u;
            goto label_6dae30;
        }
    }
    ctx->pc = 0x6DAE0Cu;
label_6dae0c:
    // 0x6dae0c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x6dae0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x6dae10: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x6dae10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6dae14: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6dae14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6dae18: 0xc1b6b34  jal         func_6DACD0
    ctx->pc = 0x6DAE18u;
    SET_GPR_U32(ctx, 31, 0x6DAE20u);
    ctx->pc = 0x6DAE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DAE18u;
    // 0x6dae1c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DACD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DACD0u, 0x6DAE18u, 0x6DAE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DAE20u;
label_6dae20:
    // 0x6dae20: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6DAE20u;
    {
        const bool branch_taken_0x6dae20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DAE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DAE20u;
        // 0x6dae24: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dae20) {
            ctx->pc = 0x6DAE30u;
            goto label_6dae30;
        }
    }
    ctx->pc = 0x6DAE28u;
label_6dae28:
    // 0x6dae28: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6dae28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6dae2c:
    // 0x6dae2c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6dae2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6dae30:
    // 0x6dae30: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6dae30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6dae34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6dae34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6dae38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6dae38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dae3c: 0x3e00008  jr          $ra
    ctx->pc = 0x6DAE3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DAE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DAE3Cu;
        // 0x6dae40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DAE3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DAE44u;
    // 0x6dae44: 0x0  nop
    ctx->pc = 0x6dae44u;
    // NOP
}
